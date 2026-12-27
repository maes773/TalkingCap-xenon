/* [CARGAS] Solo se aceleran los cambios de zona/escena y los fundidos a blanco (al salir de un lugar).
 * El paso entre habitaciones y los fundidos a negro van a velocidad normal. */
#include "gba.h"
#include "speedup.h"

#define TASK_GAME 2
#define TASK_STAFFROLL 4
#define MAX_FRAMES 240          /* seguro: un fundido que no acaba nunca no deja el juego en avance rapido */

enum { SUB_INITROOM = 0, SUB_CHANGEAREA = 3 };

static int fast_frames;

int speedup_active(void)
{
    const int task = g_iwram[0x1002];
    int fast = 0;
    if (task != TASK_STAFFROLL) {                 /* los creditos van con la musica */
        /* gFadeControl: active en +0, type en +8; el bit 2 de type es "a blanco" */
        const int white = g_iwram[0xFD0] != 0 && (g_iwram[0xFD8] & 2) != 0;
        const int sub = g_iwram[0x1004];
        fast = white || (task == TASK_GAME && (sub == SUB_INITROOM || sub == SUB_CHANGEAREA));
    }
    if (!fast) { fast_frames = 0; return 0; }
    return ++fast_frames <= MAX_FRAMES;
}
