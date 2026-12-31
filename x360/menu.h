/* Menu de configuracion, selector de perfil, logros y paneles de rendimiento del port.
 * Logica y dibujo sin dependencias de la consola (se prueban en PC). */
#ifndef PORT_MENU_H
#define PORT_MENU_H

#include <stdbool.h>
#include <stdint.h>

#include "journal.h"

#define MENU_W 1280
#define MENU_H 720

/* Capas que se dibujan encima del juego, cada una en su propia textura. */
enum { LAYER_FULL, LAYER_HUD_FPS, LAYER_HUD_STATS, LAYER_HUD_DEV, LAYER_TOAST, LAYER_COUNT };

/* Lee game:\tmc.cfg (o la ruta dada) y deja en *scale y *filter lo guardado. */
void menu_init(const char *cfg_path, int *scale, int *filter);
/* --- aspecto y escalado (implementadas en menu.c) --- */
int  menu_scale_w(void);
int  menu_scale_h(void);
int  menu_aspect(void);
int  menu_scale_count(void);
/* Se llama una vez por cuadro con el mando recien leido. Puede modificar los valores (boton B,
 * gatillos, zona muerta) antes de que el juego los traduzca. Devuelve true si el juego no debe
 * recibir nada (menu abierto, o botones aun pulsados tras cerrarlo). Se abre solo con el clic del stick izquierdo. */
bool menu_pad(uint16_t *buttons, int16_t *lx, int16_t *ly, uint8_t *lt, uint8_t *rt, int *scale, int *filter);

bool menu_is_open(void);
bool menu_take_start(void);        /* una vez por lectura del mando: pulsar Start (menu del juego) */
bool menu_wants_quit(void);
int menu_hud_layout(void);         /* disposicion del HUD moderno (0..4) */
bool menu_modern_controls(void);   /* esquema Moderno (X/Y/B + rueda) */
bool menu_rumble(void);            /* [VIBRACION] activada en Controles */
void menu_volume(int16_t *stereo, int samples);
void menu_camera(int *rx, int *ry, int *range);     /* aplica los ajustes al stick derecho */
void menu_story(int *skip, int *fast_text);
void menu_picture(uint32_t *pixels, int n);         /* brillo y color, 0x00RRGGBB */

/* ---- perfil: pantalla de seleccion al iniciar ---- */
typedef struct { bool signed_in; char name[17]; } MenuProfile;
void menu_profile_open(const MenuProfile p[4]);
void menu_profile_refresh(const MenuProfile p[4]);
bool menu_profile_active(void);
/* Un mando por llamada. Cuando se elige, devuelve true y deja el perfil (0..3, o -1 = invitado) y el mando a usar. */
bool menu_profile_pad(int pad, uint16_t buttons, int *user, int *use_pad);
bool menu_profile_wants_signin(void);   /* true una vez cuando se pulsa Y */
void menu_set_profile(const char *name);  /* nombre mostrado en menus y panel de desarrollo */

/* ---- diario de aventuras: LT lo abre y lo cierra ---- */
void menu_journal_allowed(bool yes);          /* solo con una partida en juego */
bool menu_journal_is_open(void);
void menu_set_journal(const Journal *j);      /* al abrirlo */

/* ---- logros ---- */
void menu_toast(int achievement);   /* aviso de logro desbloqueado */

/* ---- rendimiento ---- */
typedef struct {
    float fps, present_fps;          /* cuadros de juego y de pantalla por segundo */
    float emu_ms, frame_ms, frame_max_ms, cpu_pct;
    unsigned heap_kb, free_kb, total_kb;   /* 0 = no disponible */
    unsigned ring_fill, ring_size;
    int run;                         /* cuadros de juego ejecutados en el ultimo cuadro de pantalla */
    unsigned long frames;
    bool save_pending, sound;
    const float *history;            /* ms por cuadro, mas reciente al final */
    int history_n;
} MenuStats;
void menu_set_stats(const MenuStats *s);

/* Una vez por cuadro de pantalla. */
void menu_tick(void);

/* Para cada capa: 0 = no visible, 1 = visible y sin cambios, 2 = visible y out cambio (hay que subirla). */
int menu_layer_render(int layer, uint32_t *out, const uint32_t *game, int scale);
int menu_wide(void);
void menu_mix(int *music, int *sfx, int *voice);    /* volumen por tipo, 0..100 */
void menu_autosave(int *mode, int *icon);     /* ajustes de autoguardado */
/* Tamano de la textura y posicion en pantalla (en pixeles de 1280x720). */
void menu_layer_geometry(int layer, int *w, int *h, int *x, int *y);

#endif
