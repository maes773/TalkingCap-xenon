/* Video de la GBA por lineas (modos 0-2: fondos de texto y afines, sprites, ventanas, mezcla, mosaico). */
#include "gba.h"
#include "xbox.h"
#include "xbox.h"

u32 g_fb[GBA_W * GBA_SH];

#define NONE 0x8000u

/* [WIDE] Panoramico 284x160. Solo cambia el dibujo: las columnas de fuera se leen del mapa completo de
 * la sala que el juego (version europea) tiene en RAM. Columna i del buffer = x de juego i + view_x. */
#define WW GBA_WW
#define CENTER ((WW - GBA_W) / 2)
#define ROOM_CTRL 0x0BF0u          /* gRoomControls, en IWRAM */
#define MAP_BOTTOM 0x19EE0u        /* gMapDataBottomSpecial, en EWRAM: 128x128 entradas */
#define MAP_TOP 0x02F00u           /* gMapDataTopSpecial */

int g_wide;
int g_pan_x, g_pan_y;              /* [CAMARA] */
static int view_y, vis_off = CENTER, hud_count;
static u32 wfb[WW * GBA_SH];
static int view_x = -CENTER, room_mode;
static int room_x, room_y, room_w, room_h;
static const u8 *bgmap[4];          /* mapa de sala que corresponde a cada fondo, o NULL */
static int bgdx[4], bgdy[4];

const u32 *gba_wide_framebuffer(void) { return wfb; }

static int align16(int d) { return ((d + 8) & 15) - 8; }

/* cuantas de las casillas visibles coinciden con el mapa de sala, en tanto por ciento */
static int map_match(int bg, const u8 *map)
{
    u16 cnt = IO16(8 + bg * 2);
    const u32 sbase = ((cnt >> 8) & 31) * 0x800;
    const int hofs = IO16(0x10 + bg * 4) & 511, vofs = IO16(0x12 + bg * 4) & 511;
    const int dx = align16(hofs - room_x), dy = align16(vofs - 8 - room_y);
    int total = 0, same = 0, filled = 0;
    for (int y = 4; y < GBA_SH; y += 16)
        for (int x = 4; x < GBA_W; x += 16) {
            const int rx = room_x + dx + x, ry = room_y + dy + y;
            if (rx < 0 || ry < 0 || rx >= room_w || ry >= room_h) continue;
            const u32 tx = (hofs + x) & 255, ty = (vofs + y) & 255;
            const u16 se = get16(g_vram + sbase + (ty >> 3) * 64 + (tx >> 3) * 2);
            total++;
            if (se == get16(map + (ry >> 3) * 256 + (rx >> 3) * 2)) { same++; filled += se != 0; }
        }
    /* una capa vacia no sirve para decidir */
    if (total <= 20) return 0;
    return same * 100 / total + (filled > 4 ? 1000 : 0);   /* >= 1000: la capa sirve para decidir */
}

static int pan_clamp(int base, int pan, int lo, int hi)
{
    if (lo > base) lo = base;
    if (hi < base) hi = base;
    const int v = base + pan;
    return v < lo ? lo : v > hi ? hi : v;
}

/* [CAMARA] Los iconos de botones son sprites y el juego los escribe primero en la OAM: se cuentan los
 * primeros que caen sobre un elemento del HUD (gHUD, version europea) para dejarlos fijos. */
static int count_hud_sprites(void)
{
    static const u8 wd[3][4] = { { 8, 16, 32, 64 }, { 16, 32, 32, 64 }, { 8, 8, 16, 32 } };
    static const u8 ht[3][4] = { { 8, 16, 32, 64 }, { 8, 8, 16, 32 }, { 16, 32, 32, 64 } };
    int n = 0;
    for (; n < 32; n++) {
        const u16 a0 = get16(g_oam + n * 8), a1 = get16(g_oam + n * 8 + 2);
        if ((a0 & 0x300) == 0x200 || (a0 >> 14) == 3) continue;
        int x = a1 & 511, y = a0 & 255;
        if (x >= 384) x -= 512;
        if (y >= 192) y -= 256;
        x += wd[a0 >> 14][a1 >> 14] / 2;
        y += ht[a0 >> 14][a1 >> 14] / 2;
        int hit = 0;
        for (int e = 0; e < 24 && !hit; e++) {
            const u8 *el = g_ewram + 0xAF00 + 0x34 + e * 0x20;
            if ((el[0] & 3) != 3) continue;
            const int dx = x - (s16)get16(el + 0x0C), dy = y - (s16)get16(el + 0x0E);
            hit = dx >= -28 && dx <= 28 && dy >= -20 && dy <= 20;
        }
        if (!hit) break;
    }
    return n;
}

/* una vez por cuadro, antes de la primera linea */
static void wide_setup(void)
{
    const u8 *rc = g_iwram + ROOM_CTRL;
    room_mode = 0;
    view_x = -CENTER;
    view_y = 0;
    vis_off = CENTER;
    hud_count = 0;
    for (int bg = 0; bg < 4; bg++) bgmap[bg] = 0;
    if (!(g_wide || g_pan_x || g_pan_y) || (IO16(0) & 7) > 1) return;
    room_x = (s16)(get16(rc + 0x0A) - get16(rc + 0x06));
    room_y = (s16)(get16(rc + 0x0C) - get16(rc + 0x08));
    room_w = get16(rc + 0x1E);
    room_h = get16(rc + 0x20);
    if (room_w < 160 || room_w > 1024 || room_h < 120 || room_h > 1024) return;
    for (int bg = 1; bg < 3; bg++) {
        if (!(IO16(0) & (0x100 << bg)) || (IO16(8 + bg * 2) & 0xC000)) continue;
        const u8 *maps[2] = { g_ewram + MAP_BOTTOM, g_ewram + MAP_TOP };
        for (int m = 0; m < 2; m++)
            if (map_match(bg, maps[m]) >= 1085) {
                bgmap[bg] = maps[m];
                bgdx[bg] = align16((IO16(0x10 + bg * 4) & 511) - room_x);
                bgdy[bg] = align16((IO16(0x12 + bg * 4) & 511) - 8 - room_y);
                room_mode = 1;
                break;
            }
    }
    if (!room_mode) return;
    /* una capa casi vacia tambien se lee de su mapa, para no arrastrar restos al mover la vista */
    for (int bg = 1; bg < 3; bg++) {
        if (bgmap[bg] || !(IO16(0) & (0x100 << bg)) || (IO16(8 + bg * 2) & 0xC000)) continue;
        const u8 *map = g_ewram + (bg == 1 ? MAP_BOTTOM : MAP_TOP);
        if (map_match(bg, map) % 1000 >= 85) {
            bgmap[bg] = map;
            bgdx[bg] = align16((IO16(0x10 + bg * 4) & 511) - room_x);
            bgdy[bg] = align16((IO16(0x12 + bg * 4) & 511) - 8 - room_y);
        }
    }
    /* la vista no se sale de la sala; si la sala es estrecha, se centra */
    vis_off = g_wide ? 0 : CENTER;
    const int vis_w = WW - 2 * vis_off;
    int left = 0;
    if (g_wide) {
        left = -CENTER;
        if (room_w >= WW) {
            if (left < -room_x) left = -room_x;
            if (left > room_w - WW - room_x) left = room_w - WW - room_x;
        } else {
            left = -room_x - (WW - room_w) / 2;
        }
        if (left > 0) left = 0;
        if (left < -2 * CENTER) left = -2 * CENTER;
    }
    /* [CAMARA] desplazamiento pedido, sin pasar de los bordes de la sala */
    if (room_w > vis_w) left = pan_clamp(left, g_pan_x, -room_x, room_w - vis_w - room_x);
    view_x = left - vis_off;
    view_y = pan_clamp(0, g_pan_y, -room_y, room_h - GBA_SH - room_y);
    hud_count = count_hud_sprites();
}

static u16 bgline[4][WW];
static u16 objc[WW];
static u8 objp[WW], objsemi[WW], objwin[WW];
static s32 refx[2], refy[2];

static inline s32 sext28(u32 v) { return (s32)(v << 4) >> 4; }

void ppu_affine_reload(int bg, int is_y)
{
    u32 off = 0x28 + (bg - 2) * 0x10 + (is_y ? 4 : 0);
    (is_y ? refy : refx)[bg - 2] = sext28(get32(g_io + off));
}

void ppu_frame_start(void)
{
    for (int bg = 2; bg < 4; bg++) {
        ppu_affine_reload(bg, 0);
        ppu_affine_reload(bg, 1);
    }
}

const u32 *gba_framebuffer(void) { return g_fb; }

static inline u16 pal(u32 index) { return get16(g_pal + index * 2) & 0x7FFF; }

static void text_line(int bg, int y)
{
    u16 cnt = IO16(8 + bg * 2);
    u32 cbase = ((cnt >> 2) & 3) * 0x4000, sbase = ((cnt >> 8) & 31) * 0x800;
    int col256 = cnt & 0x80, size = cnt >> 14;
    u32 hofs = IO16(0x10 + bg * 4) & 511, vofs = IO16(0x12 + bg * 4) & 511;
    int mh = 1, mv = 1;
    if (cnt & 0x40) {
        mh = (IO16(0x4C) & 15) + 1;
        mv = ((IO16(0x4C) >> 4) & 15) + 1;
    }
    u32 wmask = (size & 1) ? 511 : 255, hmask = (size & 2) ? 511 : 255;
    /* [CAMARA] los fondos del mundo bajan o suben con la vista; BG0 no */
    const int gy = bg == 0 || !room_mode ? y : y + view_y;
    u32 ty = ((gy - y % mv) + vofs) & hmask;
    u32 rowbase = sbase + ((ty >= 256) ? ((size == 3) ? 2 : 1) * 0x800 : 0) + ((ty & 255) >> 3) * 64;
    u16 *out = bgline[bg];

    /* un tile por vuelta: la entrada del mapa y su fila se leen una sola vez.
     * [WIDE] BG0 (HUD y textos) queda fijo en el centro; los demas fondos cubren todo el ancho. */
    const int hud = bg == 0 || !room_mode;
    const int start = hud ? 0 : view_x, width = hud ? GBA_W : WW;
    u16 *line = out;
    if (hud) {
        for (int i = 0; i < WW; i++) line[i] = NONE;
        out += CENTER;
    }
    int x = -(int)((hofs + start) & 7);
    u32 tx = ((hofs + start) & ~7u) & wmask;
    for (; x < width; x += 8, tx = (tx + 8) & wmask) {
        const int gx = start + x;
        u16 se = get16(g_vram + rowbase + (tx >= 256 ? 0x800 : 0) + ((tx & 255) >> 3) * 2);
        u32 py = ty & 7;
        if (bgmap[bg] && (gx < 0 || gx + 8 > GBA_W || gy < 0 || gy >= GBA_SH)) {
            const int rx = room_x + bgdx[bg] + gx, ry = room_y + bgdy[bg] + gy;
            se = rx >= 0 && rx < room_w && ry >= 0 && ry < room_h
                ? get16(bgmap[bg] + (ry >> 3) * 256 + (rx >> 3) * 2) : 0;
        }
        u32 tile = se & 0x3FF;
        int first = x < 0 ? -x : 0, last = x + 8 > width ? width - x : 8;
        int flip = (se & 0x400) ? 7 : 0;
        if (se & 0x800) py = 7 - py;
        if (col256) {
            u32 addr = cbase + tile * 64 + py * 8;
            if (addr >= 0x10000) {
                for (int i = first; i < last; i++) out[x + i] = NONE;
                continue;
            }
            for (int i = first; i < last; i++) {
                u32 ci = g_vram[addr + (i ^ flip)];
                out[x + i] = ci ? pal(ci) : NONE;
            }
        } else {
            u32 addr = cbase + tile * 32 + py * 4;
            u32 row = addr < 0x10000 ? get32(g_vram + addr) : 0;
            if (!row) {
                for (int i = first; i < last; i++) out[x + i] = NONE;
                continue;
            }
            const u8 *bank = g_pal + (se >> 12) * 32;
            if (last - first == 8) {                 /* [OPT] tile entero: sin contadores ni giro por punto */
                u16 *d = out + x;
#define PIX(k, n) do { const u32 ci = (row >> ((n) * 4)) & 15; d[k] = ci ? get16(bank + ci * 2) & 0x7FFF : NONE; } while (0)
                if (flip) { PIX(0, 7); PIX(1, 6); PIX(2, 5); PIX(3, 4); PIX(4, 3); PIX(5, 2); PIX(6, 1); PIX(7, 0); }
                else      { PIX(0, 0); PIX(1, 1); PIX(2, 2); PIX(3, 3); PIX(4, 4); PIX(5, 5); PIX(6, 6); PIX(7, 7); }
#undef PIX
                continue;
            }
            for (int i = first; i < last; i++) {
                u32 ci = (row >> ((i ^ flip) * 4)) & 15;
                out[x + i] = ci ? get16(bank + ci * 2) & 0x7FFF : NONE;
            }
        }
    }
    if (mh > 1)
        for (int i = 0; i < width; i++) out[i] = out[i - i % mh];
}

static void affine_line(int bg)
{
    u16 cnt = IO16(8 + bg * 2);
    u32 cbase = ((cnt >> 2) & 3) * 0x4000, sbase = ((cnt >> 8) & 31) * 0x800;
    int wrap = cnt & 0x2000;
    s32 size = 128 << (cnt >> 14);
    u32 p = 0x20 + (bg - 2) * 0x10;
    s32 pa = (s16)IO16(p), pc = (s16)IO16(p + 4);
    s32 x = refx[bg - 2], y = refy[bg - 2];
    u16 *out = bgline[bg];
    x += pa * view_x + (s16)IO16(p + 2) * view_y;
    y += pc * view_x + (s16)IO16(p + 6) * view_y;
    for (int i = 0; i < WW; i++, x += pa, y += pc) {
        s32 tx = x >> 8, ty = y >> 8;
        if (wrap) {
            tx &= size - 1;
            ty &= size - 1;
        } else if (tx < 0 || ty < 0 || tx >= size || ty >= size) {
            out[i] = NONE;
            continue;
        }
        u32 tile = g_vram[sbase + (ty >> 3) * (size >> 3) + (tx >> 3)];
        u32 ci = g_vram[cbase + tile * 64 + (ty & 7) * 8 + (tx & 7)];
        out[i] = ci ? pal(ci) : NONE;
    }
}

static void sprites_line(int y)
{
    static const u8 dims[3][4][2] = {
        { { 8, 8 }, { 16, 16 }, { 32, 32 }, { 64, 64 } },
        { { 16, 8 }, { 32, 8 }, { 32, 16 }, { 64, 32 } },
        { { 8, 16 }, { 8, 32 }, { 16, 32 }, { 32, 64 } },
    };
    u16 dispcnt = IO16(0);
    int map1d = dispcnt & 0x40;
    /* [OPT] borrado en bloque */
    for (int i = 0; i < WW; i++) objc[i] = NONE;
    memset(objp, 4, sizeof objp);
    memset(objsemi, 0, sizeof objsemi);
    memset(objwin, 0, sizeof objwin);
    if (!(dispcnt & 0x1000)) return;
    for (int n = 0; n < 128; n++) {
        u16 a0 = get16(g_oam + n * 8), a1 = get16(g_oam + n * 8 + 2), a2 = get16(g_oam + n * 8 + 4);
        int affine = a0 & 0x100, mode = (a0 >> 10) & 3, shape = a0 >> 14;
        if (!affine && (a0 & 0x200)) continue;
        if (shape == 3 || mode == 3) continue;
        int w = dims[shape][a1 >> 14][0], h = dims[shape][a1 >> 14][1];
        int bw = w, bh = h;
        if (affine && (a0 & 0x200)) { bw *= 2; bh *= 2; }
        /* [CAMARA] los sprites del mundo siguen a la vista; los del HUD se quedan donde estaban */
        const int fixed = n < hud_count;
        const int origin = fixed ? -CENTER : view_x;
        int row;
        if (fixed || !view_y) {
            row = (y - (a0 & 255)) & 255;
        } else {
            int top = a0 & 255;
            if (top >= (view_y > 0 ? GBA_SH + view_y : GBA_SH)) top -= 256;
            row = y + view_y - top;
        }
        if (row < 0 || row >= bh) continue;
        int x0 = a1 & 511;
        if (x0 >= (room_mode ? 384 : 256)) x0 -= 512;
        if (x0 + bw <= origin || x0 >= origin + WW) continue;
        int mh = 1;
        if (a0 & 0x1000) {
            int mv = ((IO16(0x4C) >> 12) & 15) + 1;
            mh = ((IO16(0x4C) >> 8) & 15) + 1;
            row -= y % mv;
            if (row < 0) row = 0;
        }
        int col256 = a0 & 0x2000, tile = a2 & 0x3FF, prio = (a2 >> 10) & 3, palbank = a2 >> 12;
        if ((dispcnt & 7) >= 3 && tile < 512) continue;
        s32 pa = 0x100, pb = 0, pc = 0, pd = 0x100;
        if (affine) {
            int m = (a1 >> 9) & 31;
            pa = (s16)get16(g_oam + m * 32 + 6);
            pb = (s16)get16(g_oam + m * 32 + 14);
            pc = (s16)get16(g_oam + m * 32 + 22);
            pd = (s16)get16(g_oam + m * 32 + 30);
        }
        /* botones A y B del marcador: sprite de 16x16 con la paleta 1 */
        const u16 *own = 0;
        if (!col256 && palbank == 1 && w == 16 && h == 16 && map1d && tile <= 1020) {
            u16 pal1[16];
            for (int c = 0; c < 16; c++) pal1[c] = pal(256 + 16 + c);
            own = xbox_button_palette(g_vram + 0x10000 + tile * 32, pal1);
        }
        /* [OPT] solo las columnas que caen en pantalla */
        const int left = x0 - origin;
        const int from = left < 0 ? -left : 0, to = left + bw > WW ? WW - left : bw;
        const u32 rowtile = map1d ? (u32)(w >> 3) * (col256 ? 2 : 1) : 32;
        for (int i = from; i < to; i++) {
            const int gx = x0 + i, sx = left + i;
            int col = mh > 1 ? i - (gx & 511) % mh : i;
            if (col < 0) col = 0;
            int tx, ty;
            if (affine) {
                int dx = col - bw / 2, dy = row - bh / 2;
                tx = ((pa * dx + pb * dy) >> 8) + w / 2;
                ty = ((pc * dx + pd * dy) >> 8) + h / 2;
                if (tx < 0 || ty < 0 || tx >= w || ty >= h) continue;
            } else {
                tx = (a1 & 0x1000) ? w - 1 - col : col;
                ty = (a1 & 0x2000) ? h - 1 - row : row;
            }
            u32 t = tile + (ty >> 3) * rowtile + (tx >> 3) * (col256 ? 2 : 1);
            u32 addr = 0x10000 + (t & 0x3FF) * 32, ci;
            if (col256) {
                ci = g_vram[addr + (ty & 7) * 8 + (tx & 7)];
            } else {
                ci = (g_vram[addr + (ty & 7) * 4 + ((tx & 7) >> 1)] >> ((tx & 1) * 4)) & 15;
                if (ci) ci += palbank * 16;
            }
            if (!ci) continue;
            if (mode == 2) { objwin[sx] = 1; continue; }
            if (prio < objp[sx]) {
                objp[sx] = prio;
                objc[sx] = own ? own[ci & 15] : pal(256 + ci);
                objsemi[sx] = mode == 1;
            }
        }
    }
}

static inline u32 to_rgb(u16 c)
{
    u32 r = c & 31, g = (c >> 5) & 31, b = (c >> 10) & 31;
    r = (r << 3) | (r >> 2);
    g = (g << 3) | (g >> 2);
    b = (b << 3) | (b >> 2);
    return (r << 16) | (g << 8) | b;
}

static u16 blend(u16 a, u16 b, u32 eva, u32 evb)
{
    u32 r = ((a & 31) * eva + (b & 31) * evb) >> 4;
    u32 g = (((a >> 5) & 31) * eva + ((b >> 5) & 31) * evb) >> 4;
    u32 bl = (((a >> 10) & 31) * eva + ((b >> 10) & 31) * evb) >> 4;
    if (r > 31) r = 31;
    if (g > 31) g = 31;
    if (bl > 31) bl = 31;
    return r | (g << 5) | (bl << 10);
}

static int in_range(int v, int lo, int hi, int limit)
{
    if (hi > limit) hi = limit;
    if (lo > hi) return v >= lo || v < hi;
    return v >= lo && v < hi;
}

void ppu_render_line(int y)
{
    u16 dispcnt = IO16(0);
    u32 *fb = wfb + y * WW;
    if (y == 0) wide_setup();
    int mode = dispcnt & 7;
    u8 enabled = 0;

    if (dispcnt & 0x80) {
        for (int x = 0; x < WW; x++) fb[x] = 0xFFFFFF;
        goto output;
    }
    for (int bg = 0; bg < 4; bg++) {
        if (!(dispcnt & (0x100 << bg))) continue;
        int text = mode == 0 || (mode == 1 && bg < 2);
        int aff = (mode == 1 && bg == 2) || (mode == 2 && bg >= 2);
        if (text) text_line(bg, y);
        else if (aff) affine_line(bg);
        else continue;
        enabled |= 1 << bg;
    }
    sprites_line(y);

    int order[4], orderp[4], n = 0;
    for (int p = 0; p < 4; p++)
        for (int bg = 0; bg < 4; bg++)
            if ((enabled & (1 << bg)) && (IO16(8 + bg * 2) & 3) == p) { order[n] = bg; orderp[n] = p; n++; }

    u8 winmask[WW];
    if (dispcnt & 0xE000) {
        int win0y = (dispcnt & 0x2000) && in_range(y, IO16(0x44) >> 8, IO16(0x44) & 255, 160);
        int win1y = (dispcnt & 0x4000) && in_range(y, IO16(0x46) >> 8, IO16(0x46) & 255, 160);
        u32 in = IO16(0x48), outer = IO16(0x4A);
        memset(winmask, outer & 63, WW);
        if (dispcnt & 0x8000)
            for (int x = 0; x < WW; x++)
                if (objwin[x]) winmask[x] = (outer >> 8) & 63;
        /* la ventana 0 manda sobre la 1: se pinta despues */
        for (int w = 1; w >= 0; w--) {
            if (!(w ? win1y : win0y)) continue;
            u32 h = IO16(0x40 + w * 2);
            u8 m = (in >> (w * 8)) & 63;
            int lo = h >> 8, hi = h & 255;
            if (hi > GBA_W) hi = GBA_W;
            for (int i = 0; i < WW; i++) {
                /* en los margenes la ventana repite lo que vale en el borde */
                int x = i + view_x;
                x = x < 0 ? 0 : x >= GBA_W ? GBA_W - 1 : x;
                if (lo > hi ? (x >= lo || x < hi) : (x >= lo && x < hi)) winmask[i] = m;
            }
        }
    } else {
        memset(winmask, 0x3F, WW);
    }

    u16 bldcnt = IO16(0x50), bldalpha = IO16(0x52);
    u32 eva = bldalpha & 31, evb = (bldalpha >> 8) & 31, evy = IO16(0x54) & 31;
    if (eva > 16) eva = 16;
    if (evb > 16) evb = 16;
    if (evy > 16) evy = 16;
    int effect = (bldcnt >> 6) & 3;

    /* Pintor: del fondo al frente, guardando la capa visible y la que queda debajo. */
    /* [WIDE] sin panoramico solo se compone el centro */
    const int lo = room_mode ? 0 : CENTER, hi = WW - lo;
    u16 top[WW], under[WW];
    u8 tl[WW], ul[WW];
    u16 backdrop = pal(0);
    unsigned obj_prios = 0;
    int any_semi = 0;
    for (int x = lo; x < hi; x++) {
        obj_prios |= (unsigned)(objc[x] != NONE) << objp[x];   /* [OPT] que prioridades hay */
        any_semi |= objsemi[x];
    }
    /* [OPT] sin mezclas (lo normal) no hace falta recordar lo que queda debajo, y sin ventanas no hay
     * mascara que mirar: cada caso tiene su propio bucle, sin comprobaciones de mas en cada punto */
    const int plain = !effect && !any_semi, windows = dispcnt & 0xE000;
    for (int x = lo; x < hi; x++) top[x] = backdrop;
    if (!plain)
        for (int x = lo; x < hi; x++) { under[x] = backdrop; tl[x] = ul[x] = 5; }
#define SHOW(layer) ((winmask[x] >> (layer)) & 1)
#define PAINT(color, layer, cond) \
    if (!plain) { \
        for (int x = lo; x < hi; x++) { \
            const u16 c_ = (color)[x]; \
            if (c_ != NONE && SHOW(layer) && (cond)) { under[x] = top[x]; ul[x] = tl[x]; top[x] = c_; tl[x] = (layer); } \
        } \
    } else if (windows) { \
        for (int x = lo; x < hi; x++) { const u16 c_ = (color)[x]; if (c_ != NONE && SHOW(layer) && (cond)) top[x] = c_; } \
    } else { \
        for (int x = lo; x < hi; x++) { const u16 c_ = (color)[x]; if (c_ != NONE && (cond)) top[x] = c_; } \
    }
    int i = n - 1;
    for (int p = 3; p >= 0; p--) {
        for (; i >= 0 && orderp[i] == p; i--) PAINT(bgline[order[i]], order[i], 1)
        if (obj_prios & (1u << p)) PAINT(objc, 4, objp[x] == p)
    }
#undef PAINT
#undef SHOW

    if (plain) {
        for (int x = lo; x < hi; x++) fb[x] = to_rgb(top[x]);
    } else {
        for (int x = lo; x < hi; x++) {
            u16 c = top[x];
            int second = (bldcnt >> (8 + ul[x])) & 1;
            if (tl[x] == 4 && objsemi[x] && second) {
                c = blend(top[x], under[x], eva, evb);
            } else if ((winmask[x] & 32) && ((bldcnt >> tl[x]) & 1)) {
                if (effect == 1 && second) c = blend(top[x], under[x], eva, evb);
                else if (effect == 2) c = blend(top[x], 0x7FFF, 16 - evy, evy);
                else if (effect == 3) c = blend(top[x], 0, 16 - evy, 0);
            }
            fb[x] = to_rgb(c);
        }
    }
output:
    /* [WIDE] fuera de la sala, y fuera de la vista normal, va en negro */
    if (!room_mode && view_x == -CENTER && vis_off == CENTER && !(dispcnt & 0x80)) {
        /* [OPT] pantalla normal: solo los margenes, sin mirar punto por punto */
        memset(fb, 0, CENTER * 4);
        memset(fb + CENTER + GBA_W, 0, CENTER * 4);
    } else for (int i = 0; i < WW; i++) {
        const int gx = i + view_x, gy = y + view_y;
        int black = i < vis_off || i >= WW - vis_off;
        if (!black && room_mode && (gx < 0 || gx >= GBA_W || gy < 0 || gy >= GBA_SH))
            black = room_x + gx < 0 || room_x + gx >= room_w || room_y + gy < 0 || room_y + gy >= room_h;
        else if (!black && !room_mode)
            black = gx < 0 || gx >= GBA_W;
        /* el texto y los contadores (BG0) se ven aunque detras no haya sala */
        if (black && !((IO16(0) & 0x100) && i >= CENTER && i < WW - CENTER && bgline[0][i] != NONE))
            fb[i] = 0;
    }
    /* la imagen normal de 240x160 sigue disponible */
    memcpy(g_fb + y * GBA_W, fb + CENTER, GBA_W * 4);
    for (int bg = 2; bg < 4; bg++) {
        u32 p = 0x20 + (bg - 2) * 0x10;
        refx[bg - 2] += (s16)IO16(p + 2);
        refy[bg - 2] += (s16)IO16(p + 6);
    }
}
