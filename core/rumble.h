/* [VIBRACION] Decide cuando vibra el mando leyendo la memoria del juego (la GBA original no vibra).
 * No toca la logica del juego ni depende de la consola. */
#ifndef PORT_RUMBLE_H
#define PORT_RUMBLE_H

#include "gba.h"

/* Una vez por cuadro de juego, tras gba_run_frame. Deja la fuerza de cada motor (0..65535):
 * low = motor grave (izquierdo), high = motor agudo (derecho). */
void rumble_tick(u16 *low, u16 *high);
void rumble_reset(void);   /* corta la vibracion y olvida el estado anterior */

#endif
