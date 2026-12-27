/* [CAMARA] Mirar alrededor con el stick derecho. Solo mueve la vista: el juego no se entera. */
#ifndef PORT_CAMERA_H
#define PORT_CAMERA_H
#include <stdbool.h>
/* una vez por cuadro. rx/ry: stick derecho (-32768..32767, ry positivo = arriba) */
extern int g_cam_range;      /* porcentaje del recorrido */
void camera_update(int rx, int ry, bool allowed);
#endif
