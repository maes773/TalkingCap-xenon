#ifndef PORT_SPEEDUP_H
#define PORT_SPEEDUP_H
/* [CARGAS] 1 mientras el juego esta cambiando de sala o de zona, o en un fundido: es tiempo muerto
   (pantalla en negro o cargando) y se puede pasar a toda velocidad sin que se note. */
int speedup_active(void);
#endif
