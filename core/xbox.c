#include <string.h>
#include "region.h"
#include "xbox.h"

/* [REGION] Graficos sin comprimir: son identicos en las tres versiones, solo cambia donde estan. */
#define ROM_HUD_A (g_region->hud_gfx)           /* 16x16 */
#define ROM_HUD_B (g_region->hud_gfx + 0x80u)   /* 16x16 */
#define ROM_HUD_R (g_region->hud_gfx + 0x100u)  /* 8x16 + 16x16 */
#define ROM_TAB_R (g_region->tab_gfx)           /* 32x32 */
#define ROM_TAB_L (g_region->tab_gfx + 0x200u)  /* 32x32 */
#define ROM_FONT_KEYS (g_region->key_font)      /* iconos de los dialogos: 128 bytes cada uno (A, B, L, R...) */

/* ---------- dibujos: cada caracter es un indice de paleta en hexadecimal, '.' = transparente ---------- */

/* Marcador A y B (paleta OBJ 1): a..d son grises que la paleta propia convierte en verde o rojo,
 * e = blanco, f = negro. */
static const char *const hud_a[16] = {
    "................",
    "................",
    ".....ffffff.....",
    "....faddddaf....",
    "...faddccddaf...",
    "..faccceeccccf..",
    "..fcceecceeccf..",
    "..fcceecceeccf..",
    "..fcceeeeeeccf..",
    "..fbceecceecbf..",
    "..fbbeecceebbf..",
    "..fabbbbbbbbaf..",
    "...faabbbbaaf...",
    "....ffaaaaff....",
    "..ffffffffffff..",
    ".....ffffff.....",
};
static const char *const hud_b[16] = {
    "................",
    "................",
    ".....ffffff.....",
    "....faddddaf....",
    "...faddccddaf...",
    "..faceeeeecccf..",
    "..fcceecceeccf..",
    "..fcceeeeecccf..",
    "..fcceecceeccf..",
    "..fbceecceecbf..",
    "..fbbeeeeebbbf..",
    "..fabbbbbbbbaf..",
    "...faabbbbaaf...",
    "....ffaaaaff....",
    "..ffffffffffff..",
    ".....ffffff.....",
};
/* Marcador R -> RB (24x16) */
static const char *const hud_rb[16] = {
    "........................",
    "........................",
    "....aaaaaaaaaaa.........",
    "..aaeeeeeeeeeeeaaaa.....",
    ".aeeeeeeeeeeeeeeeeeaaa..",
    ".aedddfffffddfffffdddda.",
    ".adddcffccffcffccffcccca",
    ".adddcffccffcffccffcccca",
    ".acccbfffffbbfffffbbbbba",
    ".acccbffcffbbffccffbbbaf",
    ".abbbaffccffaffccffaaaaf",
    ".abbbaffccffafffffaaaaf.",
    "..aaaaaaaaaaaaaaaaaaaf..",
    "...fffffffffffffffffff..",
    "........................",
    "........................",
};
/* Pestanas del menu de pausa (paleta OBJ 5): interior de 16x9 dentro del marco original.
 * c = azul del marco, 8 gris, 9 blanco, f morado oscuro, 6 azul oscuro. */
static const char *const tab_lb[14] = {
    "cccccccccccccccc",
    "cccccccccccccccc",
    "cccffffffffffccc",
    "ccf9999999999fcc",
    "cf9699996669999f",
    "cf9699996996999f",
    "cf9699996669999f",
    "cf9699996996998f",
    "cf8666996669888f",
    "ccf88888888888fc",
    "cccffffffffffffc",
    "cccccccccccccccc",
    "cccccccccccccccc",
    "cccccccccccccccc",
};
static const char *const tab_rb[14] = {
    "cccccccccccccccc",
    "cccccccccccccccc",
    "cccffffffffffccc",
    "ccf9999999999fcc",
    "f9996669966699fc",
    "f9996996969969fc",
    "f9996669966699fc",
    "f8996969969969fc",
    "f8889969966698fc",
    "cf88888888888fcc",
    "cffffffffffffccc",
    "cccccccccccccccc",
    "cccccccccccccccc",
    "cccccccccccccccc",
};
/* Dialogos (paleta de texto): 0 fondo, 1/3 verde, 7/9 rojo, c..e grises, f negro.
 * Las letras de A y B van en negro porque los textos de color cambian los indices c..e. */
static const char *const key_a[16] = {
    "0000000000000000",
    "0000000000000000",
    "0000000000000000",
    "0000000000000000",
    "0000011111100000",
    "0001133333311000",
    "001333ffff333100",
    "00133ff33ff33100",
    "00133ff33ff33100",
    "00133ffffff33100",
    "00133ff33ff33100",
    "00133ff33ff33100",
    "0001133333311000",
    "0000011111100000",
    "0000000000000000",
    "0000000000000000",
};
static const char *const key_b[16] = {
    "0000000000000000",
    "0000000000000000",
    "0000000000000000",
    "0000000000000000",
    "0000077777700000",
    "0007799999977000",
    "00799fffff999700",
    "00799ff99ff99700",
    "00799fffff999700",
    "00799ff99ff99700",
    "00799ff99ff99700",
    "00799fffff999700",
    "0007799999977000",
    "0000077777700000",
    "0000000000000000",
    "0000000000000000",
};
static const char *const key_lb[16] = {
    "0000000000000000",
    "0000000000000000",
    "0000000000000000",
    "0000cccccccccc00",
    "00cceeeeeeeeeec0",
    "0ceeffeeeffffeec",
    "0ceeffeeeffeffec",
    "0ceeffeeeffeffec",
    "0ceeffeeeffffeec",
    "0ceeffeeeffeffec",
    "0ceeffeeeffeffec",
    "0ceefffffffffeec",
    "0cddddddddddddc0",
    "00cccccccccccc00",
    "0000000000000000",
    "0000000000000000",
};
static const char *const key_rb[16] = {
    "0000000000000000",
    "0000000000000000",
    "0000000000000000",
    "00cccccccccc0000",
    "0ceeeeeeeeeecc00",
    "ceefffffeffffec0",
    "ceeffeffeffeffec",
    "ceeffeffeffeffec",
    "ceefffffeffffeec",
    "ceeffffeeffeffec",
    "ceeffeffeffeffec",
    "ceeffeffefffffec",
    "0cddddddddddddc0",
    "00cccccccccccc00",
    "0000000000000000",
    "0000000000000000",
};

/* [MANDO] el mismo dibujo del RB para el marcador nuevo, con los grises de la paleta de objetos 1 */
int xbox_rb_pixel(int x, int y)
{
    static const u32 tone[6] = { 0x52636B, 0x738C94, 0xA5B5C6, 0xD6DEF0, 0xFFFFFF, 0x000000 };
    const char c = hud_rb[y][x];
    return c >= 'a' && c <= 'f' ? (int)tone[c - 'a'] : -1;
}

/* [MANDO] el boton del marcador original (16x16), tambien para X e Y. which: 0 A, 1 B, 2 X, 3 Y */
int xbox_face_pixel(int which, int x, int y)
{
    static const u32 tone[4][4] = {
        { 0x105810, 0x309018, 0x58C020, 0x98E848 },    /* A verde (los mismos tonos del juego) */
        { 0x681010, 0xA82018, 0xE03828, 0xF87858 },    /* B roja */
        { 0x102870, 0x1850A8, 0x2870E0, 0x60A8F8 },    /* X azul */
        { 0x785000, 0xB08000, 0xE8B008, 0xF8D848 },    /* Y amarilla */
    };
    static const char *const letters[2][6] = {
        { "ee..ee", "ee..ee", ".eeee.", ".eeee.", "ee..ee", "ee..ee" },   /* X */
        { "ee..ee", "ee..ee", ".eeee.", "..ee..", "..ee..", "..ee.." },   /* Y */
    };
    char c = (which == 1 ? hud_b : hud_a)[y][x];
    if (which >= 2 && x >= 4 && x <= 11 && y >= 5 && y <= 10) {
        c = y >= 9 ? 'b' : 'c';
        if (x >= 5 && x <= 10 && letters[which - 2][y - 5][x - 5] == 'e') c = 'e';
    }
    if (c >= 'a' && c <= 'd') return (int)tone[which][c - 'a'];
    return c == 'e' ? 0xFFFFFF : c == 'f' ? 0x000000 : -1;
}

static int hexv(char c) { return c <= '9' ? (c == '.' ? 0 : c - '0') : c - 'a' + 10; }

static void put_px(u8 *tile, int x, int y, int v)
{
    u8 *p = tile + y * 4 + x / 2;
    *p = (x & 1) ? (u8)((*p & 0x0F) | (v << 4)) : (u8)((*p & 0xF0) | v);
}

/* sprite en teselas 1D: escribe el rectangulo (x0,y0,w,h) del dibujo en una hoja de `cols` teselas de ancho */
static void blit(u8 *tiles, int cols, const char *const *art, int ax, int w, int h, int x0, int y0)
{
    for (int y = 0; y < h; y++)
        for (int x = 0; x < w; x++) {
            int dx = x0 + x, dy = y0 + y;
            put_px(tiles + ((dy >> 3) * cols + (dx >> 3)) * 32, dx & 7, dy & 7, hexv(art[y][ax + x]));
        }
}

static u8 patched_a[128], patched_b[128];
static int active;

void xbox_icons_apply(u8 *rom, u32 size)
{
    active = 0;
    if (!region_select(rom, size)) return;

    blit(rom + ROM_HUD_A, 2, hud_a, 0, 16, 16, 0, 0);
    blit(rom + ROM_HUD_B, 2, hud_b, 0, 16, 16, 0, 0);
    blit(rom + ROM_HUD_R, 1, hud_rb, 0, 8, 16, 0, 0);
    blit(rom + ROM_HUD_R + 2 * 32, 2, hud_rb, 8, 16, 16, 0, 0);
    blit(rom + ROM_TAB_L, 4, tab_lb, 0, 16, 14, 2, 9);
    blit(rom + ROM_TAB_R, 4, tab_rb, 0, 16, 14, 14, 9);

    static const char *const *const keys[4] = { key_a, key_b, key_lb, key_rb };
    for (int k = 0; k < 4; k++) {       /* cada icono son dos mitades de 8x16 */
        blit(rom + ROM_FONT_KEYS + k * 128, 1, keys[k], 0, 8, 16, 0, 0);
        blit(rom + ROM_FONT_KEYS + k * 128 + 64, 1, keys[k], 8, 8, 16, 0, 0);
    }
    memcpy(patched_a, rom + ROM_HUD_A, sizeof patched_a);
    memcpy(patched_b, rom + ROM_HUD_B, sizeof patched_b);
    active = 1;
}

#define RGB15(r, g, b) ((r) | ((g) << 5) | ((b) << 10))

const u16 *xbox_button_palette(const u8 *tiles, const u16 pal1[16])
{
    /* indices a..d: borde, sombra, cuerpo, brillo */
    static const u16 green[4] = { RGB15(2, 11, 2), RGB15(6, 18, 3), RGB15(11, 24, 4), RGB15(19, 29, 9) };
    static const u16 red[4] = { RGB15(13, 2, 2), RGB15(21, 4, 3), RGB15(28, 7, 5), RGB15(31, 15, 11) };
    static u16 out[16];
    const u16 *tone;
    if (!active) return 0;
    if (!memcmp(tiles, patched_a, sizeof patched_a)) tone = green;
    else if (!memcmp(tiles, patched_b, sizeof patched_b)) tone = red;
    else return 0;
    memcpy(out, pal1, sizeof out);
    /* sigue los fundidos del juego usando el negro (15) y el blanco (14) de la paleta actual */
    for (int i = 0; i < 4; i++) {
        u16 v = 0;
        for (int s = 0; s < 15; s += 5) {
            int lo = (pal1[15] >> s) & 31, hi = (pal1[14] >> s) & 31, t = (tone[i] >> s) & 31;
            v |= (u16)((lo + (hi - lo) * t / 31) & 31) << s;
        }
        out[10 + i] = v;
    }
    return out;
}
