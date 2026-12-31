#include <string.h>
#include "patch.h"

static uint32_t crc32_of(const uint8_t *p, size_t n)
{
    static uint32_t t[256];
    if (!t[1])
        for (uint32_t i = 0; i < 256; i++) {
            uint32_t c = i;
            for (int k = 0; k < 8; k++) c = c & 1 ? 0xEDB88320u ^ (c >> 1) : c >> 1;
            t[i] = c;
        }
    uint32_t c = 0xFFFFFFFFu;
    while (n--) c = t[(c ^ *p++) & 255] ^ (c >> 8);
    return ~c;
}

static uint32_t le32(const uint8_t *p) { return p[0] | p[1] << 8 | p[2] << 16 | (uint32_t)p[3] << 24; }

/* numero de longitud variable de BPS y UPS; UINT64_MAX si esta roto */
static uint64_t number(const uint8_t *p, size_t end, size_t *at)
{
    uint64_t v = 0, shift = 1;
    while (*at < end && shift < (1ull << 42)) {
        const uint8_t x = p[(*at)++];
        v += (x & 0x7F) * shift;
        if (x & 0x80) return v;
        shift <<= 7;
        v += shift;
    }
    return UINT64_MAX;
}

static int ips(const uint8_t *p, size_t n, const uint8_t *src, uint32_t src_len, uint8_t *dst, uint32_t cap, uint32_t *out)
{
    if (src_len > cap) return PATCH_TOO_BIG;
    memcpy(dst, src, src_len);
    uint32_t len = src_len;
    size_t i = 5;
    while (i + 3 <= n) {
        if (!memcmp(p + i, "EOF", 3)) {
            if (n - i == 6) {                                  /* extension: recortar */
                const uint32_t cut = p[i + 3] << 16 | p[i + 4] << 8 | p[i + 5];
                if (cut < len) len = cut;
            }
            *out = len;
            return PATCH_OK;
        }
        const uint32_t at = p[i] << 16 | p[i + 1] << 8 | p[i + 2];
        i += 3;
        if (i + 2 > n) break;
        uint32_t size = p[i] << 8 | p[i + 1];
        i += 2;
        const int rle = !size;
        if (rle) {
            if (i + 3 > n) break;
            size = p[i] << 8 | p[i + 1];
            i += 2;
        } else if (i + size > n) break;
        if (at + size > cap) return PATCH_TOO_BIG;
        if (at + size > len) {
            memset(dst + len, 0, at + size - len);
            len = at + size;
        }
        if (rle) memset(dst + at, p[i++], size);
        else { memcpy(dst + at, p + i, size); i += size; }
    }
    return PATCH_CORRUPT;
}

static int ups_bps(const uint8_t *p, size_t n, const uint8_t *src, uint32_t src_len, uint8_t *dst, uint32_t cap,
    uint32_t *out, int bps)
{
    if (n < 18 || crc32_of(p, n - 4) != le32(p + n - 4)) return PATCH_CORRUPT;
    const size_t end = n - 12;
    size_t i = 4;
    const uint64_t in_size = number(p, end, &i), out_size = number(p, end, &i);
    if (in_size == UINT64_MAX || out_size == UINT64_MAX) return PATCH_CORRUPT;
    if (in_size != src_len || crc32_of(src, src_len) != le32(p + end)) return PATCH_WRONG_ROM;
    if (out_size > cap) return PATCH_TOO_BIG;
    const uint32_t size = (uint32_t)out_size;
    uint64_t o = 0;
    if (!bps) {                                                /* UPS: XOR sobre una copia */
        memset(dst, 0, size);
        memcpy(dst, src, src_len < size ? src_len : size);
        while (i < end) {
            const uint64_t skip = number(p, end, &i);
            if (skip == UINT64_MAX || skip > cap) return PATCH_CORRUPT;
            o += skip;
            uint8_t x = 1;
            while (x && i < end) {
                x = p[i++];
                if (o < size) dst[o] ^= x;
                o++;
            }
        }
    } else {
        const uint64_t meta = number(p, end, &i);
        if (meta > end - i) return PATCH_CORRUPT;
        i += meta;
        int64_t from_src = 0, from_dst = 0;
        while (i < end) {
            const uint64_t d = number(p, end, &i);
            if (d == UINT64_MAX) return PATCH_CORRUPT;
            const uint64_t len = (d >> 2) + 1;
            const int cmd = d & 3;
            if (len > size - o) return PATCH_CORRUPT;
            if (cmd == 0) {
                if (o + len > src_len) return PATCH_CORRUPT;
                memcpy(dst + o, src + o, len);
                o += len;
            } else if (cmd == 1) {
                if (len > end - i) return PATCH_CORRUPT;
                memcpy(dst + o, p + i, len);
                i += len;
                o += len;
            } else {
                const uint64_t r = number(p, end, &i);
                if (r == UINT64_MAX) return PATCH_CORRUPT;
                const int64_t step = r & 1 ? -(int64_t)(r >> 1) : (int64_t)(r >> 1);
                if (cmd == 2) {
                    from_src += step;
                    if (from_src < 0 || (uint64_t)from_src + len > src_len) return PATCH_CORRUPT;
                    memcpy(dst + o, src + from_src, len);
                    from_src += len;
                    o += len;
                } else {
                    from_dst += step;
                    if (from_dst < 0 || (uint64_t)from_dst >= o) return PATCH_CORRUPT;
                    for (uint64_t k = 0; k < len; k++) dst[o++] = dst[from_dst++];   /* puede solaparse */
                }
            }
        }
        if (o != size) return PATCH_CORRUPT;
    }
    if (crc32_of(dst, size) != le32(p + end + 4)) return PATCH_CORRUPT;
    *out = size;
    return PATCH_OK;
}

int patch_apply(const uint8_t *p, size_t n, const uint8_t *src, uint32_t src_len, uint8_t *dst, uint32_t cap, uint32_t *out)
{
    if (n >= 8 && !memcmp(p, "PATCH", 5)) return ips(p, n, src, src_len, dst, cap, out);
    if (n >= 4 && !memcmp(p, "BPS1", 4)) return ups_bps(p, n, src, src_len, dst, cap, out, 1);
    if (n >= 4 && !memcmp(p, "UPS1", 4)) return ups_bps(p, n, src, src_len, dst, cap, out, 0);
    return PATCH_CORRUPT;
}
