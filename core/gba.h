/* Hardware de GBA para el juego recompilado. La memoria del juego se mantiene little-endian
 * en cualquier CPU anfitriona; en PowerPC (360) se invierte al leer y escribir. */
#ifndef GBA_CORE_H
#define GBA_CORE_H
#include <stdint.h>
#include <string.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;
typedef int8_t s8;
typedef int16_t s16;
typedef int32_t s32;
typedef int64_t s64;

#if __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__
#define LE16(x) __builtin_bswap16(x)
#define LE32(x) __builtin_bswap32(x)
#else
#define LE16(x) (x)
#define LE32(x) (x)
#endif

#define GBA_W 240
#define GBA_SH 160
#define GBA_WW 284              /* [WIDE] ancho panoramico (16:9) */
extern int g_wide;              /* [WIDE] 1: mostrar mas sala a los lados */
extern int g_pan_x, g_pan_y;    /* [CAMARA] vista desplazada, en pixeles de GBA */
#define AUDIO_RATE 48000
#define AUDIO_MAX_FRAMES 1024

typedef struct {
    u32 r[16];
    u32 n, z, c, v;
    u32 pc;
    s32 cyc;
    u32 cpsr_ctl;                 /* modo y bit I */
    u32 spsr;                     /* del modo actual */
    u32 bank_usr[2], bank_irq[2], bank_svc[2];
    u32 spsr_irq, spsr_svc;
    int waiting;                  /* 0, 1 = Halt, 2 = IntrWait */
    u32 wait_mask;
    int irq_depth;
} Cpu;

extern Cpu G;
extern u8 g_ewram[0x40000], g_iwram[0x8000], g_io[0x400], g_pal[0x400], g_vram[0x18000], g_oam[0x400];
extern u8 *g_rom;
extern u32 g_rom_size;

void cpu_fatal(const char *what, u32 value);
u32 cpu_get_cpsr(void);
void cpu_msr(u32 value, int mask, int spsr);
void bios_swi(int num);

u32 io_read16(u32 off);
void io_write16(u32 off, u16 v);
void io_write8(u32 off, u8 v);
void io_fifo_write(int which, u32 v);
u32 eeprom_read_bit(void);

static inline u16 get16(const u8 *p) { u16 v; memcpy(&v, p, 2); return LE16(v); }
static inline u32 get32(const u8 *p) { u32 v; memcpy(&v, p, 4); return LE32(v); }
static inline void put16(u8 *p, u16 v) { v = LE16(v); memcpy(p, &v, 2); }
static inline void put32(u8 *p, u32 v) { v = LE32(v); memcpy(p, &v, 4); }

static inline u32 vram_off(u32 a)
{
    a &= 0x1FFFF;
    return a >= 0x18000 ? a - 0x8000 : a;
}

/* Puntero a memoria normal para leer; NULL en E/S y zonas sin memoria. */
static inline const u8 *mem_ptr(u32 a)
{
    switch (a >> 24) {
    case 2: return g_ewram + (a & 0x3FFFF);
    case 3: return g_iwram + (a & 0x7FFF);
    case 5: return g_pal + (a & 0x3FF);
    case 6: return g_vram + vram_off(a);
    case 7: return g_oam + (a & 0x3FF);
    case 8: case 9: case 10: case 11: case 12:
        return (a & 0x1FFFFFF) < g_rom_size ? g_rom + (a & 0x1FFFFFF) : 0;
    default: return 0;
    }
}

/* [HUD] controls.c: 1 = no dibujar ese elemento del marcador original (lo llama el codigo traducido) */
int port_hide_ui(u32 type);
u32 port_lang_cursor_y(void);   /* [IDIOMAS] */

static inline u32 rd8(u32 a)
{
    /* DetermineRButtonInteraction lee entity->interactType (+0x39) con entity == NULL cuando no hay con que
     * interactuar. En la consola original la BIOS no devuelve ceros ahi, y por eso aparece la voltereta. Se imita
     * solo esa lectura. */
    if (a == 0x39) return 0x20;
    const u8 *p = mem_ptr(a);
    if (p) return *p;
    if ((a >> 24) == 4 && (a & 0xFFFFFF) < 0x400) return (io_read16(a & 0x3FE) >> ((a & 1) * 8)) & 0xFF;
    return 0;
}
static inline u32 rd16(u32 a)
{
    a &= ~1u;
    const u8 *p = mem_ptr(a);
    if (p) return get16(p);
    if ((a >> 24) == 4 && (a & 0xFFFFFF) < 0x400) return io_read16(a & 0x3FE);
    if ((a >> 24) == 13) return eeprom_read_bit();
    return 0;
}
static inline u32 rd32(u32 a)
{
    a &= ~3u;
    const u8 *p = mem_ptr(a);
    if (p) return get32(p);
    if ((a >> 24) == 4) return rd16(a) | (rd16(a + 2) << 16);
    return 0;
}
static inline u32 ldr32(u32 a)
{
    u32 v = rd32(a), s = (a & 3) * 8;
    return s ? (v >> s) | (v << (32 - s)) : v;
}
static inline u32 ldr16(u32 a)
{
    u32 v = rd16(a);
    return (a & 1) ? (v >> 8) | (v << 24) : v;
}
static inline u32 ldrsb(u32 a) { return (u32)(s32)(s8)rd8(a); }
static inline u32 ldrsh(u32 a) { return (a & 1) ? ldrsb(a) : (u32)(s32)(s16)rd16(a); }

static inline void w8(u32 a, u32 v)
{
    switch (a >> 24) {
    case 2: g_ewram[a & 0x3FFFF] = v; break;
    case 3: g_iwram[a & 0x7FFF] = v; break;
    case 4: if ((a & 0xFFFFFF) < 0x400) io_write8(a & 0x3FF, v); break;
    case 5: put16(g_pal + (a & 0x3FE), (v & 0xFF) * 0x101); break;
    case 6: put16(g_vram + vram_off(a & ~1u), (v & 0xFF) * 0x101); break;
    }
}
static inline void w16(u32 a, u32 v)
{
    a &= ~1u;
    switch (a >> 24) {
    case 2: put16(g_ewram + (a & 0x3FFFF), v); break;
    case 3: put16(g_iwram + (a & 0x7FFF), v); break;
    case 4: if ((a & 0xFFFFFF) < 0x400) io_write16(a & 0x3FF, v); break;
    case 5: put16(g_pal + (a & 0x3FF), v); break;
    case 6: put16(g_vram + vram_off(a), v); break;
    case 7: put16(g_oam + (a & 0x3FF), v); break;
    }
}
static inline void w32(u32 a, u32 v)
{
    a &= ~3u;
    switch (a >> 24) {
    case 2: put32(g_ewram + (a & 0x3FFFF), v); break;
    case 3: put32(g_iwram + (a & 0x7FFF), v); break;
    case 4:
        if ((a & 0xFFFFFF) == 0xA0 || (a & 0xFFFFFF) == 0xA4) io_fifo_write((a >> 2) & 1, v);
        else { w16(a, v); w16(a + 2, v >> 16); }
        break;
    case 5: put32(g_pal + (a & 0x3FF), v); break;
    case 6: put32(g_vram + vram_off(a), v); break;
    case 7: put32(g_oam + (a & 0x3FF), v); break;
    }
}

/* API para el frontend */
int gba_init(u8 *rom, u32 rom_size);
void gba_run_frame(void);
extern int g_skip_render;                    /* 1: emular sin dibujar */
void gba_set_keys(u16 pressed);              /* bits de KEYINPUT, 1 = pulsado */
const u32 *gba_wide_framebuffer(void);      /* [WIDE] 284x160 */
const u32 *gba_framebuffer(void);            /* 240x160, 0x00RRGGBB */
int gba_audio(s16 *out);                     /* estereo intercalado; devuelve muestras por canal */
u8 *gba_save_data(u32 *size);
int gba_save_dirty(void);                    /* 1 si cambio desde la ultima llamada */
u64 gba_frame_count(void);

/* interno */
void ppu_render_line(int y);
void ppu_frame_start(void);
void ppu_affine_reload(int bg, int is_y);
void apu_step(int cycles);
void apu_reset(void);
void apu_write(u32 off, u16 v);
void apu_fifo_reset(int which);
void timers_advance(u32 cycles);
void dma_sound_request(int which);
void irq_raise(u32 bits);
extern u32 g_fb[GBA_W * GBA_SH];

#define IO16(off) get16(g_io + (off))
#define SET_IO16(off, v) put16(g_io + (off), (v))
#endif
