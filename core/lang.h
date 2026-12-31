/* [IDIOMAS] Boton de idioma en la seleccion de archivo, en cualquier version.
 * Cada idioma usa su ROM original (europea, USA, japonesa o USA con un parche IPS); al elegirlo el port
 * carga esa ROM y reinicia el juego. La partida es una sola para todos. */
#ifndef PORT_LANG_H
#define PORT_LANG_H
#include "gba.h"

#define LANG_COUNT 11

/* dir termina en separador ("game:\\" o "./"); sep es el separador para la carpeta idiomas. */
void lang_init(const char *dir, char sep);
/* Carga en rom (16 MB) el idioma guardado en idioma.txt, o el de tmc.gba. 0 = no hay ninguna ROM valida. */
int lang_boot(u8 *rom);
/* Carga el idioma i (con la region ya seleccionada). 0 = faltan archivos o fallo la lectura. */
int lang_load(int i, u8 *rom);
int lang_current(void);
/* Ajusta la firma de la partida a la region cargada (europea/japonesa "ZELDA 3", USA "ZELDA 5"). */
void lang_fix_save(u8 *eeprom, u32 size);
/* Una vez por cuadro emulado, antes de gba_set_keys. */
u16 lang_keys(u16 keys);
/* Idioma pedido que necesita cambiar de ROM, o -1. Lo atiende el frontend. */
int lang_take_request(void);
/* Dibuja el boton y la lista sobre una copia de la imagen (w = 240 o 284). */
void lang_draw(u32 *frame, int w);
int lang_visible(void);

#endif
