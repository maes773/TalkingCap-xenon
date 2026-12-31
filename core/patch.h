/* [PARCHES] Aplica un parche IPS, BPS o UPS. src no se modifica; el resultado queda en dst. */
#ifndef PORT_PATCH_H
#define PORT_PATCH_H
#include <stddef.h>
#include <stdint.h>
enum { PATCH_OK, PATCH_CORRUPT, PATCH_WRONG_ROM, PATCH_TOO_BIG };
int patch_apply(const uint8_t *patch, size_t patch_len, const uint8_t *src, uint32_t src_len,
    uint8_t *dst, uint32_t cap, uint32_t *dst_len);
#endif
