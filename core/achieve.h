/* Logros locales: se evaluan leyendo la partida en la memoria del juego. Sin dependencias de la consola. */
#ifndef PORT_ACHIEVE_H
#define PORT_ACHIEVE_H
#include <stdint.h>

typedef struct {
    const char *title, *desc;
    uint8_t points;
    uint8_t item;      /* indice del objeto en el inventario del juego */
    uint8_t ra;        /* 1 = mismo logro que en RetroAchievements (juego 559) */
} AchInfo;

int ach_count(void);
const AchInfo *ach_info(int i);
uint32_t ach_state(void);               /* bit i = logro i desbloqueado */
void ach_set_state(uint32_t mask);      /* al elegir perfil */
int ach_points(int *earned);            /* devuelve el total y deja en *earned los ganados */
/* Una vez por cuadro, tras gba_run_frame. Devuelve el indice de un logro recien desbloqueado o -1. */
int ach_poll(void);

#endif
