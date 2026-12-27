/* [CAMARA] Con limites suaves: poco recorrido, zona muerta amplia y movimiento progresivo. */
#include "camera.h"
#include "gba.h"

#define DEAD 9000       /* un roce del stick no mueve nada */
#define MAX_X 40        /* pixeles de GBA; el juego mantiene activo lo que esta hasta ~63 fuera */
#define MAX_Y 32
#define MAX_STEP 3      /* pixeles por cuadro */

int g_cam_range = 100;

static int target(int v, int max)
{
    if (v > -DEAD && v < DEAD) return 0;
    const int t = (v > 0 ? v - DEAD : v + DEAD) * max / (32767 - DEAD);
    return t > max ? max : t < -max ? -max : t;
}

static int approach(int pos, int goal)
{
    int d = goal - pos;
    if (!d) return pos;
    int s = d / 8;
    if (!s) s = d > 0 ? 1 : -1;
    if (s > MAX_STEP) s = MAX_STEP;
    if (s < -MAX_STEP) s = -MAX_STEP;
    return pos + s;
}

void camera_update(int rx, int ry, bool allowed)
{
    if (!allowed) { g_pan_x = g_pan_y = 0; return; }
    g_pan_x = approach(g_pan_x, target(rx, MAX_X * g_cam_range / 100));
    g_pan_y = approach(g_pan_y, -target(ry, MAX_Y * g_cam_range / 100));   /* en pantalla, y crece hacia abajo */
}
