/* [REGION] Tabla de las tres versiones. HAVE_EU / HAVE_USA / HAVE_JP los define el Makefile segun lo que haya en gen/. */
#include <string.h>
#include "region.h"

#ifdef HAVE_EU
rec_fn eu_rec_lookup(uint32_t pc);
#define LOOKUP_EU eu_rec_lookup
#else
#define LOOKUP_EU 0
#endif
#ifdef HAVE_USA
rec_fn usa_rec_lookup(uint32_t pc);
#define LOOKUP_USA usa_rec_lookup
#else
#define LOOKUP_USA 0
#endif
#ifdef HAVE_JP
rec_fn jp_rec_lookup(uint32_t pc);
#define LOOKUP_JP jp_rec_lookup
#else
#define LOOKUP_JP 0
#endif

static const Region regions[] = {
    { "BZMP", "", -1, LOOKUP_EU,
      0x0807C92Cu, 0x08B1D294u, 0x08B1D414u,
      0x5C3970u, 0x8FF350u, 0x6A2230u,
      0x002A5Cu, 0x0FD51Cu, 0x2F3460u, 0x5A23D0u, 0x5B3910u, 321,
      0x692730u, 0x6970B0u },
    { "BZME", "_usa", 1, LOOKUP_USA,
      0x0807CF08u, 0x08A11C3Cu, 0x08A11DBCu,
      0x5C4460u, 0x8FFB80u, 0x6A2A60u,
      0x0029B4u, 0x0FDFD8u, 0x2F3D74u, 0x5A2E80u, 0x5B43C0u, 322,
      0x692F60u, 0x6978E0u },
    { "BZMJ", "_jp", 1, LOOKUP_JP,
      0x0807CD44u, 0x089F3BBCu, 0x089F3D3Cu,
      0x5C4100u, 0x8FF820u, 0x6A2700u,
      0x0029B4u, 0x0FDC88u, 0x2F39A0u, 0x5A2B20u, 0x5B4060u, 322,
      0x692C00u, 0x697580u },
};

const Region *g_region = &regions[0];

int region_select(const u8 *rom, u32 size)
{
    if (size != 16u << 20) return 0;
    for (unsigned i = 0; i < sizeof regions / sizeof *regions; i++)
        if (!memcmp(rom + 0xAC, regions[i].id, 4) && regions[i].lookup) {
            g_region = &regions[i];
            return 1;
        }
    return 0;
}

rec_fn rec_lookup(uint32_t pc) { return g_region->lookup(pc); }
