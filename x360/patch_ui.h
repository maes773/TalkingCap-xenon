/* [PARCHES] Contenido y acciones de la pestana Parches. */
#ifndef PORT_PATCH_UI_H
#define PORT_PATCH_UI_H
#include <stdbool.h>
void patch_ui_init(const char *dir, const char *region);
/* Una vez por cuadro. true = el usuario pide reiniciar el juego para aplicar los cambios. */
bool patch_ui_tick(void);
#endif
