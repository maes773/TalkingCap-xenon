/* [IDIOMA] Traduce los textos que anadio el port. La clave es el texto original (espanol; ingles en los
 * logros) y las traducciones salen de tools/textos.xlsx. Tambien lo necesario para escribir japones,
 * vietnamita o arabe, que no estan en la letra del juego. */
#ifndef PORT_I18N_H
#define PORT_I18N_H
#include <stddef.h>
#include <stdint.h>

extern int g_ui_language;     /* 0 automatico, 1 es, 2 en, 3 fr, 4 de, 5 it, 6 ja, 7 pt, 8 vi, 9 ind, 10 ar */
const char *tr(const char *s);

/* siguiente caracter UTF-8 (hasta U+FFFF); 0 al final */
unsigned i18n_next(const char **s);
/* letra de 16 filas para los caracteres por encima de Latin-1; el bit 15 es el punto de la izquierda */
const uint16_t *i18n_glyph(unsigned code, int *w);
/* 1 si tiene caracteres por encima de Latin-1 */
int i18n_wide(const char *s);
/* orden visual de una linea: si lleva arabe la da la vuelta en buf; si no, devuelve s */
const char *i18n_visual(const char *s, char *buf, size_t n);
/* escritura pequena (1:1, con borde negro) para el marcador, encima de la imagen del juego */
int i18n_mini_width(const char *s);
void i18n_mini_draw(uint32_t *f, int fw, int fh, int x, int y, const char *s, uint32_t color);
#endif
