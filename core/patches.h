/* [PARCHES] Parches de la carpeta del juego y catalogo de descargas. */
#ifndef PORT_PATCHES_H
#define PORT_PATCHES_H
#include <stdbool.h>
#include <stdint.h>

#define PATCH_MAX 16
#define CATALOG_MAX 16
#define ROM_CAP (32u << 20)

enum { PS_APPLIED, PS_DISABLED, PS_PENDING, PS_CORRUPT, PS_WRONG_ROM, PS_CODE, PS_TOO_BIG, PS_READ };

typedef struct { char file[64]; bool enabled; int status; } PatchFile;
typedef struct { char name[48], file[64], url[256]; } CatalogEntry;

extern PatchFile g_patches[PATCH_MAX];
extern int g_patch_count;

/* Instrucciones recompiladas (desde, hasta) como posiciones en la ROM; las genera recomp.py (gen/codemap.c). */
extern const uint32_t g_code_spans[][2];
extern const unsigned g_code_span_count;

void patches_scan(const char *dir, const char *cfg_path);
/* Aplica en orden alfabetico los activados. *rom es de malloc y puede cambiar. Devuelve cuantos aplico. */
int patches_apply(uint8_t **rom, uint32_t *size);
void patches_toggle(int i);
int patches_add(const char *file);          /* recien descargado: queda activado y pendiente */
bool patch_name_ok(const char *file);

/* "Nombre | REGION | https://..."  y, opcional, "lista = https://..." (catalogo en internet). */
int catalog_load(const char *path, const char *region, CatalogEntry *out, int n, int max, char *list_url, int list_size);
#endif
