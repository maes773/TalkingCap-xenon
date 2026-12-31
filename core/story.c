/* [HISTORIA] "Saltar" no corta nada: ejecuta la escena a toda velocidad, avanzando los textos, para que
 * el juego active sus propias marcas de progreso. Asi la partida no queda a medias. */
#include <string.h>

#include "story.h"
#include <stdbool.h>
#include "i18n.h"

enum { KEY_A = 1, KEY_B = 2, KEY_START = 8 };
enum { PROMPT_NONE, PROMPT_SKIP, PROMPT_NO };

#define TASK_GAME 2
#define TASK_STAFFROLL 4
#define SUB_UPDATE 2
#define SUB_SUBTASK 7
#define CINE_MIN 20           /* cuadros seguidos para considerarlo cinematica */
#define CINE_GAP 120          /* cuadros sin cinematica para darla por terminada */
#define SKIP_LIMIT 60000      /* seguro contra escenas que no acaban solas */
#define PROMPT_TIME 300

static int cine_count, idle_count, skipping, skip_frames, prompt, prompt_time, tick;
static u16 before;
int g_story_skip = 1, g_story_text = 1;

static int task(void) { return g_iwram[0x1002]; }
static int substate(void) { return g_iwram[0x1004]; }
static int subtask(void) { return g_ewram[0x32EC2]; }
static int control(void) { return g_iwram[0x3F80 + 0x8B]; }
static int message(void) { return g_ewram[0x50] & 0x7F; }
static int choices(void) { return message() ? (signed char)g_ewram[0x24032] : 0; }

static int in_cutscene(void)
{
    if (task() == TASK_STAFFROLL) return 1;
    if (task() != TASK_GAME) return 0;
    if (substate() == SUB_SUBTASK) {
        const int s = subtask();          /* 5 escena sin jugador, 6 portal, 8 evento del mundo */
        return s == 5 || s == 6 || s == 8;
    }
    return substate() != 0 && substate() != 1 && control() == 3;
}

static int skippable(void) { return task() != TASK_STAFFROLL && choices() <= 0; }

static void show(int what) { prompt = what; prompt_time = PROMPT_TIME; }

u16 story_keys(u16 keys)
{
    const u16 pressed = keys & ~before;
    before = keys;
    tick++;

    if (in_cutscene()) { cine_count++; idle_count = 0; }
    else if (++idle_count >= CINE_GAP) cine_count = 0;
    const int cine = cine_count >= CINE_MIN;
    if (prompt_time && !--prompt_time) prompt = PROMPT_NONE;

    if (skipping) {
        if (!cine) skipping = 0;
        else if (!skippable() || ++skip_frames > SKIP_LIMIT) { skipping = 0; show(PROMPT_NO); }
        else return tick % 6 < 4 && (message() || in_cutscene()) ? KEY_B : 0;   /* B avanza el texto */
        return 0;
    }
    if (!cine && prompt == PROMPT_SKIP) prompt = PROMPT_NONE;

    if (g_story_skip && cine && (pressed & KEY_START)) {
        if (prompt == PROMPT_SKIP && skippable()) { skipping = 1; skip_frames = 0; prompt = PROMPT_NONE; return 0; }
        show(skippable() ? PROMPT_SKIP : PROMPT_NO);
    }

    /* en una pregunta Start conserva su funcion original (confirmar) */
    if (choices() > 0) return keys;
    if (g_story_text && message() && (keys & KEY_START)) {
        keys &= ~(KEY_START | KEY_B);
        if (tick % 10) keys |= KEY_B;      /* mantenido = texto rapido; al volver a pulsar = avanzar */
    } else if (cine) {
        keys &= ~KEY_START;
    }
    return keys;
}

int story_skipping(void) { return skipping; }

int story_camera_allowed(void)
{
    return !skipping && task() == TASK_GAME && substate() == SUB_UPDATE && control() == 0 && !message();
}

/* ---------------------------------------------------------------- aviso */
typedef struct { u16 code; u8 row[8]; } Glyph;     /* 5x8; la fila 0 es para la tilde */
static const Glyph font[] = {
    { 'S', { 0, 15, 16, 16, 14, 1, 1, 30 } }, { 'L', { 0, 16, 16, 16, 16, 16, 16, 31 } },
    { 'a', { 0, 0, 0, 14, 1, 15, 17, 15 } },  { 'c', { 0, 0, 0, 14, 16, 16, 16, 14 } },
    { 'd', { 0, 1, 1, 13, 19, 17, 17, 15 } }, { 'e', { 0, 0, 0, 14, 17, 31, 16, 14 } },
    { 'i', { 0, 4, 0, 12, 4, 4, 4, 14 } },    { 'l', { 0, 12, 4, 4, 4, 4, 4, 14 } },
    { 'm', { 0, 0, 0, 26, 21, 21, 21, 21 } }, { 'n', { 0, 0, 0, 22, 25, 17, 17, 17 } },
    { 'o', { 0, 0, 0, 14, 17, 17, 17, 14 } }, { 'p', { 0, 0, 0, 30, 17, 30, 16, 16 } },
    { 'r', { 0, 0, 0, 22, 25, 16, 16, 16 } }, { 's', { 0, 0, 0, 15, 16, 14, 1, 30 } },
    { 't', { 0, 8, 8, 28, 8, 8, 9, 6 } },     { 'u', { 0, 0, 0, 17, 17, 17, 19, 13 } },
    { 0xE1, { 2, 4, 0, 14, 1, 15, 17, 15 } }, { '.', { 0, 0, 0, 0, 0, 0, 12, 12 } },
};

static void dot(u32 *f, int x, int y, u32 c)
{
    if (x >= 0 && x < GBA_WW && y >= 0 && y < GBA_SH) f[y * GBA_WW + x] = c;
}

static void text(u32 *f, int x, int y, const char *s)
{
    for (; *s; x += 6) {
        u16 c = (u8)*s++;
        if (c == 0xC3 && *s) c = 0x40 + (u8)*s++;      /* UTF-8 de Latin-1 */
        for (unsigned g = 0; g < sizeof font / sizeof *font; g++)
            if (font[g].code == c)
                for (int j = 0; j < 8; j++)
                    for (int i = 0; i < 5; i++)
                        if (font[g].row[j] & (16 >> i)) { dot(f, x + i + 1, y + j + 1, 0); dot(f, x + i, y + j, 0xFFFFFF); }
    }
}

/* boton Start del mando de 360: redondo, claro, con el triangulo hacia la derecha */
static void start_button(u32 *f, int x, int y)
{
    for (int j = -7; j <= 7; j++)
        for (int i = -7; i <= 7; i++) {
            const int d = i * i + j * j;
            if (d <= 52) dot(f, x + i, y + j, d > 36 ? 0x505860 : j < 0 ? 0xE8ECF0 : 0xC0C8D0);
        }
    for (int i = -2; i <= 3; i++) {
        const int h = (3 - i) * 3 / 5;
        for (int j = -h; j <= h; j++) dot(f, x + i, y + j, 0x303840);
    }
}

void story_draw(u32 *f)
{
    const char *msg;
    int button = 0;
    if (skipping) {
        for (int i = 0; i < GBA_WW * GBA_SH; i++) f[i] = 0;
        msg = "Saltando...";
    } else if (prompt == PROMPT_SKIP) { msg = "Saltar"; button = 1; }
    else if (prompt == PROMPT_NO) msg = "La cinem\xC3\xA1tica no se puede saltar";
    else return;

    /* [IDIOMA] traducido: con las letras del juego, que admiten cualquier alfabeto */
    const bool other = tr(msg) != msg;
    if (other) msg = tr(msg);
    int len = 0;
    for (const char *p = msg; *p; p++) len += ((u8)*p != 0xC3);
    const int w = (other ? i18n_mini_width(msg) : len * 6) + (button ? 20 : 0) + 8;
    /* esquina inferior derecha, dentro de los 240 centrales y por encima de las rupias */
    const int x = (GBA_WW + GBA_W) / 2 - w - 4, y = GBA_SH - 34;
    for (int j = 0; j < 18; j++)
        for (int i = 0; i < w; i++) {
            u32 *p = &f[(y + j) * GBA_WW + x + i];
            *p = (*p >> 2) & 0x3F3F3F;
        }
    if (button) start_button(f, x + 11, y + 9);
    if (other) i18n_mini_draw(f, GBA_WW, GBA_SH, x + (button ? 22 : 4), y + 1, msg, 0xFFFFFF);
    else text(f, x + (button ? 22 : 4), y + 5, msg);
}
