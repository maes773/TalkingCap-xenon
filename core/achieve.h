/* Logros locales: se evaluan leyendo la partida en la memoria del juego. Sin dependencias de la consola.
   Los 66 de RetroAchievements (juego 559, 705 puntos); el numero de logro en Xbox 360 es indice + 1. */
#ifndef PORT_ACHIEVE_H
#define PORT_ACHIEVE_H
#include <stdint.h>

typedef struct {
    const char *title, *desc;
    uint8_t points;
    uint8_t detect;    /* 0 = todavia no se puede detectar; 2 = aproximado; 1 = fiel a la descripcion */
} AchInfo;

#define ACH_MAX 66

int ach_count(void);
const AchInfo *ach_info(int i);
int ach_has(int i);                     /* 1 si el logro i esta desbloqueado */
int ach_points(int *earned);            /* devuelve el total y deja en *earned los ganados */
/* Estado por perfil como una linea de texto ("mask=a,b,c rup=n hp=n"). */
void ach_serialize(char *out, int size);
void ach_deserialize(const char *text); /* al elegir perfil; NULL = perfil nuevo */
/* Una vez por cuadro, tras gba_run_frame. Devuelve el indice de un logro recien desbloqueado o -1. */
int ach_poll(void);

#endif
