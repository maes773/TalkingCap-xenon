/* Frontend de pruebas sin ventana: ejecuta N cuadros con pulsaciones guionizadas y guarda capturas PPM. */
#include "i18n.h"
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "lang.h"
#include "achieve.h"
#include "speedup.h"
#include "autosave.h"
#include "controls.h"
#include <string.h>
#include "gba.h"
#include "region.h"

void port_log(const char *t) { fprintf(stderr, "%s\n", t); }

static struct { int from, to; u16 keys; } script[8192];
static int nscript;

int main(int argc, char **argv)
{
    if (argc < 4) { fprintf(stderr, "uso: %s rom cuadros salida_prefijo [cada] [guion] [save]\n", argv[0]); return 2; }
    FILE *f = fopen(argv[1], "rb");
    if (!f) { perror(argv[1]); return 1; }
    u8 *rom = malloc(32 << 20);
    u32 size = fread(rom, 1, 32 << 20, f);
    fclose(f);
    int frames = atoi(argv[2]), every = argc > 4 ? atoi(argv[4]) : 60;
    if (argc > 5 && (f = fopen(argv[5], "r"))) {
        while (nscript < 8192 && fscanf(f, "%d %d %hx", &script[nscript].from, &script[nscript].to, &script[nscript].keys) == 3) nscript++;
        fclose(f);
    }
    u32 ssize;
    u8 *save = gba_save_data(&ssize);
    if (argc > 6 && (f = fopen(argv[6], "rb"))) { if (fread(save, 1, ssize, f) != ssize) port_log("save corto"); fclose(f); }
    if (getenv("LANGDIR")) {      /* [IDIOMAS] pruebas: carpeta con las ROM y los parches */
        lang_init(getenv("LANGDIR"), '/');
        rom = realloc(rom, 32 << 20);
        if (!lang_boot(rom)) { fprintf(stderr, "sin ROM\n"); return 1; }
        size = 16 << 20;
        lang_fix_save(save, ssize);
    } else if (region_select(rom, size)) controls_keep_font(rom);
    gba_init(rom, size);
    controls_init(rom, size);
    controls_load(getenv("ASSIGN"));
    if (getenv("UILANG")) g_ui_language = atoi(getenv("UILANG"));   /* [IDIOMA] pruebas */
    static struct { int from, to; unsigned b, rt; int rx, ry; } pad[512];   /* pruebas: PAD=archivo con "desde hasta botones rt rx ry" */
    int npad = 0;
    if (getenv("PAD") && (f = fopen(getenv("PAD"), "r"))) {
        while (npad < 512 && fscanf(f, "%d %d %x %u %d %d", &pad[npad].from, &pad[npad].to, &pad[npad].b, &pad[npad].rt, &pad[npad].rx, &pad[npad].ry) == 6) npad++;
        fclose(f);
    }
    g_wide = getenv("WIDE") != 0;
    static s16 audio[AUDIO_MAX_FRAMES * 2];
    char wavname[512];
    snprintf(wavname, sizeof wavname, "%s.raw", argv[3]);
    FILE *wav = fopen(wavname, "wb");
    for (int i = 0; i < frames; i++) {
        u16 k = 0;
        for (int s = 0; s < nscript; s++)
            if (i >= script[s].from && i < script[s].to) k |= script[s].keys;
        g_skip_render = getenv("SKIP") != 0;
        if (getenv("PAD")) {
            PadState ps = { 0 };
            for (int s = 0; s < npad; s++)
                if (i >= pad[s].from && i < pad[s].to) { ps.buttons |= pad[s].b; if (pad[s].rt) ps.rt = pad[s].rt; if (pad[s].rx || pad[s].ry) { ps.rx = pad[s].rx; ps.ry = pad[s].ry; } }
            k |= controls_keys(&ps);
        }
        if (getenv("LANGDIR")) {
            k = lang_keys(k);
            const int want = lang_take_request();
            if (want >= 0 && lang_load(want, rom)) {
                lang_fix_save(save, ssize);
                gba_init(rom, size);
                controls_init(rom, size);
                fprintf(stderr, "idioma %d en el cuadro %d\n", want, i);
            }
        }
        gba_set_keys(k);
        for (const char *p = getenv("POKE"); p; p = strchr(p, ',') ? strchr(p, ',') + 1 : 0) {   /* pruebas: cuadro:dir:valor */
            unsigned fr, ad, va;
            if (sscanf(p, "%u:%x:%x", &fr, &ad, &va) == 3 && fr == (unsigned)i) w8(ad, va);
        }
        struct timespec t0, t1; clock_gettime(CLOCK_MONOTONIC, &t0);
        if (!controls_wheel_open()) gba_run_frame();
        clock_gettime(CLOCK_MONOTONIC, &t1);
        if (getenv("AUTOSAVE")) { g_autosave_frames = atoi(getenv("AUTOSAVE")); if (autosave_tick()) printf("autoguardado en el cuadro %d\n", i + 1); }
        if (getenv("FAST")) { static int n, t; t++; n += speedup_active(); if (t == frames) printf("rapidos %d de %d\n", n, t); }
        if (getenv("WATCH") && i % 25 == 0) printf("W %d task=%u sub=%u last=%u row=%u trans=%u lang=%u menu=%u\n", i, (unsigned)rd8(0x03001002), (unsigned)rd8(0x03001004), (unsigned)rd8(0x02032EC0 + 1), (unsigned)rd8(0x02019EE6), (unsigned)rd8(0x02019EE0), (unsigned)rd8(0x02000007), (unsigned)rd8(0x02000084));
        if (getenv("SUBS")) printf("S %d %u %u %u\n", i + 1, (unsigned)rd8(0x03001002), (unsigned)rd8(0x03001004), (unsigned)rd8(0x03000fd0));
        if (getenv("TIME")) printf("T %d %.3f\n", i + 1, (t1.tv_sec - t0.tv_sec) * 1e3 + (t1.tv_nsec - t0.tv_nsec) / 1e6);
        if (getenv("ACH")) { const int a = ach_poll(); if (a >= 0) printf("logro en el cuadro %u: %s\n", (unsigned)i, ach_info(a)->title); }
        if (getenv("DUMP") && i + 1 == atoi(getenv("DUMP"))) {
            FILE *d = fopen("dump.bin", "wb");
            fwrite(g_vram, 1, 0x18000, d); fwrite(g_pal, 1, 0x400, d); fwrite(g_oam, 1, 0x400, d); fwrite(g_io, 1, 0x400, d);
            fclose(d);
        }
        int n = gba_audio(audio);
        fwrite(audio, 4, n, wav);
        if ((i + 1) % every == 0) {
            char name[512];
            snprintf(name, sizeof name, "%s_%05d.ppm", argv[3], i + 1);
            FILE *o = fopen(name, "wb");
            const int w = g_wide ? GBA_WW : GBA_W;
            fprintf(o, "P6 %d %d 255\n", w, GBA_SH);
            const u32 *fb = g_wide ? gba_wide_framebuffer() : gba_framebuffer();
            static u32 shown[GBA_WW * GBA_SH];
            if (getenv("PAD")) {
                memcpy(shown, fb, w * GBA_SH * 4);
                controls_draw(shown, w);
                fb = shown;
            }
            if (getenv("LANGDIR")) {
                if (fb != shown) { memcpy(shown, fb, w * GBA_SH * 4); fb = shown; }
                lang_draw(shown, w);
            }
            for (int p = 0; p < w * GBA_SH; p++) { fputc(fb[p] >> 16, o); fputc(fb[p] >> 8, o); fputc(fb[p], o); }
            fclose(o);
        }
    }
    fclose(wav);
    if (getenv("PAD")) { char t[64]; controls_save(t, sizeof t); fprintf(stderr, "asignado %s", t); fprintf(stderr, "ranuras A=%u B=%u flechas=%u bombas=%u\n", (unsigned)rd8(0x02002AF4), (unsigned)rd8(0x02002AF5), (unsigned)rd8(0x02002AED), (unsigned)rd8(0x02002AEC)); }
    if (getenv("SHEET")) {
        static u32 sheet[240 * 160];
        controls_button_sheet(sheet, 240, 160);
        FILE *o = fopen(getenv("SHEET"), "wb");
        fprintf(o, "P6 240 160 255\n");
        for (int p = 0; p < 240 * 160; p++) { fputc(sheet[p] >> 16, o); fputc(sheet[p] >> 8, o); fputc(sheet[p], o); }
        fclose(o);
    }
    {
        /* [REGION] donde esta en cada ROM el codigo que el juego copia a la RAM */
        const int r = !memcmp(rom + 0xAC, "BZME", 4) ? 1 : !memcmp(rom + 0xAC, "BZMJ", 4) ? 2 : 0;
        static const u32 lo[3] = { 0xB0EDC, 0xB197C, 0xB171C }, hi[3] = { 0xB2400, 0xB2CD8, 0xB2A78 }, snd[3] = { 0xAE904, 0xAF3A4, 0xAF144 };
        int a = memcmp(g_iwram + 0x56F0, rom + lo[r], hi[r] - lo[r]) != 0;
        int b = memcmp(g_iwram + 0x404C, rom + snd[r], 0x380) != 0;
        fprintf(stderr, "codigo en RAM modificado: %d %d\n", a, b);
    }
    if (gba_save_dirty() && argc > 6 && (f = fopen(argv[6], "wb"))) { fwrite(save, 1, ssize, f); fclose(f); port_log("save escrito"); }
    fprintf(stderr, "cuadros=%d pc=%08lX\n", frames, (unsigned long)G.pc);
    return 0;
}
