#include <ctype.h>
#include <dirent.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "patch.h"
#include "patches.h"

PatchFile g_patches[PATCH_MAX];
int g_patch_count;
static char folder[64], cfg[96];

bool patch_name_ok(const char *file)
{
    const size_t n = strlen(file);
    if (n < 5 || n >= sizeof g_patches->file || file[0] == '.' || strpbrk(file, "\\/:*?\"<>|")) return false;
    char e[5];
    for (int i = 0; i < 4; i++) e[i] = (char)tolower((unsigned char)file[n - 4 + i]);
    e[4] = '\0';
    return !strcmp(e, ".ips") || !strcmp(e, ".bps") || !strcmp(e, ".ups");
}

static int by_name(const void *a, const void *b) { return strcmp(((const PatchFile *)a)->file, ((const PatchFile *)b)->file); }

static void chomp(char *s) { s[strcspn(s, "\r\n")] = '\0'; }

void patches_scan(const char *dir, const char *cfg_path)
{
    snprintf(folder, sizeof folder, "%s", dir);
    snprintf(cfg, sizeof cfg, "%s", cfg_path);
    g_patch_count = 0;
    DIR *d = opendir(dir);
    if (!d) return;
    struct dirent *e;
    while (g_patch_count < PATCH_MAX && (e = readdir(d)))
        if (patch_name_ok(e->d_name)) {
            PatchFile *p = &g_patches[g_patch_count++];
            snprintf(p->file, sizeof p->file, "%.63s", e->d_name);
            p->enabled = true;
            p->status = PS_PENDING;
        }
    closedir(d);
    qsort(g_patches, g_patch_count, sizeof *g_patches, by_name);
    FILE *f = fopen(cfg, "r");                              /* nombres desactivados, uno por linea */
    if (!f) return;
    char line[80];
    while (fgets(line, sizeof line, f)) {
        chomp(line);
        for (int i = 0; i < g_patch_count; i++)
            if (!strcmp(line, g_patches[i].file)) { g_patches[i].enabled = false; g_patches[i].status = PS_DISABLED; }
    }
    fclose(f);
}

static void save_cfg(void)
{
    FILE *f = fopen(cfg, "w");
    if (!f) return;
    for (int i = 0; i < g_patch_count; i++)
        if (!g_patches[i].enabled) fprintf(f, "%s\n", g_patches[i].file);
    fclose(f);
}

void patches_toggle(int i)
{
    g_patches[i].enabled = !g_patches[i].enabled;
    g_patches[i].status = PS_PENDING;
    save_cfg();
}

int patches_add(const char *file)
{
    for (int i = 0; i < g_patch_count; i++)
        if (!strcmp(g_patches[i].file, file)) return i;
    if (g_patch_count >= PATCH_MAX) return -1;
    PatchFile *p = &g_patches[g_patch_count];
    snprintf(p->file, sizeof p->file, "%s", file);
    p->enabled = true;
    p->status = PS_PENDING;
    return g_patch_count++;
}

static uint8_t *read_file(const char *file, size_t *len)
{
    char path[160];
    snprintf(path, sizeof path, "%s%s", folder, file);
    FILE *f = fopen(path, "rb");
    if (!f) return NULL;
    fseek(f, 0, SEEK_END);
    const long n = ftell(f);
    rewind(f);
    uint8_t *b = n > 0 && n <= (long)ROM_CAP ? malloc(n) : NULL;
    if (b && fread(b, 1, n, f) != (size_t)n) { free(b); b = NULL; }
    fclose(f);
    *len = b ? (size_t)n : 0;
    return b;
}

/* El juego ya esta traducido a C: un parche que cambie instrucciones no se ejecutaria. */
static bool touches_code(const uint8_t *a, const uint8_t *b, uint32_t size)
{
    for (unsigned i = 0; i < g_code_span_count; i++) {
        const uint32_t from = g_code_spans[i][0], to = g_code_spans[i][1];
        if (to <= size && memcmp(a + from, b + from, to - from)) return true;
    }
    return false;
}

int patches_apply(uint8_t **rom, uint32_t *size)
{
    int done = 0;
    uint8_t *work = NULL;
    for (int i = 0; i < g_patch_count; i++) {
        PatchFile *p = &g_patches[i];
        if (!p->enabled) continue;
        if (!work) work = malloc(ROM_CAP);
        size_t n;
        uint8_t *data = work ? read_file(p->file, &n) : NULL;
        if (!data) { p->status = PS_READ; continue; }
        uint32_t out = 0;
        const int r = patch_apply(data, n, *rom, *size, work, ROM_CAP, &out);
        free(data);
        if (r != PATCH_OK) p->status = r == PATCH_WRONG_ROM ? PS_WRONG_ROM : r == PATCH_TOO_BIG ? PS_TOO_BIG : PS_CORRUPT;
        else if (out < *size || memcmp(*rom + 0xAC, work + 0xAC, 4)) p->status = PS_WRONG_ROM;
        else if (touches_code(*rom, work, *size)) p->status = PS_CODE;
        else {
            uint8_t *t = *rom;                              /* los dos bufers miden ROM_CAP */
            *rom = work;
            work = t;
            *size = out;
            p->status = PS_APPLIED;
            done++;
        }
    }
    free(work);
    return done;
}

static char *trim(char *s)
{
    while (isspace((unsigned char)*s)) s++;
    char *e = s + strlen(s);
    while (e > s && isspace((unsigned char)e[-1])) *--e = '\0';
    return s;
}

int catalog_load(const char *path, const char *region, CatalogEntry *out, int n, int max, char *list_url, int list_size)
{
    FILE *f = fopen(path, "r");
    if (!f) return n;
    char line[400];
    while (fgets(line, sizeof line, f)) {
        char *s = trim(line);
        if (!*s || *s == '#') continue;
        if (!strncmp(s, "lista", 5) && strchr(s, '=') && !strchr(s, '|')) {
            if (list_url) snprintf(list_url, list_size, "%s", trim(strchr(s, '=') + 1));
            continue;
        }
        char *a = strchr(s, '|'), *b = a ? strchr(a + 1, '|') : NULL;
        if (!b) continue;
        *a = *b = '\0';
        const char *name = trim(s), *reg = trim(a + 1), *url = trim(b + 1);
        const char *file = strrchr(url, '/');
        if (strcmp(reg, region) || strncmp(url, "https://", 8) || !file || !patch_name_ok(file + 1)) continue;
        int k = 0;
        while (k < n && strcmp(out[k].file, file + 1)) k++;
        if (k == max) continue;
        snprintf(out[k].name, sizeof out[k].name, "%.47s", name);
        snprintf(out[k].file, sizeof out[k].file, "%.63s", file + 1);
        snprintf(out[k].url, sizeof out[k].url, "%.255s", url);
        if (k == n) n++;
    }
    fclose(f);
    return n;
}
