/* [PARCHES] Una descarga HTTPS a la vez, en otro hilo. */
#ifndef PORT_DOWNLOAD_H
#define PORT_DOWNLOAD_H
#include <stdbool.h>
enum { DL_IDLE, DL_BUSY, DL_OK, DL_FAIL };
bool download_available(void);
bool download_start(const char *url, const char *path);   /* false si no puede empezar */
int download_state(int *percent);
const char *download_error(void);                          /* tras DL_FAIL */
void download_clear(void);                                 /* DL_OK o DL_FAIL -> DL_IDLE */
#endif
