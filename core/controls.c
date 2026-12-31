#include <stdio.h>
#include <string.h>
#include "region.h"
#include "controls.h"
#include "xbox.h"
#include "i18n.h"

#define TASK_GAME 2
#define SUB_SUBTASK 7
#define GUI_SUBTASK 0x02032EC0u        /* gUI.nextToLoad */
#define SUB_UPDATE 2
#define GSAVE      0x02002A40u
#define STATS      (GSAVE + 0xA8)
#define EQUIPPED   (STATS + 0x0C)     /* [0] = ranura A, [1] = ranura B */
#define BOTTLES    (STATS + 0x0E)
#define INVENTORY  (GSAVE + 0xF2)
#define GHUD       0x0200AF00u
#define SWIM_STATE (0x03003F80u + 38)

enum { K_A = 1, K_B = 2, K_SEL = 4, K_START = 8, K_RIGHT = 16, K_LEFT = 32, K_UP = 64, K_DOWN = 128, K_R = 256, K_L = 512 };
enum { SLOT_X, SLOT_Y, SLOT_B, SLOT_A, SLOTS };

static const u8 *g_rom_data;
static u32 g_rom_len;
static u8 item_of[SLOTS];
static int changed, wheel, sel, ready;
static u16 before, eaten;            /* eaten: usados en la rueda, no cuentan hasta soltarlos */
static int a_menu;                    /* A se pulso en un texto o menu: es solo confirmar hasta soltarlo */
static int modern;
static u8 wrote[2];                   /* lo ultimo que se puso en las ranuras de la GBA */
static int wrote_valid, held = SLOT_A;

/* ---------------------------------------------------------------- estado del juego */
static int inv(int it) { return (rd8(INVENTORY + it / 4) >> ((it & 3) * 2)) & 3; }
static int in_play(void)              /* andando por el mundo, sin texto, menu ni escena */
{
    return g_iwram[0x1002] == TASK_GAME && g_iwram[0x1004] == SUB_UPDATE && g_iwram[0x3F80 + 0x8B] == 0 && !(g_ewram[0x50] & 0x7F);
}
static int hud_visible(void) { return in_play() && !(rd8(GHUD + 1) & 3); }

static int action_now(void)           /* lo que hara R ahora: el texto que el juego pondria en su boton (R_ACTION_*) */
{
    return rd8(GHUD + 50);
}

/* grupo del menu de pausa: variantes del mismo objeto comparten grupo */
static int group_of(int it)
{
    if (it >= 1 && it <= 6) return 1;
    if (it == 7 || it == 8) return 2;
    if (it == 9 || it == 10) return 3;
    if (it == 11 || it == 12) return 4;
    if (it == 13 || it == 14) return 5;
    if (it == 15 || it == 16) return 6;
    if ((it >= 17 && it <= 21) || it == 23 || (it >= 28 && it <= 31)) return 100 + it;
    return 0;
}

/* objetos que se pueden asignar ahora mismo, uno por grupo, en el orden de la rueda */
static int owned(u8 out[20])
{
    static const u8 order[][7] = { { 1, 2, 3, 4, 5, 6 }, { 17 }, { 18 }, { 11, 12 }, { 7, 8 }, { 13, 14 }, { 19 }, { 20 },
        { 15, 16 }, { 21 }, { 9, 10 }, { 23 }, { 28 }, { 29 }, { 30 }, { 31 } };
    int n = 0;
    for (unsigned g = 0; g < sizeof order / sizeof *order; g++) {
        int found = 0;
        for (int i = 0; i < 7 && order[g][i]; i++)
            if (inv(order[g][i]) == 1) found = order[g][i];          /* gana la version mejor */
        if (found) out[n++] = found;
    }
    return n;
}

static int current(int slot)          /* el objeto de la ranura, puesto al dia (espada mejorada, linterna encendida) */
{
    const int it = item_of[slot], g = group_of(it);
    if (!g) return 0;
    u8 list[20];
    const int n = owned(list);
    for (int i = 0; i < n; i++)
        if (group_of(list[i]) == g) return g == 6 ? (it == 16 ? 16 : 15) : list[i];
    return 0;
}

static void assign(int slot, int it)
{
    for (int s = 0; s < SLOTS; s++)
        if (s != slot && group_of(item_of[s]) == group_of(it)) item_of[s] = item_of[slot];   /* se intercambian */
    item_of[slot] = it;
    changed = 1;
}

static void first_fill(void)          /* sin asignaciones: la espada a B y lo demas que habia equipado a A */
{
    for (int s = 0; s < SLOTS; s++) if (item_of[s]) return;
    const int a = rd8(EQUIPPED), b = rd8(EQUIPPED + 1);
    if (a >= 1 && a <= 6) { item_of[SLOT_B] = a; item_of[SLOT_A] = b; }
    else { item_of[SLOT_B] = b; item_of[SLOT_A] = a; }
    if (!item_of[SLOT_B]) {
        u8 list[20];
        if (owned(list)) item_of[SLOT_B] = list[0];
    }
    if (item_of[SLOT_A] || item_of[SLOT_B]) changed = 1;
}

/* Lo equipado desde el menu de pausa (o por el juego al conseguir algo): el A del juego pasa a A y el B a B.
 * Un objeto que solo cambia de forma (linterna encendida) no se mueve de boton. */
static void adopt(void)
{
    if (!wrote_valid) return;
    const int a = rd8(EQUIPPED), b = rd8(EQUIPPED + 1);
    if (b && group_of(b) && group_of(b) != group_of(wrote[1]) && group_of(b) != group_of(item_of[SLOT_B])) assign(SLOT_B, b);
    if (a && group_of(a) && group_of(a) != group_of(wrote[0]) && group_of(a) != group_of(item_of[SLOT_A])) assign(SLOT_A, a);
}

/* ---------------------------------------------------------------- marcador original */
/* DrawUIElements pregunta por cada elemento: 0,1,2 = botones A, B, R; 3,4 = objetos; 5 = texto de accion. Se ocultan
 * todos en el juego (tambien en cambios de sala y escenas), menos en los menus que los usan para explicar. */
int port_hide_ui(u32 type)
{
    if (!modern || !ready || type > 5 || g_iwram[0x1002] != TASK_GAME) return 0;
    if (g_iwram[0x1004] == SUB_SUBTASK) {
        const u32 menu = rd8(GUI_SUBTASK);
        if (menu == 1 || menu == 4 || menu == 7) return 0;      /* pausa, kinstones, figuras */
    }
    return 1;
}

void controls_classic(void)
{
    modern = 0;
    wheel = 0;
    wrote_valid = 0;
}

/* ---------------------------------------------------------------- mando */
void controls_init(const u8 *rom, u32 size)
{
    g_rom_data = rom; g_rom_len = size;
    ready = region_select(rom, size);
}

void controls_load(const char *text)
{
    unsigned x = 0, y = 0, b = 0, a = 0;
    if (text && sscanf(text, "x=%u y=%u b=%u a=%u", &x, &y, &b, &a) < 3) x = y = b = a = 0;
    item_of[SLOT_A] = a < 32 ? a : 0;
    item_of[SLOT_X] = x < 32 ? x : 0; item_of[SLOT_Y] = y < 32 ? y : 0; item_of[SLOT_B] = b < 32 ? b : 0;
    changed = 0; wheel = 0; before = 0xFFFF; a_menu = 0; wrote_valid = 0; eaten = 0; held = SLOT_A;
}

void controls_save(char *out, int size) { snprintf(out, size, "x=%u y=%u b=%u a=%u\n", item_of[SLOT_X], item_of[SLOT_Y], item_of[SLOT_B], item_of[SLOT_A]); }
int controls_changed(void) { const int c = changed; changed = 0; return c; }
int controls_wheel_open(void) { return wheel; }

/* seno y coseno de un angulo en grados, girando de uno en uno (sin libm) */
static void angle(int deg, float *s, float *c)
{
    *s = 0.f; *c = 1.f;
    for (int d = 0; d < deg; d++) {
        const float nc = *c * .999848f - *s * .017452f;
        *s = *s * .999848f + *c * .017452f;
        *c = nc;
    }
}

static int stick_sector(int x, int y, int n)   /* 0 arriba, en el sentido del reloj; -1 si esta centrado */
{
    if ((long long)x * x + (long long)y * y < 16000LL * 16000LL) return -1;
    int best = 0;
    float best_dot = -1e30f;
    for (int i = 0; i < n; i++) {
        float s, c;
        angle(i * 360 / n, &s, &c);
        const float dot = s * x + c * y;
        if (dot > best_dot) { best_dot = dot; best = i; }
    }
    return best;
}

u16 controls_keys(const PadState *p)
{
    const u16 pressed = p->buttons & ~before;
    u16 b = p->buttons;
    before = b;
    eaten &= b;
    modern = 1;
    const int play = ready && in_play();
    if (play) {
        first_fill();
        adopt();
    }

    /* rueda: mientras RT siga apretado */
    u8 list[20];
    const int n = play ? owned(list) : 0;
    if (!wheel && play && p->rt > 64 && n && !(b & (PAD_A | PAD_B | PAD_X | PAD_Y))) { wheel = 1; sel = 0; }
    if (wheel) {
        if (p->rt <= 64 || !play || !n) wheel = 0;
        else {
            int s = stick_sector(p->rx, p->ry, n);
            if (s < 0) s = stick_sector(p->lx, p->ly, n);
            if (s >= 0) sel = s;
            if (pressed & PAD_RIGHT) sel = (sel + 1) % n;
            if (pressed & PAD_LEFT) sel = (sel + n - 1) % n;
            if (sel >= n) sel = 0;
            if (pressed & PAD_A) assign(SLOT_A, list[sel]);
            if (pressed & PAD_X) assign(SLOT_X, list[sel]);
            if (pressed & PAD_Y) assign(SLOT_Y, list[sel]);
            if (pressed & PAD_B) assign(SLOT_B, list[sel]);
            eaten = b & (PAD_A | PAD_B | PAD_X | PAD_Y | PAD_UP | PAD_DOWN | PAD_LEFT | PAD_RIGHT);
            return 0;
        }
    }
    b &= ~eaten;

    u16 k = 0;
    if (b & PAD_BACK) k |= K_SEL;
    if (b & PAD_START) k |= K_START;
    if ((b & PAD_RIGHT) || p->lx > 12000) k |= K_RIGHT;
    if ((b & PAD_LEFT) || p->lx < -12000) k |= K_LEFT;
    if ((b & PAD_UP) || p->ly > 12000) k |= K_UP;
    if ((b & PAD_DOWN) || p->ly < -12000) k |= K_DOWN;
    if ((b & PAD_LB) || p->lt > 64) k |= K_L;
    if ((b & PAD_RB) || (!play && p->rt > 64)) k |= K_R;

    /* A es un boton de objeto; en textos y menus sigue siendo el A del juego (y no usa el objeto al cerrarse) */
    if (!(b & PAD_A)) a_menu = 0;
    else if ((pressed & PAD_A) && !play) a_menu = 1;

    if (!play) {
        if (b & PAD_A) k |= K_A;
        if (b & (PAD_B | PAD_X)) k |= K_B;
        return k;
    }
    if (a_menu) { b &= ~PAD_A; k |= K_A; }

    const int bi = current(SLOT_B);
    w8(EQUIPPED + 1, bi);
    if (b & PAD_B) k |= K_B;
    /* A, X e Y comparten la ranura A de la GBA: manda el ultimo pulsado que siga apretado */
    static const struct { u16 pad; u8 slot; } shared[3] = { { PAD_A, SLOT_A }, { PAD_X, SLOT_X }, { PAD_Y, SLOT_Y } };
    u16 held_pad = 0;
    for (int i = 0; i < 3; i++) if (pressed & b & shared[i].pad) held = shared[i].slot;
    for (int i = 0; i < 3; i++) if (held == shared[i].slot) held_pad = b & shared[i].pad;
    if (!held_pad)
        for (int i = 0; i < 3; i++) if (b & shared[i].pad) { held = shared[i].slot; held_pad = shared[i].pad; break; }
    if (pressed & PAD_START) held = SLOT_A;     /* el menu de pausa muestra en su A el objeto de A */
    const int it = current(held);
    w8(EQUIPPED, it);
    if (held_pad) k |= K_A;                      /* sin objeto, A sigue sirviendo (nadar, etc.) */

    /* el juego cambia el objeto al usarlo (linterna): se recoge para la siguiente vez */
    for (int s = 0; s < 2; s++) {
        const int now = rd8(s ? EQUIPPED + 1 : EQUIPPED), slot = s ? SLOT_B : held;
        if ((now == 15 || now == 16) && group_of(item_of[slot]) == 6) item_of[slot] = now;
    }
    wrote[0] = rd8(EQUIPPED); wrote[1] = rd8(EQUIPPED + 1); wrote_valid = 1;
    return k;
}

/* ================================================================ dibujo */
static u32 *fb;
static int fw, fh = GBA_SH;

static void dot(int x, int y, u32 c) { if (x >= 0 && x < fw && y >= 0 && y < fh) fb[y * fw + x] = c; }
static void rect(int x, int y, int w, int h, u32 c)
{
    for (int j = 0; j < h; j++) for (int i = 0; i < w; i++) dot(x + i, y + j, c);
}
static void shade(int x, int y, int w, int h)
{
    for (int j = 0; j < h; j++)
        for (int i = 0; i < w; i++)
            if (x + i >= 0 && x + i < fw && y + j >= 0 && y + j < fh) {
                u32 *p = &fb[(y + j) * fw + x + i];
                *p = (*p >> 2) & 0x3F3F3F;
            }
}

/* letras 5x7; cada byte es una fila */
typedef struct { char c; u8 r[7]; } Glyph;
static const Glyph glyphs[] = {
    { 'A', { 14, 17, 17, 31, 17, 17, 17 } }, { 'B', { 30, 17, 17, 30, 17, 17, 30 } }, { 'C', { 14, 17, 16, 16, 16, 17, 14 } },
    { 'D', { 30, 17, 17, 17, 17, 17, 30 } }, { 'E', { 31, 16, 16, 30, 16, 16, 31 } }, { 'F', { 31, 16, 16, 30, 16, 16, 16 } },
    { 'G', { 14, 17, 16, 23, 17, 17, 14 } }, { 'H', { 17, 17, 17, 31, 17, 17, 17 } }, { 'I', { 14, 4, 4, 4, 4, 4, 14 } },
    { 'J', { 7, 2, 2, 2, 2, 18, 12 } }, { 'K', { 17, 18, 20, 24, 20, 18, 17 } }, { 'L', { 16, 16, 16, 16, 16, 16, 31 } },
    { 'M', { 17, 27, 21, 21, 17, 17, 17 } }, { 'N', { 17, 25, 21, 19, 17, 17, 17 } }, { 'O', { 14, 17, 17, 17, 17, 17, 14 } },
    { 'P', { 30, 17, 17, 30, 16, 16, 16 } }, { 'Q', { 14, 17, 17, 17, 21, 18, 13 } }, { 'R', { 30, 17, 17, 30, 20, 18, 17 } },
    { 'S', { 15, 16, 16, 14, 1, 1, 30 } }, { 'T', { 31, 4, 4, 4, 4, 4, 4 } }, { 'U', { 17, 17, 17, 17, 17, 17, 14 } },
    { 'V', { 17, 17, 17, 17, 17, 10, 4 } }, { 'W', { 17, 17, 17, 21, 21, 21, 10 } }, { 'X', { 17, 17, 10, 4, 10, 17, 17 } },
    { 'Y', { 17, 17, 10, 4, 4, 4, 4 } }, { 'Z', { 31, 1, 2, 4, 8, 16, 31 } },
    { '0', { 14, 17, 19, 21, 25, 17, 14 } }, { '1', { 4, 12, 4, 4, 4, 4, 14 } }, { '2', { 14, 17, 1, 2, 4, 8, 31 } },
    { '3', { 30, 1, 1, 14, 1, 1, 30 } }, { '4', { 2, 6, 10, 18, 31, 2, 2 } }, { '5', { 31, 16, 30, 1, 1, 17, 14 } },
    { '6', { 6, 8, 16, 30, 17, 17, 14 } }, { '7', { 31, 1, 2, 4, 8, 8, 8 } }, { '8', { 14, 17, 17, 14, 17, 17, 14 } },
    { '9', { 14, 17, 17, 15, 1, 2, 12 } },
};

static void letter(int x, int y, char ch, u32 c)
{
    for (unsigned g = 0; g < sizeof glyphs / sizeof *glyphs; g++)
        if (glyphs[g].c == ch)
            for (int j = 0; j < 7; j++)
                for (int i = 0; i < 5; i++)
                    if (glyphs[g].r[j] & (16 >> i)) dot(x + i, y + j, c);
}

/* [IDIOMA] lo que la letra pequena no tiene (minusculas, otras tildes, japones...) */
static int fancy(const char *s)
{
    for (unsigned c; (c = i18n_next(&s));) {
        if (c >= 'a' && c <= 'z') return 1;
        if (c > 127 && c != 0xC1 && c != 0xC9 && c != 0xCA && c != 0xCD && c != 0xD3 && c != 0xDA && c != 0xD1 && c != 0xC7) return 1;
    }
    return 0;
}

static int text_width(const char *s)
{
    if (fancy(s)) return i18n_mini_width(s);
    int n = 0;
    for (; *s; s++) if ((u8)*s != 0xC3) n++;
    return n * 6 - 1;
}

static u32 text_color = 0xFFFFFF;
static void text(int x, int y, const char *s)     /* blanco con borde negro; admite vocales con tilde */
{
    if (fancy(s)) { i18n_mini_draw(fb, fw, fh, x, y - 4, s, text_color); return; }
    for (; *s; s++, x += 6) {
        char c = *s;
        int accent = 0;
        if ((u8)c == 0xC3 && s[1]) {
            const u8 t = (u8)*++s;
            c = t == 0x81 ? 'A' : t == 0x89 || t == 0x8A ? 'E' : t == 0x8D ? 'I' : t == 0x93 ? 'O' : t == 0x9A ? 'U' : t == 0x91 ? 'N' : t == 0x87 ? 'C' : ' ';
            accent = t == 0x91 ? 2 : t == 0x87 ? 3 : t == 0x8A ? 4 : 1;
        }
        for (int j = -1; j <= 1; j++) for (int i = -1; i <= 1; i++) if (i || j) letter(x + i, y + j, c, 0x101018);
        letter(x, y, c, text_color);
        if (accent == 1) { dot(x + 3, y - 2, text_color); dot(x + 2, y - 1, text_color); }
        if (accent == 2) { dot(x + 1, y - 1, text_color); dot(x + 2, y - 2, text_color); dot(x + 3, y - 1, text_color); }
        if (accent == 3) { dot(x + 2, y + 7, text_color); dot(x + 1, y + 8, text_color); }
        if (accent == 4) { dot(x + 2, y - 2, text_color); dot(x + 1, y - 1, text_color); dot(x + 3, y - 1, text_color); }
    }
}

/* [IDIOMAS] dibujo basico para lang.c */
void ui_box(u32 *frame, int w, int x, int y, int bw, int bh, u32 edge, u32 fill)
{
    u32 *const old = fb;
    const int ow = fw, oh = fh;
    fb = frame; fw = w; fh = GBA_SH;
    rect(x + 1, y, bw - 2, bh, 0x101018);
    rect(x, y + 1, bw, bh - 2, 0x101018);
    rect(x + 1, y + 1, bw - 2, bh - 2, edge);
    rect(x + 2, y + 2, bw - 4, bh - 4, fill);
    fb = old; fw = ow; fh = oh;
}
void ui_text(u32 *frame, int w, int x, int y, const char *s, u32 color)
{
    u32 *const old = fb;
    const int ow = fw, oh = fh;
    fb = frame; fw = w; fh = GBA_SH; text_color = color;
    text(x, y, s);
    text_color = 0xFFFFFF; fb = old; fw = ow; fh = oh;
}
int ui_text_width(const char *s) { return text_width(s); }

/* ---------- botones de Xbox 360 ---------- */
enum { BT_A, BT_B, BT_X, BT_Y, BT_LB, BT_RB, BT_LT, BT_RT, BT_BACK, BT_START, BT_LS, BT_RS, BT_DPAD, BT_GUIDE, BT_COUNT };

static void disc(int cx, int cy, int r2, u32 rim, u32 top, u32 bottom)
{
    for (int j = -7; j <= 7; j++)
        for (int i = -7; i <= 7; i++) {
            const int d = i * i + j * j;
            if (d <= r2) dot(cx + i, cy + j, d > r2 - 9 ? rim : j < 0 ? top : bottom);
        }
}

static void face(int cx, int cy, char ch, u32 rim, u32 top, u32 bottom)   /* A B X Y: 11x11 */
{
    disc(cx, cy, 31, 0x101018, rim, rim);
    disc(cx, cy, 24, rim, top, bottom);
    letter(cx - 1, cy - 2, ch, 0x202028);
    letter(cx - 2, cy - 3, ch, 0xFFFFFF);
}

static void pill(int x, int y, int w, const char *s, int trigger)
{
    for (int j = 0; j < 11; j++) {
        int in = j == 0 || j == 10 ? 2 : j == 1 || j == 9 ? 1 : 0;
        if (trigger) in = j < 4 ? 4 - j : j == 10 ? 1 : 0;       /* gatillo: hombro redondeado arriba */
        for (int i = in; i < w - in; i++) {
            const int edge = i == in || i == w - in - 1 || j == 0 || j == 10;
            dot(x + i, y + j, edge ? 0x202028 : j < 5 ? 0xE8ECF4 : 0xAAB0C0);
        }
    }
    int tx = x + (w - (int)strlen(s) * 6 + 1) / 2;
    for (; *s; s++, tx += 6) letter(tx, y + 2, *s, 0x202028);
}

static void button(int which, int cx, int cy)     /* (cx, cy) = centro */
{
    switch (which) {
    case BT_A: face(cx, cy, 'A', 0x1F5E12, 0x8CD63C, 0x4FA82A); break;
    case BT_B: face(cx, cy, 'B', 0x6E1410, 0xF06050, 0xC8302A); break;
    case BT_X: face(cx, cy, 'X', 0x10366E, 0x5AA8F0, 0x2870C8); break;
    case BT_Y: face(cx, cy, 'Y', 0x7A5400, 0xFFD848, 0xE0A410); break;
    case BT_LB: pill(cx - 8, cy - 5, 17, "LB", 0); break;
    case BT_RB:                                   /* el primer RB del port: 24x16, plateado */
        for (int j = 0; j < 16; j++)
            for (int i = 0; i < 24; i++) {
                const int c = xbox_rb_pixel(i, j);
                if (c >= 0) dot(cx - 12 + i, cy - 8 + j, (u32)c);
            }
        break;
    case BT_LT: pill(cx - 8, cy - 5, 17, "LT", 1); break;
    case BT_RT: pill(cx - 8, cy - 5, 17, "RT", 1); break;
    case BT_BACK: case BT_START:
        disc(cx, cy, 31, 0x101018, 0xE8ECF4, 0xB4BAC8);
        for (int i = -2; i <= 3; i++) {
            const int h = which == BT_START ? (3 - i) * 3 / 5 : (i + 3) * 3 / 6;
            for (int j = -h; j <= h; j++) dot(cx + (which == BT_START ? i : i - 1), cy + j, 0x303848);
        }
        break;
    case BT_LS: case BT_RS:
        disc(cx, cy, 49, 0x101018, 0x50545E, 0x383C46);
        disc(cx, cy, 24, 0x9098A8, 0x70747E, 0x585C66);
        letter(cx - 2, cy - 3, which == BT_LS ? 'L' : 'R', 0xFFFFFF);
        break;
    case BT_DPAD:
        rect(cx - 3, cy - 7, 7, 15, 0x101018); rect(cx - 7, cy - 3, 15, 7, 0x101018);
        rect(cx - 2, cy - 6, 5, 13, 0xB4BAC8); rect(cx - 6, cy - 2, 13, 5, 0xB4BAC8);
        rect(cx - 1, cy - 1, 3, 3, 0x70788A);
        break;
    case BT_GUIDE:
        disc(cx, cy, 49, 0x101018, 0xD8DCE4, 0x9AA0B0);
        for (int i = -4; i <= 4; i++) {
            dot(cx + i, cy + i, 0x58B830); dot(cx + i, cy - i, 0x58B830);
            dot(cx + i + 1, cy + i, 0x58B830); dot(cx + i + 1, cy - i, 0x58B830);
        }
        break;
    }
}

void controls_button_sheet(u32 *frame, int w, int h)
{
    static const char *const names[BT_COUNT] = { "A", "B", "X", "Y", "LB", "RB", "LT", "RT", "BACK", "START", "STICK IZQ",
        "STICK DER", "CRUCETA", "GUIA" };
    fb = frame; fw = w; fh = h;
    rect(0, 0, w, h, 0x2C3A34);
    for (int i = 0; i < BT_COUNT; i++) {
        const int x = i % 4 * (w / 4) + w / 8, y = i / 4 * 36 + 14;
        button(i, x, y);
        text(x - text_width(names[i]) / 2, y + 11, names[i]);
    }
    fh = GBA_SH;
}

/* ---------- iconos de objeto, leidos de la ROM ---------- */
#define ROM_SPRITE_PTRS (g_region->sprite_ptrs)
#define ROM_ITEM_ANIMS  (g_region->item_anims)
#define ROM_OBJ_LISTS   (g_region->obj_lists)
#define ROM_PAL_LOW     (g_region->pal_low)    /* paletas de objeto 0-4 del menu */
#define ROM_PAL_HIGH    (g_region->pal_high)    /* paletas 5-7 */
#define ICON_SPRITE     (g_region->icon_sprite)

static u32 r32(u32 off) { if (off + 4 > g_rom_len) return 0; const u8 *p = g_rom_data + off; return p[0] | p[1] << 8 | p[2] << 16 | (u32)p[3] << 24; }
static u32 r8_(u32 off) { return off < g_rom_len ? g_rom_data[off] : 0; }

/* [IDIOMAS] copia de las letras de la ROM original: algunos parches las sustituyen (arabe, vietnamita) */
static u8 font_copy[16384];
void controls_keep_font(const u8 *rom)
{
    memcpy(font_copy, rom + g_region->font, 8192);
    memcpy(font_copy + 8192, rom + g_region->font_latin1, 8192);
}

/* [FUENTE] letra del propio juego, leida de la ROM: celdas de 8x16, 4 bits por punto; el nibble 0xF queda fuera del
 * ancho de la letra y 14/12 son tinta. ASCII y Latin-1 (0x80-0xFF) en direcciones de cada region.
 * Devuelve el ancho (0: no hay letra) y deja en ink[] 1 donde hay tinta. */
int controls_font_glyph(int c, u8 ink[16 * 8])
{
    if (!ready || c < 32 || c > 255) return 0;
    /* en esas posiciones ASCII el juego guarda kana: estos signos son dibujos propios con el mismo trazo */
    static const struct { char c; u8 w, row[9]; } extra[] = {   /* filas 5..13 */
        { '%', 6, { 0x31, 0x32, 0x02, 0x04, 0x08, 0x08, 0x10, 0x13, 0x23 } },
        { '/', 5, { 0x01, 0x01, 0x02, 0x02, 0x04, 0x08, 0x08, 0x10, 0x10 } },
        { '+', 6, { 0, 0, 0x08, 0x08, 0x3E, 0x08, 0x08, 0, 0 } },
        { '<', 5, { 0, 0x02, 0x04, 0x08, 0x10, 0x08, 0x04, 0x02, 0 } },
        { '>', 5, { 0, 0x08, 0x04, 0x02, 0x01, 0x02, 0x04, 0x08, 0 } },
        { '*', 6, { 0x08, 0x2A, 0x1C, 0x2A, 0x08, 0, 0, 0, 0 } },
        { ';', 3, { 0, 0, 0x02, 0, 0, 0, 0x02, 0x02, 0x04 } },
        { '=', 6, { 0, 0, 0x1E, 0, 0, 0x1E, 0, 0, 0 } },
        { '_', 6, { 0, 0, 0, 0, 0, 0, 0, 0, 0x3E } },
    };
    for (unsigned g = 0; g < sizeof extra / sizeof *extra; g++)
        if (extra[g].c == c) {
            memset(ink, 0, 16 * 8);
            for (int y = 0; y < 9; y++)
                for (int x = 0; x < extra[g].w; x++) ink[(y + 5) * 8 + x] = (extra[g].row[y] >> (extra[g].w - 1 - x)) & 1;
            return extra[g].w;
        }
    if (c < 127 && strchr("#$&@[\\]^{|}~", c)) return 0;
    const u32 at = c < 128 ? (u32)c * 64 : 8192 + (u32)(c - 128) * 64;
    int first = 0;
    while (first < 8 && ((font_copy[at + first / 2] >> ((first & 1) * 4)) & 15) == 15) first++;
    int w = 0;
    while (first + w < 8 && ((font_copy[at + (first + w) / 2] >> (((first + w) & 1) * 4)) & 15) != 15) w++;
    for (int y = 0; y < 16; y++)
        for (int x = 0; x < w; x++) {
            const int k = first + x;
            const u32 v = (font_copy[at + y * 4 + k / 2] >> ((k & 1) * 4)) & 15;
            ink[y * 8 + x] = v == 14 || v == 12;
        }
    return w;
}

static u32 pal_color(int bank, int v)
{
    const u32 off = (bank < 5 ? ROM_PAL_LOW + bank * 32 : ROM_PAL_HIGH + ((bank - 5) % 3) * 32) + v * 2;
    const u32 c = r8_(off) | r8_(off + 1) << 8;
    const u32 rr = c & 31, gg = (c >> 5) & 31, bb = (c >> 10) & 31;
    return (rr << 3 | rr >> 2) << 16 | (gg << 3 | gg >> 2) << 8 | (bb << 3 | bb >> 2);
}

/* dibuja el icono del objeto con el origen de sus piezas en (cx, cy + 4) */
static void icon(int item, int cx, int cy)
{
    if (!ready || item <= 0) return;
    if (item >= 28 && item <= 31) item = rd8(BOTTLES + item - 28);
    if (item <= 0 || item > 127) return;
    const u32 anim = r32(ROM_ITEM_ANIMS + item * 4);
    if (anim < 0x08000000) return;
    const int idx = r8_(anim - 0x08000000);
    const u32 frames = r32(ROM_SPRITE_PTRS + ICON_SPRITE * 16 + 4) - 0x08000000,
              gfx = r32(ROM_SPRITE_PTRS + ICON_SPRITE * 16 + 8) - 0x08000000;
    const int ntiles = r8_(frames + idx * 4);
    const u32 base = gfx + (r8_(frames + idx * 4 + 2) | r8_(frames + idx * 4 + 3) << 8) * 32;
    u32 list = ROM_OBJ_LISTS + r32(ROM_OBJ_LISTS + ICON_SPRITE * 4);
    list = ROM_OBJ_LISTS + r32(list + idx * 4);
    static const u8 dim[3][4][2] = { { { 8, 8 }, { 16, 16 }, { 32, 32 }, { 64, 64 } }, { { 16, 8 }, { 32, 8 }, { 32, 16 }, { 64, 32 } },
        { { 8, 16 }, { 8, 32 }, { 16, 32 }, { 32, 64 } } };
    for (int k = (int)r8_(list) - 1; k >= 0; k--) {
        const u32 e = list + 1 + k * 5;
        const int x = (s8)r8_(e), y = (s8)r8_(e + 1), f = r8_(e + 2), attr = r8_(e + 3) | r8_(e + 4) << 8;
        if ((f >> 6) > 2) continue;
        const int w = dim[f >> 6][(f >> 4) & 3][0], h = dim[f >> 6][(f >> 4) & 3][1], tile = attr & 0x3FF;
        const int bank = ((f & 1) ? attr >> 12 : (attr >> 12) + 3) & 7;
        for (int py = 0; py < h; py++)
            for (int px = 0; px < w; px++) {
                const int sx = (f & 4) ? w - 1 - px : px, sy = (f & 8) ? h - 1 - py : py;
                const int t = tile + (sy >> 3) * (w >> 3) + (sx >> 3);
                if (t >= ntiles) continue;
                const int v = (r8_(base + t * 32 + (sy & 7) * 4 + (sx & 7) / 2) >> ((sx & 1) * 4)) & 15;
                if (v) dot(cx + x + px, cy + 4 + y + py, pal_color(bank, v));
            }
    }
}

static void count_of(int item, int x, int y)      /* bombas y flechas que quedan */
{
    int n;
    if (item == 7 || item == 8) n = rd8(STATS + 4);
    else if (item == 9 || item == 10) n = rd8(STATS + 5);
    else return;
    char t[4];
    snprintf(t, sizeof t, "%d", n > 99 ? 99 : n);
    text(x - text_width(t), y, t);
}

/* ---------- marcador y rueda ---------- */
static const char *const action_name[13] = { "", "CANCELAR", "SOLTAR", "LANZAR", "LEER", "MIRAR", "ABRIR", "HABLAR",
    "AGARRAR", "LEVANTAR", "CRECER", "ENCOGER", "RODAR" };

static const char *item_name(int it)
{
    static const char *const n[32] = { "", "ESPADA SMITH", "ESPADA BLANCA", "ESPADA ROJA", "ESPADA AZUL", "ESPADA",
        "ESPADA CUÁDRUPLE", "BOMBAS", "BOMBAS REMOTAS", "ARCO", "FLECHAS DE LUZ", "BÚMERAN", "BÚMERAN MÁGICO", "ESCUDO",
        "ESCUDO ESPEJO", "FAROL", "FAROL", "JARRA MÁGICA", "BASTÓN DE PACCI", "GUANTES TOPO", "CAPA DE ROC",
        "BOTAS PEGASO", "", "OCARINA", "", "", "", "", "FRASCO 1", "FRASCO 2", "FRASCO 3", "FRASCO 4" };
    return it > 0 && it < 32 ? n[it] : "";
}

/* como en el marcador original: el mismo boton y el objeto montado sobre su parte de arriba */
static void slot(int which, int cx, int cy, int item)
{
    const int art = which == BT_A ? 0 : which == BT_B ? 1 : which == BT_X ? 2 : 3;
    for (int j = 0; j < 16; j++)
        for (int i = 0; i < 16; i++) {
            const int c = xbox_face_pixel(art, i, j);
            if (c >= 0) dot(cx - 8 + i, cy - 8 + j, (u32)c);
        }
    icon(item, cx - 2, cy - 4);      /* baja hasta la mitad del boton, como el original */
    count_of(item, cx + 11, cy);
}

int g_hud_layout;   /* 0 fila arriba, 1 rombo al centro, 2 rombo arriba y RB abajo, 3 rombo bajo el RB, 4 fila abajo */

/* rombo como el mando: Y arriba, X izquierda, B derecha, A abajo */
static void diamond(int cx, int cy)
{
    slot(BT_Y, cx, cy - 17, current(SLOT_Y));
    slot(BT_X, cx - 18, cy, current(SLOT_X));
    slot(BT_B, cx + 18, cy, current(SLOT_B));
    slot(BT_A, cx, cy + 17, current(SLOT_A));
}

static void row(int r, int cy)
{
    slot(BT_X, r - 76, cy, current(SLOT_X));
    slot(BT_Y, r - 54, cy, current(SLOT_Y));
    slot(BT_B, r - 32, cy, current(SLOT_B));
    slot(BT_A, r - 10, cy, current(SLOT_A));
}

static void draw_hud(void)
{
    u8 list[20];
    const int any = owned(list);           /* sin ningun objeto todavia no se dibujan huecos */
    const int r = fw - 2;
    const int a = action_now();
    if (a > 0 && a < 13) {                 /* la accion: su nombre y el boton RB, arriba o sobre las rupias */
        const int y = g_hud_layout == 2 ? fh - 30 : 9;
        button(BT_RB, r - 12, y);
        const char *name = tr(action_name[a]);
        text(r - 27 - text_width(name), y - 4, name);
    }
    if (!any) return;
    switch (g_hud_layout) {
    case 1:  diamond(r - 29, fh / 2); break;
    case 2:  diamond(r - 29, 33); break;
    case 3:  diamond(r - 29, 51); break;
    case 4:  row(r, fh - 35); break;       /* deja sitio a las rupias y a las llaves */
    default: row(r, 33); break;
    }
}

/* posiciones en una elipse; 0 arriba, en el sentido del reloj */
static void ring_pos(int i, int n, int *x, int *y)
{
    float s, c;
    angle(i * 360 / n, &s, &c);
    *x = fw / 2 + (int)(s * 66.f);
    *y = 74 - (int)(c * 56.f);
}

static void draw_wheel(void)
{
    u8 list[20];
    const int n = owned(list);
    shade(0, 0, fw, fh);
    for (int i = 0; i < n; i++) {
        int x, y;
        ring_pos(i, n, &x, &y);
        if (i == sel) disc(x, y, 56, 0xFFD848, 0x7090B0, 0x587898);
        else disc(x, y, 56, 0x202830, 0x485868, 0x384450);
        icon(list[i], x, y);
        count_of(list[i], x + 9, y + 2);
        for (int s = 0; s < SLOTS; s++)
            if (group_of(item_of[s]) == group_of(list[i])) button(s == SLOT_X ? BT_X : s == SLOT_Y ? BT_Y : s == SLOT_A ? BT_A : BT_B, x + 8, y - 7);
    }
    const int cx = fw / 2;
    if (n) {
        const int it = list[sel < n ? sel : 0];
        icon(it, cx, 62);
        const char *name = tr(item_name(it));
        text(cx - text_width(name) / 2, 78, name);
        /* los cuatro botones, colocados como en el mando */
        button(BT_Y, cx, 95); button(BT_X, cx - 11, 104); button(BT_B, cx + 11, 104); button(BT_A, cx, 113);
    }
    button(BT_LS, 10, 150); text(20, 147, tr("ELEGIR"));
    pill(fw - 76, 145, 17, "RT", 1); text(fw - 56, 147, tr("SOLTAR"));
}

void controls_draw(u32 *frame, int w)
{
    fb = frame; fw = w; fh = GBA_SH;
    if (!ready) return;
    if (wheel) draw_wheel();
    else if (hud_visible()) draw_hud();
}

/* [DIARIO] icono suelto de un objeto en un cuadro de 24x24; 0 = transparente */
void controls_item_icon(u32 out[24 * 24], int item)
{
    u32 *const old = fb;
    const int ow = fw, oh = fh;
    memset(out, 0, 24 * 24 * 4);
    fb = out; fw = fh = 24;
    if (item >= 28 && item <= 31) item = 32;
    icon(item, 12, 12);
    fb = old; fw = ow; fh = oh;
}
