/* [AUTOGUARDADO] No toca la logica del juego: cuando es seguro, ejecuta WriteSaveFile(archivo, &gSave) igual
 * que el menu de pausa, y deja el estado del procesador como estaba. Direcciones de la ROM europea. */
#include "region.h"
#include "autosave.h"
#include "rec.h"
#include "story.h"

int g_autosave_mode, g_autosave_icon;
int g_autosave_frames;

#define WRITE_SAVE_FILE (g_region->write_save_file)
#define GSAVE 0x02002A40u
#define GSAVE_HEADER 0x02000000u
#define SENTINEL 0x00000140u        /* direccion de retorno que no es codigo del juego */
#define MIN_GAP 1800                /* nunca mas de un guardado cada 30 s */
#define ICON_SAVING 40
#define ICON_DONE 90

static int timer, gap = MIN_GAP, icon_timer, last_zone = -1, zone_changed;

/* Ejecuta una funcion del juego con 2 argumentos y vuelve. Devuelve r0, o -1 si algo salio mal. */
static int call_game(u32 addr, u32 a0, u32 a1)
{
    const Cpu keep = G;
    G.r[0] = a0;
    G.r[1] = a1;
    G.r[14] = SENTINEL | 1;
    G.pc = addr;
    G.waiting = 0;
    int guard = 0, ok = 0;
    while (guard++ < 4000000) {
        if ((G.pc & ~1u) == SENTINEL) { ok = 1; break; }
        if (G.waiting || G.irq_depth != keep.irq_depth) break;
        const rec_fn f = rec_lookup(G.pc);
        if (!f) break;
        f();
    }
    const int result = ok ? (int)G.r[0] : -1;
    G = keep;
    return result;
}

static int safe_now(void)
{
    return story_camera_allowed() && g_iwram[0x0FD0] == 0;     /* jugando, sin dialogo ni fundido */
}

static int interval(void)
{
    static const int frames[4] = { 0, 7200, 18000, 36000 };
    if (g_autosave_frames) return g_autosave_frames;
    return g_autosave_mode >= 1 && g_autosave_mode <= 3 ? frames[g_autosave_mode] : 0;
}

int autosave_tick(void)
{
    if (icon_timer) icon_timer--;
    if (!g_autosave_mode && !g_autosave_frames) { timer = 0; return 0; }

    const int zone = g_iwram[0x0BF0 + 4] << 8 | g_iwram[0x0BF0 + 5];       /* area y sala actuales */
    if (last_zone != zone) { if (last_zone >= 0) zone_changed = 1; last_zone = zone; }
    if (gap > 0) gap--;

    int want = 0;
    if (g_autosave_mode == 4) want = zone_changed;
    else if (interval() && ++timer >= interval()) want = 1;
    if (!want || gap > 0 || !safe_now()) return 0;

    const u32 file = rd8(GSAVE_HEADER + 4);
    if (file > 2) return 0;                                  /* aun no hay archivo elegido */
    const int r = call_game(WRITE_SAVE_FILE, file, GSAVE);
    timer = 0;
    zone_changed = 0;
    gap = MIN_GAP;
    if (r == 1) { icon_timer = ICON_SAVING + ICON_DONE; return 1; }
    return 0;
}

/* ---------------------------------------------------------------- icono */
static const char *const cap[11] = {
    "......DDDD......",
    "....DDggGGDD....",
    "...DgGGGGGGGD...",
    "..DgGGGGGGGGGD..",
    "..DGGGGGGGGGGD..",
    ".DGGGGGGGGGGGGD.",
    ".DGGGGGGGGGGGGD.",
    "DDDDDDDDDDDDDDDD",
    "DYYYYYYYYYYYYYYD",
    "DyyyyyyyyyyyyyyD",
    ".DDDDDDDDDDDDDD.",
};
static const char *const tick[7] = {
    "......gg",
    ".....ggG",
    "g...ggG.",
    "gg.ggG..",
    ".gggG...",
    "..gG....",
    "...G....",
};

static void dot(u32 *f, int x, int y, u32 c)
{
    if (x >= 0 && x < GBA_WW && y >= 0 && y < GBA_SH) f[y * GBA_WW + x] = c;
}

static u32 shade(char c)
{
    switch (c) {
    case 'D': return 0x1C4A24;
    case 'G': return 0x3FA04A;
    case 'g': return 0x8BE068;
    case 'Y': return 0xF4CA48;
    case 'y': return 0xB88A20;
    default: return 0;
    }
}

void autosave_draw(u32 *f)
{
    if (!icon_timer || g_autosave_icon >= 4) return;
    const int bw = 26, bh = 26, m = 4;
    const int left = g_wide ? m : (GBA_WW - GBA_W) / 2 + m, right = g_wide ? GBA_WW - bw - m : (GBA_WW + GBA_W) / 2 - bw - m;
    const int x0 = (g_autosave_icon & 1) ? right : left;
    const int y0 = (g_autosave_icon & 2) ? m : GBA_SH - bh - m;
    for (int j = 0; j < bh; j++)
        for (int i = 0; i < bw; i++) {
            const int corner = (i < 2 && j < 2 - i) || (i >= bw - 2 && j < i - (bw - 3)) ||
                (i < 2 && j >= bh - 2 + i) || (i >= bw - 2 && j >= bh - 2 + (bw - 1 - i));
            if (corner) continue;
            const int edge = i == 0 || j == 0 || i == bw - 1 || j == bh - 1;
            dot(f, x0 + i, y0 + j, edge ? 0xE0B040 : (i == 1 || j == 1 || i == bw - 2 || j == bh - 2) ? 0x4A3010 : 0xF1E2B4);
        }
    const int age = ICON_SAVING + ICON_DONE - icon_timer;
    const int bob = age < ICON_SAVING ? (age / 6 & 1) : 0;         /* la gorra salta mientras guarda */
    for (int j = 0; j < 11; j++)
        for (int i = 0; i < 16; i++)
            if (cap[j][i] != '.') dot(f, x0 + 5 + i, y0 + 3 + j - bob, shade(cap[j][i]));
    if (age < ICON_SAVING) {
        for (int d = 0; d < 3; d++) {                                  /* tres puntos que se encienden */
            const int on = (age / 8) % 4 > d;
            for (int j = 0; j < 2; j++)
                for (int i = 0; i < 2; i++) dot(f, x0 + 8 + d * 4 + i + 1, y0 + 19 + j, on ? 0x2E7D32 : 0xC8B070);
        }
    } else {
        for (int j = 0; j < 7; j++)
            for (int i = 0; i < 8; i++)
                if (tick[j][i] != '.') dot(f, x0 + 9 + i, y0 + 16 + j, shade(tick[j][i]));
    }
}
