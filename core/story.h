/* [HISTORIA] Start: acelera dialogos y salta cinematicas. Lee el estado del juego (version europea). */
#ifndef PORT_STORY_H
#define PORT_STORY_H
#include "gba.h"

/* Una vez por cuadro emulado, antes de gba_run_frame: recibe las teclas del jugador y devuelve las del juego. */
extern int g_story_skip, g_story_text;   /* ajustes del menu */
u16 story_keys(u16 keys);
int story_skipping(void);          /* 1: hay que emular deprisa y sin sonido */
int story_camera_allowed(void);    /* 1: jugando normal */
/* Dibuja el aviso sobre una copia de la imagen de 284x160. */
void story_draw(u32 *frame);

#endif
