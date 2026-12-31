/* [MEZCLA] El juego mezcla todo en un solo canal, pero cada cancion o efecto suena en su propio reproductor
 * del motor m4a. Aqui se escala el volumen (volX) de las pistas segun lo que este sonando en cada uno.
 * Direcciones de la ROM europea. */
#include "region.h"
#include "gba.h"
#include <string.h>
#include "mixer.h"

#define MUSIC_PLAYERS (g_region->music_players)   /* gMusicPlayers: 32 entradas de 12 bytes */
#define SONG_TABLE    (g_region->song_table)      /* gSongTable: entradas de 8 bytes */
#define PLAYERS 32
#define SONGS 546
#define TRACKS 16
#define LAST_BGM 99

int g_vol_music = 100, g_vol_sfx = 100, g_vol_voice = 100;

static u32 seen_header[PLAYERS];
static u8 kind[PLAYERS], base[PLAYERS][TRACKS], wrote[PLAYERS][TRACKS], known[PLAYERS][TRACKS];
static int active;

enum { MUSIC, SFX, VOICE };

/* identificadores SFX_VO_* y SFX_PLY_VO* de include/sound.h */
static int is_voice(int id)
{
    return (id >= 117 && id <= 123) || (id >= 141 && id <= 154) || (id >= 161 && id <= 167) || id == 173 ||
        (id >= 177 && id <= 180) || (id >= 209 && id <= 214) || id == 219 || (id >= 439 && id <= 442) ||
        (id >= 470 && id <= 474);
}

static int classify(u32 header)
{
    for (int id = 1; id < SONGS; id++)
        if (rd32(SONG_TABLE + id * 8) == header) return is_voice(id) ? VOICE : id <= LAST_BGM ? MUSIC : SFX;
    return SFX;
}

void mixer_reset(void) { memset(seen_header, 0, sizeof seen_header); memset(known, 0, sizeof known); active = 0; }

void mixer_tick(void)
{
    const int all_full = g_vol_music == 100 && g_vol_sfx == 100 && g_vol_voice == 100;
    if (all_full && !active) return;                  /* sin cambios: no se toca la memoria del juego */

    for (int p = 0; p < PLAYERS; p++) {
        const u32 info = rd32(MUSIC_PLAYERS + p * 12);
        const u32 header = rd32(info), tracks = rd32(info + 0x2C);
        const int count = rd8(info + 8);
        if (!header || !tracks) continue;
        if (header != seen_header[p]) { seen_header[p] = header; kind[p] = (u8)classify(header); }
        const int pct = kind[p] == MUSIC ? g_vol_music : kind[p] == VOICE ? g_vol_voice : g_vol_sfx;
        for (int t = 0; t < count && t < TRACKS; t++) {
            const u32 track = tracks + t * 0x50;
            const u8 flags = rd8(track);
            if (!(flags & 0x80) || (flags & 0x40)) { known[p][t] = 0; continue; }   /* apagada o sin iniciar */
            const u8 now = rd8(track + 0x13);
            if (!known[p][t] || now != wrote[p][t]) base[p][t] = now;              /* el juego lo cambio */
            const u8 target = (u8)(base[p][t] * pct / 100);
            if (now != target) {
                w8(track + 0x13, target);
                w8(track, flags | 0x03);                                           /* recalcular volumen */
            }
            wrote[p][t] = target;
            known[p][t] = 1;
        }
    }
    active = !all_full;
}
