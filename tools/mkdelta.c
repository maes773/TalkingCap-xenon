/* [IDIOMAS] diferencia entre dos ROM para reconstruir una a partir de otra.
 * uso: mkdelta origen destino salida
 * Formato: "MCD1", luego ordenes v = largo<<2 | tipo: 0 bytes nuevos, 1 copia con el mismo desplazamiento,
 * 2 copia cambiando el desplazamiento (sigue el cambio en zigzag), 3 relleno de un byte. v = 0 termina. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

#define N (16u << 20)
#define HBITS 22
static uint8_t a[N], b[N];
static int head[1 << HBITS], nxt[N];

static uint32_t hash(const uint8_t *p)
{
    uint64_t v;
    memcpy(&v, p, 8);
    return (uint32_t)((v * 0x9E3779B97F4A7C15ull) >> (64 - HBITS));
}
static void put(FILE *f, uint32_t v) { while (v >= 128) { fputc(v | 128, f); v >>= 7; } fputc(v, f); }
static uint32_t len_at(uint32_t s, uint32_t t) { uint32_t n = 0; while (s + n < N && t + n < N && a[s + n] == b[t + n]) n++; return n; }

int main(int argc, char **argv)
{
    if (argc != 4) return 2;
    FILE *f = fopen(argv[1], "rb"), *g = fopen(argv[2], "rb");
    if (!f || !g || fread(a, 1, N, f) != N || fread(b, 1, N, g) != N) { fprintf(stderr, "mkdelta: ROM de 16 MB\n"); return 1; }
    memset(head, -1, sizeof head);
    for (uint32_t i = 0; i + 8 <= N; i++) {
        uint64_t v; memcpy(&v, a + i, 8);
        if (v == 0 || v == ~0ull) continue;          /* los rellenos van con la orden 3 */
        const uint32_t h = hash(a + i);
        nxt[i] = head[h]; head[h] = i;
    }
    FILE *o = fopen(argv[3], "wb");
    fputs("MCD1", o);
    int32_t diff = 0;                                /* origen - destino de la ultima copia */
    uint32_t i = 0, lit = 0;
    while (i < N) {
        uint32_t run = 1;
        while (i + run < N && b[i + run] == b[i]) run++;
        uint32_t best = 0, from = 0;
        const int64_t same = (int64_t)i + diff;
        if (same >= 0 && same < N) { best = len_at((uint32_t)same, i); from = (uint32_t)same; }
        const int keep = best >= 4;
        if (!keep || best < 32) {
            int tries = 48;
            if (i + 8 <= N)
                for (int c = head[hash(b + i)]; c >= 0 && tries--; c = nxt[c]) {
                    const uint32_t n = len_at(c, i);
                    if (n >= 10 && n > best + (keep ? 6 : 0)) { best = n; from = c; }
                }
        }
        const int32_t d = (int32_t)from - (int32_t)i;
        const int use = best >= (d == diff ? 4 : 10);
        if (run >= 16 && run > (use ? best : 0)) {
            if (lit) { put(o, lit << 2); fwrite(b + i - lit, 1, lit, o); lit = 0; }
            put(o, run << 2 | 3); fputc(b[i], o); i += run;
        } else if (use) {
            while (lit && from && a[from - 1] == b[i - 1]) { from--; i--; lit--; best++; }
            if (lit) { put(o, lit << 2); fwrite(b + i - lit, 1, lit, o); lit = 0; }
            if (d == diff) put(o, best << 2 | 1);
            else {
                const int32_t ch = d - diff;
                put(o, best << 2 | 2); put(o, ((uint32_t)ch << 1) ^ (uint32_t)(ch >> 31)); diff = d;
            }
            i += best;
        } else { lit++; i++; }
    }
    if (lit) { put(o, lit << 2); fwrite(b + i - lit, 1, lit, o); }
    put(o, 0);
    fclose(o);
    return 0;
}
