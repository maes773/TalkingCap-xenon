/* [MEZCLA] Volumen por separado de musica, efectos y voces. */
#ifndef PORT_MIXER_H
#define PORT_MIXER_H

extern int g_vol_music, g_vol_sfx, g_vol_voice;   /* 0..100 */
/* Una vez por cuadro emulado, despues de gba_run_frame. */
void mixer_reset(void);
void mixer_tick(void);

#endif
