/* Iconos de botones de Xbox 360: parchea en memoria los graficos del juego (el archivo de la ROM no se toca). */
#ifndef XBOX_ICONS_H
#define XBOX_ICONS_H
#include "gba.h"

void xbox_icons_apply(u8 *rom, u32 size);
/* Para los sprites A y B del marcador devuelve una paleta propia (verde y roja); si no, NULL.
 * tiles apunta a los 128 bytes del sprite en VRAM; pal1 es la paleta OBJ 1 actual. */
const u16 *xbox_button_palette(const u8 *tiles, const u16 pal1[16]);

#endif
