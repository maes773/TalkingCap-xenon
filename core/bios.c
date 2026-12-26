/* BIOS de la GBA en C (llamadas SWI) y memoria de guardado EEPROM. */
#include <math.h>
#include "gba.h"

static void cpu_set(u32 src, u32 dst, u32 ctl, int fast)
{
    u32 n = ctl & 0x1FFFFF;
    int fill = (ctl >> 24) & 1, word = fast || ((ctl >> 26) & 1);
    if (fast) n = (n + 7) & ~7u;
    if (word) {
        src &= ~3u;
        dst &= ~3u;
        for (u32 i = 0; i < n; i++, dst += 4) {
            w32(dst, rd32(src));
            if (!fill) src += 4;
        }
    } else {
        for (u32 i = 0; i < n; i++, dst += 2) {
            w16(dst, rd16(src));
            if (!fill) src += 2;
        }
    }
}

/* Escribe en bytes, o de 16 en 16 bits para VRAM. */
typedef struct { u32 dst; int vram; u32 half; u32 count; } Out;

static void out_byte(Out *o, u8 b)
{
    if (!o->vram) {
        w8(o->dst + o->count, b);
    } else if (o->count & 1) {
        w16(o->dst + o->count - 1, o->half | ((u32)b << 8));
    } else {
        o->half = b;
    }
    o->count++;
}

static u8 out_peek(Out *o, u32 back)
{
    u32 pos = o->count - back;
    if (o->vram && (o->count & 1) && pos == o->count - 1) return o->half;
    return rd8(o->dst + pos);
}

static void lz77(u32 src, u32 dst, int vram)
{
    u32 size = rd32(src) >> 8;
    Out o = { dst, vram, 0, 0 };
    src += 4;
    while (o.count < size) {
        u32 flags = rd8(src++);
        for (int i = 0; i < 8 && o.count < size; i++, flags <<= 1) {
            if (flags & 0x80) {
                u32 a = rd8(src), b = rd8(src + 1);
                src += 2;
                u32 len = (a >> 4) + 3, back = (((a & 15) << 8) | b) + 1;
                while (len-- && o.count < size) out_byte(&o, out_peek(&o, back));
            } else {
                out_byte(&o, rd8(src++));
            }
        }
    }
}

static void rle(u32 src, u32 dst, int vram)
{
    u32 size = rd32(src) >> 8;
    Out o = { dst, vram, 0, 0 };
    src += 4;
    while (o.count < size) {
        u32 flag = rd8(src++);
        if (flag & 0x80) {
            u32 len = (flag & 127) + 3;
            u8 b = rd8(src++);
            while (len-- && o.count < size) out_byte(&o, b);
        } else {
            u32 len = (flag & 127) + 1;
            while (len-- && o.count < size) out_byte(&o, rd8(src++));
        }
    }
}

static s32 bios_arctan(s32 i)
{
    s32 a = -((i * i) >> 14);
    s32 b = ((0xA9 * a) >> 14) + 0x390;
    b = ((b * a) >> 14) + 0x91C;
    b = ((b * a) >> 14) + 0xFB6;
    b = ((b * a) >> 14) + 0x16AA;
    b = ((b * a) >> 14) + 0x2081;
    b = ((b * a) >> 14) + 0x3651;
    b = ((b * a) >> 14) + 0xA2F9;
    return (i * b) >> 16;
}

static u32 bios_arctan2(s32 x, s32 y)
{
    if (!y) return x >= 0 ? 0 : 0x8000;
    if (!x) return y >= 0 ? 0x4000 : 0xC000;
    if (y >= 0) {
        if (x >= 0) {
            if (x >= y) return bios_arctan((y << 14) / x);
        } else if (-x >= y) {
            return bios_arctan((y << 14) / x) + 0x8000;
        }
        return 0x4000 - bios_arctan((x << 14) / y);
    }
    if (x <= 0) {
        if (-x > -y) return bios_arctan((y << 14) / x) + 0x8000;
    } else if (x >= -y) {
        return bios_arctan((y << 14) / x) + 0x10000;
    }
    return 0xC000 - bios_arctan((x << 14) / y);
}

static u32 isqrt(u32 v)
{
    u32 r = 0, bit = 1u << 30;
    while (bit > v) bit >>= 2;
    while (bit) {
        if (v >= r + bit) { v -= r + bit; r = (r >> 1) + bit; }
        else r >>= 1;
        bit >>= 2;
    }
    return r;
}

static void affine_matrix(s32 sx, s32 sy, u32 theta, s32 *p)
{
    double a = (theta >> 8) / 128.0 * 3.14159265358979323846;
    s32 cs = (s32)(cos(a) * 16384.0), sn = (s32)(sin(a) * 16384.0);
    p[0] = (sx * cs) >> 14;
    p[1] = -((sx * sn) >> 14);
    p[2] = (sy * sn) >> 14;
    p[3] = (sy * cs) >> 14;
}

static void ram_reset(u32 flags)
{
    if (flags & 0x01) memset(g_ewram, 0, sizeof g_ewram);
    if (flags & 0x02) memset(g_iwram, 0, sizeof g_iwram - 0x200);
    if (flags & 0x04) memset(g_pal, 0, sizeof g_pal);
    if (flags & 0x08) memset(g_vram, 0, sizeof g_vram);
    if (flags & 0x10) memset(g_oam, 0, sizeof g_oam);
    if (flags & 0x80) {
        for (u32 off = 0; off < 0x60; off += 2)
            if (off != 6) io_write16(off, off == 0 ? 0x80 : 0);
        for (u32 off = 0xB0; off < 0xE0; off += 2) io_write16(off, 0);
    }
}

void bios_swi(int num)
{
    u32 *r = G.r;
    G.cyc -= 40;
    switch (num) {
    case 0x00:
        memset(g_iwram + 0x7E00, 0, 0x200);
        G.r[13] = 0x03007F00;
        G.cpsr_ctl = 0x1F;
        G.irq_depth = 0;
        G.pc = 0x08000000;
        break;
    case 0x01: ram_reset(r[0]); break;
    case 0x02: case 0x03: G.waiting = 1; G.cyc = 0; break;
    case 0x05: r[0] = 1; r[1] = 1; /* fall through */
    case 0x04:
        if (r[0]) w16(0x03007FF8, rd16(0x03007FF8) & ~r[1]);
        io_write16(0x208, 1);
        G.wait_mask = r[1];
        G.waiting = 2;
        G.cyc = 0;
        break;
    case 0x06: case 0x07: {
        s32 n = num == 6 ? (s32)r[0] : (s32)r[1], d = num == 6 ? (s32)r[1] : (s32)r[0];
        if (d == 0) {
            r[0] = n < 0 ? (u32)-1 : 1; r[1] = n; r[3] = 1;
        } else if (d == -1 && (u32)n == 0x80000000u) {
            r[0] = n; r[1] = 0; r[3] = n;
        } else {
            r[0] = n / d; r[1] = n % d; r[3] = (n / d) < 0 ? -(n / d) : (n / d);
        }
        break;
    }
    case 0x08: r[0] = isqrt(r[0]); break;
    case 0x09: r[0] = bios_arctan((s32)r[0]); break;
    case 0x0A: r[0] = bios_arctan2((s16)r[0], (s16)r[1]) & 0xFFFF; break;
    case 0x0B: cpu_set(r[0], r[1], r[2], 0); break;
    case 0x0C: cpu_set(r[0], r[1], r[2], 1); break;
    case 0x0D: r[0] = 0xBAAE187F; break;
    case 0x0E: {
        u32 src = r[0], dst = r[1];
        for (u32 i = 0; i < r[2]; i++, src += 20, dst += 16) {
            s32 ox = rd32(src), oy = rd32(src + 4), p[4];
            s32 cx = (s16)rd16(src + 8), cy = (s16)rd16(src + 10);
            affine_matrix((s16)rd16(src + 12), (s16)rd16(src + 14), rd16(src + 16), p);
            for (int k = 0; k < 4; k++) w16(dst + k * 2, p[k]);
            w32(dst + 8, ox - p[0] * cx - p[1] * cy);
            w32(dst + 12, oy - p[2] * cx - p[3] * cy);
        }
        break;
    }
    case 0x0F: {
        u32 src = r[0], dst = r[1], stride = r[3];
        for (u32 i = 0; i < r[2]; i++, src += 8) {
            s32 p[4];
            affine_matrix((s16)rd16(src), (s16)rd16(src + 2), rd16(src + 4), p);
            for (int k = 0; k < 4; k++, dst += stride) w16(dst, p[k]);
        }
        break;
    }
    case 0x10: {
        u32 src = r[0], dst = r[1], info = r[2];
        u32 len = rd16(info), sw = rd8(info + 2), dw = rd8(info + 3), off = rd32(info + 4);
        u32 zero = off >> 31, out = 0, bits = 0;
        off &= 0x7FFFFFFF;
        for (u32 i = 0; i < len; i++) {
            u32 byte = rd8(src + i);
            for (u32 b = 0; b < 8; b += sw) {
                u32 v = (byte >> b) & ((1u << sw) - 1);
                if (v || zero) v += off;
                out |= v << bits;
                bits += dw;
                if (bits >= 32) { w32(dst, out); dst += 4; out = 0; bits = 0; }
            }
        }
        break;
    }
    case 0x11: lz77(r[0], r[1], 0); break;
    case 0x12: lz77(r[0], r[1], 1); break;
    case 0x14: rle(r[0], r[1], 0); break;
    case 0x15: rle(r[0], r[1], 1); break;
    case 0x19: SET_IO16(0x88, r[0] ? 0x200 : 0); break;
    case 0x1F: {
        double f = rd32(r[0] + 4) / pow(2.0, (180.0 - r[1] - r[2] / 256.0) / 12.0);
        r[0] = (u32)f;
        break;
    }
    default: cpu_fatal("SWI no implementada", num);
    }
}

/* ---------------------------------------------------------------- EEPROM */
static u8 eeprom[0x2000];
static int eeprom_ready_init, eeprom_dirty;
static u32 eeprom_read_addr;

static void eeprom_init(void)
{
    if (!eeprom_ready_init) {
        memset(eeprom, 0xFF, sizeof eeprom);
        eeprom_ready_init = 1;
    }
}

u8 *gba_save_data(u32 *size)
{
    eeprom_init();
    *size = sizeof eeprom;
    return eeprom;
}

int gba_save_dirty(void)
{
    int d = eeprom_dirty;
    eeprom_dirty = 0;
    return d;
}

u32 eeprom_read_bit(void) { return 1; }

static u32 bit_at(u32 src, u32 i) { return rd16(src + i * 2) & 1; }

void eeprom_dma_write(u32 src, u32 count)
{
    eeprom_init();
    u32 addr_bits;
    int write;
    if (count == 9 || count == 17) { write = 0; addr_bits = count - 3; }
    else if (count == 73 || count == 81) { write = 1; addr_bits = count - 67; }
    else return;
    u32 addr = 0;
    for (u32 i = 0; i < addr_bits; i++) addr = (addr << 1) | bit_at(src, 2 + i);
    addr &= 0x3FF;
    if (!write) {
        eeprom_read_addr = addr;
        return;
    }
    for (u32 b = 0; b < 8; b++) {
        u32 v = 0;
        for (u32 i = 0; i < 8; i++) v = (v << 1) | bit_at(src, 2 + addr_bits + b * 8 + i);
        if (eeprom[addr * 8 + b] != v) eeprom_dirty = 1;
        eeprom[addr * 8 + b] = v;
    }
}

void eeprom_dma_read(u32 dst, u32 count)
{
    eeprom_init();
    for (u32 i = 0; i < count; i++) {
        u32 v = 0;
        if (i >= 4 && i < 68) {
            u32 k = i - 4;
            v = (eeprom[eeprom_read_addr * 8 + k / 8] >> (7 - k % 8)) & 1;
        }
        w16(dst + i * 2, v);
    }
}
