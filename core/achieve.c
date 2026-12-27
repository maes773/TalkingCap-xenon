#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "achieve.h"
#include "gba.h"

#define GSAVE      0x02002A40u   /* gSave, version europea */
#define STATS      (GSAVE + 0xA8)
#define FIGURINES  (GSAVE + 0xD0)
#define INVENTORY  (GSAVE + 0xF2)
#define KINSTONES  (GSAVE + 0x114)
#define FLAGS      (GSAVE + 0x25C)
#define WINDCRESTS (GSAVE + 0x40)
#define GMAIN_TASK 0x03001002u
#define ROOMCTRL   0x03000BF0u   /* gRoomControls: area en +4, sala en +5 */
#define TASK_GAME  2

/* banderas globales (include/flags.h) */
enum { F_LV1 = 2, F_LV2, F_LV3, F_LV4, F_LV5, F_LV6, F_HAKA_KEY_FOUND = 33, F_ENDING = 81 };

/* como se detecta cada uno */
enum { D_NONE, D_ITEM, D_ANY, D_ALL, D_SPECIAL, D_EVENT };
enum { S_RUP100, S_RUP500, S_RUP999, S_RUPTOTAL, S_PIECES, S_HEART20, S_GRAVEKEY, S_TIGER, S_PACKING, S_FIGURINES,
       S_CARTOGRAPHER, S_FUSED50, S_TINGLE, S_THREEHEART, S_ENDING,
       E_BOSS1, E_BOSS2, E_BOSS3, E_BOSS4, E_BOSS5, E_ENDING_CLEAN,
       E_BOTTLE_RED, E_BOTTLE_ORANGE, E_BOTTLE_YELLOW, E_BOTTLE_GREEN, E_BOTTLE_BLUE, E_BOTTLE_WHITE,
       E_CHARM_DIN, E_CHARM_FARORE, E_CHARM_NAYRU };

typedef struct { AchInfo info; uint8_t kind, a, b, c, d; } Row;
#define ITEM(t, d_, p, it)               { { t, d_, p, 1 }, D_ITEM, it, 0, 0, 0 }
#define ANY(t, d_, p, q, a, b, c, d)     { { t, d_, p, q }, D_ANY, a, b, c, d }
#define ALL(t, d_, p, a, b, c, d)        { { t, d_, p, 1 }, D_ALL, a, b, c, d }
#define SPEC(t, d_, p, q, s)             { { t, d_, p, q }, D_SPECIAL, s, 0, 0, 0 }
#define EVT(t, d_, p, q, e)              { { t, d_, p, q }, D_EVENT, e, 0, 0, 0 }
#define NONE(t, d_, p)                   { { t, d_, p, 0 }, D_NONE, 0, 0, 0, 0 }

/* Indices de objeto: orden de `Item` en el desensamblado (zeldaret/tmc, include/item.h). Orden y textos: RetroAchievements. */
static const Row list[ACH_MAX] = {
    SPEC("Rupee Accumulator", "Ten 100 rupias a la vez", 1, 1, S_RUP100),
    SPEC("Rupee Gatherer", "Recoge 300 rupias en total", 5, 1, S_RUPTOTAL),
    SPEC("To Mend a Broken Heart", "Recoge 4 Piezas de corazon", 5, 1, S_PIECES),
    SPEC("Stayin' Alive", "Sube tus Contenedores de corazon al maximo de 20", 25, 1, S_HEART20),
    ITEM("A New Quest", "Consigue la Broken Picori Blade", 5, 53),
    ITEM("Hurricane in a Can", "Consigue la Gust Jar", 5, 17),
    ITEM("Dishing Out Dirt", "Consigue el Earth Element", 5, 64),
    ITEM("Making a Splash", "Consigue el Water Element", 5, 66),
    ITEM("Playing with Fire", "Consigue el Fire Element", 5, 65),
    ITEM("Blow 'Em Away", "Consigue el Wind Element", 5, 67),
    ITEM("Strangle-Hold", "Consigue el Grip Ring", 5, 68),
    ITEM("Buff Cuffs", "Consigue las Power Bracelets", 5, 69),
    ITEM("Going for a Swim", "Consigue las Flippers", 5, 70),
    ITEM("But I Can Walk Just Fine", "Consigue la Cane of Pacci", 5, 18),
    ANY("Shedding Some Light", "Consigue la Lantern", 5, 1, 15, 16, 0, 0),
    SPEC("Skeleton Key", "Consigue la llave del cementerio y usala", 5, 2, S_GRAVEKEY),
    ANY("Blade Upgrade", "Consigue la White Sword", 5, 1, 2, 3, 4, 6),
    ANY("Element of Surprise I", "Infunde la White Sword con Tierra y Fuego", 10, 1, 3, 4, 6, 0),
    ANY("Element of Surprise II", "Infunde la White Sword con Agua", 10, 1, 4, 6, 0, 0),
    ITEM("Four Sword Adventure", "Infunde la espada con Viento y crea la Four Sword", 10, 6),
    ITEM("Spore-ning Glory", "Consigue el Wake-Up Mushroom", 5, 56),
    ITEM("Shiny!", "Consigue el Mirror Shield", 5, 14),
    ITEM("Comeback Magic Act", "Consigue el Magical Boomerang", 10, 12),
    ITEM("Hyrule Book Club I", "Consigue el libro A Hyrulean Bestiary", 5, 57),
    ITEM("Hyrule Book Club II", "Consigue el libro Legend of the Picori", 5, 58),
    ITEM("Hyrule Book Club III", "Consigue el libro A History of Masks", 5, 59),
    ITEM("Dig Dug", "Consigue los Mole Mitts", 5, 19),
    ITEM("Set up Us the Bomb", "Consigue una Remote Bomb", 5, 8),
    ITEM("Don't Hurt Yourself", "Consigue la Bomb Bag", 5, 7),
    ITEM("Bow Down", "Consigue el Bow", 5, 9),
    ITEM("Where's the Boom?", "Consigue el Boomerang", 5, 11),
    ITEM("These Aren't Lighter!", "Consigue las Light Arrows", 10, 10),
    ITEM("I Can Fly!", "Consigue la Roc's Cape", 5, 20),
    ITEM("Stallion Steps", "Consigue las Pegasus Boots", 5, 21),
    ITEM("Familiar Instrument", "Consigue la Ocarina of Wind", 5, 23),
    ITEM("Jibber-Jabber", "Consigue la Jabber Nut", 5, 91),
    EVT("Felled Jelly", "Derrota al Big Green Chuchu sin recibir dano", 10, 2, E_BOSS1),
    EVT("Scales & Stones", "Derrota a Gleerok sin recibir dano", 25, 2, E_BOSS2),
    ITEM("Bovine Locksmith", "Encuentra y devuelve la llave del Lon Lon Ranch", 3, 55),
    EVT("Pick-Me-Up", "Usa una Picolyte roja para recuperar salud", 1, 2, E_BOTTLE_RED),
    EVT("A Bottle of Sprite", "Usa una Picolyte naranja para atrapar un hada", 1, 2, E_BOTTLE_ORANGE),
    EVT("Spare Change", "Usa una Picolyte amarilla para hallar rupias", 1, 2, E_BOTTLE_YELLOW),
    EVT("Shell-Phone", "Usa una Picolyte verde para hallar una Mysterious Shell", 1, 2, E_BOTTLE_GREEN),
    EVT("Resource Hog", "Usa una Picolyte azul para hallar bombas o flechas", 1, 2, E_BOTTLE_BLUE),
    EVT("Just My Luck", "Usa una Picolyte blanca para hallar mas Kinstones", 1, 2, E_BOTTLE_WHITE),
    EVT("Red with Rage", "Usa el Charm de Din: mas ataque", 5, 2, E_CHARM_DIN),
    EVT("Green Peace", "Usa el Charm de Farore: mas ataque y defensa", 5, 2, E_CHARM_FARORE),
    EVT("Brave and Blue", "Usa el Charm de Nayru: mas defensa", 5, 2, E_CHARM_NAYRU),
    NONE("Dear Faithful Reader", "Reune todos los numeros del Swordsman Newsletter", 10),
    SPEC("Rupee Collector", "Ten 500 rupias", 5, 2, S_RUP500),
    SPEC("Rupee Hoarder", "Acumula 999 rupias", 10, 1, S_RUP999),
    EVT("Hands Up!", "Derrota a Mazaal sin recibir dano", 25, 2, E_BOSS3),
    EVT("Blue Jelly?!", "Derrota al Big Blue Chuchu sin recibir dano", 25, 2, E_BOSS4),
    NONE("Someone's Hungry!", "Derrota al Big Octorok sin recibir dano", 25),
    ALL("Inner Strength", "Aprende las 3 tecnicas de espada de las Joy Butterflies", 10, 115, 116, 117, 0),
    SPEC("Minish Cartographer", "Activa todos los Wind Crests", 10, 2, S_CARTOGRAPHER),
    EVT("A Ray of Hope", "Derrota al par de Gyorg sin recibir dano", 25, 2, E_BOSS5),
    SPEC("Crouching Tiger", "Consigue todos los Tiger Scrolls", 10, 1, S_TIGER),
    SPEC("Packing Heat", "Mejora al maximo la aljaba y la bolsa de bombas", 10, 1, S_PACKING),
    ALL("How Jarring!", "Consigue los 4 frascos", 25, 28, 29, 30, 31),
    SPEC("Carlov Medal", "Reune las 136 figuras", 25, 1, S_FIGURINES),
    SPEC("3-Heart Challenge", "Termina el juego con solo 3 Contenedores de corazon", 50, 1, S_THREEHEART),
    SPEC("Hero of the Minish", "Derrota a Vaati y devuelve la paz a Hyrule", 25, 1, S_ENDING),
    EVT("Minish Turned Mastermind", "Derrota a Vaati sin recibir dano", 100, 2, E_ENDING_CLEAN),
    SPEC("Miracle Maker", "Fusiona al menos 50 Kinstones", 10, 1, S_FUSED50),
    SPEC("Tingle Trophy", "Completa todas las fusiones de Kinstones", 25, 1, S_TINGLE),
};

static uint32_t unlocked[3], pending[3], queued[3];
static uint32_t rup_total, pieces_total;
static unsigned tick;
/* estado entre revisiones; se descarta al salir de la partida */
static int valid;
static uint32_t prev_rup, prev_flags[3];
static uint32_t prev_piece;
static uint8_t prev_bottle[4], prev_room[2], prev_health;
static int clean;     /* sin dano desde la ultima sala */

#define BIT(m, i) (((m)[(i) >> 5] >> ((i) & 31)) & 1)
#define SET(m, i) ((m)[(i) >> 5] |= 1u << ((i) & 31))

int ach_count(void) { return ACH_MAX; }
const AchInfo *ach_info(int i) { return &list[i].info; }
int ach_has(int i) { return BIT(unlocked, i); }

int ach_points(int *earned)
{
    int total = 0, got = 0;
    for (int i = 0; i < ACH_MAX; i++) {
        total += list[i].info.points;
        if (ach_has(i)) got += list[i].info.points;
    }
    if (earned) *earned = got;
    return total;
}

void ach_serialize(char *out, int size)
{
    snprintf(out, size, "mask=%x,%x,%x rup=%u hp=%u\n", (unsigned)unlocked[0], (unsigned)unlocked[1], (unsigned)unlocked[2],
        (unsigned)rup_total, (unsigned)pieces_total);
}

void ach_deserialize(const char *text)
{
    unsigned m[3] = { 0, 0, 0 }, r = 0, h = 0;
    if (text) {
        const char *p = strstr(text, "mask=");
        if (p) sscanf(p, "mask=%x,%x,%x", &m[0], &m[1], &m[2]);   /* los archivos viejos solo traen la primera palabra */
        if ((p = strstr(text, "rup="))) sscanf(p, "rup=%u", &r);
        if ((p = strstr(text, "hp="))) sscanf(p, "hp=%u", &h);
    }
    for (int i = 0; i < 3; i++) { unlocked[i] = m[i]; pending[i] = queued[i] = 0; }
    unlocked[2] &= (1u << (ACH_MAX - 64)) - 1;
    rup_total = r; pieces_total = h; tick = 0; valid = 0;
}

static int inv(unsigned it) { return (rd8(INVENTORY + it / 4) >> ((it & 3) * 2)) & 3; }
static int flag(unsigned f) { return (rd8(FLAGS + f / 8) >> (f & 7)) & 1; }
static int stat8(unsigned off) { return rd8(STATS + off); }

static int special(int s)
{
    switch (s) {
    case S_RUP100: return rd16(STATS + 0x18) >= 100;
    case S_RUP500: return rd16(STATS + 0x18) >= 500;
    case S_RUP999: return rd16(STATS + 0x18) >= 999;
    case S_RUPTOTAL: return rup_total >= 300;
    case S_PIECES: return pieces_total >= 4;
    case S_HEART20: return stat8(3) >= 160;
    case S_GRAVEKEY: return flag(F_HAKA_KEY_FOUND) || inv(60);
    case S_TIGER: for (int i = 72; i <= 79; i++) if (!inv(i)) return 0; return 1;
    case S_PACKING: return stat8(6) >= 3 && stat8(7) >= 3;
    case S_FIGURINES: return stat8(8) >= 136;
    case S_CARTOGRAPHER: return (rd32(WINDCRESTS) >> 24) == 0xFF;
    case S_FUSED50: return rd8(KINSTONES + 3) >= 50;
    case S_TINGLE: return rd8(KINSTONES + 2) != 0 || inv(61);
    case S_ENDING: return flag(F_ENDING) || rd8(GSAVE + 6);
    case S_THREEHEART: return (flag(F_ENDING) || rd8(GSAVE + 6)) && stat8(3) <= 24;
    }
    return 0;
}

/* lo que es cierto ahora: objetos, contadores, banderas */
static void held(uint32_t out[3])
{
    out[0] = out[1] = out[2] = 0;
    for (int i = 0; i < ACH_MAX; i++) {
        const Row *r = &list[i];
        int ok = 0;
        switch (r->kind) {
        case D_ITEM: ok = inv(r->a) != 0; break;
        case D_ANY: ok = (r->a && inv(r->a)) || (r->b && inv(r->b)) || (r->c && inv(r->c)) || (r->d && inv(r->d)); break;
        case D_ALL: ok = inv(r->a) && inv(r->b) && inv(r->c) && (!r->d || inv(r->d)); break;
        case D_SPECIAL: ok = special(r->a); break;
        }
        if (ok) SET(out, i);
    }
}

static void queue_event(int e) { for (int i = 0; i < ACH_MAX; i++) if (list[i].kind == D_EVENT && list[i].a == e) SET(queued, i); }

/* botella usada: lo que habia (id de objeto) y pasa a vacia (32) */
static void bottle_used(int was)
{
    switch (was) {
    case 41: queue_event(E_BOTTLE_RED); break;
    case 42: queue_event(E_BOTTLE_ORANGE); break;
    case 43: queue_event(E_BOTTLE_YELLOW); break;
    case 44: queue_event(E_BOTTLE_GREEN); break;
    case 45: queue_event(E_BOTTLE_BLUE); break;
    case 46: queue_event(E_BOTTLE_WHITE); break;
    case 47: queue_event(E_CHARM_NAYRU); break;
    case 48: queue_event(E_CHARM_FARORE); break;
    case 49: queue_event(E_CHARM_DIN); break;
    }
}

static void read_flags(uint32_t f[3])
{
    f[0] = f[1] = f[2] = 0;
    for (int i = F_LV1; i <= F_LV5; i++) if (flag(i)) f[0] |= 1u << i;
    if (flag(F_ENDING) || rd8(GSAVE + 6)) f[0] |= 1u << 31;
}

int ach_poll(void)
{
    const int in_game = rd8(GMAIN_TASK) == TASK_GAME && rd8(GSAVE) == 0 && rd8(GSAVE + 1) == 1;
    if (!in_game) { valid = 0; pending[0] = pending[1] = pending[2] = 0; tick = 0; return -1; }

    /* cada cuadro: dano recibido y botellas usadas (un cuadro basta para verlos) */
    const uint8_t room[2] = { rd8(ROOMCTRL + 4), rd8(ROOMCTRL + 5) };
    const uint8_t health = stat8(2);
    uint8_t bottle[4];
    for (int i = 0; i < 4; i++) bottle[i] = stat8(0x0E + i);
    if (valid) {
        if (room[0] != prev_room[0] || room[1] != prev_room[1]) clean = 1;
        else if (health < prev_health) clean = 0;
        for (int i = 0; i < 4; i++) if (bottle[i] == 32 && prev_bottle[i] >= 41 && prev_bottle[i] <= 49) bottle_used(prev_bottle[i]);
    } else clean = 1;
    prev_room[0] = room[0]; prev_room[1] = room[1]; prev_health = health;
    memcpy(prev_bottle, bottle, 4);

    if (++tick % 20 && valid) {
        for (int i = 0; i < 3; i++) if (queued[i] & ~unlocked[i]) goto emit;
        return -1;
    }

    /* cada 20 cuadros: contadores, jefes y revision de objetos */
    uint32_t fl[3];
    read_flags(fl);
    const uint32_t rup = rd16(STATS + 0x18), piece = stat8(1);
    if (valid) {
        if (rup > prev_rup) rup_total += rup - prev_rup;
        if (piece > prev_piece) pieces_total += piece - prev_piece;
        else if (piece < prev_piece) pieces_total += 4 - prev_piece + piece;
        static const uint8_t boss_flag[5] = { F_LV1, F_LV2, F_LV3, F_LV4, F_LV5 };
        for (int b = 0; b < 5; b++)
            if (((fl[0] >> boss_flag[b]) & 1) && !((prev_flags[0] >> boss_flag[b]) & 1) && clean) queue_event(E_BOSS1 + b);
        if ((fl[0] >> 31) && !(prev_flags[0] >> 31) && clean) queue_event(E_ENDING_CLEAN);
    }
    prev_rup = rup; prev_piece = piece; memcpy(prev_flags, fl, sizeof fl);
    const int first = !valid;
    valid = 1;
    if (first) { pending[0] = pending[1] = pending[2] = 0; return -1; }

    uint32_t now[3], confirmed[3];
    held(now);
    for (int i = 0; i < 3; i++) {
        now[i] &= ~unlocked[i];
        confirmed[i] = now[i] & pending[i];   /* hay que verlo en dos revisiones seguidas, para no premiar datos a medio cargar */
        pending[i] = now[i];
        queued[i] |= confirmed[i];
    }
emit:
    for (int i = 0; i < ACH_MAX; i++)
        if (BIT(queued, i) && !BIT(unlocked, i)) { SET(unlocked, i); queued[i >> 5] &= ~(1u << (i & 31)); return i; }
    return -1;
}
