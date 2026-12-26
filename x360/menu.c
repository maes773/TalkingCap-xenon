/* Menu al estilo Dusklight: pestanas arriba, opciones a la izquierda, explicacion a la derecha.
 * Se abre y se cierra solo con el clic del stick izquierdo. */
#include <stdio.h>
#include <string.h>

#include "achieve.h"
#include "menu.h"
#include "menu_font.h"

/* bits de XInput */
enum { P_UP = 1, P_DOWN = 2, P_LEFT = 4, P_RIGHT = 8, P_LS = 0x40,
    P_LB = 0x100, P_RB = 0x200, P_A = 0x1000, P_B = 0x2000, P_X = 0x4000, P_Y = 0x8000 };

enum { O_SCALE, O_FILTER, O_VOLUME, O_BMAP, O_TRIGGERS, O_DEADZONE, O_PERF, O_DEV, O_RESUME, O_QUIT, O_COUNT };
enum { T_VIDEO, T_AUDIO, T_CONTROLS, T_ACH, T_SYSTEM, TABS };

static const char *const tab_names[TABS] = { "Video", "Audio", "Controles", "Logros", "Sistema" };
/* la pestana de logros no tiene opciones: tab_first[T_ACH] == tab_first[T_ACH + 1] */
static const int tab_first[TABS + 1] = { O_SCALE, O_VOLUME, O_BMAP, O_PERF, O_PERF, O_COUNT };

typedef struct {
    const char *name, *key;
    int count;                    /* 0 = accion */
    const char *values[11];
    const char *help[4];
} Option;

static const Option options[O_COUNT] = {
    [O_SCALE] = { "Tamaño de imagen", "tamano", 4, { "1080x720", "Entero x4", "Estirado", "Panorámico" },
        { "Entero x4: píxeles perfectos.", "Estirado: deforma a 16:9.",
          "Panorámico: más mapa (experimental)." } },
    [O_FILTER] = { "Filtro", "filtro", 2, { "Nítido", "Suavizado" },
        { "Nítido conserva el pixel art.", "Suavizado difumina los bordes.", "" } },
    [O_VOLUME] = { "Volumen", "volumen", 11,
        { "0 %", "10 %", "20 %", "30 %", "40 %", "50 %", "60 %", "70 %", "80 %", "90 %", "100 %" },
        { "Volumen general del juego.", "", "" } },
    [O_BMAP] = { "Botón B del juego", "boton_b", 3, { "B y X", "Solo B", "Solo X" },
        { "Qué botones del mando hacen de B.", "", "" } },
    [O_TRIGGERS] = { "Gatillos LT / RT", "gatillos", 2, { "Como L / R", "Sin función" },
        { "LB y RB siempre funcionan como L y R.", "Aquí decides si LT y RT también.", "" } },
    [O_DEADZONE] = { "Zona muerta del stick", "zona_muerta", 3, { "Baja", "Media", "Alta" },
        { "Sube el valor si Link camina solo.", "", "" } },
    [O_PERF] = { "Rendimiento en pantalla", "rendimiento", 3, { "Oculto", "FPS", "FPS + RAM + CPU" },
        { "FPS: cuadros por segundo.", "FPS + RAM + CPU añade la memoria", "y la carga de emulación." } },
    [O_DEV] = { "Modo desarrollador", "desarrollador", 2, { "No", "Sí" },
        { "Panel con tiempos por cuadro, gráfica,", "cola de audio, modo de video de la GBA,", "perfil y logros. Sustituye al panel de arriba." } },
    [O_RESUME] = { "Continuar", NULL, 0, { 0 }, { "Cierra el menú y vuelve al juego.", "", "" } },
    [O_QUIT] = { "Salir del juego", NULL, 0, { 0 },
        { "Guarda primero dentro del juego:", "lo no guardado se pierde.", "Pulsa A dos veces." } },
};

static int value[O_COUNT] = { [O_VOLUME] = 10, [O_DEADZONE] = 1 };
static const char *path;
static bool open, changed, swallow, quit, confirm_quit;
static int tab, row, ach_top;
static uint16_t before;
static char profile_name[17] = "Invitado";
static bool dirty[LAYER_COUNT];

static void save(void)
{
    if (!changed || !path) return;
    FILE *f = fopen(path, "w");
    if (!f) return;
    for (int i = 0; i < O_COUNT; i++)
        if (options[i].key) fprintf(f, "%s=%d\n", options[i].key, value[i]);
    if (fclose(f) == 0) changed = false;
}

static void dirty_all(void) { for (int i = 0; i < LAYER_COUNT; i++) dirty[i] = true; }

void menu_init(const char *cfg_path, int *scale, int *filter)
{
    path = cfg_path;
    FILE *f = fopen(path, "r");
    if (f) {
        char line[64], key[32];
        int v;
        while (fgets(line, sizeof line, f))
            if (sscanf(line, "%31[^=]=%d", key, &v) == 2)
                for (int i = 0; i < O_COUNT; i++)
                    if (options[i].key && !strcmp(key, options[i].key) && v >= 0 && v < options[i].count) value[i] = v;
        fclose(f);
    }
    *scale = value[O_SCALE];
    *filter = value[O_FILTER];
    dirty_all();
}

bool menu_is_open(void) { return open; }
bool menu_wants_quit(void) { return quit; }
void menu_set_profile(const char *name)
{
    snprintf(profile_name, sizeof profile_name, "%s", name);
    dirty_all();
}

static void close_menu(void)
{
    open = false;
    confirm_quit = false;
    swallow = true;
    save();
    dirty_all();
}

static void change(int o, int step, int *scale, int *filter)
{
    value[o] = (value[o] + step + options[o].count) % options[o].count;
    /* el volumen no da la vuelta */
    if (o == O_VOLUME && ((step > 0 && value[o] == 0) || (step < 0 && value[o] == 10)))
        value[o] = step > 0 ? 10 : 0;
    changed = true;
    *scale = value[O_SCALE];
    *filter = value[O_FILTER];
    dirty_all();
}

/* ---------------------------------------------------------------- perfil */
static MenuProfile profiles[4];
static bool profile_screen, want_signin, profile_msg;
static uint16_t profile_before[4];

void menu_profile_open(const MenuProfile p[4])
{
    memcpy(profiles, p, sizeof profiles);
    profile_screen = true;
    profile_msg = false;
    dirty[LAYER_FULL] = true;
}

void menu_profile_refresh(const MenuProfile p[4])
{
    if (memcmp(profiles, p, sizeof profiles)) { memcpy(profiles, p, sizeof profiles); dirty[LAYER_FULL] = true; }
}

bool menu_profile_active(void) { return profile_screen; }

bool menu_profile_wants_signin(void)
{
    const bool w = want_signin;
    want_signin = false;
    return w;
}

bool menu_profile_pad(int pad, uint16_t b, int *user, int *use_pad)
{
    const uint16_t pressed = b & ~profile_before[pad];
    profile_before[pad] = b;
    if (!profile_screen) return false;
    if (pressed & P_A) {
        if (profiles[pad].signed_in) {
            *user = pad;
            *use_pad = pad;
            profile_screen = false;
            swallow = true;
            dirty_all();
            return true;
        }
        profile_msg = true;
        dirty[LAYER_FULL] = true;
    }
    if (pressed & P_X) {
        *user = -1;
        *use_pad = pad;
        profile_screen = false;
        swallow = true;
        dirty_all();
        return true;
    }
    if (pressed & P_Y) want_signin = true;
    return false;
}

/* ---------------------------------------------------------------- entrada del menu */
bool menu_pad(uint16_t *buttons, int16_t *lx, int16_t *ly, uint8_t *lt, uint8_t *rt, int *scale, int *filter)
{
    static const int dead[3] = { 7000, 12000, 18000 };
    const int dz = dead[value[O_DEADZONE]];
    const uint16_t b = *buttons;
    uint16_t now = b;
    /* el stick cuenta como cruceta dentro del menu */
    if (*ly > 16000) now |= P_UP;
    if (*ly < -16000) now |= P_DOWN;
    if (*lx < -16000) now |= P_LEFT;
    if (*lx > 16000) now |= P_RIGHT;
    const uint16_t pressed = now & ~before;
    before = now;

    /* atajos originales (Y, clic derecho) tambien quedan guardados */
    if (value[O_SCALE] != *scale || value[O_FILTER] != *filter) {
        value[O_SCALE] = *scale;
        value[O_FILTER] = *filter;
        changed = true;
        dirty_all();
        if (!open) save();
    }

    if (profile_screen) { *buttons = 0; return true; }     /* la pantalla de perfil lee los mandos por su cuenta */

    if (pressed & P_LS) {
        if (open) close_menu();
        else { open = true; dirty[LAYER_FULL] = true; tab = 0; row = 0; ach_top = 0; }
        *buttons = 0;
        return true;
    }

    if (open) {
        const int first = tab_first[tab];
        const int n = tab == T_ACH ? ach_count() : tab_first[tab + 1] - first;
        const int o = first + row;
        if (pressed) dirty[LAYER_FULL] = true;
        if (pressed & (P_LB | P_RB)) {
            tab = (tab + (pressed & P_RB ? 1 : TABS - 1)) % TABS;
            row = 0;
            ach_top = 0;
            confirm_quit = false;
        } else if (pressed & (P_UP | P_DOWN)) {
            row = (row + (pressed & P_DOWN ? 1 : n - 1)) % n;
            if (tab == T_ACH) {
                if (row < ach_top) ach_top = row;
                if (row >= ach_top + 9) ach_top = row - 8;
            }
            confirm_quit = false;
        } else if (pressed & P_B) {
            close_menu();
        } else if (tab == T_ACH) {
            /* solo lectura */
        } else if (options[o].count) {
            if (pressed & (P_RIGHT | P_A)) change(o, 1, scale, filter);
            else if (pressed & P_LEFT) change(o, -1, scale, filter);
        } else if (pressed & P_A) {
            if (o == O_RESUME) close_menu();
            else if (confirm_quit) { save(); quit = true; }
            else confirm_quit = true;
        }
        *buttons = 0;
        return true;
    }

    if (swallow) {
        if (b) { *buttons = 0; return true; }
        swallow = false;
    }
    if (value[O_BMAP] == 1) *buttons &= ~P_X;
    if (value[O_BMAP] == 2) *buttons &= ~P_B;
    if (value[O_TRIGGERS] == 1) *lt = *rt = 0;
    /* el codigo del juego usa 12000 como umbral: se lleva el stick a 0 o a fondo segun la zona elegida */
    *lx = *lx > dz ? 32767 : *lx < -dz ? -32767 : 0;
    *ly = *ly > dz ? 32767 : *ly < -dz ? -32767 : 0;
    return false;
}

void menu_volume(int16_t *s, int samples)
{
    if (value[O_VOLUME] == 10) return;
    for (int i = 0; i < samples * 2; i++) s[i] = (int16_t)(s[i] * value[O_VOLUME] / 10);
}

/* ---------------------------------------------------------------- estado de paneles */
static MenuStats stats;
static float history[240];
static int toast_ach = -1, toast_timer;

void menu_set_stats(const MenuStats *s)
{
    stats = *s;
    if (s->history && s->history_n > 0) {
        stats.history_n = s->history_n < 240 ? s->history_n : 240;
        memcpy(history, s->history + (s->history_n - stats.history_n), stats.history_n * sizeof(float));
        stats.history = history;
    } else stats.history_n = 0;
    dirty[LAYER_HUD_FPS] = dirty[LAYER_HUD_STATS] = dirty[LAYER_HUD_DEV] = true;
}

static int toast_queue[16], toast_queued;

static void toast_show(int a)
{
    toast_ach = a;
    toast_timer = toast_queued ? 120 : 300;      /* 5 s; menos si hay mas en cola */
    dirty[LAYER_TOAST] = true;
}

void menu_toast(int a)
{
    if (toast_ach < 0) toast_show(a);
    else if (toast_queued < 16) toast_queue[toast_queued++] = a;
}

void menu_tick(void)
{
    if (toast_ach < 0 || open || profile_screen) return;      /* el aviso espera mientras hay un menu abierto */
    if (toast_timer > 0 && --toast_timer == 0) {
        toast_ach = -1;
        dirty[LAYER_TOAST] = true;
        if (toast_queued) {
            const int next = toast_queue[0];
            memmove(toast_queue, toast_queue + 1, --toast_queued * sizeof(int));
            toast_show(next);
        }
    }
}

/* ---------------------------------------------------------------- dibujo */
static uint32_t *px;
static int cw, ch;

static uint32_t mix(uint32_t dst, uint32_t src, unsigned a)
{
    const uint32_t rb = (((src & 0xFF00FF) * a + (dst & 0xFF00FF) * (255 - a)) >> 8) & 0xFF00FF;
    const uint32_t g = (((src & 0x00FF00) * a + (dst & 0x00FF00) * (255 - a)) >> 8) & 0x00FF00;
    return 0xFF000000u | rb | g;
}

static void rect(int x, int y, int w, int h, uint32_t color, unsigned a)
{
    for (int j = y < 0 ? 0 : y; j < y + h && j < ch; j++)
        for (int i = x < 0 ? 0 : x; i < x + w && i < cw; i++) px[j * cw + i] = mix(px[j * cw + i], color, a);
}

/* texto UTF-8 limitado a Latin-1; devuelve el ancho */
static int text(int x, int y, const char *s, bool head, uint32_t color, bool draw)
{
    const MenuGlyph *g = head ? font_head : font_body;
    const unsigned char *data = head ? font_head_px : font_body_px;
    const int h = head ? FONT_HEAD_H : FONT_BODY_H;
    const int start = x;
    if (!s) return 0;
    while (*s) {
        unsigned c = (unsigned char)*s++;
        if (c >= 0xC0 && *s) c = ((c & 0x1F) << 6) | ((unsigned char)*s++ & 0x3F);
        if (c < 32 || c > 255) c = '?';
        const MenuGlyph gl = g[c - 32];
        if (draw)
            for (int j = 0; j < h; j++) {
                if (y + j < 0 || y + j >= ch) continue;
                for (int i = 0; i < gl.w; i++) {
                    if (x + i < 0 || x + i >= cw) continue;
                    const unsigned a = data[gl.off + j * gl.w + i];
                    if (a) px[(y + j) * cw + x + i] = mix(px[(y + j) * cw + x + i], color, a);
                }
            }
        x += gl.w;
    }
    return x - start;
}

#define TEXT   0xE0DBC8
#define ACCENT 0xC2A42D
#define BORDER 0x92875B
#define PANEL  0x151610
#define GOOD   0x7FCB5A
#define WARN   0xFFA826

static void frame_box(int x, int y, int w, int h)
{
    rect(x, y, w, h, BORDER, 255);
    rect(x + 2, y + 2, w - 4, h - 4, PANEL, 255);
}

static void draw_game_behind(const uint32_t *game, int scale)
{
    static const int size[4][2] = { { 1080, 720 }, { 960, 640 }, { 1280, 720 }, { 1080, 720 } };
    const int gw = size[scale][0], gh = size[scale][1], gx = (MENU_W - gw) / 2, gy = (MENU_H - gh) / 2;
    for (int y = 0; y < MENU_H; y++)
        for (int x = 0; x < MENU_W; x++) {
            uint32_t c = 0;
            if (x >= gx && x < gx + gw && y >= gy && y < gy + gh)
                c = game[(y - gy) * 160 / gh * 240 + (x - gx) * 240 / gw];
            px[y * MENU_W + x] = 0xFF000000u | ((c >> 2) & 0x3F3F3F);
        }
}

static void draw_profile(void)
{
    for (int i = 0; i < MENU_W * MENU_H; i++) px[i] = 0xFF0C0D09;
    const int X = 240, Y = 120, W = 800, H = 480;
    frame_box(X, Y, W, H);
    text(X + 40, Y + 28, "Elige tu perfil", true, ACCENT, true);
    rect(X + 20, Y + 80, W - 40, 1, BORDER, 255);
    for (int i = 0; i < 4; i++) {
        const int y = Y + 104 + i * 56;
        char line[48];
        rect(X + 24, y, W - 48, 48, 0xCCB877, profiles[i].signed_in ? 60 : 16);
        snprintf(line, sizeof line, "Mando %d", i + 1);
        text(X + 44, y + 10, line, false, BORDER, true);
        if (profiles[i].signed_in) text(X + 220, y + 10, profiles[i].name, false, TEXT, true);
        else text(X + 220, y + 10, "Sin sesión", false, 0x6A675C, true);
    }
    text(X + 40, Y + 340, "A  Jugar con el perfil de ese mando", false, TEXT, true);
    text(X + 40, Y + 372, "Y  Iniciar sesión", false, TEXT, true);
    text(X + 40, Y + 404, "X  Jugar sin perfil (logros de «Invitado»)", false, TEXT, true);
    if (profile_msg) text(X + 40, Y + 440, "Ese mando no tiene perfil. Pulsa Y para iniciar sesión.", false, WARN, true);
}

static void draw_achievements(int X, int Y, int BAR, int LEFT)
{
    char line[96];
    int got;
    const int total = ach_points(&got);
    const uint32_t mask = ach_state();
    for (int i = 0; i < 9 && ach_top + i < ach_count(); i++) {
        const int idx = ach_top + i;
        const AchInfo *a = ach_info(idx);
        const bool have = (mask >> idx) & 1;
        const int y = Y + BAR + 14 + i * 50;
        if (idx == row) {
            rect(X + 16, y, LEFT - 32, 46, 0xCCB877, 90);
            rect(X + 16, y, 4, 46, ACCENT, 255);
        }
        rect(X + 36, y + 13, 20, 20, have ? GOOD : BORDER, 255);
        if (!have) rect(X + 38, y + 15, 16, 16, PANEL, 255);
        text(X + 70, y + 9, a->title, false, have ? TEXT : 0x8C8979, true);
        snprintf(line, sizeof line, "%d", a->points);
        text(X + LEFT - 40 - text(0, 0, line, false, 0, false), y + 9, line, false, have ? ACCENT : 0x6A675C, true);
    }
    if (ach_count() > 9) {
        const int bar_h = 9 * 50 - 8;
        rect(X + LEFT - 14, Y + BAR + 14, 4, bar_h, BORDER, 90);
        rect(X + LEFT - 14, Y + BAR + 14 + bar_h * ach_top / ach_count(), 4, bar_h * 9 / ach_count(), ACCENT, 255);
    }
    const AchInfo *a = ach_info(row);
    const bool have = (mask >> row) & 1;
    text(X + LEFT + 32, Y + BAR + 28, a->title, true, ACCENT, true);
    text(X + LEFT + 32, Y + BAR + 90, a->desc, false, TEXT, true);
    snprintf(line, sizeof line, "%d puntos", a->points);
    text(X + LEFT + 32, Y + BAR + 130, line, false, BORDER, true);
    text(X + LEFT + 32, Y + BAR + 166, have ? "Desbloqueado" : "Bloqueado", false, have ? GOOD : 0x8C8979, true);
    text(X + LEFT + 32, Y + BAR + 202, a->ra ? "También está en RetroAchievements" : "Extra de este port", false, BORDER, true);
    int n = 0;
    for (int i = 0; i < ach_count(); i++) n += (mask >> i) & 1;
    snprintf(line, sizeof line, "Perfil: %s", profile_name);
    text(X + LEFT + 32, Y + BAR + 270, line, false, TEXT, true);
    snprintf(line, sizeof line, "%d de %d logros   %d / %d puntos", n, ach_count(), got, total);
    text(X + LEFT + 32, Y + BAR + 304, line, false, TEXT, true);
    text(X + LEFT + 32, Y + BAR + 338, "Se guardan solo en esta consola.", false, BORDER, true);
}

static void draw_menu(const uint32_t *game, int scale)
{
    draw_game_behind(game, scale);
    const int X = 96, Y = 72, W = 1088, H = 576, BAR = 64, LEFT = 640;
    rect(X - 2, Y - 2, W + 4, H + 4, BORDER, 255);
    rect(X, Y, W, H, PANEL, 240);
    rect(X, Y, W, BAR, 0xD9D9D9, 26);
    rect(X, Y + BAR, W, 2, BORDER, 255);

    text(X + 16, Y + 16, "LB", false, BORDER, true);
    int tx = X + 64;
    for (int i = 0; i < TABS; i++) {
        const int w = text(tx, Y + 14, tab_names[i], true, i == tab ? TEXT : 0x6A675C, true);
        if (i == tab) rect(tx, Y + BAR - 6, w, 4, ACCENT, 255);
        tx += w + 36;
    }
    text(tx - 8, Y + 16, "RB", false, BORDER, true);

    rect(X + LEFT, Y + BAR + 2, 1, H - BAR - 54, BORDER, 255);
    if (tab == T_ACH) {
        draw_achievements(X, Y, BAR, LEFT);
    } else {
        const int first = tab_first[tab], n = tab_first[tab + 1] - first;
        for (int i = 0; i < n; i++) {
            const Option *o = &options[first + i];
            const int y = Y + BAR + 24 + i * 60;
            if (i == row) {
                rect(X + 16, y, LEFT - 32, 52, 0xCCB877, 90);
                rect(X + 16, y, 4, 52, ACCENT, 255);
            }
            text(X + 40, y + 13, o->name, false, TEXT, true);
            if (o->count) {
                char v[40];
                snprintf(v, sizeof v, i == row ? "<  %s  >" : "%s", o->values[value[first + i]]);
                const int w = text(0, 0, v, false, 0, false);
                text(X + LEFT - 40 - w, y + 13, v, false, ACCENT, true);
            }
        }
        const Option *o = &options[first + row];
        text(X + LEFT + 32, Y + BAR + 28, o->name, true, ACCENT, true);
        for (int i = 0; i < 4; i++)
            text(X + LEFT + 32, Y + BAR + 90 + i * 34, o->help[i], false, TEXT, true);
        if (confirm_quit)
            text(X + LEFT + 32, Y + BAR + 240, "Pulsa A otra vez para salir", false, WARN, true);
    }
    rect(X, Y + H - 52, W, 1, BORDER, 255);
    text(X + 24, Y + H - 40, "A  Elegir      B  Volver      Clic stick izq.  Cerrar", false, BORDER, true);
}

static void draw_graph(int x, int y, int w, int h)
{
    rect(x, y, w, h, 0x000000, 255);
    const float full = 40.0f;                 /* ms que llenan la altura */
    for (int i = 0; i < stats.history_n && i < w / 2; i++) {
        const float ms = stats.history[stats.history_n - 1 - i];
        int bh = (int)(ms / full * h);
        if (bh > h) bh = h;
        if (bh < 1) bh = 1;
        rect(x + w - 2 - i * 2, y + h - bh, 2, bh, ms > 18.5f ? WARN : GOOD, 255);
    }
    rect(x, y + h - (int)(16.74f / full * h), w, 1, BORDER, 255);
}

static void draw_stats(int mode)
{
    char line[96];
    frame_box(0, 0, cw, ch);
    if (mode == 1) {
        snprintf(line, sizeof line, "%.1f FPS", stats.fps);
        text(14, 8, line, false, stats.fps > 58.0f ? GOOD : WARN, true);
        return;
    }
    int y = 8;
    snprintf(line, sizeof line, "FPS  %.1f juego / %.1f pantalla", stats.fps, stats.present_fps);
    text(14, y, line, false, stats.fps > 58.0f ? GOOD : WARN, true);
    y += 30;
    snprintf(line, sizeof line, "CPU  %.0f %%  (emulación %.1f de 16.7 ms)", stats.cpu_pct, stats.emu_ms);
    text(14, y, line, false, stats.cpu_pct < 85.0f ? TEXT : WARN, true);
    y += 30;
    if (stats.total_kb)
        snprintf(line, sizeof line, "RAM  %u / %u MB libres   heap %u MB", stats.free_kb / 1024, stats.total_kb / 1024,
            stats.heap_kb / 1024);
    else
        snprintf(line, sizeof line, "RAM  heap %u MB", stats.heap_kb / 1024);
    text(14, y, line, false, TEXT, true);
}

static void draw_dev(void)
{
    char line[112];
    frame_box(0, 0, cw, ch);
    int y = 8;
    text(14, y, "MODO DESARROLLADOR", false, ACCENT, true);
    y += 32;
    snprintf(line, sizeof line, "FPS  %.2f juego / %.2f pantalla", stats.fps, stats.present_fps);
    text(14, y, line, false, stats.fps > 58.0f ? GOOD : WARN, true); y += 28;
    snprintf(line, sizeof line, "Cuadro  media %.2f ms   máx %.2f ms", stats.frame_ms, stats.frame_max_ms);
    text(14, y, line, false, TEXT, true); y += 28;
    snprintf(line, sizeof line, "CPU  %.0f %%   emulación %.2f ms", stats.cpu_pct, stats.emu_ms);
    text(14, y, line, false, TEXT, true); y += 28;
    if (stats.total_kb)
        snprintf(line, sizeof line, "RAM libre %u de %u MB   heap %u KB", stats.free_kb / 1024, stats.total_kb / 1024, stats.heap_kb);
    else
        snprintf(line, sizeof line, "RAM heap %u KB", stats.heap_kb);
    text(14, y, line, false, TEXT, true); y += 28;
    snprintf(line, sizeof line, "Audio  cola %u / %u   %s", stats.ring_fill, stats.ring_size, stats.sound ? "activo" : "SIN SONIDO");
    text(14, y, line, false, stats.sound ? TEXT : WARN, true); y += 28;
    snprintf(line, sizeof line, "Cuadros de juego por cuadro de pantalla: %d", stats.run);
    text(14, y, line, false, TEXT, true); y += 28;
    snprintf(line, sizeof line, "Cuadros GBA  %lu", stats.frames);
    text(14, y, line, false, TEXT, true); y += 28;
    snprintf(line, sizeof line, "Partida pendiente de escribir: %s", stats.save_pending ? "sí" : "no");
    text(14, y, line, false, TEXT, true); y += 28;
    int got;
    ach_points(&got);
    int n = 0;
    for (int i = 0; i < ach_count(); i++) n += (ach_state() >> i) & 1;
    snprintf(line, sizeof line, "Perfil  %s   logros %d/%d (%d pts)", profile_name, n, ach_count(), got);
    text(14, y, line, false, TEXT, true); y += 34;
    text(14, y, "Tiempo por cuadro (línea = 16.7 ms)", false, BORDER, true); y += 30;
    draw_graph(14, y, cw - 28, ch - y - 14);
}

static void draw_toast(void)
{
    char line[96];
    frame_box(0, 0, cw, ch);
    const AchInfo *a = ach_info(toast_ach);
    rect(16, 20, 56, 56, ACCENT, 255);
    rect(20, 24, 48, 48, PANEL, 255);
    snprintf(line, sizeof line, "%d", a->points);
    text(44 - text(0, 0, line, false, 0, false) / 2, 33, line, false, ACCENT, true);
    text(92, 10, "Logro desbloqueado", false, GOOD, true);
    text(92, 42, a->title, false, TEXT, true);
    text(92, 68, a->desc, false, BORDER, true);
}

void menu_layer_geometry(int layer, int *w, int *h, int *x, int *y)
{
    static const int g[LAYER_COUNT][4] = {
        [LAYER_FULL] = { MENU_W, MENU_H, 0, 0 },
        [LAYER_HUD_FPS] = { 200, 46, 16, 16 },
        [LAYER_HUD_STATS] = { 520, 106, 16, 16 },
        [LAYER_HUD_DEV] = { 520, 420, 16, 16 },
        [LAYER_TOAST] = { 560, 104, 360, 590 },
    };
    *w = g[layer][0]; *h = g[layer][1]; *x = g[layer][2]; *y = g[layer][3];
}

static bool visible(int layer)
{
    switch (layer) {
    case LAYER_FULL: return open || profile_screen;
    case LAYER_HUD_FPS: return !open && !profile_screen && value[O_PERF] == 1 && !value[O_DEV];
    case LAYER_HUD_STATS: return !open && !profile_screen && value[O_PERF] == 2 && !value[O_DEV];
    case LAYER_HUD_DEV: return !open && !profile_screen && value[O_DEV];
    case LAYER_TOAST: return !open && !profile_screen && toast_ach >= 0;
    }
    return false;
}

int menu_layer_render(int layer, uint32_t *out, const uint32_t *game, int scale)
{
    static bool was[LAYER_COUNT];
    if (!visible(layer)) { was[layer] = false; return 0; }
    if (!was[layer]) { was[layer] = true; dirty[layer] = true; }
    if (!dirty[layer]) return 1;
    dirty[layer] = false;
    int x, y;
    menu_layer_geometry(layer, &cw, &ch, &x, &y);
    px = out;
    switch (layer) {
    case LAYER_FULL: if (profile_screen) draw_profile(); else draw_menu(game, scale); break;
    case LAYER_HUD_FPS: draw_stats(1); break;
    case LAYER_HUD_STATS: draw_stats(2); break;
    case LAYER_HUD_DEV: draw_dev(); break;
    case LAYER_TOAST: draw_toast(); break;
    }
    return 2;
}
