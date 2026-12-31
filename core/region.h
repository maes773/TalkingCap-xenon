/* [REGION] Lo unico que cambia entre la ROM europea, la USA y la japonesa. La RAM del juego es igual en las tres;
 * cambian las direcciones de la ROM, el numero de un sprite y el codigo recompilado. */
#ifndef PORT_REGION_H
#define PORT_REGION_H

#include "rec.h"

typedef struct {
    const char *id;                 /* codigo de la cabecera: BZMP, BZME, BZMJ */
    const char *suffix;             /* para los archivos de partida: "", "_usa", "_jp" */
    int language;                   /* idioma del port en automatico; -1 = el de la partida */
    rec_fn (*lookup)(uint32_t pc);  /* NULL = esta region no se compilo */
    u32 write_save_file;            /* WriteSaveFile */
    u32 music_players, song_table;  /* gMusicPlayers, gSongTable */
    u32 hud_gfx;                    /* botones A, B y R del marcador */
    u32 tab_gfx;                    /* pestanas R y L del menu de pausa */
    u32 key_font;                   /* iconos de botones de los dialogos */
    u32 sprite_ptrs, item_anims, obj_lists, pal_low, pal_high;  /* iconos de objetos */
    u32 icon_sprite;
    u32 font, font_latin1;
} Region;

extern const Region *g_region;      /* la de la ROM cargada; europea hasta elegir */

/* Elige la region segun la cabecera de la ROM. 0 si no es una ROM admitida o no se compilo. */
int region_select(const u8 *rom, u32 size);

#endif
