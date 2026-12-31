#include <stdio.h>
#include <string.h>
#include "journal.h"
#include "gba.h"
#include "controls.h"

#define GSAVE      0x02002A40u   /* gSave, version europea */
#define STATS      (GSAVE + 0xA8)
#define INVENTORY  (GSAVE + 0xF2)
#define KINSTONES  (GSAVE + 0x114)
#define FLAGS      (GSAVE + 0x25C)
#define WINDCRESTS (GSAVE + 0x40)
#define KILLS      (GSAVE + 0x50)
#define BOUGHT     (GSAVE + 0x5C)
#define VISITED    (GSAVE + 0x60)
#define FILENAME   (GSAVE + 0x80)
#define ROOMCTRL   0x03000BF0u

static struct Count { unsigned long frames; unsigned deaths, damage, earned, spent; } count[3];
static int valid, prev_slot;
static unsigned prev_health, prev_rupees;

static int inv(unsigned it) { return (rd8(INVENTORY + it / 4) >> ((it & 3) * 2)) & 3; }
static int flag(unsigned f) { return (rd8(FLAGS + f / 8) >> (f & 7)) & 1; }
static unsigned stat8(unsigned off) { return rd8(STATS + off); }
static int save_slot(void) { const unsigned s = rd8(0x02000004); return s < 3 ? (int)s : 0; }

int journal_available(void) { return rd8(0x03001002) == 2 && rd8(GSAVE) == 0 && rd8(GSAVE + 1) == 1; }

void journal_poll(void)
{
    if (!journal_available()) {
        /* al caer en combate el juego deja la partida: se cuenta antes de olvidar el estado */
        if (valid && prev_health && !stat8(2)) count[prev_slot].deaths++;
        valid = 0;
        return;
    }
    const int slot = save_slot();
    const unsigned health = stat8(2), rupees = rd16(STATS + 0x18);
    struct Count *c = &count[slot];
    c->frames++;
    if (valid && slot == prev_slot) {
        if (health < prev_health) { c->damage += prev_health - health; if (!health) c->deaths++; }
        if (rupees > prev_rupees) c->earned += rupees - prev_rupees;
        else c->spent += prev_rupees - rupees;
    }
    valid = 1; prev_slot = slot; prev_health = health; prev_rupees = rupees;
}

void journal_serialize(char *out, int size)
{
    int n = 0;
    for (int i = 0; i < 3 && n < size; i++)
        n += snprintf(out + n, size - n, "s%d=%lu,%u,%u,%u,%u\n", i, count[i].frames, count[i].deaths, count[i].damage,
            count[i].earned, count[i].spent);
}

void journal_deserialize(const char *text)
{
    memset(count, 0, sizeof count);
    valid = 0;
    for (int i = 0; text && i < 3; i++) {
        char key[4] = { 's', (char)('0' + i), '=', 0 };
        const char *p = strstr(text, key);
        if (p) sscanf(p + 3, "%lu,%u,%u,%u,%u", &count[i].frames, &count[i].deaths, &count[i].damage, &count[i].earned, &count[i].spent);
    }
}

static int items(unsigned first, unsigned last) { int n = 0; for (unsigned i = first; i <= last; i++) n += inv(i) != 0; return n; }
static int bits(uint32_t v) { int n = 0; for (; v; v >>= 1) n += v & 1; return n; }
static unsigned cap(unsigned v, unsigned max) { return v > max ? max : v; }

void journal_read(Journal *j)
{
    memset(j, 0, sizeof *j);
    j->slot = save_slot();
    for (int i = 0; i < 6; i++) {
        const unsigned c = rd8(FILENAME + i);
        if (!c) break;
        j->name[i] = c >= 32 && c < 127 ? (char)c : '?';
    }

    /* ---- historia ---- */
    static const char *const title[J_MAIN] = { "El festival Picori", "El Elemento Tierra", "El Elemento Fuego",
        "La Fortaleza del Viento", "El Elemento Agua", "La cripta del rey", "El Elemento Viento", "La Espada Cuádruple",
        "La batalla contra Vaati" };
    static const char *const desc[J_MAIN] = {
        "Zelda ha venido a buscarte: hoy empieza el festival Picori. Tu abuelo tiene además un encargo para el castillo.",
        "Los Minish guardan el primer elemento. Ezlo te acompaña: busca el Santuario del Bosque, oculto entre la hierba.",
        "La espada rota debe volver a forjarse. El camino pasa por Mt. Crenel y por las brasas de la Cueva de Fuego.",
        "Más allá de las ciénagas, unas ruinas antiguas custodian la Ocarina del Viento.",
        "El siguiente elemento duerme bajo el hielo, en el Templo de las Gotas del lago Hylia.",
        "El rey Gustaf aún guarda un secreto. Cruza el Valle Real y desciende hasta su cripta.",
        "Sube más allá de las nubes. En el Palacio del Viento espera el último elemento.",
        "Con los cuatro elementos reunidos, el santuario del castillo puede devolver todo su poder a la espada.",
        "Vaati se ha adueñado del castillo. Empuña la Espada Cuádruple y pon fin a su hechizo." };
    static const char *const recap[J_MAIN] = {
        "Durante la fiesta, Vaati rompió la Espada Picori y convirtió en piedra a la princesa Zelda.",
        "En el Santuario del Bosque recuperaste el Elemento Tierra, el primero de los cuatro.",
        "Desafiaste el calor de la Cueva de Fuego y el Elemento Fuego ahora es tuyo.",
        "La Fortaleza del Viento quedó atrás y la Ocarina suena en tus manos.",
        "Las aguas del Templo de las Gotas te entregaron el Elemento Agua.",
        "En la cripta, el espíritu del rey te ayudó a abrir el camino del cielo.",
        "En lo más alto del cielo conseguiste el Elemento Viento.",
        "Los cuatro elementos brillan en el filo: la Espada Cuádruple ha despertado.",
        "Vaati ha caído y Hyrule vuelve a estar en paz." };
    const int progress = rd8(GSAVE + 8), ending = flag(81) || rd8(GSAVE + 6);
    const int lv1 = flag(2), lv2 = flag(3), lv3 = flag(4), lv4 = flag(5), lv5 = flag(6);
    const int done[J_MAIN] = { inv(53) || lv1, inv(64) || lv1, inv(65) || lv2, inv(23) || lv3, inv(66) || lv4,
        progress >= 7 || lv5, inv(67) || lv5, inv(6) != 0, ending };
    int current = 0;
    for (int i = 0; i < J_MAIN; i++) if (done[i]) current = i + 1;   /* un paso posterior da por hechos los anteriores */
    j->current = current;
    for (int i = 0; i < J_MAIN; i++) {
        j->main_quest[i].state = i < current ? J_DONE : i == current ? J_CURRENT : J_HIDDEN;
        j->main_quest[i].title = title[i];
        j->main_quest[i].desc = desc[i];
        j->main_quest[i].recap = recap[i];
    }
    j->main_pct = current * 100 / J_MAIN;

#define NEED(n_, h_) do { j->need[j->needs].name = n_; j->need[j->needs++].have = (h_) != 0; } while (0)
    switch (current) {
    case 2: NEED("Anillo de escalada", inv(68)); break;
    case 3: NEED("Botas de Pegaso", inv(21)); break;
    case 4: NEED("Aletas", inv(70)); break;
    case 5: NEED("Llave del cementerio", flag(33) || inv(60)); break;
    case 7: NEED("Tierra", inv(64)); NEED("Fuego", inv(65)); NEED("Agua", inv(66)); NEED("Viento", inv(67)); break;
    }

    /* ---- mazmorras y jefes: el nombre se descubre al llegar, el jefe al vencerlo ---- */
    static const char *const dname[J_DUNGEONS] = { "Santuario del Bosque", "Cueva de Fuego", "Fortaleza del Viento",
        "Templo de las Gotas", "Cripta Real", "Palacio del Viento", "Castillo de Hyrule oscuro" };
    static const char *const boss[J_DUNGEONS] = { "Gran ChuChu verde", "Gleerok", "Mazaal", "Gran Octorok", 0, "Gyorg", "Vaati" };
    static const char *const ddesc[J_DUNGEONS] = {
        "Un templo diminuto entre raíces y setas, donde solo se entra con el tamaño de un Minish.",
        "Galerías de lava en las entrañas de Mt. Crenel, recorridas por viejas vagonetas.",
        "Salas de piedra y trampas antiguas que se alzan sobre las ruinas.",
        "Un santuario helado bajo el lago, donde la luz del sol abre caminos.",
        "El descanso del rey Gustaf, sumido en la oscuridad del Valle Real.",
        "Torres y pasarelas suspendidas en el cielo, a merced del viento.",
        "El castillo transformado por la magia de Vaati." };
    static const int step_of[J_DUNGEONS] = { 1, 2, 3, 4, 5, 6, 8 };
    const int cleared[J_DUNGEONS] = { lv1, lv2, lv3, lv4, progress >= 7 || lv5, lv5, ending };
    for (int i = 0; i < J_DUNGEONS; i++) {
        j->dungeon[i].name = dname[i];
        j->dungeon[i].boss = boss[i];
        j->dungeon[i].desc = ddesc[i];
        j->dungeon[i].state = cleared[i] ? J_DONE : step_of[i] == current ? J_CURRENT : J_HIDDEN;
        j->dungeons_done += cleared[i];
        if (boss[i]) { j->bosses++; j->bosses_done += cleared[i]; }
    }

    /* ---- secundarias ---- */
    const JSide side[J_SIDE] = {
        { "Fusiones de Kinstones", cap(rd8(KINSTONES + 3), 100), 100,
            "Une tu mitad de Kinstone con la de otros habitantes: cada fusión cambia algo en Hyrule." },
        { "Figuras de Carlov", cap(stat8(8), 136), 136,
            "Cambia conchas misteriosas en la galería de Carlov y completa la colección." },
        { "Contenedores de corazón", cap(stat8(3) / 8, 20), 20,
            "Cada contenedor hace a Link un poco más resistente. Reúne todos los que puedas." },
        { "Pergaminos Tigre", items(72, 79), 8,
            "Los maestros de la espada enseñan técnicas a quien sabe buscarlos." },
        { "Técnicas de las mariposas", items(115, 117), 3,
            "Tres mariposas de la felicidad hacen tus manos y pies más veloces." },
        { "Frascos", items(28, 31), 4,
            "Un frasco vacío nunca sobra: para pociones, leche, hadas y más." },
        { "Crestas de viento", bits(rd32(WINDCRESTS) >> 24), 8,
            "Activa las crestas para volar con la Ocarina de un extremo a otro del reino." },
        { "Cartera ampliada", cap(stat8(0), 3), 3,
            "Una cartera más grande para guardar más rupias." },
        { "Bolsa de bombas", cap(stat8(6), 3), 3,
            "Una bolsa mayor permite llevar más bombas a la aventura." },
        { "Aljaba", cap(stat8(7), 3), 3,
            "Una aljaba mejor para no quedarte sin flechas." },
    };
    memcpy(j->side, side, sizeof side);
    int sum = 0;
    for (int i = 0; i < J_SIDE; i++) sum += side[i].have * 100 / side[i].total;
    j->side_pct = sum / J_SIDE;

    static const int art_item[J_ART] = { 1, 23, 60, 6, 21, 62, 32, 100, 101, 102 };
    for (int i = 0; i < J_ART; i++) controls_item_icon(j->art[i], art_item[i]);

    /* ---- cifras ---- */
    j->hearts = stat8(2); j->max_hearts = stat8(3); j->heart_pieces = stat8(1);
    j->rupees = rd16(STATS + 0x18); j->shells = rd16(STATS + 0x1A);
    j->kills = rd32(KILLS); j->bought = rd32(BOUGHT);
    for (int i = 0; i < 8; i++) j->places += bits(rd32(VISITED + i * 4));
    j->area = rd8(ROOMCTRL + 4); j->room = rd8(ROOMCTRL + 5);
    const struct Count *c = &count[j->slot];
    j->frames = c->frames; j->deaths = c->deaths; j->damage_quarters = c->damage;
    j->rupees_earned = c->earned; j->rupees_spent = c->spent;
}
