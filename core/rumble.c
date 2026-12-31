/* [VIBRACION] Tres avisos: dano recibido, temblor de pantalla y enemigo derrotado. Direcciones de la ROM europea. */
#include "rumble.h"

#define GSAVE       0x02002A40u                 /* gSave */
#define HEALTH      (GSAVE + 0xA8 + 2)          /* stats.health */
#define KILLS       (GSAVE + 0x50)              /* enemies_killed */
#define SHAKE_MAG   (0x03000BF0u + 0x14)        /* gRoomControls.shake_magnitude */
#define SHAKE_TIME  (0x03000BF0u + 0x16)        /* gRoomControls.shake_duration */
#define TASK        0x03001002u
#define TASK_GAME   2

static int valid, hurt, kill;
static u32 prev_health, prev_kills, prev_shake;

void rumble_reset(void) { valid = hurt = kill = 0; }

void rumble_tick(u16 *low, u16 *high)
{
    *low = *high = 0;
    /* solo con una partida en juego: cargar un archivo cambia la vida y no debe vibrar */
    if (rd8(TASK) != TASK_GAME || rd8(GSAVE) != 0 || rd8(GSAVE + 1) != 1) { rumble_reset(); return; }

    const u32 health = rd8(HEALTH), kills = rd32(KILLS), shake = rd16(SHAKE_TIME);
    if (valid) {
        if (health < prev_health) hurt = health ? 18 : 45;     /* al morir dura mas */
        if (kills == prev_kills + 1) kill = 6;
    }
    u32 lo = 0, hi = 0;
    /* El temblor lo pide el propio juego. Solo cuenta mientras avanza: en pausa el contador se queda fijo. */
    if (valid && shake && shake != prev_shake) {
        const u32 mag = rd8(SHAKE_MAG) & 7;
        lo = 14000 + mag * 5000;
        hi = 6000 + mag * 2000;
    }
    if (kill) { kill--; if (hi < 22000) hi = 22000; }
    if (hurt) { hurt--; lo = 52000; hi = 36000; }

    valid = 1; prev_health = health; prev_kills = kills; prev_shake = shake;
    *low = (u16)lo;
    *high = (u16)hi;
}
