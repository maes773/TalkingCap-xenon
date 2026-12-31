#include <stdio.h>
#include <string.h>

#include "download.h"
#include "menu.h"
#include "patch_ui.h"
#include "patches.h"

enum { A_NONE, A_TOGGLE, A_DOWNLOAD, A_REFRESH, A_RESTART };

static char folder[64], region_code[5], list_url[256], notice[64];
static CatalogEntry catalog[CATALOG_MAX];
static int catalog_n, action[MENU_ROWS], arg[MENU_ROWS], rows_n;
static int job = -1;                 /* indice del catalogo que se descarga; -2 = la lista */
static bool pending, confirm;

static void path_of(char *out, int size, const char *file) { snprintf(out, size, "%s%s", folder, file); }

static void load_catalog(void)
{
    char path[160];
    catalog_n = 0;
    path_of(path, sizeof path, "catalogo.txt");
    catalog_n = catalog_load(path, region_code, catalog, catalog_n, CATALOG_MAX, list_url, sizeof list_url);
    path_of(path, sizeof path, "catalogo_remoto.txt");
    catalog_n = catalog_load(path, region_code, catalog, catalog_n, CATALOG_MAX, NULL, 0);
}

static MenuRow *add(MenuRow *rows, int act, int a, const char *label, const char *value)
{
    static MenuRow spare;
    if (rows_n >= MENU_ROWS) return &spare;
    MenuRow *r = &rows[rows_n];
    memset(r, 0, sizeof *r);
    snprintf(r->label, sizeof r->label, "%.30s", label);
    snprintf(r->value, sizeof r->value, "%s", value);
    action[rows_n] = act;
    arg[rows_n++] = a;
    return r;
}

static void build(void)
{
    static const char *const status[] = {
        "Aplicado en este arranque.", "Desactivado.", "Se aplicará al reiniciar.", "No aplicado: archivo dañado.",
        "No aplicado: es para otra ROM.", "No aplicado: modifica el código.", "No aplicado: demasiado grande.",
        "No aplicado: no se pudo leer." };
    static MenuRow rows[MENU_ROWS];
    int percent;
    const int dl = download_state(&percent);
    rows_n = 0;
    for (int i = 0; i < g_patch_count; i++) {
        const PatchFile *p = &g_patches[i];
        MenuRow *r = add(rows, A_TOGGLE, i, p->file, p->enabled ? "Sí" : "No");
        snprintf(r->help[0], sizeof r->help[0], "%s", status[p->status]);
        snprintf(r->help[1], sizeof r->help[1], "A: activar o desactivar.");
        if (p->status == PS_CODE) snprintf(r->help[2], sizeof r->help[2], "Este port solo admite datos.");
    }
    for (int i = 0; i < catalog_n && download_available(); i++) {
        int k = 0;
        while (k < g_patch_count && strcmp(g_patches[k].file, catalog[i].file)) k++;
        if (k < g_patch_count) continue;
        char value[24] = "Descargar";
        if (dl == DL_BUSY && job == i) snprintf(value, sizeof value, "%d %%", percent);
        MenuRow *r = add(rows, A_DOWNLOAD, i, catalog[i].name, value);
        snprintf(r->help[0], sizeof r->help[0], "A: descargar de internet.");
        snprintf(r->help[1], sizeof r->help[1], "%.40s", catalog[i].file);
        snprintf(r->help[2], sizeof r->help[2], "%.63s", notice);
    }
    if (list_url[0] && download_available()) {
        MenuRow *r = add(rows, A_REFRESH, 0, "Actualizar la lista", dl == DL_BUSY && job == -2 ? "..." : "");
        snprintf(r->help[0], sizeof r->help[0], "Busca parches nuevos en internet.");
        snprintf(r->help[1], sizeof r->help[1], "%.63s", notice);
    }
    if (pending) {
        MenuRow *r = add(rows, A_RESTART, 0, "Reiniciar y aplicar", confirm ? "¿Seguro?" : "");
        snprintf(r->help[0], sizeof r->help[0], "Guarda antes dentro del juego:");
        snprintf(r->help[1], sizeof r->help[1], "lo no guardado se pierde.");
        snprintf(r->help[2], sizeof r->help[2], "Pulsa A dos veces.");
    }
    if (!rows_n) {
        MenuRow *r = add(rows, A_NONE, 0, "No hay parches", "");
        snprintf(r->help[0], sizeof r->help[0], "Copia archivos .ips, .bps o .ups");
        snprintf(r->help[1], sizeof r->help[1], "junto a tmc.gba y reinicia.");
    }
    menu_set_patches(rows, rows_n);
}

void patch_ui_init(const char *dir, const char *region)
{
    snprintf(folder, sizeof folder, "%s", dir);
    snprintf(region_code, sizeof region_code, "%s", region);
    load_catalog();
    build();
}

bool patch_ui_tick(void)
{
    const int row = menu_patch_pressed();
    int percent;
    static int shown = -1;
    bool changed = false, restart = false;

    if (row >= 0 && row < rows_n) {
        changed = true;
        const int act = action[row], a = arg[row];
        if (act != A_RESTART) confirm = false;
        if (act == A_TOGGLE) { patches_toggle(a); pending = true; }
        else if (act == A_RESTART) { if (confirm) restart = true; else confirm = true; }
        else if ((act == A_DOWNLOAD || act == A_REFRESH) && download_state(NULL) == DL_IDLE) {
            char path[160];
            path_of(path, sizeof path, act == A_DOWNLOAD ? catalog[a].file : "catalogo_remoto.txt");
            notice[0] = '\0';
            if (download_start(act == A_DOWNLOAD ? catalog[a].url : list_url, path)) job = act == A_DOWNLOAD ? a : -2;
            else snprintf(notice, sizeof notice, "No se pudo empezar la descarga.");
        }
    }

    const int dl = download_state(&percent);
    if (dl == DL_OK) {
        if (job >= 0) {
            if (patches_add(catalog[job].file) >= 0) pending = true;
        } else load_catalog();
        download_clear();
        job = -1;
        changed = true;
    } else if (dl == DL_FAIL) {
        snprintf(notice, sizeof notice, "Error: %.50s", download_error());
        download_clear();
        job = -1;
        changed = true;
    } else if (dl == DL_BUSY && percent != shown) {
        shown = percent;
        changed = true;
    }
    if (changed) build();
    return restart;
}
