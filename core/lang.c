/* [IDIOMAS] ver lang.h */
#include <dirent.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lang.h"
#include "region.h"
#include "controls.h"

#define TASK_FILE_SELECT 1
#define ROWS 6                    /* nombres visibles dentro del panel del juego */
#define BG1_MAP     0x02021F30u   /* gBG1Buffer */
#define TASK_ADDR   0x03001002u
#define UI_STATE    0x02032EC2u   /* gUI.lastState: 0 = eligiendo archivo */
#define FS_BUSY     0x02019EE0u   /* gMapDataBottomSpecial.isTransitioning */
#define FS_ROW      0x02019EE6u   /* fila: 0-2 partidas, 3 = boton de idioma */
#define HDR_LANG    0x02000007u   /* gSaveHeader->language (ROM europea: 2 a 6) */

/* CRC32 de las ROM originales */
#define CRC_EU 0xE8637292u
#define CRC_USA 0xABCEBBB1u
#define CRC_JP 0x6CE771A5u
enum { R_EU, R_USA, R_JP, ROMS };

/* datos generados por tools/mklang.py: diferencias entre ROM y parches de traduccion */
#define BLOB(n) extern const u8 lang_##n[], lang_##n##_end[];
BLOB(usa_eu) BLOB(usa_jp) BLOB(eu_usa) BLOB(jp_usa) BLOB(pt) BLOB(vi) BLOB(id) BLOB(ar)

typedef struct { const u8 *at, *end; } Blob;
#define B(n) { lang_##n, lang_##n##_end }
static const Blob to_usa[3] = { B(eu_usa), { 0, 0 }, B(jp_usa) };
static const Blob from_usa[3] = { B(usa_eu), { 0, 0 }, B(usa_jp) };
static const Blob patches[4] = { B(pt), B(vi), B(id), B(ar) };

static const struct { const char *name, *button; int patch, rom, eu; } list[LANG_COUNT] = {  /* patch: 1 a 4 */
    { "ENGLISH UE",  "LANGUAGE", 0, R_EU, 2 }, { "FRAN\xC3\x87" "AIS", "LANGAGE", 0, R_EU, 3 },
    { "DEUTSCH",     "SPRACHE",  0, R_EU, 4 }, { "ESPA\xC3\x91OL", "IDIOMA",  0, R_EU, 5 },
    { "ITALIANO",    "LINGUA",   0, R_EU, 6 }, { "ENGLISH USA",    "LANGUAGE", 0, R_USA, 0 },
    { "NIHONGO",     "GENGO",    0, R_JP, 0 }, { "PORTUGU\xC3\x8AS", "IDIOMA", 1, R_USA, 0 },
    { "TIENG VIET",  "NGON NGU", 2, R_USA, 0 }, { "INDONESIA", "BAHASA", 3, R_USA, 0 },
    { "ARABIC",      "LANGUAGE", 4, R_USA, 0 },
};
static const char *const rom_code[ROMS] = { "BZMP", "BZME", "BZMJ" };
static const u32 rom_crc[ROMS] = { CRC_EU, CRC_USA, CRC_JP };

static char base[64];
static u8 *original;                   /* la ROM del usuario, tal cual */
static u8 *middle;                     /* paso por USA entre europea y japonesa */
static int have = -1;                  /* region de esa ROM */
static int clean;                      /* 1 = sin modificar: de ella salen todos los idiomas */
static int current = -1;
static int open_list, cursor, top, closing, request = -1, swallow;
static u16 before;

static u32 crc32_of(const u8 *p, u32 n)
{
    static u32 t[256];
    if (!t[1])
        for (u32 i = 0; i < 256; i++) {
            u32 c = i;
            for (int k = 0; k < 8; k++) c = c & 1 ? 0xEDB88320u ^ (c >> 1) : c >> 1;
            t[i] = c;
        }
    u32 c = ~0u;
    while (n--) c = t[(c ^ *p++) & 255] ^ (c >> 8);
    return ~c;
}

static u32 read_file(const char *path, u8 *out, u32 max)
{
    FILE *f = fopen(path, "rb");
    if (!f) return 0;
    const u32 n = fread(out, 1, max, f);
    fclose(f);
    return n;
}

static int size_of(Blob b) { return (int)(b.end - b.at); }

static int available(int i)
{
    if (have < 0) return 0;
    const int t = list[i].rom;
    if (!clean) return t == have && !list[i].patch;
    if (t != have && have != R_USA && !size_of(to_usa[have])) return 0;
    if (t != have && t != R_USA && !size_of(from_usa[t])) return 0;
    return !list[i].patch || size_of(patches[list[i].patch - 1]) > 0;
}

void lang_init(const char *dir, char sep)
{
    (void)sep;
    snprintf(base, sizeof base, "%s", dir);
}

/* Prueba un archivo .gba: 2 = ROM original, 1 = del juego pero modificada (se guarda por si no hay otra). */
static int try_rom(const char *name, u8 *tmp)
{
    char path[400];
    snprintf(path, sizeof path, "%s%s", base, name);
    if (read_file(path, tmp, 16u << 20) != 16u << 20) return 0;
    for (int r = 0; r < ROMS; r++) {
        if (memcmp(tmp + 0xAC, rom_code[r], 4)) continue;
        const int good = crc32_of(tmp, 16u << 20) == rom_crc[r];
        if (good || have < 0) {
            memcpy(original, tmp, 16u << 20);
            have = r;
            clean = good;
        }
        return good ? 2 : 1;
    }
    return 0;
}

/* Vale cualquier archivo .gba junto al .xex, se llame como se llame. */
static void scan(u8 *tmp)
{
    have = -1;
    clean = 0;
    if (try_rom("tmc.gba", tmp) == 2) return;
    DIR *d = opendir(base);
    if (!d) return;
    struct dirent *e;
    while ((e = readdir(d))) {
        const size_t n = strlen(e->d_name);
        if (n < 4) continue;
        const char *x = e->d_name + n - 4;
        if (x[0] == '.' && (x[1] | 32) == 'g' && (x[2] | 32) == 'b' && (x[3] | 32) == 'a' && try_rom(e->d_name, tmp) == 2) break;
    }
    closedir(d);
}

/* Reconstruye una ROM a partir de otra con las ordenes de tools/mkdelta.c. */
static u32 number(const u8 **p, const u8 *end)
{
    u32 v = 0;
    for (int shift = 0; *p < end && shift < 32; shift += 7) {
        const u8 c = *(*p)++;
        v |= (u32)(c & 127) << shift;
        if (!(c & 128)) break;
    }
    return v;
}

static int apply_delta(const u8 *src, u8 *dst, Blob b)
{
    const u8 *p = b.at + 4;
    if (size_of(b) < 4 || memcmp(b.at, "MCD1", 4)) return 0;
    u32 at = 0;
    s32 diff = 0;
    for (;;) {
        const u32 v = number(&p, b.end), n = v >> 2;
        if (!v) return at == 16u << 20;
        if (n > (16u << 20) - at) return 0;
        if ((v & 3) == 0) {
            if (n > (u32)(b.end - p)) return 0;
            memcpy(dst + at, p, n); p += n;
        } else if ((v & 3) == 3) {
            if (p >= b.end) return 0;
            memset(dst + at, *p++, n);
        } else {
            if ((v & 3) == 2) {
                const u32 z = number(&p, b.end);
                diff += (s32)(z >> 1) ^ -(s32)(z & 1);
            }
            const s64 from = (s64)at + diff;
            if (from < 0 || from + n > 16u << 20) return 0;
            memcpy(dst + at, src + from, n);
        }
        at += n;
    }
}

static int apply_ips(u8 *rom, Blob b)
{
    const u8 *p = b.at;
    if (size_of(b) < 8 || memcmp(p, "PATCH", 5)) return 0;
    for (p += 5; b.end - p >= 3;) {
        if (!memcmp(p, "EOF", 3)) return 1;
        if (b.end - p < 5) break;
        const u32 at = p[0] << 16 | p[1] << 8 | p[2];
        u32 n = p[3] << 8 | p[4];
        p += 5;
        if (n) {
            if (n > (u32)(b.end - p) || at + n > 16u << 20) break;
            memcpy(rom + at, p, n); p += n;
        } else {
            if (b.end - p < 3) break;
            n = p[0] << 8 | p[1];
            if (at + n > 16u << 20) break;
            memset(rom + at, p[2], n); p += 3;
        }
    }
    return 0;
}

int lang_load(int i, u8 *rom)
{
    if (i < 0 || i >= LANG_COUNT || !available(i)) return 0;
    const int t = list[i].rom;
    if (t == have) memcpy(rom, original, 16u << 20);
    else if (have == R_USA) { if (!apply_delta(original, rom, from_usa[t])) return 0; }
    else if (t == R_USA) { if (!apply_delta(original, rom, to_usa[have])) return 0; }
    else {
        if (!middle && !(middle = malloc(16u << 20))) return 0;
        if (!apply_delta(original, middle, to_usa[have]) || !apply_delta(middle, rom, from_usa[t])) return 0;
    }
    if (!region_select(rom, 16u << 20)) return 0;
    controls_keep_font(rom);        /* las letras del port salen de la ROM sin parchear */
    if (list[i].patch && !apply_ips(rom, patches[list[i].patch - 1])) return 0;
    current = i;
    return 1;
}

int lang_current(void) { return current; }

static void remember(int i)
{
    char path[96];
    snprintf(path, sizeof path, "%sidioma.txt", base);
    FILE *f = fopen(path, "w");
    if (!f) return;
    fprintf(f, "%d\n", i);
    fclose(f);
}

int lang_boot(u8 *rom)
{
    if (!original && !(original = malloc(16u << 20))) return 0;
    scan(rom);
    if (have < 0) return 0;
    char path[96];
    snprintf(path, sizeof path, "%sidioma.txt", base);
    int saved = -1;
    FILE *f = fopen(path, "r");
    if (f) { if (fscanf(f, "%d", &saved) != 1) saved = -1; fclose(f); }
    if (saved >= 0 && lang_load(saved, rom)) return 1;
    /* sin eleccion previa: el idioma propio de la ROM; en la europea, el que tenga la partida */
    static const int def[ROMS] = { 0, 5, 6 };
    if (!lang_load(def[have], rom)) return 0;
    if (have == R_EU) current = -1;
    return 1;
}

void lang_fix_save(u8 *e, u32 size)
{
    const char want = memcmp(g_region->id, "BZME", 4) ? '3' : '5';
    static const u32 at[2] = { 0x19, 0x1019 };    /* la EEPROM guarda la firma en bloques de 8 bytes invertidos */
    for (int i = 0; i < 2; i++)
        if (at[i] + 6 <= size && (e[at[i]] == '3' || e[at[i]] == '5') && !memcmp(e + at[i] + 1, " ADLEZ", 5))
            e[at[i]] = want;
}

/* pantalla de la lista: 0 = no, 1 = la del juego (boton arriba, panel grande) */
static int in_list(void) { return rd8(TASK_ADDR) == TASK_FILE_SELECT && rd8(UI_STATE) == 2; }

static int shown_language(void)
{
    if (current >= 0) return current;
    const int h = rd8(HDR_LANG);
    return h >= 2 && h <= 6 ? h - 2 : 0;
}

/* altura del rombo del juego (la llama el codigo traducido) */
u32 port_lang_cursor_y(void) { return 48 + 16 * (cursor - top); }

static void keep_visible(void)
{
    if (cursor < top) top = cursor;
    if (cursor >= top + ROWS) top = cursor - ROWS + 1;
}

/* borra los cinco nombres que dibuja el juego (van en la capa BG1, sobre el panel) */
static void clear_names(void)
{
    const u32 cnt = g_io[0x0A] | g_io[0x0B] << 8;
    u8 *const map = g_vram + ((cnt >> 8) & 31) * 0x800;
    for (int y = 5; y <= 17; y++)
        for (int x = 12; x <= 26; x++) {
            w16(BG1_MAP + (y * 32 + x) * 2, 0);
            map[(y * 32 + x) * 2] = map[(y * 32 + x) * 2 + 1] = 0;
        }
}

u16 lang_keys(u16 keys)
{
    const u16 pressed = keys & ~before;
    before = keys;
    if (request >= 0) return 0;
    /* el idioma elegido entre los europeos manda sobre el que traiga la partida */
    if (!in_list() && current >= 0 && list[current].rom == R_EU) {
        const int h = rd8(HDR_LANG);
        if (h >= 2 && h <= 6 && h != list[current].eu) w8(HDR_LANG, list[current].eu);
    }
    if (!in_list()) {
        open_list = closing = 0;
        if (swallow) { if (keys) return 0; swallow = 0; }
        return keys;
    }
    if (!open_list) {
        open_list = 1;
        cursor = shown_language();
        top = 0;
        keep_visible();
    }
    swallow = 1;
    clear_names();
    if (closing) return 0x001;          /* el juego cierra su lista al recibir A */
    if (rd8(FS_BUSY)) return 0;
    if (pressed & 0x040) cursor = (cursor + LANG_COUNT - 1) % LANG_COUNT;
    if (pressed & 0x080) cursor = (cursor + 1) % LANG_COUNT;
    keep_visible();
    if (pressed & 0x002) closing = 1;
    if ((pressed & 0x009) && available(cursor)) {
        remember(cursor);
        if (cursor == shown_language() && current >= 0) closing = 1;
        else {
            const int same = list[cursor].rom == R_EU && have >= 0 && g_region->id[3] == 'P';
            if (same && !(current >= 0 && list[current].patch)) { current = cursor; closing = 1; }
            else request = cursor;
        }
    }
    return 0;
}

int lang_take_request(void)
{
    const int r = request;
    request = -1;
    return r;
}

/* texto con la letra del juego y el contorno oscuro de su lista */
static void name_text(u32 *frame, int w, int x, int cy, const char *s, u32 color)
{
    u8 ink[16 * 8];
    for (int pass = 0; pass < 2; pass++) {
        int px = x;
        for (const u8 *c = (const u8 *)s; *c; c++) {
            int ch = *c;
            if (ch == 0xC3 && c[1]) ch = *++c + 0x40;         /* UTF-8 a Latin-1 */
            const int gw = controls_font_glyph(ch, ink);
            if (!gw) { px += 4; continue; }
            for (int y = 0; y < 16; y++)
                for (int i = 0; i < gw; i++) {
                    if (!ink[y * 8 + i]) continue;
                    const int gx = px + i, gy = cy - 8 + y;
                    if (pass) { if (gy >= 0 && gy < GBA_SH) frame[gy * w + gx] = color; continue; }
                    for (int dy = -1; dy <= 2; dy++)
                        for (int dx = -1; dx <= 1; dx++)
                            if (gy + dy >= 0 && gy + dy < GBA_SH) frame[(gy + dy) * w + gx + dx] = 0x103080;
                }
            px += gw;
        }
    }
}

static void arrow(u32 *frame, int w, int x, int y, int dir)
{
    for (int r = 0; r < 4; r++)
        for (int i = -r; i <= r; i++) frame[(y + dir * r) * w + x + i] = 0xF8F8F8;
}

int lang_visible(void) { return in_list(); }

void lang_draw(u32 *frame, int w)
{
    if (!in_list() || !open_list || rd8(FS_BUSY)) return;
    const int x0 = (w - 240) / 2;
    for (int k = 0; k < ROWS && top + k < LANG_COUNT; k++)
        name_text(frame, w, x0 + 125, 48 + 16 * k, list[top + k].name, available(top + k) ? 0xFFFFFF : 0x80A8A8);
    if (top > 0) arrow(frame, w, x0 + 203, 44, 1);
    if (top + ROWS < LANG_COUNT) arrow(frame, w, x0 + 203, 132, -1);
    if (!available(cursor)) {
        const char *msg = clean ? "NO INCLUIDO" : "ROM MODIFICADA";
        ui_box(frame, w, x0 + 93, 145, 118, 13, 0xF8F840, 0x801818);
        ui_text(frame, w, x0 + 101, 148, msg, 0xFFFFFF);
    }
}
