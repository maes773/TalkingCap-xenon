/* [DIARIO] Diario de aventuras: historia, mazmorras, secundarias y estadisticas, leidas de la partida en memoria.
 * Sin dependencias de la consola. Solo version europea. */
#ifndef PORT_JOURNAL_H
#define PORT_JOURNAL_H
#include <stdint.h>

#define J_MAIN 9
#define J_DUNGEONS 7
#define J_SIDE 10
#define J_NEEDS 4
#define J_ART 10                           /* iconos de objetos (de la ROM del usuario) para ilustrar */

enum { J_HIDDEN, J_CURRENT, J_DONE };
typedef struct { const char *title, *desc, *recap; uint8_t state; } JStep;
typedef struct { const char *name, *boss, *desc; uint8_t state; } JDungeon;
typedef struct { const char *title; uint16_t have, total; const char *desc; } JSide;
typedef struct { const char *name; uint8_t have; } JNeed;

typedef struct {
    char name[8];                          /* nombre del archivo de partida */
    int slot;                              /* 0..2 */
    JStep main_quest[J_MAIN];
    int current;                           /* paso actual; J_MAIN = historia terminada */
    JNeed need[J_NEEDS];
    int needs;
    JDungeon dungeon[J_DUNGEONS];
    int dungeons_done, bosses_done, bosses;
    JSide side[J_SIDE];
    int main_pct, side_pct;
    /* datos de la partida */
    unsigned hearts, max_hearts, heart_pieces, rupees, shells, kills, bought, places;
    unsigned area, room;
    /* contadores del port (desde que existe el diario) */
    unsigned long frames;
    unsigned deaths, damage_quarters, rupees_earned, rupees_spent;
    uint32_t art[J_ART][24 * 24];          /* 0 = transparente */
} Journal;

int journal_available(void);               /* 1: hay una partida en juego */
void journal_read(Journal *j);
void journal_poll(void);                   /* una vez por cuadro de juego */
void journal_serialize(char *out, int size);
void journal_deserialize(const char *text);/* NULL = perfil nuevo */
#endif
