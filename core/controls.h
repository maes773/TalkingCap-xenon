/* [MANDO] Esquema estilo Twilight Princess: A / X / Y / B = objetos asignables con una rueda (RT), RB = la accion
 * del juego (hablar, levantar, rodar), y los botones de Xbox 360 dibujados en pantalla. Solo version europea. */
#ifndef PORT_CONTROLS_H
#define PORT_CONTROLS_H
#include "gba.h"

enum { PAD_UP = 1, PAD_DOWN = 2, PAD_LEFT = 4, PAD_RIGHT = 8, PAD_START = 0x10, PAD_BACK = 0x20, PAD_LB = 0x100,
       PAD_RB = 0x200, PAD_A = 0x1000, PAD_B = 0x2000, PAD_X = 0x4000, PAD_Y = 0x8000 };
typedef struct { u16 buttons; u8 lt, rt; s16 lx, ly, rx, ry; } PadState;

void controls_init(const u8 *rom, u32 size);
/* Estado por perfil ("x=.. y=.. b=.."); NULL = perfil nuevo. */
void controls_load(const char *text);
void controls_save(char *out, int size);
int controls_changed(void);                  /* 1 una vez despues de reasignar */
/* Una vez antes de emular: traduce el mando a teclas de la GBA y prepara las ranuras de objeto. */
u16 controls_keys(const PadState *p);
int controls_wheel_open(void);               /* 1: juego en pausa */
void controls_classic(void);                 /* se usa el esquema clasico: devuelve el marcador original */
/* Dibuja marcador o rueda sobre una copia de la imagen (w = 240 o 284). */
extern int g_hud_layout;                     /* disposicion del HUD moderno (0..4, ver controls.c) */
void controls_draw(u32 *frame, int w);
/* Hoja con todos los botones dibujados (para revisar el diseño). */
void controls_button_sheet(u32 *frame, int w, int h);
/* [IDIOMAS] copia las letras de la ROM antes de que un parche las cambie */
void controls_keep_font(const u8 *rom);
void ui_box(u32 *frame, int w, int x, int y, int bw, int bh, u32 edge, u32 fill);
void ui_text(u32 *frame, int w, int x, int y, const char *s, u32 color);
int ui_text_width(const char *s);
int controls_font_glyph(int c, u8 ink[16 * 8]);   /* letra del juego: ancho, 0 si no hay */
void controls_item_icon(u32 out[24 * 24], int item);  /* RGB; 0 = transparente */
#endif
