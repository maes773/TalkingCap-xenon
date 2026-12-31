/* CPU (despacho, modos, IRQ), registros de E/S, DMA, temporizadores y bucle de video. */
#include <stdio.h>
#include <stdlib.h>
#include "region.h"
#include "rec.h"
#include "xbox.h"

Cpu G;
u8 g_ewram[0x40000], g_iwram[0x8000], g_io[0x400], g_pal[0x400], g_vram[0x18000], g_oam[0x400];
u8 *g_rom;
u32 g_rom_size;

#define IRQ_RETURN 0x138u
#define LINE_CYCLES 1232
#define HDRAW_CYCLES 1006

static struct { u32 src, dst, count; int active; } dma[4];
static struct { u16 reload, counter; u32 frac; } tim[4];
static u16 keys_pressed;
static u64 frames;
int g_skip_render;

void port_log(const char *text);

void cpu_fatal(const char *what, u32 value)
{
    char text[200];
    snprintf(text, sizeof text, "FATAL: %s %08lX (pc=%08lX lr=%08lX sp=%08lX cuadro %lu)", what, (unsigned long)value,
             (unsigned long)G.pc, (unsigned long)G.r[14], (unsigned long)G.r[13], (unsigned long)frames);
    port_log(text);
    exit(1);
}

/* ---------------------------------------------------------------- modos */
static u32 *bank_of(u32 mode)
{
    switch (mode) {
    case 0x12: return G.bank_irq;
    case 0x13: return G.bank_svc;
    case 0x10: case 0x1F: return G.bank_usr;
    default: cpu_fatal("modo de CPU no soportado", mode); return 0;
    }
}

static void set_control(u32 ctl)
{
    u32 old = G.cpsr_ctl & 0x1F, mode = ctl & 0x1F;
    u32 *from = bank_of(old), *to = bank_of(mode);
    if (from != to) {
        from[0] = G.r[13];
        from[1] = G.r[14];
        if (old == 0x12) G.spsr_irq = G.spsr;
        if (old == 0x13) G.spsr_svc = G.spsr;
        G.r[13] = to[0];
        G.r[14] = to[1];
        if (mode == 0x12) G.spsr = G.spsr_irq;
        if (mode == 0x13) G.spsr = G.spsr_svc;
    }
    G.cpsr_ctl = ctl & 0xFF;
}

u32 cpu_get_cpsr(void)
{
    return (G.n << 31) | (G.z << 30) | (G.c << 29) | (G.v << 28) | G.cpsr_ctl;
}

void cpu_msr(u32 value, int mask, int spsr)
{
    u32 bits = ((mask & 1) ? 0xFFu : 0) | ((mask & 8) ? 0xFF000000u : 0);
    if (spsr) {
        G.spsr = (G.spsr & ~bits) | (value & bits);
        return;
    }
    if (mask & 8) {
        G.n = value >> 31;
        G.z = (value >> 30) & 1;
        G.c = (value >> 29) & 1;
        G.v = (value >> 28) & 1;
    }
    if (mask & 1) set_control(value & 0xFF);
}

/* ---------------------------------------------------------------- IRQ */
void irq_raise(u32 bits)
{
    SET_IO16(0x202, IO16(0x202) | bits);
}

static void irq_enter(void)
{
    u32 saved = cpu_get_cpsr();
    set_control(0x92);
    G.spsr = saved;
    G.r[14] = G.pc + 4;
    G.r[13] -= 24;
    w32(G.r[13], G.r[0]);
    w32(G.r[13] + 4, G.r[1]);
    w32(G.r[13] + 8, G.r[2]);
    w32(G.r[13] + 12, G.r[3]);
    w32(G.r[13] + 16, G.r[12]);
    w32(G.r[13] + 20, G.r[14]);
    G.r[0] = 0x04000000;
    G.r[14] = IRQ_RETURN;
    G.pc = rd32(0x03007FFC) & ~1u;
    G.irq_depth++;
}

static void irq_leave(void)
{
    u32 lr, saved;
    G.r[0] = rd32(G.r[13]);
    G.r[1] = rd32(G.r[13] + 4);
    G.r[2] = rd32(G.r[13] + 8);
    G.r[3] = rd32(G.r[13] + 12);
    G.r[12] = rd32(G.r[13] + 16);
    lr = rd32(G.r[13] + 20);
    G.r[13] += 24;
    saved = G.spsr;
    set_control(saved & 0xFF);
    cpu_msr(saved, 8, 0);
    G.pc = lr - 4;
    G.irq_depth--;
}

static void cpu_run(s32 cycles)
{
    G.cyc += cycles;
    while (G.cyc > 0) {
        u32 ie_if = IO16(0x200) & IO16(0x202);
        if (G.waiting && G.irq_depth == 0) {
            if (G.waiting == 1) {
                if (ie_if) { G.waiting = 0; continue; }
            } else {
                u32 flags = rd16(0x03007FF8);
                if (flags & G.wait_mask) {
                    w16(0x03007FF8, flags & ~G.wait_mask);
                    G.waiting = 0;
                    continue;
                }
            }
        }
        if (ie_if && (IO16(0x208) & 1) && !(G.cpsr_ctl & 0x80)) {
            irq_enter();
            continue;
        }
        if (G.waiting && G.irq_depth == 0) {
            G.cyc = 0;
            break;
        }
        if (G.pc == IRQ_RETURN) {
            irq_leave();
            continue;
        }
        rec_fn f = rec_lookup(G.pc);
        if (!f) cpu_fatal("salto a codigo no recompilado", G.pc);
        f();
    }
}

/* ---------------------------------------------------------------- DMA */
u32 eeprom_read_bit(void);
void eeprom_dma_write(u32 src, u32 count);
void eeprom_dma_read(u32 dst, u32 count);

static void dma_run(int ch)
{
    u32 base = 0xB0 + ch * 12;
    u16 ctl = IO16(base + 10);
    int word = (ctl >> 10) & 1, dmode = (ctl >> 5) & 3, smode = (ctl >> 7) & 3;
    int timing = (ctl >> 12) & 3;
    u32 count = dma[ch].count;
    int step = word ? 4 : 2;
    int sound = timing == 3 && (ch == 1 || ch == 2);
    if (sound) { count = 4; word = 1; step = 4; dmode = 2; }
    int ds = dmode == 1 ? -step : dmode == 2 ? 0 : step;
    int ss = smode == 1 ? -step : smode == 2 ? 0 : step;
    u32 src = dma[ch].src, dst = dma[ch].dst;

    if ((dst >> 24) == 13) {
        eeprom_dma_write(src, count);
        src += count * ss;
    } else if ((src >> 24) == 13) {
        eeprom_dma_read(dst, count);
        dst += count * ds;
    } else if (word) {
        for (u32 i = 0; i < count; i++, src += ss, dst += ds) w32(dst & ~3u, rd32(src));
    } else {
        for (u32 i = 0; i < count; i++, src += ss, dst += ds) w16(dst, rd16(src));
    }
    dma[ch].src = src;
    dma[ch].dst = dst;
    if (ctl & 0x4000) irq_raise(0x100u << ch);
    if ((ctl & 0x200) && timing != 0) {
        u32 cnt = IO16(base + 8) & (ch == 3 ? 0xFFFF : 0x3FFF);
        dma[ch].count = cnt ? cnt : (ch == 3 ? 0x10000 : 0x4000);
        if (dmode == 3) dma[ch].dst = get32(g_io + base + 4) & (ch == 3 ? 0x0FFFFFFF : 0x07FFFFFF);
    } else {
        dma[ch].active = 0;
        SET_IO16(base + 10, ctl & 0x7FFF);
    }
}

static void dma_control(int ch, u16 v)
{
    u32 base = 0xB0 + ch * 12;
    u16 old = IO16(base + 10);
    SET_IO16(base + 10, v);
    if (!(v & 0x8000)) { dma[ch].active = 0; return; }
    if (old & 0x8000) return;
    u32 cnt = IO16(base + 8) & (ch == 3 ? 0xFFFF : 0x3FFF);
    dma[ch].src = get32(g_io + base) & (ch == 0 ? 0x07FFFFFF : 0x0FFFFFFF);
    dma[ch].dst = get32(g_io + base + 4) & (ch == 3 ? 0x0FFFFFFF : 0x07FFFFFF);
    dma[ch].count = cnt ? cnt : (ch == 3 ? 0x10000 : 0x4000);
    dma[ch].active = 1;
    if (((v >> 12) & 3) == 0) dma_run(ch);
}

static void dma_trigger(int timing)
{
    for (int ch = 0; ch < 4; ch++)
        if (dma[ch].active && ((IO16(0xB0 + ch * 12 + 10) >> 12) & 3) == timing) dma_run(ch);
}

void dma_sound_request(int which)
{
    u32 addr = 0x040000A0u + which * 4;
    for (int ch = 1; ch <= 2; ch++) {
        if (dma[ch].active && ((IO16(0xB0 + ch * 12 + 10) >> 12) & 3) == 3 && dma[ch].dst == addr) dma_run(ch);
    }
}

/* ---------------------------------------------------------------- temporizadores */
void apu_timer_overflow(int timer, u32 times);

void timers_advance(u32 cycles)
{
    static const int shift[4] = { 0, 6, 8, 10 };
    u32 overflow_prev = 0;
    for (int i = 0; i < 4; i++) {
        u16 ctl = IO16(0x102 + i * 4);
        u32 ticks = 0, over = 0;
        if (ctl & 0x80) {
            if (i && (ctl & 4)) {
                ticks = overflow_prev;
            } else {
                tim[i].frac += cycles;
                ticks = tim[i].frac >> shift[ctl & 3];
                tim[i].frac &= (1u << shift[ctl & 3]) - 1;
            }
            u32 total = tim[i].counter + ticks;
            if (total >= 0x10000) {
                u32 period = 0x10000 - tim[i].reload;
                over = 1 + (total - 0x10000) / period;
                total = tim[i].reload + (total - 0x10000) % period;
                if (ctl & 0x40) irq_raise(8u << i);
                if (i < 2) apu_timer_overflow(i, over);
            }
            tim[i].counter = total;
        }
        overflow_prev = over;
    }
}

/* ---------------------------------------------------------------- E/S */
u32 io_read16(u32 off)
{
    switch (off) {
    case 0x130: return 0x3FF & ~keys_pressed;
    case 0x100: case 0x104: case 0x108: case 0x10C: return tim[(off - 0x100) / 4].counter;
    default: return IO16(off);
    }
}

void io_write16(u32 off, u16 v)
{
    if (off >= 0x60 && off < 0xA8) apu_write(off, v);
    switch (off) {
    case 0x004: SET_IO16(4, (IO16(4) & 7) | (v & 0xFF38)); return;
    case 0x006: case 0x130: return;
    case 0x028: case 0x02A: SET_IO16(off, v); ppu_affine_reload(2, 0); return;
    case 0x02C: case 0x02E: SET_IO16(off, v); ppu_affine_reload(2, 1); return;
    case 0x038: case 0x03A: SET_IO16(off, v); ppu_affine_reload(3, 0); return;
    case 0x03C: case 0x03E: SET_IO16(off, v); ppu_affine_reload(3, 1); return;
    case 0x0BA: dma_control(0, v); return;
    case 0x0C6: dma_control(1, v); return;
    case 0x0D2: dma_control(2, v); return;
    case 0x0DE: dma_control(3, v); return;
    case 0x100: case 0x104: case 0x108: case 0x10C: tim[(off - 0x100) / 4].reload = v; return;
    case 0x102: case 0x106: case 0x10A: case 0x10E: {
        int i = (off - 0x102) / 4;
        if ((v & 0x80) && !(IO16(off) & 0x80)) { tim[i].counter = tim[i].reload; tim[i].frac = 0; }
        break;
    }
    case 0x202: SET_IO16(0x202, IO16(0x202) & ~v); return;
    case 0x300:
        SET_IO16(0x300, v & 0xFF);
        return;
    default: break;
    }
    SET_IO16(off, v);
}

void io_write8(u32 off, u8 v)
{
    if (off == 0x301) { G.waiting = 1; G.cyc = 0; return; }
    u32 a = off & ~1u;
    int sh = (off & 1) * 8;
    if (a == 0x202) { SET_IO16(0x202, IO16(0x202) & ~((u16)v << sh)); return; }
    u16 cur = IO16(a);
    if (a >= 0x100 && a < 0x110 && !(a & 2)) cur = tim[(a - 0x100) / 4].reload;
    io_write16(a, (cur & ~(0xFF << sh)) | ((u16)v << sh));
}

/* ---------------------------------------------------------------- arranque y cuadro */
int gba_init(u8 *rom, u32 rom_size)
{
    g_rom = rom;
    g_rom_size = rom_size;
    region_select(rom, rom_size);    /* [REGION] antes que nada: el resto lee sus direcciones */
    xbox_icons_apply(g_rom, rom_size);
    xbox_icons_apply(g_rom, rom_size);
    memset(&G, 0, sizeof G);
    memset(g_ewram, 0, sizeof g_ewram);    /* [IDIOMAS] tambien sirve para reiniciar con otra ROM */
    memset(g_iwram, 0, sizeof g_iwram);
    memset(g_io, 0, sizeof g_io);
    memset(g_pal, 0, sizeof g_pal);
    memset(g_vram, 0, sizeof g_vram);
    memset(g_oam, 0, sizeof g_oam);
    keys_pressed = 0;
    memset(dma, 0, sizeof dma);
    memset(tim, 0, sizeof tim);
    G.cpsr_ctl = 0x1F;
    G.r[13] = 0x03007F00;
    G.bank_irq[0] = 0x03007FA0;
    G.bank_svc[0] = 0x03007FE0;
    G.pc = 0x08000000;
    SET_IO16(0x000, 0x80);
    SET_IO16(0x088, 0x200);
    apu_reset();
    return 0;
}

void gba_set_keys(u16 pressed) { keys_pressed = pressed & 0x3FF; }
u64 gba_frame_count(void) { return frames; }

static void check_keypad_irq(void)
{
    u16 ctl = IO16(0x132);
    if (!(ctl & 0x4000)) return;
    u16 sel = ctl & 0x3FF;
    int hit = (ctl & 0x8000) ? (keys_pressed & sel) == sel && sel : (keys_pressed & sel) != 0;
    if (hit) irq_raise(0x1000);
}

void gba_run_frame(void)
{
    ppu_frame_start();
    check_keypad_irq();
    for (int line = 0; line < 228; line++) {
        u16 stat = IO16(4) & ~7u;
        SET_IO16(6, line);
        if (line >= 160 && line < 227) stat |= 1;
        if (line == (stat >> 8)) {
            stat |= 4;
            if (stat & 0x20) irq_raise(4);
        }
        SET_IO16(4, stat);
        if (line == 160) {
            if (stat & 8) irq_raise(1);
            dma_trigger(1);
        }
        cpu_run(HDRAW_CYCLES);
        apu_step(HDRAW_CYCLES);
        if (line < 160) {
            if (!g_skip_render) ppu_render_line(line);
            dma_trigger(2);
        }
        stat = IO16(4) | 2;
        SET_IO16(4, stat);
        if (stat & 0x10) irq_raise(2);
        cpu_run(LINE_CYCLES - HDRAW_CYCLES);
        apu_step(LINE_CYCLES - HDRAW_CYCLES);
    }
    frames++;
}
