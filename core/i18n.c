/* [IDIOMA] Las traducciones viven en tools/textos.xlsx; tools/mktext.py genera gen/text/data.inc.
 * El idioma automatico es el que se este jugando (boton de idioma de la seleccion de archivo). */
#include <stdlib.h>
#include <string.h>
#include "region.h"
#include "gba.h"
#include "lang.h"
#include "controls.h"
#include "i18n.h"
#include "data.inc"

int g_ui_language;

/* columna: 0 clave (espanol), 1 en, 2 fr, 3 de, 4 it, 5 ja, 6 pt, 7 vi, 8 ind, 9 ar */
static int current(void)
{
    /* orden de lang.h: ingles UE, fr, de, es, it, ingles USA, ja, pt, vi, ind, ar */
    static const unsigned char of_game[LANG_COUNT] = { 1, 2, 3, 0, 4, 1, 5, 6, 7, 8, 9 };
    if (g_ui_language) return g_ui_language - 1;
    const int l = lang_current();
    if (l >= 0 && l < LANG_COUNT) return of_game[l];
    if (g_region->language >= 0) return g_region->language;   /* [REGION] USA y JP: ingles */
    switch (rd8(0x02000007u)) {           /* 1 ingles, 2 frances, 3 aleman, 4 espanol, 5 italiano */
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 5: return 4;
    default: return 0;
    }
}

static int by_key(const void *key, const void *row)
{
    return strcmp(key, *(const char *const *)row);
}

const char *tr(const char *s)
{
    if (!s || !*s) return s;
    const int lang = current();
    const char *const *row = bsearch(s, i18n_table, sizeof i18n_table / sizeof *i18n_table, sizeof *i18n_table, by_key);
    if (!row) return s;
    if (row[lang]) return row[lang];
    return lang && row[1] ? row[1] : s;          /* sin traducir: en ingles */
}

unsigned i18n_next(const char **s)
{
    const unsigned char *p = (const unsigned char *)*s;
    unsigned c = *p;
    if (!c) return 0;
    if (c >= 0xE0 && c < 0xF0 && p[1] && p[2]) { c = (c & 0x0F) << 12 | (p[1] & 0x3F) << 6 | (p[2] & 0x3F); p += 3; }
    else if (c >= 0xC0 && c < 0xE0 && p[1]) { c = (c & 0x1F) << 6 | (p[1] & 0x3F); p += 2; }
    else { if (c >= 0x80) c = '?'; p++; }
    *s = (const char *)p;
    return c;
}

const uint16_t *i18n_glyph(unsigned code, int *w)
{
    unsigned lo = 0, hi = sizeof i18n_glyphs / sizeof *i18n_glyphs;
    while (lo < hi) {
        const unsigned mid = (lo + hi) / 2;
        if (i18n_glyphs[mid].code == code) { *w = i18n_glyphs[mid].w; return i18n_glyphs[mid].row; }
        if (i18n_glyphs[mid].code < code) lo = mid + 1;
        else hi = mid;
    }
    return NULL;
}

int i18n_wide(const char *s)
{
    for (unsigned c; (c = i18n_next(&s));)
        if (c > 255) return 1;
    return 0;
}

static int is_arabic(unsigned c) { return (c >= 0x0600 && c <= 0x06FF) || (c >= 0xFB50 && c <= 0xFEFF); }
static int is_ltr(unsigned c)
{
    return (c >= '0' && c <= '9') || (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= 0xC0 && c <= 0x24F);
}

const char *i18n_visual(const char *s, char *buf, size_t n)
{
    uint16_t u[256];
    int len = 0, arabic = 0;
    for (const char *p = s; len < 256;) {
        const unsigned c = i18n_next(&p);
        if (!c) break;
        arabic |= is_arabic(c);
        u[len++] = (uint16_t)c;
    }
    if (!arabic) return s;
    for (int i = 0; i < len / 2; i++) { const uint16_t t = u[i]; u[i] = u[len - 1 - i]; u[len - 1 - i] = t; }
    /* los numeros y las palabras latinas se vuelven a poner de izquierda a derecha */
    for (int i = 0; i < len; i++) {
        if (!is_ltr(u[i]) && !(u[i] == '%' && i + 1 < len && is_ltr(u[i + 1]))) {
            if (u[i] == '(') u[i] = ')';
            else if (u[i] == ')') u[i] = '(';
            continue;
        }
        int last = i;
        for (int k = i + 1; k < len && !is_arabic(u[k]); k++)
            if (is_ltr(u[k])) last = k;
        for (int a = i, b = last; a < b; a++, b--) { const uint16_t t = u[a]; u[a] = u[b]; u[b] = t; }
        i = last;
    }
    size_t o = 0;
    for (int i = 0; i < len && o + 4 < n; i++) {
        const unsigned c = u[i];
        if (c < 0x80) buf[o++] = (char)c;
        else if (c < 0x800) { buf[o++] = (char)(0xC0 | c >> 6); buf[o++] = (char)(0x80 | (c & 0x3F)); }
        else { buf[o++] = (char)(0xE0 | c >> 12); buf[o++] = (char)(0x80 | (c >> 6 & 0x3F)); buf[o++] = (char)(0x80 | (c & 0x3F)); }
    }
    buf[o] = 0;
    return buf;
}

int i18n_mini_width(const char *s)
{
    int n = 0, w;
    for (unsigned c; (c = i18n_next(&s));) n += i18n_glyph(c, &w) ? w : 8;
    return n;
}

void i18n_mini_draw(uint32_t *f, int fw, int fh, int x, int y, const char *s, uint32_t color)
{
    char buf[256];
    s = i18n_visual(s, buf, sizeof buf);
    for (unsigned c; (c = i18n_next(&s));) {
        int w = 8;
        uint16_t latin[16] = { 0 };
        const uint16_t *g = i18n_glyph(c, &w);
        if (!g) {                               /* letras latinas: las del juego, que son de 8x16 */
            uint8_t ink[16 * 8];
            w = controls_font_glyph((int)c, ink);
            for (int j = 0; j < 16; j++)
                for (int i = 0; i < w; i++)
                    if (ink[j * 8 + i]) latin[j] |= (uint16_t)(0x8000 >> i);
            if (!w) w = 4;
            g = latin;
        }
        for (int pass = 0; pass < 2; pass++)
            for (int j = 0; j < 16; j++)
                for (int i = 0; i < w; i++) {
                    if (!(g[j] & (0x8000 >> i))) continue;
                    for (int dy = pass ? 0 : -1; dy <= (pass ? 0 : 1); dy++)
                        for (int dx = pass ? 0 : -1; dx <= (pass ? 0 : 1); dx++) {
                            const int px = x + i + dx, py = y + j + dy;
                            if (px >= 0 && px < fw && py >= 0 && py < fh) f[py * fw + px] = pass ? color : 0x101018;
                        }
                }
        x += w;
    }
}
