/* [AUTOGUARDADO] Guarda la partida llamando a la misma rutina del juego que usa el menu de pausa. */
#ifndef PORT_AUTOSAVE_H
#define PORT_AUTOSAVE_H
#include "gba.h"

extern int g_autosave_mode;      /* 0 no, 1 cada 2 min, 2 cada 5 min, 3 cada 10 min, 4 al cambiar de zona */
extern int g_autosave_icon;      /* 0 abajo izq., 1 abajo der., 2 arriba izq., 3 arriba der., 4 oculto */
extern int g_autosave_frames;    /* pruebas: si no es 0, sustituye al intervalo (en cuadros) */

/* Una vez por cuadro emulado, justo despues de gba_run_frame. Devuelve 1 si acaba de guardar. */
int autosave_tick(void);
/* Dibuja el icono sobre la imagen de 284x160. */
void autosave_draw(u32 *frame);

#endif
