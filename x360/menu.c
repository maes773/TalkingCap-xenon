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

enum { O_ASPECT, O_SCALE, O_FILTER, O_BRIGHT, O_COLOR, O_FX, O_FXPOW, O_CRT_TH, O_CRT_STR, O_GHOST,
    O_VOLUME, O_MONO, O_ACHSND, O_ACHVOL, O_BASS, O_TREBLE, O_REVERB, O_WIDTH, O_LIMIT, O_BMAP, O_TRIGGERS, O_DEADZONE, O_CAM, O_RANGE, O_INVERT, O_SKIP, O_TEXT, O_AUTOSAVE, O_SAVEICON,
    O_PERF, O_DEV, O_RESUME, O_QUIT, O_COUNT };
enum { T_VIDEO, T_AUDIO, T_CONTROLS, T_GAME, T_ACH, T_SYSTEM, TABS };

static const char *const tab_names[TABS] = { "Video", "Audio", "Controles", "Aventura", "Logros", "Sistema" };
static const int tab_first[TABS + 1] = { O_ASPECT, O_VOLUME, O_BMAP, O_CAM, O_PERF, O_PERF, O_COUNT };

typedef struct {
    const char *name, *key;
    int count;                    /* 0 = accion */
    const char *values[11];
    const char *help[4];
} Option;

/* --- tablas de escalado segun relacion de aspecto --- */
/* 0 = GBA original (3:2), 1 = 4:3, 2 = 16:9, 3 = Panoramico (284:160) */
static const char *const aspect_names[4] = {
    "Original GBA (3:2)", "4:3", "16:9", "Panorámico (más mapa)"
};

static const char *const scale_names[4][12] = {
    { "480x320", "720x480", "960x640", "1080x720", NULL },          /* 3:2 */
    { "640x480", "800x600", "960x720", NULL },                      /* 4:3 */
    { "960x540", "1280x720", NULL },                                /* 16:9 */
    { "Pantalla completa", NULL },                                   /* Panorámico */
};
/* todos caben en la salida de 1280x720; mas grande recortaria la imagen */
static const int scale_w[4][11] = { { 480, 720, 960, 1080 }, { 640, 800, 960 }, { 960, 1280 }, { 1280 } };
static const int scale_h[4][11] = { { 320, 480, 640, 720 }, { 480, 600, 720 }, { 540, 720 }, { 720 } };

static const Option options[O_COUNT] = {
    [O_ASPECT] = { "Relación de aspecto", "aspecto", 4,
    { "Original GBA (3:2)", "4:3", "16:9", "Panorámico (más mapa)" },
    { "Original GBA: 3:2, como la consola.",
      "4:3: pantallas clásicas.",
      "16:9: pantallas modernas.",
      "Panorámico: 44 píxeles extra a los lados." } },
    [O_SCALE] = { "Tamaño de imagen", "tamano", 0, { 0 },
        { "Tamaño de la ventana según el aspecto.", "Los tamaños disponibles",
          "cambian con la relación de aspecto." } },
    [O_FILTER] = { "Escalado de píxeles", "filtro", 7,
        { "Vecino cercano", "Bilineal", "Bilineal suave", "Bilineal + agudo",
          "Vecino + agudo", "Redondeado", "Suave CRT" },
        { "Vecino cercano: píxeles duros y exactos.",
          "Bilineal: bordes suaves al ampliar.",
          "Redondeado: bordes suaves y esquinas curvas.",
          "Suave CRT: bilineal + líneas de barrido finas." } },
    [O_BRIGHT] = { "Brillo", "brillo", 5, { "80 %", "90 %", "100 %", "115 %", "130 %" },
        { "Aclara u oscurece el juego.", "" } },
    [O_COLOR] = { "Color", "color", 4, { "Original", "Cálido", "Pantalla GBA", "Sepia" },
        { "Tono de la imagen.", "Se nota al cerrar el menú." } },
    [O_FX] = { "Efecto de pantalla", "efecto", 9,
        { "Ninguno", "LCD GBA", "CRT", "CRT curvo", "Trinitron", "Viñeta",
          "DMG verde", "Ámbar", "Blanco y negro" },
        { "Imita pantallas antiguas.", "CRT: líneas de barrido. CRT curvo: además",
          "curva la imagen. Trinitron: rejilla vertical." } },
    [O_FXPOW] = { "Intensidad del efecto", "intensidad", 20, { 0 },
        { "Qué tan marcado se ve el efecto.", "5 % a 100 %.", "" } },
    [O_CRT_TH] = { "Grosor líneas CRT", "crt_grosor", 3, { "Fina", "Media", "Gruesa" },
        { "Qué porcentaje de filas se oscurecen.", "Fina = 25 %, Media = 50 %,", "Gruesa = 75 %." } },
    [O_CRT_STR] = { "Fuerza líneas CRT", "crt_fuerza", 20, { 0 },
        { "Cuánto oscurece cada línea de barrido.", "5 % a 100 %.", "" } },
    [O_GHOST] = { "Estela de pantalla", "estela", 3, { "No", "Leve", "Fuerte" },
        { "Deja un rastro de la imagen anterior,", "como las pantallas LCD de la GBA." } },
    [O_VOLUME] = { "Volumen", "volumen", 11,
        { "0 %", "10 %", "20 %", "30 %", "40 %", "50 %", "60 %", "70 %", "80 %", "90 %", "100 %" },
        { "Volumen general del juego.", "", "" } },
    [O_MONO] = { "Salida de sonido", "mono", 2, { "Estéreo", "Mono" },
        { "Mono mezcla ambos canales.", "" } },
    [O_ACHSND] = { "Sonido de logros", "logro_sonido", 2, { "Sí", "No" },
        { "Suena una fanfarria corta al", "desbloquear un logro." } },
    [O_ACHVOL] = { "Volumen de logros", "logro_volumen", 5, { "20 %", "40 %", "60 %", "80 %", "100 %" },
        { "Qué tan fuerte suena la fanfarria.", "Depende también del volumen general." } },
    [O_BASS] = { "Graves", "graves", 3, { "Normal", "Reforzados", "Muy reforzados" },
        { "Refuerza los sonidos bajos.", "Conviene activar el limitador." } },
    [O_TREBLE] = { "Agudos", "agudos", 3, { "Normal", "Suaves", "Brillantes" },
        { "Suaves apaga el sonido metálico", "de la GBA; Brillantes lo realza." } },
    [O_REVERB] = { "Ambiente (eco)", "eco", 3, { "No", "Sala", "Cueva" },
        { "Añade un eco ligero a todo el sonido.", "Cueva es más largo y más marcado." } },
    [O_WIDTH] = { "Amplitud estéreo", "amplitud", 3, { "Normal", "Estrecha", "Amplia" },
        { "Estrecha junta los canales;", "Amplia los separa más." } },
    [O_LIMIT] = { "Limitador de volumen", "limitador", 2, { "No", "Sí" },
        { "Evita que el sonido se corte o", "distorsione cuando hay mucho volumen." } },
    [O_BMAP] = { "Botón B del juego", "boton_b", 3, { "B y X", "Solo B", "Solo X" },
        { "Qué botones del mando hacen de B.", "", "" } },
    [O_TRIGGERS] = { "Gatillos LT / RT", "gatillos", 2, { "Como L / R", "Sin función" },
        { "LB y RB siempre funcionan como L y R.", "Aquí decides si LT y RT también.", "" } },
    [O_DEADZONE] = { "Zona muerta del stick", "zona_muerta", 3, { "Baja", "Media", "Alta" },
        { "Sube el valor si Link camina solo.", "", "" } },
    [O_CAM] = { "Cámara libre", "camara", 2, { "Sí", "No" }, { "Mira con el stick derecho.", "" } },
    [O_RANGE] = { "Alcance de cámara", "alcance", 3, { "Corto", "Normal", "Largo" },
        { "Cuánto se aleja la vista.", "" } },
    [O_INVERT] = { "Invertir cámara vertical", "invertir", 2, { "No", "Sí" },
        { "Cambia arriba por abajo.", "" } },
    [O_SKIP] = { "Saltar cinemáticas", "saltar", 2, { "Sí", "No" },
        { "Start muestra el aviso y", "al pulsarlo otra vez salta." } },
    [O_TEXT] = { "Texto rápido con Start", "texto", 2, { "Sí", "No" },
        { "Mantén Start en un diálogo.", "" } },
    [O_AUTOSAVE] = { "Autoguardado", "autoguardado", 5, { "No", "Cada 2 min", "Cada 5 min", "Cada 10 min", "Al cambiar de zona" },
        { "Guarda solo cuando es seguro: sin", "diálogos ni escenas, y como mucho", "una vez cada 30 segundos." } },
    [O_SAVEICON] = { "Icono de guardado", "icono_guardado", 5, { "Abajo izquierda", "Abajo derecha", "Arriba izquierda", "Arriba derecha", "Oculto" },
        { "Muestra la gorra de Ezlo en una", "esquina mientras se guarda." } },
    [O_PERF] = { "Rendimiento en pantalla", "rendimiento", 3, { "Oculto", "FPS", "FPS + RAM + CPU" },
        { "FPS: cuadros por segundo.", "FPS + RAM + CPU añade la memoria",
          "y la carga de emulación." } },
    [O_DEV] = { "Modo desarrollador", "desarrollador", 2, { "No", "Sí" },
        { "Panel con tiempos por cuadro, gráfica,",
          "cola de audio, modo de video de la GBA,",
          "perfil y logros. Sustituye al panel de arriba." } },
    [O_RESUME] = { "Continuar", NULL, 0, { 0 },
        { "Cierra el menú y vuelve al juego.", "", "" } },
    [O_QUIT] = { "Salir del juego", NULL, 0, { 0 },
        { "Guarda primero dentro del juego:", "lo no guardado se pierde.",
          "Pulsa A dos veces." } },
};

static int value[O_COUNT] = {
    [O_VOLUME] = 10, [O_DEADZONE] = 1, [O_BRIGHT] = 2, [O_RANGE] = 1,
    [O_FXPOW] = 9, [O_CRT_TH] = 1, [O_CRT_STR] = 9, [O_ACHVOL] = 3,
};
static const char *path;
static bool open, changed, swallow, quit, confirm_quit;
static int tab, row, ach_top;
static uint16_t before;
static char profile_name[17] = "Invitado";
static bool dirty[LAYER_COUNT];

/* --- helpers de aspecto/escala --- */
static int scale_count_for_aspect(int a)
{
    int n = 0;
    while (scale_names[a][n]) n++;
    return n;
}

static void clamp_scale_to_aspect(void)
{
    const int n = scale_count_for_aspect(value[O_ASPECT]);
    if (value[O_SCALE] < 0 || value[O_SCALE] >= n) value[O_SCALE] = 0;
}

int menu_scale_w(void) { return scale_w[value[O_ASPECT]][value[O_SCALE]]; }
int menu_scale_h(void) { return scale_h[value[O_ASPECT]][value[O_SCALE]]; }
int menu_aspect(void)  { return value[O_ASPECT]; }
int menu_scale_count(void) { return scale_count_for_aspect(value[O_ASPECT]); }
int menu_wide(void) { return value[O_ASPECT] == 3; }        /* [WIDE] panorámico */

static int filter_is_linear(void)
{
    const int f = value[O_FILTER];
    return f == 1 || f == 2 || f == 3 || f == 5 || f == 6;
}

/* 5 % - 100 % en pasos de 5; value 0..19 */
static int fx_intensity(void) { return (value[O_FXPOW] + 1) * 5; }
static int crt_strength(void) { return (value[O_CRT_STR] + 1) * 5; }

static void save(void)
{
    if (!changed || !path) return;
    FILE *f = fopen(path, "w");
    if (!f) return;
    for (int i = 0; i < O_COUNT; i++)
        if (options[i].key && i != O_SCALE) fprintf(f, "%s=%d\n", options[i].key, value[i]);
    fprintf(f, "tamano=%dx%d\n", menu_scale_w(), menu_scale_h());
    if (fclose(f) == 0) changed = false;
}

static void dirty_all(void) { for (int i = 0; i < LAYER_COUNT; i++) dirty[i] = true; }

void menu_init(const char *cfg_path, int *scale, int *filter)
{
    path = cfg_path;
    value[O_ASPECT] = 0;
    value[O_SCALE] = 0;
    FILE *f = fopen(path, "r");
    if (f) {
        char line[64], key[32];
        int v, w = 0, h = 0;
        bool have_tamano = false;
        while (fgets(line, sizeof line, f)) {
            if (sscanf(line, "tamano=%dx%d", &w, &h) == 2) { have_tamano = true; continue; }
            if (sscanf(line, "%31[^=]=%d", key, &v) == 2) {
                for (int i = 0; i < O_COUNT; i++)
                    if (options[i].key && i != O_SCALE && !strcmp(key, options[i].key) &&
                        v >= 0 && v < options[i].count) value[i] = v;
            }
        }
        fclose(f);
        if (have_tamano) {
            const int a = value[O_ASPECT], n = scale_count_for_aspect(a);
            for (int i = 0; i < n; i++)
                if (scale_w[a][i] == w && scale_h[a][i] == h) { value[O_SCALE] = i; break; }
        }
    }
    clamp_scale_to_aspect();
    *scale = value[O_SCALE];
    *filter = filter_is_linear();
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
if (o == O_ASPECT) {
    value[O_ASPECT] = (value[O_ASPECT] + step + 4) % 4;
    clamp_scale_to_aspect();
} else if (o == O_SCALE) {
        const int n = scale_count_for_aspect(value[O_ASPECT]);
        value[O_SCALE] = (value[O_SCALE] + step + n) % n;
    } else {
        value[o] = (value[o] + step + options[o].count) % options[o].count;
        if (o == O_VOLUME && ((step > 0 && value[o] == 0) || (step < 0 && value[o] == 10)))
            value[o] = step > 0 ? 10 : 0;
    }
    changed = true;
    *scale = value[O_SCALE];
    *filter = filter_is_linear();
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
            *user = pad; *use_pad = pad;
            profile_screen = false; swallow = true; dirty_all();
            return true;
        }
        profile_msg = true; dirty[LAYER_FULL] = true;
    }
    if (pressed & P_X) {
        *user = -1; *use_pad = pad;
        profile_screen = false; swallow = true; dirty_all();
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
    if (*ly > 16000) now |= P_UP;
    if (*ly < -16000) now |= P_DOWN;
    if (*lx < -16000) now |= P_LEFT;
    if (*lx > 16000) now |= P_RIGHT;
    const uint16_t pressed = now & ~before;
    before = now;

    if (value[O_SCALE] != *scale || filter_is_linear() != *filter) {
        if (*scale < 0) *scale = 0;
        const int n = scale_count_for_aspect(value[O_ASPECT]);
        if (*scale >= n) *scale = n - 1;
        value[O_SCALE] = *scale;
        if (*filter) { if (!filter_is_linear()) value[O_FILTER] = 1; }
        else { if (filter_is_linear()) value[O_FILTER] = 0; }
        changed = true; dirty_all();
        if (!open) save();
    }

    if (profile_screen) { *buttons = 0; return true; }

    if (pressed & P_LS) {
        if (open) close_menu();
        else { open = true; dirty[LAYER_FULL] = true; tab = 0; row = 0; ach_top = 0; }
        *buttons = 0; return true;
    }

    if (open) {
        const int first = tab_first[tab];
        const int n = tab == T_ACH ? ach_count() : tab_first[tab + 1] - first;
        const int o = first + row;
        if (pressed) dirty[LAYER_FULL] = true;
        if (pressed & (P_LB | P_RB)) {
            tab = (tab + (pressed & P_RB ? 1 : TABS - 1)) % TABS;
            row = 0; ach_top = 0; confirm_quit = false;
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
        } else if (options[o].count || o == O_SCALE) {
            if (pressed & (P_RIGHT | P_A)) change(o, 1, scale, filter);
            else if (pressed & P_LEFT) change(o, -1, scale, filter);
        } else if (pressed & P_A) {
            if (o == O_RESUME) close_menu();
            else if (confirm_quit) { save(); quit = true; }
            else confirm_quit = true;
        }
        *buttons = 0; return true;
    }

    if (swallow) { if (b) { *buttons = 0; return true; } swallow = false; }
    if (value[O_BMAP] == 1) *buttons &= ~P_X;
    if (value[O_BMAP] == 2) *buttons &= ~P_B;
    if (value[O_TRIGGERS] == 1) *lt = *rt = 0;
    *lx = *lx > dz ? 32767 : *lx < -dz ? -32767 : 0;
    *ly = *ly > dz ? 32767 : *ly < -dz ? -32767 : 0;
    return false;
}

/* ---------------------------------------------------------------- audio */
enum { REV_N = 6000 };
static float lp_bass[2], lp_tre[2], lp_hi[2], rev_buf[2][REV_N];
static int rev_pos, jingle_t = -1;

/* fanfarria corta de logro: arpegio ascendente con timbre de campanilla (se sintetiza, no es una grabacion) */
static const struct { float hz; int start, len; } jingle_notes[] = {
    { 659.25f, 0, 9600 }, { 783.99f, 4800, 9600 }, { 1046.50f, 9600, 12000 }, { 1318.51f, 14400, 33600 },
};
#define JINGLE_LEN 48000

static float bell(float hz, int t, int len)
{
    float x = (float)t * hz / 48000.0f;
    x -= (int)x;
    float env = 1.0f - (float)t / len;
    env = env * env;
    const float a = t < 120 ? t / 120.0f : 1.0f;                       /* ataque corto, sin clic */
    #define SINE(ph) ((ph) < 0.5f ? 16.0f * (ph) * (0.5f - (ph)) : -16.0f * ((ph) - 0.5f) * (1.0f - (ph)))
    float x2 = x * 2.0f; x2 -= (int)x2;
    float x3 = x * 3.0f; x3 -= (int)x3;
    return (SINE(x) + 0.4f * SINE(x2) + 0.15f * SINE(x3)) * env * a;
    #undef SINE
}

void menu_volume(int16_t *s, int samples)
{
    const int mono = value[O_MONO], bass = value[O_BASS], tre = value[O_TREBLE], rv = value[O_REVERB];
    const int wd = value[O_WIDTH], lim = value[O_LIMIT], vol = value[O_VOLUME];
    const bool dsp = mono || bass || tre || rv || wd || lim;
    if (dsp || vol != 10) {
        const float gain = vol / 10.0f;
        const float wet = rv == 1 ? 0.22f : 0.34f, fb = rv == 1 ? 0.30f : 0.52f;
        const int d1 = rv == 1 ? 2200 : 3300, d2 = rv == 1 ? 3700 : 5900;
        for (int i = 0; i < samples; i++) {
            float c[2] = { s[2 * i], s[2 * i + 1] };
            if (mono) c[0] = c[1] = (c[0] + c[1]) * 0.5f;
            if (wd) {
                const float m = (c[0] + c[1]) * 0.5f, sd = (c[0] - c[1]) * 0.5f * (wd == 1 ? 0.45f : 1.7f);
                c[0] = m + sd; c[1] = m - sd;
            }
            for (int k = 0; k < 2; k++) {
                float x = c[k];
                if (bass) { lp_bass[k] += 0.02f * (x - lp_bass[k]); x += lp_bass[k] * (bass == 1 ? 0.6f : 1.2f); }
                if (tre == 1) { lp_tre[k] += 0.40f * (x - lp_tre[k]); x = lp_tre[k]; }
                if (tre == 2) { lp_hi[k] += 0.25f * (x - lp_hi[k]); x += 0.6f * (x - lp_hi[k]); }
                if (rv) {
                    const float e1 = rev_buf[k][(rev_pos + REV_N - d1) % REV_N], e2 = rev_buf[k][(rev_pos + REV_N - d2) % REV_N];
                    rev_buf[k][rev_pos] = x + fb * e2;
                    x += wet * (e1 + e2);
                }
                if (lim) {                                           /* limitador suave */
                    const float ax = x < 0 ? -x : x;
                    if (ax > 22000.0f) { const float y = 22000.0f + (ax - 22000.0f) * 0.25f; x = x < 0 ? -y : y; }
                }
                x *= gain;
                s[2 * i + k] = (int16_t)(x > 32767.0f ? 32767 : x < -32768.0f ? -32768 : x);
            }
            if (rv && ++rev_pos >= REV_N) rev_pos = 0;
        }
    }
    if (jingle_t >= 0) {                                              /* sonido de logro, por encima de todo */
        const float amp = 9000.0f * (value[O_ACHVOL] + 1) / 5.0f * (vol / 10.0f);
        for (int i = 0; i < samples && jingle_t < JINGLE_LEN; i++, jingle_t++) {
            float v = 0;
            for (unsigned n = 0; n < sizeof jingle_notes / sizeof *jingle_notes; n++) {
                const int t = jingle_t - jingle_notes[n].start;
                if (t >= 0 && t < jingle_notes[n].len) v += bell(jingle_notes[n].hz, t, jingle_notes[n].len);
            }
            for (int k = 0; k < 2; k++) {
                const int m = s[2 * i + k] + (int)(v * amp * 0.5f);
                s[2 * i + k] = (int16_t)(m > 32767 ? 32767 : m < -32768 ? -32768 : m);
            }
        }
        if (jingle_t >= JINGLE_LEN) jingle_t = -1;
    }
}

void menu_autosave(int *mode, int *icon) { *mode = value[O_AUTOSAVE]; *icon = value[O_SAVEICON]; }

/* ---------------------------------------------------------------- ajustes para el juego */
void menu_camera(int *rx, int *ry, int *range)
{
    static const int r[3] = { 60, 100, 140 };
    if (value[O_CAM]) *rx = *ry = 0;
    if (value[O_INVERT]) *ry = -*ry;
    *range = r[value[O_RANGE]];
}

void menu_story(int *skip, int *fast_text)
{
    *skip = !value[O_SKIP];
    *fast_text = !value[O_TEXT];
}

/* ---------------------------------------------------------------- post-proceso de imagen */

/* LUTs precalculados para CRT curvo y viñeta. Se construyen una sola vez. */
#define MP_W 284
#define MP_H 160
static int16_t crt_x0[MP_W * MP_H];
static int16_t crt_y0[MP_W * MP_H];
static uint8_t crt_ax[MP_W * MP_H];
static uint8_t crt_ay[MP_W * MP_H];
static bool crt_lut_ready;

static uint16_t vig_dark_crt[MP_W * MP_H];  /* oscurecimiento 0-108 (a 100 %) */
static uint16_t vig_dark_vin[MP_W * MP_H];  /* oscurecimiento 0-154 (a 100 %) */
static bool vig_lut_ready;

static void build_crt_lut(void)
{
    if (crt_lut_ready) return;
    for (int y = 0; y < MP_H; y++)
        for (int x = 0; x < MP_W; x++) {
            const int i = y * MP_W + x;
            const float u = 2.0f * x / (MP_W - 1) - 1.0f;
            const float v = 2.0f * y / (MP_H - 1) - 1.0f;
            const float su = u * (1.0f + 0.10f * v * v);
            const float sv = v * (1.0f + 0.16f * u * u);
            if (su < -1.0f || su > 1.0f || sv < -1.0f || sv > 1.0f) {
                crt_x0[i] = -1; continue;
            }
            const float fx_ = (su + 1.0f) * 0.5f * (MP_W - 1);
            const float fy_ = (sv + 1.0f) * 0.5f * (MP_H - 1);
            const int ix = (int)fx_, iy = (int)fy_;
            crt_x0[i] = (int16_t)ix;
            crt_y0[i] = (int16_t)iy;
            crt_ax[i] = (uint8_t)((fx_ - ix) * 256);
            crt_ay[i] = (uint8_t)((fy_ - iy) * 256);
        }
    crt_lut_ready = true;
}

static void build_vig_lut(void)
{
    if (vig_lut_ready) return;
    for (int y = 0; y < MP_H; y++)
        for (int x = 0; x < MP_W; x++) {
            const int i = y * MP_W + x;
            const float u = 2.0f * x / (MP_W - 1) - 1.0f;
            const float v = 2.0f * y / (MP_H - 1) - 1.0f;
            const float d2 = (u * u + v * v) * 256.0f;     /* 0 .. 512 */
            vig_dark_crt[i] = (uint16_t)(21.0f * d2 / 100.0f + 0.5f);  /* máx ~108 */
            vig_dark_vin[i] = (uint16_t)(30.0f * d2 / 100.0f + 0.5f);  /* máx ~154 */
        }
    vig_lut_ready = true;
}

void menu_picture(uint32_t *p, int n)
{
    static const int gain[5] = { 80, 90, 100, 115, 130 };
    static uint32_t src[MP_W * MP_H], prev[MP_W * MP_H];
    static bool have_prev;
    const int g = gain[value[O_BRIGHT]];
    const int c = value[O_COLOR];
    const int fx = value[O_FX];
    const int filter = value[O_FILTER];
    const int intensity = fx_intensity();
    const int crt_str = crt_strength();
    const int crt_th = value[O_CRT_TH] + 1;      /* 1, 2, 3 */
    const int ghost = value[O_GHOST] * 22;
    const int blur = (filter == 2 || filter == 5);
    const int blur_passes = (filter == 5) ? 2 : 1;
    const int sharpen = (filter == 3 || filter == 4);
    const int soft_crt = (filter == 6);
    const int is_crt_curvo = (fx == 3);
    const bool grid = n == MP_W * MP_H;

    if (!grid) {
        if (g == 100 && !c && !fx && !soft_crt) return;
    } else if (g == 100 && !c && !fx && !ghost && !blur && !sharpen && !soft_crt) {
        have_prev = false; return;
    }

    if (grid) {
        memcpy(src, p, sizeof src);

        if (blur) {
            for (int pass = 0; pass < blur_passes; pass++) {
                /* 3x3 blur, pesos 4-2-1 */
                for (int y = 0; y < MP_H; y++) {
                    const uint32_t *up = src + (y > 0 ? y - 1 : 0) * MP_W;
                    const uint32_t *cu = src + y * MP_W;
                    const uint32_t *dn = src + (y < MP_H - 1 ? y + 1 : y) * MP_W;
                    uint32_t *dst = p + y * MP_W;
                    for (int x = 0; x < MP_W; x++) {
                        const int xl = x > 0 ? x - 1 : 0, xr = x < MP_W - 1 ? x + 1 : MP_W - 1;
                        const uint32_t a = cu[xl], b2 = cu[x], c2 = cu[xr];
                        const uint32_t d = up[xl], e = up[x], f = up[xr];
                        const uint32_t h = dn[xl], j = dn[x], k = dn[xr];
                        const int r = 4 * (int)(b2 >> 16 & 255) + 2 * (int)(a >> 16 & 255) + 2 * (int)(c2 >> 16 & 255) +
                                      2 * (int)(e >> 16 & 255) + (int)(d >> 16 & 255) + (int)(f >> 16 & 255) +
                                      (int)(j >> 16 & 255) + (int)(h >> 16 & 255) + (int)(k >> 16 & 255);
                        const int gg = 4 * (int)(b2 >> 8 & 255) + 2 * (int)(a >> 8 & 255) + 2 * (int)(c2 >> 8 & 255) +
                                       2 * (int)(e >> 8 & 255) + (int)(d >> 8 & 255) + (int)(f >> 8 & 255) +
                                       (int)(j >> 8 & 255) + (int)(h >> 8 & 255) + (int)(k >> 8 & 255);
                        const int bb = 4 * (int)(b2 & 255) + 2 * (int)(a & 255) + 2 * (int)(c2 & 255) +
                                       2 * (int)(e & 255) + (int)(d & 255) + (int)(f & 255) +
                                       (int)(j & 255) + (int)(h & 255) + (int)(k & 255);
                        dst[x] = ((uint32_t)(r >> 4) << 16) | ((uint32_t)(gg >> 4) << 8) | (uint32_t)(bb >> 4);
                    }
                }
                memcpy(src, p, sizeof src);
            }
        }
        if (sharpen) {
            /* 3x3 sharpen: 5*c - l - r - u - d */
            for (int y = 0; y < MP_H; y++) {
                const uint32_t *up = src + (y > 0 ? y - 1 : 0) * MP_W;
                const uint32_t *cu = src + y * MP_W;
                const uint32_t *dn = src + (y < MP_H - 1 ? y + 1 : y) * MP_W;
                uint32_t *dst = p + y * MP_W;
                for (int x = 0; x < MP_W; x++) {
                    const int xl = x > 0 ? x - 1 : 0, xr = x < MP_W - 1 ? x + 1 : MP_W - 1;
                    const uint32_t pc = cu[x], pl = cu[xl], pr = cu[xr], pu = up[x], pd = dn[x];
                    int r = 5 * (int)(pc >> 16 & 255) - (int)(pl >> 16 & 255) - (int)(pr >> 16 & 255) - (int)(pu >> 16 & 255) - (int)(pd >> 16 & 255);
                    int gg = 5 * (int)(pc >> 8 & 255) - (int)(pl >> 8 & 255) - (int)(pr >> 8 & 255) - (int)(pu >> 8 & 255) - (int)(pd >> 8 & 255);
                    int bb = 5 * (int)(pc & 255) - (int)(pl & 255) - (int)(pr & 255) - (int)(pu & 255) - (int)(pd & 255);
                    if (r < 0) r = 0; if (r > 255) r = 255;
                    if (gg < 0) gg = 0; if (gg > 255) gg = 255;
                    if (bb < 0) bb = 0; if (bb > 255) bb = 255;
                    dst[x] = ((uint32_t)r << 16) | ((uint32_t)gg << 8) | (uint32_t)bb;
                }
            }
            memcpy(src, p, sizeof src);
        }
        if (ghost && have_prev) {
            for (int i = 0; i < MP_W * MP_H; i++) {
                const uint32_t a = src[i], q = prev[i];
                src[i] = ((((a >> 16 & 255) * (100 - ghost) + (q >> 16 & 255) * ghost) / 100) << 16) |
                         ((((a >> 8 & 255) * (100 - ghost) + (q >> 8 & 255) * ghost) / 100) << 8) |
                         (((a & 255) * (100 - ghost) + (q & 255) * ghost) / 100);
            }
        }
        memcpy(prev, src, sizeof prev);
        have_prev = true;
    }

    if (is_crt_curvo) build_crt_lut();
    if (fx == 3 || fx == 5) build_vig_lut();

    /* preparar cantidades precalculadas por efecto (independientes de x, y) */
    const int desat_lcd = 21 * intensity / 100;
    const int crt_dark = 36 * crt_str / 100;
    const int trin_dark = 27 * crt_str / 100;
    const int scan_dark = soft_crt ? (24 * intensity / 100) : crt_dark;
    const int ghost_f = ghost;

    int trin_m = 0;

    for (int i = 0; i < n; i++) {
        const int x = grid ? i % MP_W : 0;
        const int y = grid ? i / MP_W : 0;
        uint32_t px;
        int r, gr, b;

        if (grid && is_crt_curvo) {
            const int x0 = crt_x0[i];
            if (x0 < 0) { p[i] = 0; continue; }
            const int y0 = crt_y0[i];
            const int x1 = x0 + 1 < MP_W ? x0 + 1 : x0;
            const int y1 = y0 + 1 < MP_H ? y0 + 1 : y0;
            const uint32_t p00 = src[y0 * MP_W + x0], p10 = src[y0 * MP_W + x1];
            const uint32_t p01 = src[y1 * MP_W + x0], p11 = src[y1 * MP_W + x1];
            const int ax = crt_ax[i], ay = crt_ay[i];
            const int iax = 256 - ax, iay = 256 - ay;
            r  = (((p00 >> 16 & 255) * iax + (p10 >> 16 & 255) * ax) * iay +
                  ((p01 >> 16 & 255) * iax + (p11 >> 16 & 255) * ax) * ay) >> 16;
            gr = (((p00 >> 8  & 255) * iax + (p10 >> 8  & 255) * ax) * iay +
                  ((p01 >> 8  & 255) * iax + (p11 >> 8  & 255) * ax) * ay) >> 16;
            b  = (((p00       & 255) * iax + (p10       & 255) * ax) * iay +
                  ((p01       & 255) * iax + (p11       & 255) * ax) * ay) >> 16;
            px = ((uint32_t)r << 16) | ((uint32_t)gr << 8) | (uint32_t)b;
        } else {
            px = grid ? src[i] : p[i];
            r = (px >> 16) & 255; gr = (px >> 8) & 255; b = px & 255;
        }
        const int l = (r * 77 + gr * 150 + b * 29) >> 8;

        /* efectos por píxel */
        switch (fx) {
        case 1:  /* LCD GBA */
            r  = (r  * (100 - desat_lcd) + l * desat_lcd) / 100;
            gr = (gr * (100 - desat_lcd) + l * desat_lcd) / 100;
            b  = (b  * (100 - desat_lcd) + l * desat_lcd) / 100;
            r  = 14 + r  * 84 / 100;
            gr = 18 + gr * 84 / 100;
            b  = 12 + b  * 78 / 100;
            break;
        case 2: case 3: {  /* CRT (3 ya pasó por el LUT antes) */
            int dark;
            switch (crt_th) {
            case 1: dark = (y & 3) == 0; break;
            case 2: dark = (y & 1) == 0; break;
            default: dark = (y & 3) != 0; break;
            }
            if (grid && dark) {
                const int d = 100 - crt_dark;
                r = r * d / 100; gr = gr * d / 100; b = b * d / 100;
            }
            r = r * 108 / 100; gr = gr * 108 / 100; b = b * 108 / 100;
            break;
        }
        case 4: {  /* Trinitron */
            const int d = 100 - trin_dark;
            if (grid) {
                const int m = trin_m;
                if (m != 0) r  = r  * d / 100;
                if (m != 1) gr = gr * d / 100;
                if (m != 2) b  = b  * d / 100;
                r = r * 112 / 100; gr = gr * 112 / 100; b = b * 112 / 100;
            }
            trin_m = trin_m + 1; if (trin_m == 3) trin_m = 0;
            break;
        }
        case 5:  /* Viñeta: la aplicamos al final */
            break;
        case 6: {  /* DMG verde */
            static const uint32_t pal[4] = { 0x0F380F, 0x306230, 0x8BAC0F, 0x9BBC0F };
            px = pal[l >> 6];
            r = px >> 16 & 255; gr = px >> 8 & 255; b = px & 255;
            break;
        }
        case 7: r = l; gr = l * 176 / 255; b = 0; break;
        case 8: r = gr = b = l; break;
        default: break;
        }

        /* suave CRT: scanlines finas encima de cualquier efecto */
        if (soft_crt && grid && (y & 1)) {
            const int d = 100 - scan_dark;
            r = r * d / 100; gr = gr * d / 100; b = b * d / 100;
        }

        /* viñeta precalculada (fx 3 y 5) */
        if ((fx == 3 || fx == 5) && grid) {
            const int dark = (fx == 3 ? vig_dark_crt[i] : vig_dark_vin[i]) * intensity / 100;
            const int d = 256 - dark;
            r  = r  * d >> 8;
            gr = gr * d >> 8;
            b  = b  * d >> 8;
        }

        /* filtro "Redondeado" añade una viñeta leve encima */
        if (filter == 5 && grid && fx != 3 && fx != 5) {
            const int dark = vig_dark_crt[i] * 40 / 100;   /* 40 % de la de CRT */
            const int d = 256 - dark;
            r  = r  * d >> 8;
            gr = gr * d >> 8;
            b  = b  * d >> 8;
        }

        /* color */
        const int l2 = (r * 77 + gr * 150 + b * 29) >> 8;
        if (c == 1) { r = r * 108 / 100; b = b * 85 / 100; }
        if (c == 2) { r = (r * 3 + l2) / 4; gr = (gr * 3 + l2) / 4; b = (b * 3 + l2) / 4; }
        if (c == 3) { r = l2 * 112 / 100; gr = l2; b = l2 * 76 / 100; }

        /* brillo */
        r = r * g / 100; gr = gr * g / 100; b = b * g / 100;

        if (r < 0) r = 0; if (r > 255) r = 255;
        if (gr < 0) gr = 0; if (gr > 255) gr = 255;
        if (b < 0) b = 0; if (b > 255) b = 255;
        p[i] = ((uint32_t)r << 16) | ((uint32_t)gr << 8) | (uint32_t)b;
    }
    (void)ghost_f;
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
    toast_timer = toast_queued ? 120 : 300;
    dirty[LAYER_TOAST] = true;
}

void menu_toast(int a)
{
    if (!value[O_ACHSND]) jingle_t = 0;
    if (toast_ach < 0) toast_show(a);
    else if (toast_queued < 16) toast_queue[toast_queued++] = a;
}

void menu_tick(void)
{
    if (toast_ach < 0 || open || profile_screen) return;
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

#define TEXT 0x3A2A12
#define ACCENT 0x2A6A2C
#define BORDER 0x7A5522
#define PANEL 0xF1E2B4
#define GOOD 0x2F8F3A
#define WARN 0xA8461A

static void pixel_box(int x, int y, int w, int h, uint32_t c)
{
    rect(x + 8, y, w - 16, h, c, 255);
    rect(x + 4, y + 4, w - 8, h - 8, c, 255);
    rect(x, y + 8, w, h - 16, c, 255);
}

static void frame_box(int x, int y, int w, int h)
{
    pixel_box(x - 8, y - 8, w + 16, h + 16, 0x4A3010);
    pixel_box(x - 4, y - 4, w + 8, h + 8, 0xE0B040);
    pixel_box(x, y, w, h, PANEL);
}

static void gem(int cx, int cy, int r)
{
    for (int j = -r; j <= r; j++) {
        const int a = j < 0 ? -j : j, half = a > r / 2 ? (r - a) : r / 2;
        rect(cx - half - 1, cy + j, half * 2 + 3, 1, 0x14501C, 255);
        if (half) rect(cx - half + 1, cy + j, half * 2 - 1, 1, j < 0 ? 0x7BE05A : 0x35A83C, 255);
    }
}

static void draw_game_behind(const uint32_t *game, int scale)
{
    (void)scale;
    int gw = menu_scale_w(), gh = menu_scale_h();
    if (gw > MENU_W || gh > MENU_H) {
        const float sw = (float)MENU_W / gw, sh = (float)MENU_H / gh;
        const float s = sw < sh ? sw : sh;
        gw = (int)(gw * s); gh = (int)(gh * s);
    }
    const int gx = (MENU_W - gw) / 2, gy = (MENU_H - gh) / 2;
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
        rect(X + 24, y, W - 48, 48, 0x8CC63F, profiles[i].signed_in ? 60 : 16);
        snprintf(line, sizeof line, "Mando %d", i + 1);
        text(X + 44, y + 10, line, false, BORDER, true);
        if (profiles[i].signed_in) text(X + 220, y + 10, profiles[i].name, false, TEXT, true);
        else text(X + 220, y + 10, "Sin sesión", false, 0xA08C64, true);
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
    for (int i = 0; i < 9 && ach_top + i < ach_count(); i++) {
        const int idx = ach_top + i;
        const AchInfo *a = ach_info(idx);
        const bool have = ach_has(idx);
        const int y = Y + BAR + 14 + i * 44;
        if (idx == row) {
            rect(X + 16, y, LEFT - 32, 40, 0x8CC63F, 90);
            rect(X + 16, y, 4, 40, ACCENT, 255);
        }
        rect(X + 36, y + 10, 20, 20, have ? GOOD : BORDER, 255);
        if (!have) rect(X + 38, y + 12, 16, 16, PANEL, 255);
        text(X + 70, y + 7, a->title, false, have ? TEXT : 0x8A7750, true);
        snprintf(line, sizeof line, "%d", a->points);
        text(X + LEFT - 40 - text(0, 0, line, false, 0, false), y + 7, line, false, have ? ACCENT : 0xA08C64, true);
    }
    if (ach_count() > 9) {
        const int bar_h = 9 * 44 - 6;
        rect(X + LEFT - 14, Y + BAR + 14, 4, bar_h, BORDER, 90);
        rect(X + LEFT - 14, Y + BAR + 14 + bar_h * ach_top / ach_count(), 4, bar_h * 9 / ach_count(), ACCENT, 255);
    }
    const AchInfo *a = ach_info(row);
    const bool have = ach_has(row);
    text(X + LEFT + 32, Y + BAR + 28, a->title, true, ACCENT, true);
    text(X + LEFT + 32, Y + BAR + 90, a->desc, false, TEXT, true);
    snprintf(line, sizeof line, "%d puntos", a->points);
    text(X + LEFT + 32, Y + BAR + 130, line, false, BORDER, true);
    text(X + LEFT + 32, Y + BAR + 166, have ? "Desbloqueado" : "Bloqueado", false, have ? GOOD : 0x8A7750, true);
    text(X + LEFT + 32, Y + BAR + 202, a->detect == 1 ? "Detección fiel a la descripción" : a->detect == 2 ? "Detección aproximada" : "Aún sin detección en este port", false, BORDER, true);
    int n = 0;
    for (int i = 0; i < ach_count(); i++) n += ach_has(i);
    snprintf(line, sizeof line, "Perfil: %s", profile_name);
    text(X + LEFT + 32, Y + BAR + 270, line, false, TEXT, true);
    snprintf(line, sizeof line, "%d de %d logros   %d / %d puntos", n, ach_count(), got, total);
    text(X + LEFT + 32, Y + BAR + 304, line, false, TEXT, true);
    text(X + LEFT + 32, Y + BAR + 338, "Se guardan en el perfil de Xbox 360.", false, BORDER, true);
}

/* Formatea el valor de una opcion teniendo en cuenta las dinamicas */
static void format_option(int o, char *buf, size_t n, bool selected)
{
    const char *pre = selected ? "<  " : "";
    const char *post = selected ? "  >" : "";
    if (o == O_SCALE) {
        snprintf(buf, n, "%s%s%s", pre, scale_names[value[O_ASPECT]][value[O_SCALE]], post);
    } else if (o == O_FXPOW || o == O_CRT_STR) {
        snprintf(buf, n, "%s%d%%%s", pre, (value[o] + 1) * 5, post);
    } else if (options[o].count) {
        snprintf(buf, n, "%s%s%s", pre, options[o].values[value[o]], post);
    } else {
        buf[0] = 0;
    }
}

static void draw_menu(const uint32_t *game, int scale)
{
    draw_game_behind(game, scale);
    const int X = 96, Y = 72, W = 1088, H = 576, BAR = 64, LEFT = 640;
    frame_box(X, Y, W, H);
    rect(X, Y + 4, W, BAR - 4, 0x2E7D32, 255);
    for (int i = 0; i < W - 16; i += 24) rect(X + 8 + i, Y + BAR - 8, 12, 4, 0x58B14A, 255);
    rect(X, Y + BAR, W, 4, 0xE0B040, 255);
    text(X + 16, Y + 16, "LB", false, 0xE0B040, true);
    int tx = X + 64;
    for (int i = 0; i < TABS; i++) {
        const int w = text(tx, Y + 14, tab_names[i], true, i == tab ? 0xFFF6D0 : 0xA9D89A, true);
        if (i == tab) rect(tx, Y + BAR - 14, w, 4, 0xFFD850, 255);
        tx += w + 30;
    }
    text(tx - 8, Y + 16, "RB", false, 0xE0B040, true);

    rect(X + LEFT, Y + BAR + 2, 1, H - BAR - 54, BORDER, 255);
    if (tab == T_ACH) {
        draw_achievements(X, Y, BAR, LEFT);
    } else {
        const int first = tab_first[tab], n = tab_first[tab + 1] - first;
        static int opt_top;
        enum { VISIBLE = 10 };
        if (row < opt_top) opt_top = row;
        if (row >= opt_top + VISIBLE) opt_top = row - VISIBLE + 1;
        if (n <= VISIBLE) opt_top = 0;
        for (int k = 0; k < 6; k++) {                               /* flechas de desplazamiento */
            if (opt_top > 0) rect(X + LEFT - 30 - k, Y + BAR + 8 + k, 2 * k + 1, 1, BORDER, 255);
            if (opt_top + VISIBLE < n) rect(X + LEFT - 30 - k, Y + H - 66 - k, 2 * k + 1, 1, BORDER, 255);
        }
        for (int i = opt_top; i < n && i < opt_top + VISIBLE; i++) {
            const Option *o = &options[first + i];
            const int y = Y + BAR + 20 + (i - opt_top) * 44;
            if (i == row) {
                rect(X + 16, y, LEFT - 32, 38, 0x8CC63F, 90);
                gem(X + 26, y + 19, 11);
            }
            text(X + 48, y + 9, o->name, false, TEXT, true);
            if (o->count || first + i == O_SCALE) {
                char v[40];
                format_option(first + i, v, sizeof v, i == row);
                const int w = text(0, 0, v, false, 0, false);
                text(X + LEFT - 40 - w, y + 9, v, false, ACCENT, true);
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
    const float full = 40.0f;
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
    text(14, y, line, false, stats.fps > 58.0f ? GOOD : WARN, true); y += 30;
    snprintf(line, sizeof line, "CPU  %.0f %%  (emulación %.1f de 16.7 ms)", stats.cpu_pct, stats.emu_ms);
    text(14, y, line, false, stats.cpu_pct < 85.0f ? TEXT : WARN, true); y += 30;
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
    text(14, y, "MODO DESARROLLADOR", false, ACCENT, true); y += 32;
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
    for (int i = 0; i < ach_count(); i++) n += ach_has(i);
    snprintf(line, sizeof line, "Perfil  %s   logros %d/%d (%d pts)", profile_name, n, ach_count(), got);
    text(14, y, line, false, TEXT, true); y += 34;
    text(14, y, "Tiempo por cuadro (línea = 16.7 ms)", false, BORDER, true); y += 30;
    draw_graph(14, y, cw - 28, ch - y - 14);
}

static void sparkle(int x, int y, int r, uint32_t c)
{
    rect(x - r, y, 2 * r + 1, 2, c, 255);
    rect(x, y - r, 2, 2 * r + 1, c, 255);
}

static void draw_toast(void)
{
    char line[96];
    frame_box(0, 0, cw, ch);
    const AchInfo *a = ach_info(toast_ach);
    rect(8, 8, cw - 16, 30, 0x2E7D32, 255);                        /* banda verde de Ezlo */
    for (int i = 0; i < cw - 32; i += 24) rect(16 + i, 32, 12, 3, 0x58B14A, 255);
    text(96, 10, "¡Logro desbloqueado!", false, 0xFFF6D0, true);
    snprintf(line, sizeof line, "%d pts", a->points);
    text(cw - 20 - text(0, 0, line, false, 0, false), 10, line, false, 0xFFD850, true);
    pixel_box(16, 44, 64, 52, 0xE0B040);                           /* medallón dorado con una rupia */
    pixel_box(20, 48, 56, 44, 0x4A3010);
    gem(48, 70, 17);
    sparkle(26, 56, 4, 0xFFF6D0);
    sparkle(70, 84, 3, 0xFFF6D0);
    text(96, 44, a->title, false, TEXT, true);
    text(96, 72, a->desc, false, BORDER, true);
    sparkle(cw - 30, 60, 5, 0xE0B040);
    sparkle(cw - 54, 82, 3, 0xE0B040);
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