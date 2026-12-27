/* Frontend de pruebas sin ventana: ejecuta N cuadros con pulsaciones guionizadas y guarda capturas PPM. */
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "achieve.h"
#include "speedup.h"
#include "autosave.h"
#include <string.h>
#include "gba.h"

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
    gba_init(rom, size);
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
        gba_set_keys(k);
        for (const char *p = getenv("POKE"); p; p = strchr(p, ',') ? strchr(p, ',') + 1 : 0) {   /* pruebas: cuadro:dir:valor */
            unsigned fr, ad, va;
            if (sscanf(p, "%u:%x:%x", &fr, &ad, &va) == 3 && fr == (unsigned)i) w8(ad, va);
        }
        struct timespec t0, t1; clock_gettime(CLOCK_MONOTONIC, &t0);
        gba_run_frame();
        clock_gettime(CLOCK_MONOTONIC, &t1);
        if (getenv("AUTOSAVE")) { g_autosave_frames = atoi(getenv("AUTOSAVE")); if (autosave_tick()) printf("autoguardado en el cuadro %d\n", i + 1); }
        if (getenv("FAST")) { static int n, t; t++; n += speedup_active(); if (t == frames) printf("rapidos %d de %d\n", n, t); }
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
            for (int p = 0; p < w * GBA_SH; p++) { fputc(fb[p] >> 16, o); fputc(fb[p] >> 8, o); fputc(fb[p], o); }
            fclose(o);
        }
    }
    fclose(wav);
    {
        int a = memcmp(g_iwram + 0x56F0, rom + 0xB0EDC, 0xB2400 - 0xB0EDC) != 0;
        int b = memcmp(g_iwram + 0x404C, rom + 0xAE904, 0x380) != 0;
        fprintf(stderr, "codigo en RAM modificado: %d %d\n", a, b);
    }
    if (gba_save_dirty() && argc > 6 && (f = fopen(argv[6], "wb"))) { fwrite(save, 1, ssize, f); fclose(f); port_log("save escrito"); }
    fprintf(stderr, "cuadros=%d pc=%08lX\n", frames, (unsigned long)G.pc);
    return 0;
}
