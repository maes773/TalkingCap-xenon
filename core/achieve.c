#include "achieve.h"
#include "gba.h"

#define GSAVE      0x02002A40u   /* gSave, version europea */
#define INVENTORY  (GSAVE + 0xF2)
#define GMAIN_TASK 0x03001002u
#define TASK_GAME  2

/* Indices de objeto: orden de `Item` en el desensamblado (zeldaret/tmc, include/item.h). */
static const AchInfo list[] = {
    /* los de RetroAchievements: mismo nombre y puntos que en la pagina del juego */
    { "A New Quest",               "Consigue la Broken Picori Blade",           5, 53, 1 },
    { "Jibber-Jabber",             "Consigue la Jabber Nut",           5, 91, 1 },
    { "Hurricane in a Can",        "Consigue la Gust Jar",           5, 17, 1 },
    { "Buff Cuffs",                "Consigue las Power Bracelets",         5, 69, 1 },
    { "Dishing Out Dirt",          "Consigue el Earth Element",            5, 64, 1 },
    { "Don't Hurt Yourself",       "Consigue la Bomb Bag",            5,  7, 1 },
    { "Where's the Boom?",         "Consigue el Boomerang",                    5, 11, 1 },
    { "Strangle-Hold",             "Consigue el Grip Ring",           5, 68, 1 },
    { "But I Can Walk Just Fine!", "Consigue la Cane of Pacci",            5, 18, 1 },
    { "Playing with Fire",         "Consigue el Fire Element",             5, 65, 1 },
    { "Bovine Locksmith",          "Encuentra la llave del Lon Lon Ranch",  3, 55, 1 },
    { "Spore-ning Glory",          "Consigue el Wake-Up Mushroom",        5, 56, 1 },
    { "Comeback Magic Act",        "Consigue el Magical Boomerang",            10, 12, 1 },
    { "Stallion Steps",            "Consigue las Pegasus Boots",              5, 21, 1 },
    { "Bow Down",                  "Consigue el Bow",                       5,  9, 1 },
    { "Dig Dug",                   "Consigue los Mole Mitts",           5, 19, 1 },
    { "Familiar Instrument",       "Consigue la Ocarina of Wind",         5, 23, 1 },
    { "Hyrule Book Club I",        "Consigue el libro «A Hyrulean Bestiary»", 5, 57, 1 },
    /* extras de este port */
    { "Take a Dip",                "Consigue las Flippers",                    5, 70, 0 },
    { "Watery Element",            "Consigue el Water Element",              5, 66, 0 },
    { "Wind Element",              "Consigue el Wind Element",            5, 67, 0 },
    { "Light the Way",             "Consigue la Lantern",                   5, 15, 0 },
    { "Cape Crusader",             "Consigue la Roc's Cape",                5, 20, 0 },
    { "Stone Collector",           "Consigue la Kinstone Bag",  5, 103, 0 },
};
#define N ((int)(sizeof list / sizeof *list))

static uint32_t unlocked, pending;
static unsigned tick;

int ach_count(void) { return N; }
const AchInfo *ach_info(int i) { return &list[i]; }
uint32_t ach_state(void) { return unlocked; }
void ach_set_state(uint32_t mask) { unlocked = mask & ((1u << N) - 1); pending = 0; tick = 0; }

int ach_points(int *earned)
{
    int total = 0, got = 0;
    for (int i = 0; i < N; i++) {
        total += list[i].points;
        if (unlocked & (1u << i)) got += list[i].points;
    }
    if (earned) *earned = got;
    return total;
}

static uint32_t held(void)
{
    uint32_t m = 0;
    for (int i = 0; i < N; i++) {
        const unsigned it = list[i].item;
        if ((rd8(INVENTORY + it / 4) >> ((it & 3) * 2)) & 3) m |= 1u << i;
    }
    return m;
}

int ach_poll(void)
{
    if (++tick % 20) return -1;
    /* solo con una partida cargada y jugando: en la seleccion de archivo la memoria guarda vistas previas */
    if (rd8(GMAIN_TASK) != TASK_GAME || rd8(GSAVE) != 0 || rd8(GSAVE + 1) != 1) { pending = 0; return -1; }
    const uint32_t now = held() & ~unlocked;
    /* hay que verlo en dos revisiones seguidas, para no premiar datos a medio cargar */
    const uint32_t confirmed = now & pending;
    pending = now;
    if (!confirmed) return -1;
    for (int i = 0; i < N; i++)
        if (confirmed & (1u << i)) { unlocked |= 1u << i; return i; }
    return -1;
}
