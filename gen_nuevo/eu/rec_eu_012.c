#include "rec.h"

void eu_rec_3486(void)
{
    REGS();
    switch (pc) {
    case 0x804F4A0u: goto L_804F4A0;
    case 0x804F4AEu: goto L_804F4AE;
    case 0x804F4BCu: goto L_804F4BC;
    case 0x804F4C6u: goto L_804F4C6;
    case 0x804F4D0u: goto L_804F4D0;
    default: goto bad;
    }
L_804F4A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x1D5u;
cyc -= 2; r1 = 0x41Fu;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A4AEu;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x804F4AFu; pc = t & ~1u; goto out; }
L_804F4AE: cyc -= 2; r4 = 0xEAu; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r1 = 0x4E5u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A4BCu;
cyc -= 2; { u32 t = r14 + 2172; r14 = 0x804F4BDu; pc = t & ~1u; goto out; }
L_804F4BC: cyc -= 2; r1 = 0x61Fu;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A4C6u;
cyc -= 2; { u32 t = r14 + 2162; r14 = 0x804F4C7u; pc = t & ~1u; goto out; }
L_804F4C6: cyc -= 2; r1 = 0x559u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A4D0u;
cyc -= 2; { u32 t = r14 + 2152; r14 = 0x804F4D1u; pc = t & ~1u; goto out; }
L_804F4D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F4D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3487(void)
{
    REGS();
    switch (pc) {
    case 0x804F4E8u: goto L_804F4E8;
    case 0x804F4FAu: goto L_804F4FA;
    case 0x804F502u: goto L_804F502;
    case 0x804F506u: goto L_804F506;
    case 0x804F508u: goto L_804F508;
    case 0x804F510u: goto L_804F510;
    case 0x804F51Au: goto L_804F51A;
    default: goto bad;
    }
L_804F4E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0xEBu; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A4FAu;
cyc -= 2; { u32 t = r14 + 2110; r14 = 0x804F4FBu; pc = t & ~1u; goto out; }
L_804F4FA: cyc -= 2; r4 = 0x1D5u;
cyc -= 2; r1 = 0x525u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F502: cyc -= 2; r14 = 0x807A506u;
cyc -= 2; { u32 t = r14 + 2098; r14 = 0x804F507u; pc = t & ~1u; goto out; }
L_804F506: cyc -= 2; r1 = 0x61Eu;
L_804F508: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A510u;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x804F511u; pc = t & ~1u; goto out; }
L_804F510: cyc -= 2; r1 = 0x519u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A51Au;
cyc -= 2; { u32 t = r14 + 2078; r14 = 0x804F51Bu; pc = t & ~1u; goto out; }
L_804F51A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F51Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3488(void)
{
    REGS();
    switch (pc) {
    case 0x804F52Cu: goto L_804F52C;
    case 0x804F53Au: goto L_804F53A;
    case 0x804F548u: goto L_804F548;
    case 0x804F552u: goto L_804F552;
    case 0x804F55Cu: goto L_804F55C;
    default: goto bad;
    }
L_804F52C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x1D3u;
cyc -= 2; r1 = 0x421u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A53Au;
cyc -= 2; { u32 t = r14 + 2046; r14 = 0x804F53Bu; pc = t & ~1u; goto out; }
L_804F53A: cyc -= 2; r4 = 0xEBu; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r1 = 0x565u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A548u;
cyc -= 2; { u32 t = r14 + 2032; r14 = 0x804F549u; pc = t & ~1u; goto out; }
L_804F548: cyc -= 2; r1 = 0x61Du;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A552u;
cyc -= 2; { u32 t = r14 + 2022; r14 = 0x804F553u; pc = t & ~1u; goto out; }
L_804F552: cyc -= 2; r1 = 0x4D9u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A55Cu;
cyc -= 2; { u32 t = r14 + 2012; r14 = 0x804F55Du; pc = t & ~1u; goto out; }
L_804F55C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F55Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3489(void)
{
    REGS();
    switch (pc) {
    case 0x804F574u: goto L_804F574;
    case 0x804F57Eu: goto L_804F57E;
    case 0x804F586u: goto L_804F586;
    default: goto bad;
    }
L_804F574: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x41Du;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A57Eu;
cyc -= 2; { u32 t = r14 + 3890; r14 = 0x804F57Fu; pc = t & ~1u; goto out; }
L_804F57E: cyc -= 2; r0 = 0x621u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A586u;
cyc -= 2; { u32 t = r14 + 3882; r14 = 0x804F587u; pc = t & ~1u; goto out; }
L_804F586: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F588u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3490(void)
{
    REGS();
    switch (pc) {
    case 0x804F590u: goto L_804F590;
    case 0x804F59Au: goto L_804F59A;
    case 0x804F5A4u: goto L_804F5A4;
    default: goto bad;
    }
L_804F590: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x41Eu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A59Au;
cyc -= 2; { u32 t = r14 + 3862; r14 = 0x804F59Bu; pc = t & ~1u; goto out; }
L_804F59A: cyc -= 2; r0 = 0xC4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A5A4u;
cyc -= 2; { u32 t = r14 + 3852; r14 = 0x804F5A5u; pc = t & ~1u; goto out; }
L_804F5A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F5A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3491(void)
{
    REGS();
    switch (pc) {
    case 0x804F5ACu: goto L_804F5AC;
    case 0x804F5B6u: goto L_804F5B6;
    case 0x804F5BEu: goto L_804F5BE;
    case 0x804F5C6u: goto L_804F5C6;
    case 0x804F5CEu: goto L_804F5CE;
    default: goto bad;
    }
L_804F5AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x41Fu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A5B6u;
cyc -= 2; { u32 t = r14 + 3834; r14 = 0x804F5B7u; pc = t & ~1u; goto out; }
L_804F5B6: cyc -= 2; r0 = 0x4E5u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A5BEu;
cyc -= 2; { u32 t = r14 + 3826; r14 = 0x804F5BFu; pc = t & ~1u; goto out; }
L_804F5BE: cyc -= 2; r0 = 0x61Fu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A5C6u;
cyc -= 2; { u32 t = r14 + 3818; r14 = 0x804F5C7u; pc = t & ~1u; goto out; }
L_804F5C6: cyc -= 2; r0 = 0x559u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A5CEu;
cyc -= 2; { u32 t = r14 + 3810; r14 = 0x804F5CFu; pc = t & ~1u; goto out; }
L_804F5CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F5D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3492(void)
{
    REGS();
    switch (pc) {
    case 0x804F5E0u: goto L_804F5E0;
    case 0x804F5E4u: goto L_804F5E4;
    case 0x804F5E6u: goto L_804F5E6;
    case 0x804F5EAu: goto L_804F5EA;
    case 0x804F5ECu: goto L_804F5EC;
    case 0x804F5F0u: goto L_804F5F0;
    case 0x804F5F4u: goto L_804F5F4;
    case 0x804F5F8u: goto L_804F5F8;
    case 0x804F5FCu: goto L_804F5FC;
    case 0x804F600u: goto L_804F600;
    case 0x804F604u: goto L_804F604;
    default: goto bad;
    }
L_804F5E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x84u; NZ(r0);
L_804F5E4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_804F5E6: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A5ECu;
L_804F5EA: cyc -= 2; { u32 t = r14 + 3780; r14 = 0x804F5EDu; pc = t & ~1u; goto out; }
L_804F5EC: cyc -= 2; r0 = 0x525u;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F5F0: cyc -= 2; r14 = 0x807A5F4u;
cyc -= 2; { u32 t = r14 + 3772; r14 = 0x804F5F5u; pc = t & ~1u; goto out; }
L_804F5F4: cyc -= 2; r0 = 0x61Eu;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F5F8: cyc -= 2; r14 = 0x807A5FCu;
cyc -= 2; { u32 t = r14 + 3764; r14 = 0x804F5FDu; pc = t & ~1u; goto out; }
L_804F5FC: cyc -= 2; r0 = 0x519u;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F600: cyc -= 2; r14 = 0x807A604u;
cyc -= 2; { u32 t = r14 + 3756; r14 = 0x804F605u; pc = t & ~1u; goto out; }
L_804F604: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F606u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3493(void)
{
    REGS();
    switch (pc) {
    case 0x804F614u: goto L_804F614;
    case 0x804F61Eu: goto L_804F61E;
    case 0x804F626u: goto L_804F626;
    case 0x804F62Eu: goto L_804F62E;
    case 0x804F636u: goto L_804F636;
    default: goto bad;
    }
L_804F614: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x421u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A61Eu;
cyc -= 2; { u32 t = r14 + 3730; r14 = 0x804F61Fu; pc = t & ~1u; goto out; }
L_804F61E: cyc -= 2; r0 = 0x565u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A626u;
cyc -= 2; { u32 t = r14 + 3722; r14 = 0x804F627u; pc = t & ~1u; goto out; }
L_804F626: cyc -= 2; r0 = 0x61Du;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A62Eu;
cyc -= 2; { u32 t = r14 + 3714; r14 = 0x804F62Fu; pc = t & ~1u; goto out; }
L_804F62E: cyc -= 2; r0 = 0x4D9u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A636u;
cyc -= 2; { u32 t = r14 + 3706; r14 = 0x804F637u; pc = t & ~1u; goto out; }
L_804F636: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F638u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3494(void)
{
    REGS();
    switch (pc) {
    case 0x804F648u: goto L_804F648;
    case 0x804F64Cu: goto L_804F64C;
    case 0x804F654u: goto L_804F654;
    case 0x804F662u: goto L_804F662;
    case 0x804F66Cu: goto L_804F66C;
    default: goto bad;
    }
L_804F648: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F64C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A654u;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x804F655u; pc = t & ~1u; goto out; }
L_804F654: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_804F66C;
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; r14 = 0x807B662u;
cyc -= 2; { u32 t = r14 + 4082; r14 = 0x804F663u; pc = t & ~1u; goto out; }
L_804F662: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804F66C;
cyc -= 2; r0 = 0x80F7618u;
cyc -= 2; r14 = 0x804A66Cu;
cyc -= 2; { u32 t = r14 + 1164; r14 = 0x804F66Du; pc = t & ~1u; goto out; }
L_804F66C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F66Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3495(void)
{
    REGS();
    switch (pc) {
    case 0x804F678u: goto L_804F678;
    case 0x804F67Cu: goto L_804F67C;
    case 0x804F684u: goto L_804F684;
    case 0x804F68Au: goto L_804F68A;
    case 0x804F694u: goto L_804F694;
    case 0x804F69Eu: goto L_804F69E;
    case 0x804F6A8u: goto L_804F6A8;
    default: goto bad;
    }
L_804F678: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F67C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A684u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x804F685u; pc = t & ~1u; goto out; }
L_804F684: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807B68Au;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x804F68Bu; pc = t & ~1u; goto out; }
L_804F68A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804F6A8;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807B694u;
cyc -= 2; { u32 t = r14 + 3604; r14 = 0x804F695u; pc = t & ~1u; goto out; }
L_804F694: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804F6A8;
cyc -= 2; r0 = 0x9Bu; NZ(r0);
cyc -= 2; r14 = 0x807B69Eu;
cyc -= 2; { u32 t = r14 + 3926; r14 = 0x804F69Fu; pc = t & ~1u; goto out; }
L_804F69E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F6A8;
cyc -= 2; r0 = 0x80F786Cu;
cyc -= 2; r14 = 0x804A6A8u;
cyc -= 2; { u32 t = r14 + 1104; r14 = 0x804F6A9u; pc = t & ~1u; goto out; }
L_804F6A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F6AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3496(void)
{
    REGS();
    switch (pc) {
    case 0x804F6B0u: goto L_804F6B0;
    case 0x804F6B4u: goto L_804F6B4;
    case 0x804F6BCu: goto L_804F6BC;
    case 0x804F6C2u: goto L_804F6C2;
    case 0x804F6D0u: goto L_804F6D0;
    case 0x804F6D6u: goto L_804F6D6;
    case 0x804F6DAu: goto L_804F6DA;
    default: goto bad;
    }
L_804F6B0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F6B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A6BCu;
cyc -= 2; { u32 t = r14 + 440; r14 = 0x804F6BDu; pc = t & ~1u; goto out; }
L_804F6BC: cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r14 = 0x801E6C2u;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x804F6C3u; pc = t & ~1u; goto out; }
L_804F6C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804F6DA;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x42u; NZ(r1);
cyc -= 2; r14 = 0x807B6D0u;
cyc -= 2; { u32 t = r14 + 3684; r14 = 0x804F6D1u; pc = t & ~1u; goto out; }
L_804F6D0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F6DA;
cyc -= 2; r0 = 0x80F79BCu;
L_804F6D6: cyc -= 2; r14 = 0x804A6DAu;
cyc -= 2; { u32 t = r14 + 1054; r14 = 0x804F6DBu; pc = t & ~1u; goto out; }
L_804F6DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F6DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3497(void)
{
    REGS();
    switch (pc) {
    case 0x804F6E0u: goto L_804F6E0;
    case 0x804F6E4u: goto L_804F6E4;
    case 0x804F6EAu: goto L_804F6EA;
    case 0x804F6ECu: goto L_804F6EC;
    case 0x804F6EEu: goto L_804F6EE;
    case 0x804F6F0u: goto L_804F6F0;
    case 0x804F6F2u: goto L_804F6F2;
    case 0x804F6F6u: goto L_804F6F6;
    default: goto bad;
    }
L_804F6E0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F6E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x57u; NZ(r0);
cyc -= 2; r14 = 0x807B6ECu;
L_804F6EA: cyc -= 2; { u32 t = r14 + 3944; r14 = 0x804F6EDu; pc = t & ~1u; goto out; }
L_804F6EC: cyc -= 2; CMP(r0, 0x0u);
L_804F6EE: cyc -= 2; if (fz) { pc = 0x804F6FCu; goto out; }
L_804F6F0: cyc -= 2; r0 = 0x80F7B64u;
L_804F6F2: cyc -= 2; r14 = 0x804A6F6u;
cyc -= 2; { u32 t = r14 + 1026; r14 = 0x804F6F7u; pc = t & ~1u; goto out; }
L_804F6F6: cyc -= 2; { pc = 0x804F702u; goto out; }
    pc = 0x804F6F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3498(void)
{
    REGS();
    switch (pc) {
    case 0x804F6FCu: goto L_804F6FC;
    case 0x804F700u: goto L_804F700;
    case 0x804F702u: goto L_804F702;
    case 0x804F708u: goto L_804F708;
    case 0x804F712u: goto L_804F712;
    default: goto bad;
    }
L_804F6FC: cyc -= 2; r0 = 0x80F7B84u;
cyc -= 2; r14 = 0x804A702u;
L_804F700: cyc -= 2; { u32 t = r14 + 1014; r14 = 0x804F703u; pc = t & ~1u; goto out; }
L_804F702: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r14 = 0x807B708u;
cyc -= 2; { u32 t = r14 + 3488; r14 = 0x804F709u; pc = t & ~1u; goto out; }
L_804F708: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F712;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r14 = 0x807C712u;
cyc -= 2; { u32 t = r14 + 70; r14 = 0x804F713u; pc = t & ~1u; goto out; }
L_804F712: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F714u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3499(void)
{
    REGS();
    switch (pc) {
    case 0x804F718u: goto L_804F718;
    case 0x804F71Cu: goto L_804F71C;
    default: goto bad;
    }
L_804F718: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F71C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F71Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3500(void)
{
    REGS();
    switch (pc) {
    case 0x804F720u: goto L_804F720;
    case 0x804F724u: goto L_804F724;
    default: goto bad;
    }
L_804F720: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F724: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F726u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3501(void)
{
    REGS();
    switch (pc) {
    case 0x804F728u: goto L_804F728;
    case 0x804F72Cu: goto L_804F72C;
    default: goto bad;
    }
L_804F728: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F72C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F72Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3502(void)
{
    REGS();
    switch (pc) {
    case 0x804F730u: goto L_804F730;
    case 0x804F734u: goto L_804F734;
    default: goto bad;
    }
L_804F730: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F734: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3503(void)
{
    REGS();
    switch (pc) {
    case 0x804F738u: goto L_804F738;
    case 0x804F73Cu: goto L_804F73C;
    default: goto bad;
    }
L_804F738: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F73C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F73Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3504(void)
{
    REGS();
    switch (pc) {
    case 0x804F740u: goto L_804F740;
    case 0x804F744u: goto L_804F744;
    default: goto bad;
    }
L_804F740: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F744: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3505(void)
{
    REGS();
    switch (pc) {
    case 0x804F748u: goto L_804F748;
    case 0x804F74Cu: goto L_804F74C;
    default: goto bad;
    }
L_804F748: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F74C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F74Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3506(void)
{
    REGS();
    switch (pc) {
    case 0x804F750u: goto L_804F750;
    case 0x804F754u: goto L_804F754;
    default: goto bad;
    }
L_804F750: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F754: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F756u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3507(void)
{
    REGS();
    switch (pc) {
    case 0x804F758u: goto L_804F758;
    case 0x804F75Cu: goto L_804F75C;
    default: goto bad;
    }
L_804F758: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F75C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F75Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3508(void)
{
    REGS();
    switch (pc) {
    case 0x804F760u: goto L_804F760;
    case 0x804F764u: goto L_804F764;
    default: goto bad;
    }
L_804F760: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F764: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F766u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3509(void)
{
    REGS();
    switch (pc) {
    case 0x804F768u: goto L_804F768;
    case 0x804F76Cu: goto L_804F76C;
    default: goto bad;
    }
L_804F768: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F76C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F76Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3510(void)
{
    REGS();
    switch (pc) {
    case 0x804F770u: goto L_804F770;
    case 0x804F774u: goto L_804F774;
    default: goto bad;
    }
L_804F770: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F774: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3511(void)
{
    REGS();
    switch (pc) {
    case 0x804F778u: goto L_804F778;
    case 0x804F77Cu: goto L_804F77C;
    case 0x804F784u: goto L_804F784;
    case 0x804F78Eu: goto L_804F78E;
    case 0x804F794u: goto L_804F794;
    case 0x804F79Cu: goto L_804F79C;
    case 0x804F7A2u: goto L_804F7A2;
    case 0x804F7B0u: goto L_804F7B0;
    default: goto bad;
    }
L_804F778: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F77C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x807B784u;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x804F785u; pc = t & ~1u; goto out; }
L_804F784: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804F7B0;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807B78Eu;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x804F78Fu; pc = t & ~1u; goto out; }
L_804F78E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807B794u;
cyc -= 2; { u32 t = r14 + 4000; r14 = 0x804F795u; pc = t & ~1u; goto out; }
L_804F794: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x805279Cu;
cyc -= 2; { u32 t = r14 + 1160; r14 = 0x804F79Du; pc = t & ~1u; goto out; }
L_804F79C: cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; r14 = 0x807B7A2u;
cyc -= 2; { u32 t = r14 + 3666; r14 = 0x804F7A3u; pc = t & ~1u; goto out; }
L_804F7A2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F7B0;
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r1 = 0xCBu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A7B0u;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x804F7B1u; pc = t & ~1u; goto out; }
L_804F7B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3512(void)
{
    REGS();
    switch (pc) {
    case 0x804F7B4u: goto L_804F7B4;
    case 0x804F7B8u: goto L_804F7B8;
    default: goto bad;
    }
L_804F7B4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3513(void)
{
    REGS();
    switch (pc) {
    case 0x804F7BCu: goto L_804F7BC;
    case 0x804F7C0u: goto L_804F7C0;
    default: goto bad;
    }
L_804F7BC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7C0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3514(void)
{
    REGS();
    switch (pc) {
    case 0x804F7C4u: goto L_804F7C4;
    case 0x804F7C8u: goto L_804F7C8;
    default: goto bad;
    }
L_804F7C4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3515(void)
{
    REGS();
    switch (pc) {
    case 0x804F7CCu: goto L_804F7CC;
    case 0x804F7D0u: goto L_804F7D0;
    default: goto bad;
    }
L_804F7CC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3516(void)
{
    REGS();
    switch (pc) {
    case 0x804F7D4u: goto L_804F7D4;
    case 0x804F7D8u: goto L_804F7D8;
    default: goto bad;
    }
L_804F7D4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3517(void)
{
    REGS();
    switch (pc) {
    case 0x804F7DCu: goto L_804F7DC;
    case 0x804F7E0u: goto L_804F7E0;
    default: goto bad;
    }
L_804F7DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3518(void)
{
    REGS();
    switch (pc) {
    case 0x804F7E4u: goto L_804F7E4;
    case 0x804F7E8u: goto L_804F7E8;
    default: goto bad;
    }
L_804F7E4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3519(void)
{
    REGS();
    switch (pc) {
    case 0x804F7ECu: goto L_804F7EC;
    case 0x804F7F0u: goto L_804F7F0;
    default: goto bad;
    }
L_804F7EC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3520(void)
{
    REGS();
    switch (pc) {
    case 0x804F7F4u: goto L_804F7F4;
    case 0x804F7F8u: goto L_804F7F8;
    default: goto bad;
    }
L_804F7F4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7F8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3521(void)
{
    REGS();
    switch (pc) {
    case 0x804F7FCu: goto L_804F7FC;
    case 0x804F800u: goto L_804F800;
    default: goto bad;
    }
L_804F7FC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F800: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3522(void)
{
    REGS();
    switch (pc) {
    case 0x804F804u: goto L_804F804;
    case 0x804F806u: goto L_804F806;
    case 0x804F808u: goto L_804F808;
    case 0x804F81Eu: goto L_804F81E;
    default: goto bad;
    }
L_804F804: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F806: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F808: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F81E;
cyc -= 2; r0 = 0x80F8850u;
cyc -= 2; r14 = 0x804A81Eu;
cyc -= 2; { u32 t = r14 + 730; r14 = 0x804F81Fu; pc = t & ~1u; goto out; }
L_804F81E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F820u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3523(void)
{
    REGS();
    switch (pc) {
    case 0x804F828u: goto L_804F828;
    case 0x804F83Eu: goto L_804F83E;
    default: goto bad;
    }
L_804F828: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F83E;
cyc -= 2; r0 = 0x80F8850u;
cyc -= 2; r14 = 0x804A83Eu;
cyc -= 2; { u32 t = r14 + 698; r14 = 0x804F83Fu; pc = t & ~1u; goto out; }
L_804F83E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3524(void)
{
    REGS();
    switch (pc) {
    case 0x804F848u: goto L_804F848;
    case 0x804F84Cu: goto L_804F84C;
    default: goto bad;
    }
L_804F848: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F84C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F84Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3525(void)
{
    REGS();
    switch (pc) {
    case 0x804F850u: goto L_804F850;
    case 0x804F854u: goto L_804F854;
    default: goto bad;
    }
L_804F850: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F854: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3526(void)
{
    REGS();
    switch (pc) {
    case 0x804F858u: goto L_804F858;
    case 0x804F85Cu: goto L_804F85C;
    default: goto bad;
    }
L_804F858: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F85C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F85Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3527(void)
{
    REGS();
    switch (pc) {
    case 0x804F860u: goto L_804F860;
    case 0x804F864u: goto L_804F864;
    default: goto bad;
    }
L_804F860: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F864: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F866u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3528(void)
{
    REGS();
    switch (pc) {
    case 0x804F868u: goto L_804F868;
    case 0x804F86Cu: goto L_804F86C;
    default: goto bad;
    }
L_804F868: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F86C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F86Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3529(void)
{
    REGS();
    switch (pc) {
    case 0x804F870u: goto L_804F870;
    case 0x804F874u: goto L_804F874;
    default: goto bad;
    }
L_804F870: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F874: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F876u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3530(void)
{
    REGS();
    switch (pc) {
    case 0x804F878u: goto L_804F878;
    case 0x804F87Cu: goto L_804F87C;
    default: goto bad;
    }
L_804F878: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F87C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F87Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3531(void)
{
    REGS();
    switch (pc) {
    case 0x804F880u: goto L_804F880;
    case 0x804F884u: goto L_804F884;
    default: goto bad;
    }
L_804F880: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F884: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3532(void)
{
    REGS();
    switch (pc) {
    case 0x804F888u: goto L_804F888;
    case 0x804F88Cu: goto L_804F88C;
    default: goto bad;
    }
L_804F888: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F88C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F88Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3533(void)
{
    REGS();
    switch (pc) {
    case 0x804F890u: goto L_804F890;
    case 0x804F894u: goto L_804F894;
    default: goto bad;
    }
L_804F890: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F894: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F896u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3534(void)
{
    REGS();
    switch (pc) {
    case 0x804F898u: goto L_804F898;
    case 0x804F8A0u: goto L_804F8A0;
    default: goto bad;
    }
L_804F898: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r14 = 0x801D8A0u;
cyc -= 2; { u32 t = r14 + 3980; r14 = 0x804F8A1u; pc = t & ~1u; goto out; }
L_804F8A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F8AA;
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x80F9144u;
cyc -= 2; w32(r1 + 108, r0);
L_804F8AA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F8AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3535(void)
{
    REGS();
    switch (pc) {
    case 0x804F8B8u: goto L_804F8B8;
    case 0x804F8C0u: goto L_804F8C0;
    case 0x804F8C6u: goto L_804F8C6;
    case 0x804F8C8u: goto L_804F8C8;
    case 0x804F8CCu: goto L_804F8CC;
    default: goto bad;
    }
L_804F8B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x805A8C0u;
cyc -= 2; { u32 t = r14 + 1708; r14 = 0x804F8C1u; pc = t & ~1u; goto out; }
L_804F8C0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x806C8C6u;
cyc -= 2; { u32 t = r14 + 610; r14 = 0x804F8C7u; pc = t & ~1u; goto out; }
L_804F8C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804F8C8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F8CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F8CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3536(void)
{
    REGS();
    switch (pc) {
    case 0x804F8D0u: goto L_804F8D0;
    case 0x804F8D4u: goto L_804F8D4;
    default: goto bad;
    }
L_804F8D0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F8D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F8D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3537(void)
{
    REGS();
    switch (pc) {
    case 0x804F8D8u: goto L_804F8D8;
    case 0x804F8DCu: goto L_804F8DC;
    default: goto bad;
    }
L_804F8D8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F8DC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F8DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3538(void)
{
    REGS();
    switch (pc) {
    case 0x804F8E0u: goto L_804F8E0;
    case 0x804F8E4u: goto L_804F8E4;
    default: goto bad;
    }
L_804F8E0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F8E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F8E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3539(void)
{
    REGS();
    switch (pc) {
    case 0x804F8E8u: goto L_804F8E8;
    case 0x804F8EAu: goto L_804F8EA;
    case 0x804F8ECu: goto L_804F8EC;
    default: goto bad;
    }
L_804F8E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F8EA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F8EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F8EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3540(void)
{
    REGS();
    switch (pc) {
    case 0x804F8F0u: goto L_804F8F0;
    case 0x804F8F4u: goto L_804F8F4;
    case 0x804F8FAu: goto L_804F8FA;
    case 0x804F8FCu: goto L_804F8FC;
    case 0x804F900u: goto L_804F900;
    case 0x804F906u: goto L_804F906;
    case 0x804F90Cu: goto L_804F90C;
    case 0x804F916u: goto L_804F916;
    default: goto bad;
    }
L_804F8F0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F8F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r14 = 0x801D8FCu;
L_804F8FA: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x804F8FDu; pc = t & ~1u; goto out; }
L_804F8FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804F906;
L_804F900: cyc -= 2; r0 = 0x80F94F4u;
cyc -= 2; r14 = 0x804A906u;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x804F907u; pc = t & ~1u; goto out; }
L_804F906: cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; r14 = 0x807B90Cu;
cyc -= 2; { u32 t = r14 + 2972; r14 = 0x804F90Du; pc = t & ~1u; goto out; }
L_804F90C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F916;
cyc -= 2; r0 = 0x80F94D4u;
cyc -= 2; r14 = 0x804A916u;
cyc -= 2; { u32 t = r14 + 482; r14 = 0x804F917u; pc = t & ~1u; goto out; }
L_804F916: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F918u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3541(void)
{
    REGS();
    switch (pc) {
    case 0x804F920u: goto L_804F920;
    case 0x804F924u: goto L_804F924;
    default: goto bad;
    }
L_804F920: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F924: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F926u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3542(void)
{
    REGS();
    switch (pc) {
    case 0x804F928u: goto L_804F928;
    case 0x804F92Cu: goto L_804F92C;
    default: goto bad;
    }
L_804F928: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F92C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F92Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3543(void)
{
    REGS();
    switch (pc) {
    case 0x804F930u: goto L_804F930;
    case 0x804F934u: goto L_804F934;
    default: goto bad;
    }
L_804F930: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F934: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F936u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3544(void)
{
    REGS();
    switch (pc) {
    case 0x804F938u: goto L_804F938;
    case 0x804F93Cu: goto L_804F93C;
    default: goto bad;
    }
L_804F938: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F93C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F93Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3545(void)
{
    REGS();
    switch (pc) {
    case 0x804F940u: goto L_804F940;
    case 0x804F944u: goto L_804F944;
    default: goto bad;
    }
L_804F940: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F944: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3546(void)
{
    REGS();
    switch (pc) {
    case 0x804F948u: goto L_804F948;
    case 0x804F94Cu: goto L_804F94C;
    default: goto bad;
    }
L_804F948: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F94C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F94Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3547(void)
{
    REGS();
    switch (pc) {
    case 0x804F950u: goto L_804F950;
    case 0x804F954u: goto L_804F954;
    default: goto bad;
    }
L_804F950: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F954: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F956u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3548(void)
{
    REGS();
    switch (pc) {
    case 0x804F958u: goto L_804F958;
    case 0x804F95Cu: goto L_804F95C;
    default: goto bad;
    }
L_804F958: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F95C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F95Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3549(void)
{
    REGS();
    switch (pc) {
    case 0x804F960u: goto L_804F960;
    case 0x804F964u: goto L_804F964;
    default: goto bad;
    }
L_804F960: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F964: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3550(void)
{
    REGS();
    switch (pc) {
    case 0x804F968u: goto L_804F968;
    case 0x804F96Cu: goto L_804F96C;
    default: goto bad;
    }
L_804F968: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F96C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F96Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3551(void)
{
    REGS();
    switch (pc) {
    case 0x804F970u: goto L_804F970;
    case 0x804F974u: goto L_804F974;
    default: goto bad;
    }
L_804F970: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F974: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F976u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3552(void)
{
    REGS();
    switch (pc) {
    case 0x804F978u: goto L_804F978;
    case 0x804F97Cu: goto L_804F97C;
    default: goto bad;
    }
L_804F978: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F97C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F97Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3553(void)
{
    REGS();
    switch (pc) {
    case 0x804F980u: goto L_804F980;
    case 0x804F984u: goto L_804F984;
    default: goto bad;
    }
L_804F980: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F984: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F986u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3554(void)
{
    REGS();
    switch (pc) {
    case 0x804F988u: goto L_804F988;
    case 0x804F98Cu: goto L_804F98C;
    default: goto bad;
    }
L_804F988: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F98C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F98Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3555(void)
{
    REGS();
    switch (pc) {
    case 0x804F990u: goto L_804F990;
    case 0x804F994u: goto L_804F994;
    default: goto bad;
    }
L_804F990: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F994: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F996u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3556(void)
{
    REGS();
    switch (pc) {
    case 0x804F998u: goto L_804F998;
    case 0x804F99Cu: goto L_804F99C;
    default: goto bad;
    }
L_804F998: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F99C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F99Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3557(void)
{
    REGS();
    switch (pc) {
    case 0x804F9A0u: goto L_804F9A0;
    case 0x804F9A4u: goto L_804F9A4;
    case 0x804F9ACu: goto L_804F9AC;
    case 0x804F9B6u: goto L_804F9B6;
    default: goto bad;
    }
L_804F9A0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r14 = 0x801D9ACu;
cyc -= 2; { u32 t = r14 + 3712; r14 = 0x804F9ADu; pc = t & ~1u; goto out; }
L_804F9AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F9B6;
cyc -= 2; r0 = 0x80F9B1Cu;
cyc -= 2; r14 = 0x804A9B6u;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x804F9B7u; pc = t & ~1u; goto out; }
L_804F9B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F9B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3558(void)
{
    REGS();
    switch (pc) {
    case 0x804F9BCu: goto L_804F9BC;
    case 0x804F9C0u: goto L_804F9C0;
    default: goto bad;
    }
L_804F9BC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9C0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3559(void)
{
    REGS();
    switch (pc) {
    case 0x804F9C4u: goto L_804F9C4;
    case 0x804F9C8u: goto L_804F9C8;
    default: goto bad;
    }
L_804F9C4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3560(void)
{
    REGS();
    switch (pc) {
    case 0x804F9CCu: goto L_804F9CC;
    case 0x804F9D0u: goto L_804F9D0;
    default: goto bad;
    }
L_804F9CC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3561(void)
{
    REGS();
    switch (pc) {
    case 0x804F9D4u: goto L_804F9D4;
    case 0x804F9D8u: goto L_804F9D8;
    default: goto bad;
    }
L_804F9D4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3562(void)
{
    REGS();
    switch (pc) {
    case 0x804F9DCu: goto L_804F9DC;
    case 0x804F9E0u: goto L_804F9E0;
    default: goto bad;
    }
L_804F9DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3563(void)
{
    REGS();
    switch (pc) {
    case 0x804F9E4u: goto L_804F9E4;
    case 0x804F9E6u: goto L_804F9E6;
    case 0x804F9E8u: goto L_804F9E8;
    default: goto bad;
    }
L_804F9E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F9E6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3564(void)
{
    REGS();
    switch (pc) {
    case 0x804F9ECu: goto L_804F9EC;
    case 0x804F9EEu: goto L_804F9EE;
    case 0x804F9F0u: goto L_804F9F0;
    default: goto bad;
    }
L_804F9EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F9EE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3565(void)
{
    REGS();
    switch (pc) {
    case 0x804F9F4u: goto L_804F9F4;
    case 0x804F9F6u: goto L_804F9F6;
    case 0x804F9F8u: goto L_804F9F8;
    default: goto bad;
    }
L_804F9F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F9F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9F8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3566(void)
{
    REGS();
    switch (pc) {
    case 0x804F9FCu: goto L_804F9FC;
    case 0x804FA00u: goto L_804FA00;
    default: goto bad;
    }
L_804F9FC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA00: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3567(void)
{
    REGS();
    switch (pc) {
    case 0x804FA04u: goto L_804FA04;
    case 0x804FA08u: goto L_804FA08;
    default: goto bad;
    }
L_804FA04: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA08: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3568(void)
{
    REGS();
    switch (pc) {
    case 0x804FA0Cu: goto L_804FA0C;
    case 0x804FA10u: goto L_804FA10;
    default: goto bad;
    }
L_804FA0C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA10: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3569(void)
{
    REGS();
    switch (pc) {
    case 0x804FA14u: goto L_804FA14;
    case 0x804FA18u: goto L_804FA18;
    default: goto bad;
    }
L_804FA14: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA18: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3570(void)
{
    REGS();
    switch (pc) {
    case 0x804FA1Cu: goto L_804FA1C;
    case 0x804FA20u: goto L_804FA20;
    default: goto bad;
    }
L_804FA1C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA20: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3571(void)
{
    REGS();
    switch (pc) {
    case 0x804FA24u: goto L_804FA24;
    case 0x804FA28u: goto L_804FA28;
    default: goto bad;
    }
L_804FA24: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA28: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3572(void)
{
    REGS();
    switch (pc) {
    case 0x804FA2Cu: goto L_804FA2C;
    case 0x804FA34u: goto L_804FA34;
    default: goto bad;
    }
L_804FA2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807BA34u;
cyc -= 2; { u32 t = r14 + 3104; r14 = 0x804FA35u; pc = t & ~1u; goto out; }
L_804FA34: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804FA42;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = 0x80FA294u;
cyc -= 2; w32(r0 + 108, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 116, r1);
L_804FA42: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FA46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3573(void)
{
    REGS();
    switch (pc) {
    case 0x804FA50u: goto L_804FA50;
    case 0x804FA58u: goto L_804FA58;
    case 0x804FA5Cu: goto L_804FA5C;
    default: goto bad;
    }
L_804FA50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807BA58u;
cyc -= 2; { u32 t = r14 + 3068; r14 = 0x804FA59u; pc = t & ~1u; goto out; }
L_804FA58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804FA74u; goto out; }
L_804FA5C: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x804FA7Au; goto out; }
    pc = 0x804FA6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3574(void)
{
    REGS();
    switch (pc) {
    case 0x804FA74u: goto L_804FA74;
    case 0x804FA7Au: goto L_804FA7A;
    case 0x804FA80u: goto L_804FA80;
    case 0x804FA84u: goto L_804FA84;
    default: goto bad;
    }
L_804FA74: cyc -= 2; r0 = 0x80FA204u;
cyc -= 2; r14 = 0x804AA7Au;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x804FA7Bu; pc = t & ~1u; goto out; }
L_804FA7A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805AA80u;
cyc -= 2; { u32 t = r14 + 1260; r14 = 0x804FA81u; pc = t & ~1u; goto out; }
L_804FA80: cyc -= 2; r14 = 0x8058A84u;
cyc -= 2; { u32 t = r14 + 2476; r14 = 0x804FA85u; pc = t & ~1u; goto out; }
L_804FA84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3575(void)
{
    REGS();
    switch (pc) {
    case 0x804FA8Cu: goto L_804FA8C;
    case 0x804FA94u: goto L_804FA94;
    default: goto bad;
    }
L_804FA8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805AA94u;
cyc -= 2; { u32 t = r14 + 1240; r14 = 0x804FA95u; pc = t & ~1u; goto out; }
L_804FA94: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FA96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3576(void)
{
    REGS();
    switch (pc) {
    case 0x804FA98u: goto L_804FA98;
    case 0x804FA9Cu: goto L_804FA9C;
    default: goto bad;
    }
L_804FA98: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA9C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3577(void)
{
    REGS();
    switch (pc) {
    case 0x804FAA0u: goto L_804FAA0;
    case 0x804FAA4u: goto L_804FAA4;
    case 0x804FAACu: goto L_804FAAC;
    case 0x804FAB2u: goto L_804FAB2;
    case 0x804FABCu: goto L_804FABC;
    case 0x804FAC6u: goto L_804FAC6;
    case 0x804FADAu: goto L_804FADA;
    case 0x804FAE0u: goto L_804FAE0;
    case 0x804FAE8u: goto L_804FAE8;
    case 0x804FAEAu: goto L_804FAEA;
    default: goto bad;
    }
L_804FAA0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FAA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x805AAACu;
cyc -= 2; { u32 t = r14 + 1216; r14 = 0x804FAADu; pc = t & ~1u; goto out; }
L_804FAAC: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807BAB2u;
cyc -= 2; { u32 t = r14 + 2978; r14 = 0x804FAB3u; pc = t & ~1u; goto out; }
L_804FAB2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804FAC6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BABCu;
cyc -= 2; { u32 t = r14 + 2872; r14 = 0x804FABDu; pc = t & ~1u; goto out; }
L_804FABC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804FAC6;
cyc -= 2; r0 = 0x80FA530u;
cyc -= 2; r14 = 0x804AAC6u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x804FAC7u; pc = t & ~1u; goto out; }
L_804FAC6: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804FADA;
cyc -= 2; r0 = 0x80FA550u;
cyc -= 2; r14 = 0x804AADAu;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x804FADBu; pc = t & ~1u; goto out; }
L_804FADA: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BAE0u;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x804FAE1u; pc = t & ~1u; goto out; }
L_804FAE0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804FAEA;
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; r14 = 0x807BAEAu;
L_804FAE8: cyc -= 2; { u32 t = r14 + 3134; r14 = 0x804FAEBu; pc = t & ~1u; goto out; }
L_804FAEA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FAECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3578(void)
{
    REGS();
    switch (pc) {
    case 0x804FAF8u: goto L_804FAF8;
    case 0x804FB00u: goto L_804FB00;
    case 0x804FB02u: goto L_804FB02;
    case 0x804FB04u: goto L_804FB04;
    case 0x804FB08u: goto L_804FB08;
    case 0x804FB0Au: goto L_804FB0A;
    case 0x804FB0Eu: goto L_804FB0E;
    default: goto bad;
    }
L_804FAF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; r1 = 0x80u; NZ(r1);
L_804FB00: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
L_804FB02: cyc -= 2; r0 &= r1; NZ(r0);
L_804FB04: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804FB0E;
L_804FB08: cyc -= 2; r0 = 0x80FA550u;
L_804FB0A: cyc -= 2; r14 = 0x8049B0Eu;
cyc -= 2; { u32 t = r14 + 4074; r14 = 0x804FB0Fu; pc = t & ~1u; goto out; }
L_804FB0E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FB10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3579(void)
{
    REGS();
    switch (pc) {
    case 0x804FB18u: goto L_804FB18;
    case 0x804FB1Cu: goto L_804FB1C;
    default: goto bad;
    }
L_804FB18: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB1C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3580(void)
{
    REGS();
    switch (pc) {
    case 0x804FB20u: goto L_804FB20;
    case 0x804FB24u: goto L_804FB24;
    default: goto bad;
    }
L_804FB20: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB24: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3581(void)
{
    REGS();
    switch (pc) {
    case 0x804FB28u: goto L_804FB28;
    case 0x804FB2Cu: goto L_804FB2C;
    default: goto bad;
    }
L_804FB28: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB2C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3582(void)
{
    REGS();
    switch (pc) {
    case 0x804FB30u: goto L_804FB30;
    case 0x804FB34u: goto L_804FB34;
    default: goto bad;
    }
L_804FB30: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB34: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3583(void)
{
    REGS();
    switch (pc) {
    case 0x804FB38u: goto L_804FB38;
    case 0x804FB3Cu: goto L_804FB3C;
    default: goto bad;
    }
L_804FB38: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB3C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3584(void)
{
    REGS();
    switch (pc) {
    case 0x804FB40u: goto L_804FB40;
    case 0x804FB44u: goto L_804FB44;
    default: goto bad;
    }
L_804FB40: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB44: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3585(void)
{
    REGS();
    switch (pc) {
    case 0x804FB48u: goto L_804FB48;
    case 0x804FB4Cu: goto L_804FB4C;
    default: goto bad;
    }
L_804FB48: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB4C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3586(void)
{
    REGS();
    switch (pc) {
    case 0x804FB50u: goto L_804FB50;
    case 0x804FB54u: goto L_804FB54;
    default: goto bad;
    }
L_804FB50: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB54: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3587(void)
{
    REGS();
    switch (pc) {
    case 0x804FB58u: goto L_804FB58;
    case 0x804FB5Cu: goto L_804FB5C;
    default: goto bad;
    }
L_804FB58: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB5C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3588(void)
{
    REGS();
    switch (pc) {
    case 0x804FB60u: goto L_804FB60;
    case 0x804FB64u: goto L_804FB64;
    default: goto bad;
    }
L_804FB60: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB64: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3589(void)
{
    REGS();
    switch (pc) {
    case 0x804FB68u: goto L_804FB68;
    case 0x804FB6Cu: goto L_804FB6C;
    default: goto bad;
    }
L_804FB68: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB6C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3590(void)
{
    REGS();
    switch (pc) {
    case 0x804FB70u: goto L_804FB70;
    case 0x804FB74u: goto L_804FB74;
    default: goto bad;
    }
L_804FB70: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3591(void)
{
    REGS();
    switch (pc) {
    case 0x804FB78u: goto L_804FB78;
    case 0x804FB7Cu: goto L_804FB7C;
    default: goto bad;
    }
L_804FB78: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3592(void)
{
    REGS();
    switch (pc) {
    case 0x804FB80u: goto L_804FB80;
    case 0x804FB84u: goto L_804FB84;
    default: goto bad;
    }
L_804FB80: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB84: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3593(void)
{
    REGS();
    switch (pc) {
    case 0x804FB88u: goto L_804FB88;
    case 0x804FB8Cu: goto L_804FB8C;
    default: goto bad;
    }
L_804FB88: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB8C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3594(void)
{
    REGS();
    switch (pc) {
    case 0x804FB90u: goto L_804FB90;
    case 0x804FB94u: goto L_804FB94;
    default: goto bad;
    }
L_804FB90: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3595(void)
{
    REGS();
    switch (pc) {
    case 0x804FB98u: goto L_804FB98;
    case 0x804FB9Cu: goto L_804FB9C;
    case 0x804FBA4u: goto L_804FBA4;
    case 0x804FBAEu: goto L_804FBAE;
    case 0x804FBB0u: goto L_804FBB0;
    case 0x804FBB4u: goto L_804FBB4;
    default: goto bad;
    }
L_804FB98: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; r14 = 0x807BBA4u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x804FBA5u; pc = t & ~1u; goto out; }
L_804FBA4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804FBAE;
cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; r14 = 0x807BBAEu;
cyc -= 2; { u32 t = r14 + 2858; r14 = 0x804FBAFu; pc = t & ~1u; goto out; }
L_804FBAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804FBB0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FBB4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FBB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3596(void)
{
    REGS();
    switch (pc) {
    case 0x804FBB8u: goto L_804FBB8;
    case 0x804FBBCu: goto L_804FBBC;
    default: goto bad;
    }
L_804FBB8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FBBC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FBBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3597(void)
{
    REGS();
    switch (pc) {
    case 0x804FBC0u: goto L_804FBC0;
    default: goto bad;
    }
L_804FBC0: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r1 = 0x200B644u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FBD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3598(void)
{
    REGS();
    switch (pc) {
    case 0x804FBD4u: goto L_804FBD4;
    case 0x804FBE8u: goto L_804FBE8;
    case 0x804FBEAu: goto L_804FBEA;
    case 0x804FBEEu: goto L_804FBEE;
    case 0x804FBF2u: goto L_804FBF2;
    case 0x804FBF4u: goto L_804FBF4;
    case 0x804FBF6u: goto L_804FBF6;
    case 0x804FBF8u: goto L_804FBF8;
    case 0x804FBFEu: goto L_804FBFE;
    case 0x804FC00u: goto L_804FC00;
    case 0x804FC02u: goto L_804FC02;
    case 0x804FC04u: goto L_804FC04;
    case 0x804FC0Cu: goto L_804FC0C;
    default: goto bad;
    }
L_804FBD4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = 0x20354C0u;
cyc -= 2; r1 = 0x200B644u;
cyc -= 2; r4 = ldr32(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_804FC0C;
cyc -= 2; r7 = 0x3005E98u;
L_804FBE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FBEA: cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_804FBEE: cyc -= 2; if (fz) goto L_804FC02;
cyc -= 2; r0 = 0x20176A0u;
L_804FBF2: cyc -= 2; ADDS(r0, r5, r0);
L_804FBF4: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_804FBF6: cyc -= 2; { u32 v = r2; fc = (v >> 13) & 1; r2 = v << 19; NZ(r2); }
L_804FBF8: cyc -= 2; ADDS(r1, r5, r2);
cyc -= 2; r2 = ldr16(r6 + 2);
cyc -= 2; r3 = rd8(r6 + 1);
L_804FBFE: cyc -= 2; r14 = 0x8000C02u;
L_804FC00: cyc -= 2; { u32 t = r14 + 838; r14 = 0x804FC03u; pc = t & ~1u; goto out; }
L_804FC02: cyc -= 2; ADDS(r5, r5, 0x20u);
L_804FC04: cyc -= 2; ADDS(r6, r6, 0x4u);
cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804FBE8u; goto out; } goto L_804FBE8; }
L_804FC0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FC0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3599(void)
{
    REGS();
    switch (pc) {
    case 0x804FC20u: goto L_804FC20;
    case 0x804FC2Cu: goto L_804FC2C;
    case 0x804FC34u: goto L_804FC34;
    default: goto bad;
    }
L_804FC20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3000FD0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x801CC2Cu;
cyc -= 2; { u32 t = r14 + 2620; r14 = 0x804FC2Du; pc = t & ~1u; goto out; }
L_804FC2C: cyc -= 2; r0 = 0x20354C0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r14 = 0x801CC34u;
cyc -= 2; { u32 t = r14 + 2612; r14 = 0x804FC35u; pc = t & ~1u; goto out; }
L_804FC34: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FC3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3600(void)
{
    REGS();
    switch (pc) {
    case 0x804FC44u: goto L_804FC44;
    case 0x804FC4Eu: goto L_804FC4E;
    default: goto bad;
    }
L_804FC44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x20354C0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r14 = 0x801CC4Eu;
cyc -= 2; { u32 t = r14 + 2586; r14 = 0x804FC4Fu; pc = t & ~1u; goto out; }
L_804FC4E: cyc -= 2; r1 = 0x3000FD0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FC58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3601(void)
{
    REGS();
    switch (pc) {
    case 0x804FC60u: goto L_804FC60;
    case 0x804FC66u: goto L_804FC66;
    case 0x804FC70u: goto L_804FC70;
    default: goto bad;
    }
L_804FC60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801DC66u;
cyc -= 2; { u32 t = r14 + 1238; r14 = 0x804FC67u; pc = t & ~1u; goto out; }
L_804FC66: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804FC70u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x804FC71u; pc = t & ~1u; goto out; }
L_804FC70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FC72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3602(void)
{
    REGS();
    switch (pc) {
    case 0x804FC74u: goto L_804FC74;
    case 0x804FC84u: goto L_804FC84;
    default: goto bad;
    }
L_804FC74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x3000FD0u;
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804FC8Cu; goto out; }
L_804FC84: cyc -= 2; w16(r2 + 14, r3);
cyc -= 2; { pc = 0x804FC8Eu; goto out; }
    pc = 0x804FC88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3603(void)
{
    REGS();
    switch (pc) {
    case 0x804FC8Cu: goto L_804FC8C;
    case 0x804FC8Eu: goto L_804FC8E;
    case 0x804FC90u: goto L_804FC90;
    case 0x804FCB0u: goto L_804FCB0;
    default: goto bad;
    }
L_804FC8C: cyc -= 2; w16(r2 + 12, r3);
L_804FC8E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804FC90: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x3000FD0u;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r2 + 10, r1);
cyc -= 2; w16(r2 + 8, r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0xFFu);
cyc -= 2; w16(r2 + 12, r0);
cyc -= 2; w16(r2 + 14, r3);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804FCB8u; goto out; }
L_804FCB0: cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; { pc = 0x804FCBAu; goto out; }
    pc = 0x804FCB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3604(void)
{
    REGS();
    switch (pc) {
    case 0x804FCB8u: goto L_804FCB8;
    case 0x804FCBAu: goto L_804FCBA;
    case 0x804FCEEu: goto L_804FCEE;
    case 0x804FCF0u: goto L_804FCF0;
    case 0x804FCF2u: goto L_804FCF2;
    case 0x804FCF4u: goto L_804FCF4;
    case 0x804FCF6u: goto L_804FCF6;
    case 0x804FCF8u: goto L_804FCF8;
    case 0x804FCFAu: goto L_804FCFA;
    case 0x804FCFCu: goto L_804FCFC;
    case 0x804FD00u: goto L_804FD00;
    case 0x804FD02u: goto L_804FD02;
    case 0x804FD06u: goto L_804FD06;
    case 0x804FD14u: goto L_804FD14;
    default: goto bad;
    }
L_804FCB8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FCBA: cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804FCE0;
cyc -= 2; r1 = 0x3000000u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r2 + 20);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 20, r0);
cyc -= 2; r0 = ldr16(r2 + 32);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 32, r0);
cyc -= 2; r0 = ldr16(r2 + 44);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r2 + 44, r1);
L_804FCE0: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804FD1C;
cyc -= 2; r0 = ldr16(r4 + 22);
cyc -= 2; r1 = ldr16(r4 + 24);
cyc -= 2; r14 = 0x801DCF0u;
L_804FCEE: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x804FCF1u; pc = t & ~1u; goto out; }
L_804FCF0: cyc -= 2; r1 = 0x12u; NZ(r1);
L_804FCF2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_804FCF4: cyc -= 2; r2 = 0x14u; NZ(r2);
L_804FCF6: cyc -= 2; r1 = ldrsh(r4 + r2);
L_804FCF8: cyc -= 2; r3 = 0x10u; NZ(r3);
L_804FCFA: cyc -= 2; r2 = ldrsh(r4 + r3);
L_804FCFC: cyc -= 2; r14 = 0x801DD00u;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x804FD01u; pc = t & ~1u; goto out; }
L_804FD00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FD02: cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_804FD06: cyc -= 2; if (!fz) goto L_804FD1C;
cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; r0 = 0xFFFBu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r14 = 0x804ED14u;
cyc -= 2; { u32 t = r14 + 3888; r14 = 0x804FD15u; pc = t & ~1u; goto out; }
L_804FD14: cyc -= 2; r1 = 0x200B644u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r1 + 0, r0);
L_804FD1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FD1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3605(void)
{
    REGS();
    switch (pc) {
    case 0x804FD30u: goto L_804FD30;
    default: goto bad;
    }
L_804FD30: cyc -= 2; r1 = 0x3000FD0u;
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 ^= r2; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 12, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FD46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3606(void)
{
    REGS();
    switch (pc) {
    case 0x804FD4Cu: goto L_804FD4C;
    case 0x804FD5Cu: goto L_804FD5C;
    default: goto bad;
    }
L_804FD4C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x804FD6Cu; goto out; }
L_804FD5C: cyc -= 2; r1 = 0x3000FD0u;
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; w16(r1 + 16, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; { pc = 0x804FD72u; goto out; }
    pc = 0x804FD66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3607(void)
{
    REGS();
    switch (pc) {
    case 0x804FD6Cu: goto L_804FD6C;
    case 0x804FD72u: goto L_804FD72;
    case 0x804FD86u: goto L_804FD86;
    default: goto bad;
    }
L_804FD6C: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; w16(r0 + 16, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
L_804FD72: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r2 + 18, r5);
cyc -= 2; w16(r2 + 20, r6);
cyc -= 2; r0 = 0x3F3Fu;
cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; w16(r2 + 24, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x804ED86u;
cyc -= 2; { u32 t = r14 + 3850; r14 = 0x804FD87u; pc = t & ~1u; goto out; }
L_804FD86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FD88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3608(void)
{
    REGS();
    switch (pc) {
    case 0x804FD90u: goto L_804FD90;
    case 0x804FDA2u: goto L_804FDA2;
    case 0x804FDB8u: goto L_804FDB8;
    default: goto bad;
    }
L_804FD90: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3000FD0u;
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; r5 = 0x1Cu; NZ(r5);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804FDFAu; goto out; }
L_804FDA2: cyc -= 2; r0 = ldr16(r4 + 12);
cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 12, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r2 = ldr16(r4 + 14);
cyc -= 2; r3 = 0xEu; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz && fn == fv) { pc = 0x804FDF4u; goto out; }
L_804FDB8: cyc -= 2; w16(r4 + 12, r2);
cyc -= 2; { pc = 0x804FDF4u; goto out; }
    pc = 0x804FDBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3609(void)
{
    REGS();
    switch (pc) {
    case 0x804FDC0u: goto L_804FDC0;
    case 0x804FDE2u: goto L_804FDE2;
    case 0x804FDEAu: goto L_804FDEA;
    case 0x804FDEEu: goto L_804FDEE;
    case 0x804FDF2u: goto L_804FDF2;
    case 0x804FDF4u: goto L_804FDF4;
    case 0x804FDF6u: goto L_804FDF6;
    case 0x804FDF8u: goto L_804FDF8;
    case 0x804FDFAu: goto L_804FDFA;
    default: goto bad;
    }
L_804FDC0: cyc -= 2; r0 = ~r5; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; r5 ^= r0; NZ(r5);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_804FDE4;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) goto L_804FDD6;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_804FDDC;
cyc -= 2; goto L_804FDF4;
L_804FDD6: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_804FDEC;
cyc -= 2; goto L_804FDF4;
L_804FDDC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804FDE2u;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x804FDE3u; pc = t & ~1u; goto out; }
L_804FDE2: cyc -= 2; goto L_804FDF2;
L_804FDE4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804FDEAu;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x804FDEBu; pc = t & ~1u; goto out; }
L_804FDEA: cyc -= 2; goto L_804FDF2;
L_804FDEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804FDEE: cyc -= 2; r14 = 0x804FDF2u;
cyc -= 2; { u32 t = r14 + 238; r14 = 0x804FDF3u; pc = t & ~1u; goto out; }
L_804FDF2: cyc -= 2; r6 |= r0; NZ(r6);
L_804FDF4: cyc -= 2; CMP(r5, 0x0u);
L_804FDF6: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804FDC0u; goto out; } goto L_804FDC0; }
L_804FDF8: cyc -= 2; w8(r4 + 0, r6);
L_804FDFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FDFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3610(void)
{
    REGS();
    switch (pc) {
    case 0x804FDFCu: goto L_804FDFC;
    case 0x804FE00u: goto L_804FE00;
    case 0x804FE02u: goto L_804FE02;
    case 0x804FE04u: goto L_804FE04;
    case 0x804FE26u: goto L_804FE26;
    case 0x804FE2Eu: goto L_804FE2E;
    default: goto bad;
    }
L_804FDFC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
L_804FE00: cyc -= 2; r1 = ldr16(r3 + 8);
L_804FE02: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FE04: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804FE16;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; SUBS(r5, r0, r1);
cyc -= 2; goto L_804FE1A;
L_804FE16: cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r5 = ldrsh(r3 + r2);
L_804FE1A: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r2 = ldr32(r0 + 4);
cyc -= 2; r1 = 0x20354C0u;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r7 = 0x200B644u;
cyc -= 2; r6 = 0x1u; NZ(r6);
L_804FE26: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804FE40u; goto out; }
L_804FE2E: cyc -= 2; w8(r1 + 0, r6);
cyc -= 2; w16(r1 + 2, r5);
cyc -= 2; { pc = 0x804FE44u; goto out; }
    pc = 0x804FE34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3611(void)
{
    REGS();
    switch (pc) {
    case 0x804FE40u: goto L_804FE40;
    case 0x804FE44u: goto L_804FE44;
    case 0x804FE52u: goto L_804FE52;
    default: goto bad;
    }
L_804FE40: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w16(r1 + 2, r0);
L_804FE44: cyc -= 2; r0 = rd8(r3 + 2);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; CMP(r4, 0x1Fu);
cyc -= 2; if (!fc || fz) { pc = 0x804FE26u; goto out; }
L_804FE52: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r7 + 0, r0);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FE6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3612(void)
{
    REGS();
    switch (pc) {
    case 0x804FE6Cu: goto L_804FE6C;
    case 0x804FE9Au: goto L_804FE9A;
    default: goto bad;
    }
L_804FE6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = ldr16(r0 + 8);
cyc -= 2; r0 = ldr16(r0 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
cyc -= 2; { u32 v = r5; fc = (v >> 19) & 1; r2 = (u32)((s32)v >> 20); NZ(r2); }
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_804FE86;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; SUBS(r2, r0, r2);
L_804FE86: cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; r1 = 0x80FB908u;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x64u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x804FEA8u; goto out; }
L_804FE9A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x804FED4u; goto out; }
    pc = 0x804FE9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3613(void)
{
    REGS();
    switch (pc) {
    case 0x804FEA8u: goto L_804FEA8;
    case 0x804FED4u: goto L_804FED4;
    default: goto bad;
    }
L_804FEA8: cyc -= 2; r1 = 0x3000000u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_804FED2;
cyc -= 2; r2 = ldr16(r3 + 8);
cyc -= 2; r1 = 0xFFBFu;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; r2 = ldr16(r3 + 20);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r3 + 20, r0);
cyc -= 2; r2 = ldr16(r3 + 32);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r3 + 32, r0);
cyc -= 2; r0 = ldr16(r3 + 44);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w16(r3 + 44, r1);
L_804FED2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FED4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FED6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3614(void)
{
    REGS();
    switch (pc) {
    case 0x804FEE0u: goto L_804FEE0;
    case 0x804FEECu: goto L_804FEEC;
    case 0x804FEF2u: goto L_804FEF2;
    case 0x804FEF4u: goto L_804FEF4;
    case 0x804FEF6u: goto L_804FEF6;
    case 0x804FEF8u: goto L_804FEF8;
    case 0x804FEFAu: goto L_804FEFA;
    case 0x804FEFCu: goto L_804FEFC;
    case 0x804FEFEu: goto L_804FEFE;
    case 0x804FF00u: goto L_804FF00;
    case 0x804FF04u: goto L_804FF04;
    case 0x804FF0Au: goto L_804FF0A;
    case 0x804FF10u: goto L_804FF10;
    case 0x804FF18u: goto L_804FF18;
    default: goto bad;
    }
L_804FEE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr16(r0 + 8);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804FF20u; goto out; }
L_804FEEC: cyc -= 2; r4 = 0x3000FD0u;
cyc -= 2; r0 = ldr16(r4 + 16);
cyc -= 2; r1 = ldr16(r4 + 10);
L_804FEF2: cyc -= 2; SUBS(r0, r0, r1);
L_804FEF4: cyc -= 2; w16(r4 + 16, r0);
L_804FEF6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_804FEF8: cyc -= 2; CMP(r0, 0x0u);
L_804FEFA: cyc -= 2; if (!fz && fn == fv) goto L_804FF00;
L_804FEFC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FEFE: cyc -= 2; w16(r4 + 16, r0);
L_804FF00: cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
L_804FF04: cyc -= 2; r2 = 0x14u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x10u; NZ(r3);
L_804FF0A: cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; r14 = 0x801DF10u;
cyc -= 2; { u32 t = r14 + 788; r14 = 0x804FF11u; pc = t & ~1u; goto out; }
L_804FF10: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804FF50u; goto out; }
L_804FF18: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x804FF52u; goto out; }
    pc = 0x804FF1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3615(void)
{
    REGS();
    switch (pc) {
    case 0x804FF20u: goto L_804FF20;
    case 0x804FF3Au: goto L_804FF3A;
    case 0x804FF42u: goto L_804FF42;
    case 0x804FF46u: goto L_804FF46;
    case 0x804FF48u: goto L_804FF48;
    default: goto bad;
    }
L_804FF20: cyc -= 2; r4 = 0x3000FD0u;
cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; r2 = ldr16(r4 + 16);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 16, r0);
cyc -= 2; r3 = 0x12u; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; r2 = 0x14u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; r14 = 0x801DF3Au;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x804FF3Bu; pc = t & ~1u; goto out; }
L_804FF3A: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x96u);
cyc -= 2; if (fz || fn != fv) { pc = 0x804FF50u; goto out; }
L_804FF42: cyc -= 2; r14 = 0x801DF46u;
cyc -= 2; { u32 t = r14 + 502; r14 = 0x804FF47u; pc = t & ~1u; goto out; }
L_804FF46: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FF48: cyc -= 2; { pc = 0x804FF52u; goto out; }
    pc = 0x804FF4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3616(void)
{
    REGS();
    switch (pc) {
    case 0x804FF50u: goto L_804FF50;
    case 0x804FF52u: goto L_804FF52;
    case 0x804FF54u: goto L_804FF54;
    case 0x804FF60u: goto L_804FF60;
    case 0x804FF6Au: goto L_804FF6A;
    case 0x804FF72u: goto L_804FF72;
    case 0x804FF96u: goto L_804FF96;
    case 0x804FFA4u: goto L_804FFA4;
    default: goto bad;
    }
L_804FF50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FF52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804FF54: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 24;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x804FF60u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x804FF61u; pc = t & ~1u; goto out; }
L_804FF60: cyc -= 2; r0 = 0x80FBD88u;
cyc -= 2; r1 = r13;
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r14 = 0x801CF6Au;
cyc -= 2; { u32 t = r14 + 1850; r14 = 0x804FF6Bu; pc = t & ~1u; goto out; }
L_804FF6A: cyc -= 2; r1 = 0x20227E8u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8055F72u;
cyc -= 2; { u32 t = r14 + 3042; r14 = 0x804FF73u; pc = t & ~1u; goto out; }
L_804FF72: cyc -= 2; r2 = r13;
cyc -= 2; r1 = r13;
cyc -= 2; r5 = 0x80FBDA0u;
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r6);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r0, r4, r5);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; r1 = ldr16(r1 + 16);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 16, r0);
cyc -= 2; ADDS(r0, r5, 0x2u);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = r13;
cyc -= 2; r14 = 0x805DF96u;
cyc -= 2; { u32 t = r14 + 3934; r14 = 0x804FF97u; pc = t & ~1u; goto out; }
L_804FF96: cyc -= 2; ADDS(r5, r5, 0x4u);
cyc -= 2; ADDS(r4, r4, r5);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804FFA4;
cyc -= 2; r14 = 0x80A1FA4u;
cyc -= 2; { u32 t = r14 + 2780; r14 = 0x804FFA5u; pc = t & ~1u; goto out; }
L_804FFA4: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
cyc -= 2; r13 += 24;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3617(void)
{
    REGS();
    switch (pc) {
    case 0x804FFC0u: goto L_804FFC0;
    case 0x804FFCAu: goto L_804FFCA;
    case 0x804FFD4u: goto L_804FFD4;
    default: goto bad;
    }
L_804FFC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801BFCAu;
cyc -= 2; { u32 t = r14 + 1294; r14 = 0x804FFCBu; pc = t & ~1u; goto out; }
L_804FFCA: cyc -= 2; r0 = 0x2034CB0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801CFD4u;
cyc -= 2; { u32 t = r14 + 1684; r14 = 0x804FFD5u; pc = t & ~1u; goto out; }
L_804FFD4: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FFDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3618(void)
{
    REGS();
    switch (pc) {
    case 0x804FFE4u: goto L_804FFE4;
    case 0x804FFEAu: goto L_804FFEA;
    case 0x804FFF2u: goto L_804FFF2;
    default: goto bad;
    }
L_804FFE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801CFEAu;
cyc -= 2; { u32 t = r14 + 2106; r14 = 0x804FFEBu; pc = t & ~1u; goto out; }
L_804FFEA: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 26, r0);
cyc -= 2; w16(r1 + 38, r0);
L_804FFF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FFF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3619(void)
{
    REGS();
    switch (pc) {
    case 0x804FFF8u: goto L_804FFF8;
    case 0x804FFFAu: goto L_804FFFA;
    case 0x804FFFCu: goto L_804FFFC;
    case 0x804FFFEu: goto L_804FFFE;
    case 0x8050000u: goto L_8050000;
    case 0x8050002u: goto L_8050002;
    case 0x8050004u: goto L_8050004;
    case 0x8050006u: goto L_8050006;
    case 0x8050008u: goto L_8050008;
    case 0x805000Au: goto L_805000A;
    case 0x805000Cu: goto L_805000C;
    case 0x805000Eu: goto L_805000E;
    case 0x8050010u: goto L_8050010;
    case 0x8050012u: goto L_8050012;
    default: goto bad;
    }
L_804FFF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804FFFA: cyc -= 2; r1 = 0x2032EC0u;
L_804FFFC: cyc -= 2; w8(r1 + 4, r0);
L_804FFFE: cyc -= 2; r0 = 0x2034CB0u;
L_8050000: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8050002: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_8050004: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8050006: cyc -= 2; r14 = 0x801D00Au;
L_8050008: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x805000Bu; pc = t & ~1u; goto out; }
L_805000A: cyc -= 2; r0 = 0x2021F30u;
L_805000C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805000E: cyc -= 2; r14 = 0x801D012u;
L_8050010: cyc -= 2; { u32 t = r14 + 1622; r14 = 0x8050013u; pc = t & ~1u; goto out; }
L_8050012: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050014u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3620(void)
{
    REGS();
    switch (pc) {
    case 0x8050020u: goto L_8050020;
    case 0x8050022u: goto L_8050022;
    case 0x8050024u: goto L_8050024;
    case 0x8050026u: goto L_8050026;
    case 0x8050028u: goto L_8050028;
    case 0x805002Au: goto L_805002A;
    case 0x805002Eu: goto L_805002E;
    case 0x8050030u: goto L_8050030;
    case 0x8050032u: goto L_8050032;
    case 0x805003Au: goto L_805003A;
    case 0x805003Cu: goto L_805003C;
    case 0x8050040u: goto L_8050040;
    case 0x8050042u: goto L_8050042;
    case 0x8050044u: goto L_8050044;
    default: goto bad;
    }
L_8050020: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050022: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8050024: cyc -= 2; CMP(r1, 0x2u);
L_8050026: cyc -= 2; if (!fc || fz) goto L_805002E;
L_8050028: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805002A: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; goto L_805003A;
L_805002E: cyc -= 2; r0 = 0x4B4u;
L_8050030: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_8050032: cyc -= 2; r1 = 0x2019EECu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r0 + 2);
cyc -= 2; r1 = rd8(r0 + 3);
L_805003A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805003C: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; w8(r0 + 5, r2);
L_8050040: cyc -= 2; w8(r0 + 6, r1);
L_8050042: cyc -= 2; r1 = 0x200B644u;
L_8050044: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805004Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3621(void)
{
    REGS();
    switch (pc) {
    case 0x8050058u: goto L_8050058;
    case 0x805005Au: goto L_805005A;
    case 0x805005Cu: goto L_805005C;
    case 0x805005Eu: goto L_805005E;
    case 0x8050062u: goto L_8050062;
    case 0x8050064u: goto L_8050064;
    case 0x8050066u: goto L_8050066;
    case 0x8050072u: goto L_8050072;
    case 0x8050076u: goto L_8050076;
    case 0x805007Au: goto L_805007A;
    case 0x805007Cu: goto L_805007C;
    default: goto bad;
    }
L_8050058: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805005A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805005C: cyc -= 2; CMP(r4, 0x2u);
L_805005E: cyc -= 2; if (fc && !fz) goto L_8050076;
cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050062: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8050064: cyc -= 2; w8(r0 + 4, r4);
L_8050066: cyc -= 2; r2 = 0x4B4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
cyc -= 2; r1 = 0x2019EECu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x2002A40u;
L_8050072: cyc -= 2; r14 = 0x801D076u;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8050077u; pc = t & ~1u; goto out; }
L_8050076: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804F07Cu;
L_805007A: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x805007Du; pc = t & ~1u; goto out; }
L_805007C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805007Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3622(void)
{
    REGS();
    switch (pc) {
    case 0x805008Cu: goto L_805008C;
    case 0x8050092u: goto L_8050092;
    case 0x8050094u: goto L_8050094;
    case 0x80500A2u: goto L_80500A2;
    case 0x80500C4u: goto L_80500C4;
    case 0x80500C6u: goto L_80500C6;
    case 0x80500C8u: goto L_80500C8;
    case 0x80500CAu: goto L_80500CA;
    case 0x80500D8u: goto L_80500D8;
    case 0x80500E2u: goto L_80500E2;
    case 0x80500E6u: goto L_80500E6;
    case 0x80500EAu: goto L_80500EA;
    case 0x80500EEu: goto L_80500EE;
    case 0x80500F0u: goto L_80500F0;
    case 0x80500F2u: goto L_80500F2;
    case 0x80500F4u: goto L_80500F4;
    case 0x80500F6u: goto L_80500F6;
    case 0x80500F8u: goto L_80500F8;
    case 0x80500FAu: goto L_80500FA;
    case 0x80500FCu: goto L_80500FC;
    case 0x80500FEu: goto L_80500FE;
    case 0x8050100u: goto L_8050100;
    case 0x8050102u: goto L_8050102;
    case 0x8050104u: goto L_8050104;
    case 0x8050106u: goto L_8050106;
    case 0x8050108u: goto L_8050108;
    case 0x805010Au: goto L_805010A;
    case 0x8050110u: goto L_8050110;
    default: goto bad;
    }
L_805008C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80AD092u;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x8050093u; pc = t & ~1u; goto out; }
L_8050092: cyc -= 2; r1 = 0x80FBDE8u;
L_8050094: cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80000A2u;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x80500A3u; pc = t & ~1u; goto out; }
L_80500A2: cyc -= 2; r4 = 0x2032EC0u;
cyc -= 2; r1 = rd8(r4 + 4);
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80500C6;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 2, r1);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; w16(r1 + 12, r0);
cyc -= 2; w16(r1 + 22, r0);
cyc -= 2; w16(r1 + 24, r0);
cyc -= 2; w16(r1 + 34, r0);
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r14 = 0x801D0C6u;
L_80500C4: cyc -= 2; { u32 t = r14 + 1442; r14 = 0x80500C7u; pc = t & ~1u; goto out; }
L_80500C6: cyc -= 2; r14 = 0x80500CAu;
L_80500C8: cyc -= 2; { u32 t = r14 + 878; r14 = 0x80500CBu; pc = t & ~1u; goto out; }
L_80500CA: cyc -= 2; r1 = 0x80FBDF4u;
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80000D8u;
cyc -= 2; { u32 t = r14 + 3682; r14 = 0x80500D9u; pc = t & ~1u; goto out; }
L_80500D8: cyc -= 2; r4 = 0x2019EE0u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r14 = 0x805D0E2u;
cyc -= 2; { u32 t = r14 + 3942; r14 = 0x80500E3u; pc = t & ~1u; goto out; }
L_80500E2: cyc -= 2; r14 = 0x80500E6u;
cyc -= 2; { u32 t = r14 + 450; r14 = 0x80500E7u; pc = t & ~1u; goto out; }
L_80500E6: cyc -= 2; r14 = 0x801C0EAu;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x80500EBu; pc = t & ~1u; goto out; }
L_80500EA: cyc -= 2; r14 = 0x801C0EEu;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x80500EFu; pc = t & ~1u; goto out; }
L_80500EE: cyc -= 2; r14 = 0x80AD0F2u;
L_80500F0: cyc -= 2; { u32 t = r14 + 98; r14 = 0x80500F3u; pc = t & ~1u; goto out; }
L_80500F2: cyc -= 2; r14 = 0x80AC0F6u;
L_80500F4: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x80500F7u; pc = t & ~1u; goto out; }
L_80500F6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80500F8: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_80500FA: cyc -= 2; r1 = rd8(r0 + 7);
L_80500FC: cyc -= 2; r0 = rd8(r4 + 3);
L_80500FE: cyc -= 2; CMP(r0, r1);
L_8050100: cyc -= 2; if (fz) goto L_8050110;
L_8050102: cyc -= 2; w8(r4 + 3, r1);
L_8050104: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8050106: cyc -= 2; r14 = 0x804F10Au;
L_8050108: cyc -= 2; { u32 t = r14 + 3802; r14 = 0x805010Bu; pc = t & ~1u; goto out; }
L_805010A: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r14 = 0x804F110u;
cyc -= 2; { u32 t = r14 + 3796; r14 = 0x8050111u; pc = t & ~1u; goto out; }
L_8050110: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3623(void)
{
    REGS();
    switch (pc) {
    case 0x8050130u: goto L_8050130;
    case 0x8050138u: goto L_8050138;
    case 0x805013Cu: goto L_805013C;
    case 0x8050146u: goto L_8050146;
    case 0x805014Au: goto L_805014A;
    case 0x805014Eu: goto L_805014E;
    case 0x8050152u: goto L_8050152;
    case 0x8050156u: goto L_8050156;
    case 0x805015Cu: goto L_805015C;
    case 0x8050166u: goto L_8050166;
    case 0x8050170u: goto L_8050170;
    case 0x805017Au: goto L_805017A;
    case 0x8050190u: goto L_8050190;
    case 0x805019Au: goto L_805019A;
    case 0x805019Eu: goto L_805019E;
    case 0x80501A4u: goto L_80501A4;
    case 0x80501AAu: goto L_80501AA;
    case 0x80501B0u: goto L_80501B0;
    case 0x80501B4u: goto L_80501B4;
    case 0x80501B6u: goto L_80501B6;
    case 0x80501BAu: goto L_80501BA;
    case 0x80501C0u: goto L_80501C0;
    case 0x80501C2u: goto L_80501C2;
    case 0x80501CCu: goto L_80501CC;
    case 0x80501D2u: goto L_80501D2;
    case 0x80501D8u: goto L_80501D8;
    case 0x80501DCu: goto L_80501DC;
    case 0x80501E8u: goto L_80501E8;
    case 0x80501EAu: goto L_80501EA;
    case 0x80501F6u: goto L_80501F6;
    case 0x80501F8u: goto L_80501F8;
    case 0x80501FAu: goto L_80501FA;
    case 0x80501FCu: goto L_80501FC;
    case 0x80501FEu: goto L_80501FE;
    case 0x8050200u: goto L_8050200;
    case 0x8050202u: goto L_8050202;
    case 0x8050204u: goto L_8050204;
    case 0x8050206u: goto L_8050206;
    case 0x8050208u: goto L_8050208;
    case 0x805020Au: goto L_805020A;
    case 0x805020Cu: goto L_805020C;
    case 0x8050212u: goto L_8050212;
    case 0x8050214u: goto L_8050214;
    default: goto bad;
    }
L_8050130: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801D138u;
cyc -= 2; { u32 t = r14 + 2448; r14 = 0x8050139u; pc = t & ~1u; goto out; }
L_8050138: cyc -= 2; r14 = 0x80A213Cu;
cyc -= 2; { u32 t = r14 + 2288; r14 = 0x805013Du; pc = t & ~1u; goto out; }
L_805013C: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r14 = 0x801D146u;
cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8050147u; pc = t & ~1u; goto out; }
L_8050146: cyc -= 2; r14 = 0x805514Au;
cyc -= 2; { u32 t = r14 + 3662; r14 = 0x805014Bu; pc = t & ~1u; goto out; }
L_805014A: cyc -= 2; r14 = 0x805D14Eu;
cyc -= 2; { u32 t = r14 + 3910; r14 = 0x805014Fu; pc = t & ~1u; goto out; }
L_805014E: cyc -= 2; r14 = 0x807F152u;
cyc -= 2; { u32 t = r14 + 3830; r14 = 0x8050153u; pc = t & ~1u; goto out; }
L_8050152: cyc -= 2; r14 = 0x80AD156u;
cyc -= 2; { u32 t = r14 + 894; r14 = 0x8050157u; pc = t & ~1u; goto out; }
L_8050156: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801C15Cu;
cyc -= 2; { u32 t = r14 + 3716; r14 = 0x805015Du; pc = t & ~1u; goto out; }
L_805015C: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; r1 = 0xCDu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r14 = 0x801D166u;
cyc -= 2; { u32 t = r14 + 1282; r14 = 0x8050167u; pc = t & ~1u; goto out; }
L_8050166: cyc -= 2; r4 = 0x2019EE0u;
cyc -= 2; r1 = 0xE28u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D170u;
cyc -= 2; { u32 t = r14 + 1272; r14 = 0x8050171u; pc = t & ~1u; goto out; }
L_8050170: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 3, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
L_805017A: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_8050182;
cyc -= 2; r1 = 0x3u; NZ(r1);
L_8050182: cyc -= 2; w8(r4 + 6, r1);
cyc -= 2; r4 = 0x2032EC0u;
cyc -= 2; r1 = 0xEDu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D190u;
cyc -= 2; { u32 t = r14 + 1240; r14 = 0x8050191u; pc = t & ~1u; goto out; }
L_8050190: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x804F19Au;
cyc -= 2; { u32 t = r14 + 3678; r14 = 0x805019Bu; pc = t & ~1u; goto out; }
L_805019A: cyc -= 2; r14 = 0x805519Eu;
cyc -= 2; { u32 t = r14 + 2894; r14 = 0x805019Fu; pc = t & ~1u; goto out; }
L_805019E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80501A4u;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x80501A5u; pc = t & ~1u; goto out; }
L_80501A4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80501AAu;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x80501ABu; pc = t & ~1u; goto out; }
L_80501AA: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80501B0u;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x80501B1u; pc = t & ~1u; goto out; }
L_80501B0: cyc -= 2; r14 = 0x80551B4u;
cyc -= 2; { u32 t = r14 + 3028; r14 = 0x80501B5u; pc = t & ~1u; goto out; }
L_80501B4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80501B6: cyc -= 2; r14 = 0x804F1BAu;
cyc -= 2; { u32 t = r14 + 3626; r14 = 0x80501BBu; pc = t & ~1u; goto out; }
L_80501BA: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r14 = 0x801D1C0u;
cyc -= 2; { u32 t = r14 + 1420; r14 = 0x80501C1u; pc = t & ~1u; goto out; }
L_80501C0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80501C2: cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11CCu;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x80501CDu; pc = t & ~1u; goto out; }
L_80501CC: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x19u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80501C2u; goto out; } goto L_80501C2; }
L_80501D2: cyc -= 2; r0 = 0x80FBE14u;
cyc -= 2; r14 = 0x80A61D8u;
cyc -= 2; { u32 t = r14 + 1740; r14 = 0x80501D9u; pc = t & ~1u; goto out; }
L_80501D8: cyc -= 2; r14 = 0x80501DCu;
cyc -= 2; { u32 t = r14 + 604; r14 = 0x80501DDu; pc = t & ~1u; goto out; }
L_80501DC: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r3 = 0xF8u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
L_80501E8: cyc -= 2; w16(r1 + 0, r0);
L_80501EA: cyc -= 2; r0 = 0x1E0Bu;
cyc -= 2; w16(r1 + 44, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0x844u;
cyc -= 2; w16(r2 + 0, r0);
L_80501F6: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80501F8: cyc -= 2; r0 = 0xA0Fu;
L_80501FA: cyc -= 2; w16(r1 + 0, r0);
L_80501FC: cyc -= 2; r0 = 0x2024490u;
L_80501FE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8050200: cyc -= 2; w8(r0 + 0, r1);
L_8050202: cyc -= 2; r0 = 0x3001000u;
L_8050204: cyc -= 2; w8(r0 + 3, r1);
L_8050206: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8050208: cyc -= 2; r14 = 0x80A220Cu;
L_805020A: cyc -= 2; { u32 t = r14 + 2164; r14 = 0x805020Du; pc = t & ~1u; goto out; }
L_805020C: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F214u;
L_8050212: cyc -= 2; { u32 t = r14 + 2684; r14 = 0x8050215u; pc = t & ~1u; goto out; }
L_8050214: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050216u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3624(void)
{
    REGS();
    switch (pc) {
    case 0x8050244u: goto L_8050244;
    default: goto bad;
    }
L_8050244: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8050246u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3625(void)
{
    REGS();
    switch (pc) {
    case 0x8050248u: goto L_8050248;
    case 0x8050258u: goto L_8050258;
    default: goto bad;
    }
L_8050248: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8050258;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x8055258u;
cyc -= 2; { u32 t = r14 + 2356; r14 = 0x8050259u; pc = t & ~1u; goto out; }
L_8050258: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805025Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3626(void)
{
    REGS();
    switch (pc) {
    case 0x8050260u: goto L_8050260;
    case 0x8050274u: goto L_8050274;
    case 0x805027Eu: goto L_805027E;
    case 0x8050282u: goto L_8050282;
    default: goto bad;
    }
L_8050260: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x4B4u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
cyc -= 2; r0 = 0x2019EECu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C274u;
cyc -= 2; { u32 t = r14 + 1752; r14 = 0x8050275u; pc = t & ~1u; goto out; }
L_8050274: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) { pc = 0x805028Cu; goto out; }
L_805027E: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x8050292u; goto out; }
L_8050282: cyc -= 2; { pc = 0x8050298u; goto out; }
    pc = 0x8050284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3627(void)
{
    REGS();
    switch (pc) {
    case 0x805028Cu: goto L_805028C;
    case 0x8050292u: goto L_8050292;
    case 0x8050298u: goto L_8050298;
    default: goto bad;
    }
L_805028C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C292u;
cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8050293u; pc = t & ~1u; goto out; }
L_8050292: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8051298u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x8050299u; pc = t & ~1u; goto out; }
L_8050298: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80502A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3628(void)
{
    REGS();
    switch (pc) {
    case 0x80502A8u: goto L_80502A8;
    case 0x80502C8u: goto L_80502C8;
    case 0x80502DAu: goto L_80502DA;
    case 0x80502E6u: goto L_80502E6;
    case 0x80502F8u: goto L_80502F8;
    case 0x80502FAu: goto L_80502FA;
    case 0x80502FCu: goto L_80502FC;
    case 0x80502FEu: goto L_80502FE;
    case 0x8050300u: goto L_8050300;
    case 0x8050302u: goto L_8050302;
    case 0x8050304u: goto L_8050304;
    case 0x8050306u: goto L_8050306;
    case 0x8050308u: goto L_8050308;
    case 0x805030Au: goto L_805030A;
    case 0x8050310u: goto L_8050310;
    case 0x8050312u: goto L_8050312;
    case 0x8050314u: goto L_8050314;
    case 0x805031Cu: goto L_805031C;
    case 0x805032Au: goto L_805032A;
    default: goto bad;
    }
L_80502A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r4 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80502CC;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r14 = 0x80002C8u;
cyc -= 2; { u32 t = r14 + 3176; r14 = 0x80502C9u; pc = t & ~1u; goto out; }
L_80502C8: cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
L_80502CC: cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80502E6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; r14 = 0x80002DAu;
cyc -= 2; { u32 t = r14 + 3006; r14 = 0x80502DBu; pc = t & ~1u; goto out; }
L_80502DA: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; w8(r4 + 1, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
L_80502E6: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_805032A;
cyc -= 2; r1 = 0x80FBE22u;
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x85A23D0u;
cyc -= 2; ADDS(r4, r4, r0);
L_80502F8: cyc -= 2; r1 = 0x11A60u;
L_80502FA: cyc -= 2; ADDS(r0, r4, r1);
L_80502FC: cyc -= 2; r1 = 0xBu; NZ(r1);
L_80502FE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8050300: cyc -= 2; r14 = 0x801D304u;
L_8050302: cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8050305u; pc = t & ~1u; goto out; }
L_8050304: cyc -= 2; r1 = 0x11B60u;
L_8050306: cyc -= 2; ADDS(r0, r4, r1);
L_8050308: cyc -= 2; r1 = 0xCu; NZ(r1);
L_805030A: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x801D310u;
cyc -= 2; { u32 t = r14 + 1148; r14 = 0x8050311u; pc = t & ~1u; goto out; }
L_8050310: cyc -= 2; r1 = 0x11C60u;
L_8050312: cyc -= 2; ADDS(r0, r4, r1);
L_8050314: cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x801D31Cu;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x805031Du; pc = t & ~1u; goto out; }
L_805031C: cyc -= 2; r0 = 0x11D60u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x801D32Au;
cyc -= 2; { u32 t = r14 + 1122; r14 = 0x805032Bu; pc = t & ~1u; goto out; }
L_805032A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805032Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3629(void)
{
    REGS();
    switch (pc) {
    case 0x8050348u: goto L_8050348;
    case 0x8050352u: goto L_8050352;
    case 0x805036Eu: goto L_805036E;
    case 0x805037Cu: goto L_805037C;
    case 0x8050380u: goto L_8050380;
    case 0x805038Eu: goto L_805038E;
    case 0x8050398u: goto L_8050398;
    case 0x805039Eu: goto L_805039E;
    case 0x80503ACu: goto L_80503AC;
    case 0x80503B0u: goto L_80503B0;
    case 0x80503B6u: goto L_80503B6;
    default: goto bad;
    }
L_8050348: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r14 = 0x805E352u;
cyc -= 2; { u32 t = r14 + 2558; r14 = 0x8050353u; pc = t & ~1u; goto out; }
L_8050352: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80503B6;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r5 + 3, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w16(r5 + 4, r0);
cyc -= 2; r0 = 0x2000D00u;
cyc -= 2; w32(r5 + 8, r0);
cyc -= 2; r6 = 0x0u; NZ(r6);
L_805036E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r5 + 6, r0);
cyc -= 2; r0 = ldr32(r5 + 8);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r14 = 0x801D37Cu;
cyc -= 2; { u32 t = r14 + 748; r14 = 0x805037Du; pc = t & ~1u; goto out; }
L_805037C: cyc -= 2; r0 = 0x4B4u;
cyc -= 2; ADDS(r1, r6, 0x0u);
L_8050380: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
cyc -= 2; r0 = 0x2019F6Cu;
cyc -= 2; ADDS(r7, r1, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; { u32 v = r6; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r6, r6, 0x1u);
L_805038E: cyc -= 2; ADDS(r0, r7, r4);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x805E398u;
cyc -= 2; { u32 t = r14 + 3788; r14 = 0x8050399u; pc = t & ~1u; goto out; }
L_8050398: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x5u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x805038Eu; goto out; } goto L_805038E; }
L_805039E: cyc -= 2; r0 = ldr32(r5 + 8);
cyc -= 2; r1 = 0x6014000u;
cyc -= 2; r1 = r1 + r8_;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r14 = 0x801D3ACu;
cyc -= 2; { u32 t = r14 + 760; r14 = 0x80503ADu; pc = t & ~1u; goto out; }
L_80503AC: cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805036Eu; goto out; } goto L_805036E; }
L_80503B0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805E3B6u;
cyc -= 2; { u32 t = r14 + 2514; r14 = 0x80503B7u; pc = t & ~1u; goto out; }
L_80503B6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80503BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3630(void)
{
    REGS();
    switch (pc) {
    case 0x80503CCu: goto L_80503CC;
    case 0x80503D6u: goto L_80503D6;
    case 0x80503F2u: goto L_80503F2;
    case 0x80503F6u: goto L_80503F6;
    case 0x80503F8u: goto L_80503F8;
    case 0x80503FCu: goto L_80503FC;
    case 0x80503FEu: goto L_80503FE;
    case 0x8050400u: goto L_8050400;
    case 0x8050402u: goto L_8050402;
    case 0x8050404u: goto L_8050404;
    case 0x8050406u: goto L_8050406;
    case 0x8050408u: goto L_8050408;
    case 0x8050410u: goto L_8050410;
    case 0x8050414u: goto L_8050414;
    case 0x8050418u: goto L_8050418;
    case 0x805041Cu: goto L_805041C;
    case 0x8050420u: goto L_8050420;
    case 0x8050424u: goto L_8050424;
    case 0x8050426u: goto L_8050426;
    case 0x805042Cu: goto L_805042C;
    default: goto bad;
    }
L_80503CC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r14 = 0x805E3D6u;
cyc -= 2; { u32 t = r14 + 2426; r14 = 0x80503D7u; pc = t & ~1u; goto out; }
L_80503D6: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_805042C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r6 + 2, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r6 + 3, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 1, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r6 + 4, r0);
cyc -= 2; r0 = 0x2000D00u;
cyc -= 2; w32(r6 + 8, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80503F2: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r6 + 6, r0);
L_80503F6: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_80503F8: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r7 = v << 10; NZ(r7); }
L_80503FC: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80503FE: cyc -= 2; r8_ = r1;
L_8050400: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8050402: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8050404: cyc -= 2; r14 = 0x805E408u;
L_8050406: cyc -= 2; { u32 t = r14 + 3676; r14 = 0x8050409u; pc = t & ~1u; goto out; }
L_8050408: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0xFu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8050400u; goto out; } goto L_8050400; }
L_8050410: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_8050414: cyc -= 2; ADDS(r1, r7, r0);
cyc -= 2; r0 = 0x2000D00u;
L_8050418: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_805041C: cyc -= 2; r14 = 0x801D420u;
cyc -= 2; { u32 t = r14 + 644; r14 = 0x8050421u; pc = t & ~1u; goto out; }
L_8050420: cyc -= 2; r1 = r8_;
cyc -= 2; CMP(r1, 0xFu);
L_8050424: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80503F2u; goto out; } goto L_80503F2; }
L_8050426: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805E42Cu;
cyc -= 2; { u32 t = r14 + 2396; r14 = 0x805042Du; pc = t & ~1u; goto out; }
L_805042C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050432u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3631(void)
{
    REGS();
    switch (pc) {
    case 0x8050438u: goto L_8050438;
    case 0x8050440u: goto L_8050440;
    default: goto bad;
    }
L_8050438: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r0 + 26, r1);
L_8050440: cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; w16(r0 + 32, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8050446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3632(void)
{
    REGS();
    switch (pc) {
    case 0x805044Cu: goto L_805044C;
    default: goto bad;
    }
L_805044C: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; r1 = 0xD0u; NZ(r1);
cyc -= 2; w16(r0 + 26, r1);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; w16(r0 + 32, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8050458u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3633(void)
{
    REGS();
    switch (pc) {
    case 0x805045Cu: goto L_805045C;
    case 0x805046Eu: goto L_805046E;
    case 0x8050474u: goto L_8050474;
    case 0x8050476u: goto L_8050476;
    default: goto bad;
    }
L_805045C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FBE40u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800046Eu;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x805046Fu; pc = t & ~1u; goto out; }
L_805046E: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r14 = 0x8050476u;
L_8050474: cyc -= 2; { u32 t = r14 + 554; r14 = 0x8050477u; pc = t & ~1u; goto out; }
L_8050476: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050478u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3634(void)
{
    REGS();
    switch (pc) {
    case 0x8050484u: goto L_8050484;
    case 0x805048Cu: goto L_805048C;
    case 0x8050490u: goto L_8050490;
    case 0x805049Cu: goto L_805049C;
    case 0x80504A2u: goto L_80504A2;
    default: goto bad;
    }
L_8050484: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x804F48Cu;
cyc -= 2; { u32 t = r14 + 2904; r14 = 0x805048Du; pc = t & ~1u; goto out; }
L_805048C: cyc -= 2; r14 = 0x804F490u;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x8050491u; pc = t & ~1u; goto out; }
L_8050490: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 7, r1);
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r14 = 0x805049Cu;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x805049Du; pc = t & ~1u; goto out; }
L_805049C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A64A2u;
cyc -= 2; { u32 t = r14 + 1130; r14 = 0x80504A3u; pc = t & ~1u; goto out; }
L_80504A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80504A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3635(void)
{
    REGS();
    switch (pc) {
    case 0x80504A8u: goto L_80504A8;
    case 0x80504BAu: goto L_80504BA;
    default: goto bad;
    }
L_80504A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FBE4Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80004BAu;
cyc -= 2; { u32 t = r14 + 2688; r14 = 0x80504BBu; pc = t & ~1u; goto out; }
L_80504BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80504BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3636(void)
{
    REGS();
    switch (pc) {
    case 0x80504C4u: goto L_80504C4;
    case 0x80504CEu: goto L_80504CE;
    case 0x80504E2u: goto L_80504E2;
    case 0x80504E6u: goto L_80504E6;
    case 0x80504ECu: goto L_80504EC;
    case 0x80504F6u: goto L_80504F6;
    default: goto bad;
    }
L_80504C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8050518u; goto out; }
L_80504CE: cyc -= 2; r4 = 0x2019EE0u;
cyc -= 2; r1 = rd8(r4 + 7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805050Cu; goto out; }
L_80504E2: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8050512u; goto out; }
L_80504E6: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80514ECu;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x80504EDu; pc = t & ~1u; goto out; }
L_80504EC: cyc -= 2; r1 = rd8(r4 + 7);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x804F4F6u;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x80504F7u; pc = t & ~1u; goto out; }
L_80504F6: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8050516u; goto out; }
    pc = 0x8050500u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3637(void)
{
    REGS();
    switch (pc) {
    case 0x805050Cu: goto L_805050C;
    case 0x805050Eu: goto L_805050E;
    case 0x8050510u: goto L_8050510;
    case 0x8050512u: goto L_8050512;
    case 0x8050516u: goto L_8050516;
    case 0x8050518u: goto L_8050518;
    default: goto bad;
    }
L_805050C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805050E: cyc -= 2; r14 = 0x8051512u;
L_8050510: cyc -= 2; { u32 t = r14 + 122; r14 = 0x8050513u; pc = t & ~1u; goto out; }
L_8050512: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x2u; NZ(r0);
L_8050516: cyc -= 2; w8(r1 + 6, r0);
L_8050518: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805051Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3638(void)
{
    REGS();
    switch (pc) {
    case 0x8050520u: goto L_8050520;
    case 0x805052Au: goto L_805052A;
    case 0x8050536u: goto L_8050536;
    default: goto bad;
    }
L_8050520: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8050544u; goto out; }
L_805052A: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8050548u; goto out; }
L_8050536: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; { pc = 0x8050548u; goto out; }
    pc = 0x805053Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3639(void)
{
    REGS();
    switch (pc) {
    case 0x8050544u: goto L_8050544;
    case 0x8050548u: goto L_8050548;
    default: goto bad;
    }
L_8050544: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 8, r0);
L_8050548: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805054Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3640(void)
{
    REGS();
    switch (pc) {
    case 0x805054Cu: goto L_805054C;
    case 0x8050552u: goto L_8050552;
    case 0x8050562u: goto L_8050562;
    case 0x8050568u: goto L_8050568;
    default: goto bad;
    }
L_805054C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x804F552u;
cyc -= 2; { u32 t = r14 + 2670; r14 = 0x8050553u; pc = t & ~1u; goto out; }
L_8050552: cyc -= 2; r1 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r1 + 7);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) { pc = 0x8050570u; goto out; }
L_8050562: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A6568u;
cyc -= 2; { u32 t = r14 + 932; r14 = 0x8050569u; pc = t & ~1u; goto out; }
L_8050568: cyc -= 2; { pc = 0x8050576u; goto out; }
    pc = 0x805056Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3641(void)
{
    REGS();
    switch (pc) {
    case 0x8050570u: goto L_8050570;
    case 0x8050576u: goto L_8050576;
    default: goto bad;
    }
L_8050570: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_8050576: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3642(void)
{
    REGS();
    switch (pc) {
    case 0x805057Cu: goto L_805057C;
    case 0x8050580u: goto L_8050580;
    case 0x8050588u: goto L_8050588;
    case 0x80505C4u: goto L_80505C4;
    case 0x80505C8u: goto L_80505C8;
    case 0x80505CCu: goto L_80505CC;
    case 0x80505D0u: goto L_80505D0;
    case 0x80505D4u: goto L_80505D4;
    default: goto bad;
    }
L_805057C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x2019EE0u;
L_8050580: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8050588;
cyc -= 2; { pc = 0x8050694u; goto out; }
L_8050588: cyc -= 2; r4 = rd8(r3 + 6);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r2 = ldr16(r0 + 2);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80505B0;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80505B0;
cyc -= 2; r0 = 0xC1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 &= r0; NZ(r2);
L_80505B0: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; r6 = 0x3u; NZ(r6);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_80505BE;
cyc -= 2; r6 = 0x4u; NZ(r6);
L_80505BE: cyc -= 2; r0 = 0x2032EC0u;
    r6 = 4;
cyc -= 2; r5 = rd8(r0 + 2);
cyc -= 2; ADDS(r1, r0, 0x0u);
L_80505C4: cyc -= 2; CMP(r2, 0x40u);
cyc -= 2; if (fz) { pc = 0x80505F2u; goto out; }
L_80505C8: cyc -= 2; CMP(r2, 0x40u);
cyc -= 2; if (fc && !fz) { pc = 0x80505E4u; goto out; }
L_80505CC: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) { pc = 0x805061Cu; goto out; }
L_80505D0: cyc -= 2; CMP(r2, 0x8u);
cyc -= 2; if (fz) { pc = 0x805061Cu; goto out; }
L_80505D4: cyc -= 2; { pc = 0x805064Cu; goto out; }
    pc = 0x80505D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3643(void)
{
    REGS();
    switch (pc) {
    case 0x80505E4u: goto L_80505E4;
    case 0x80505EEu: goto L_80505EE;
    case 0x80505F0u: goto L_80505F0;
    case 0x80505F2u: goto L_80505F2;
    case 0x80505F6u: goto L_80505F6;
    case 0x80505FAu: goto L_80505FA;
    case 0x80505FEu: goto L_80505FE;
    case 0x8050600u: goto L_8050600;
    case 0x8050602u: goto L_8050602;
    case 0x8050604u: goto L_8050604;
    case 0x8050606u: goto L_8050606;
    case 0x8050608u: goto L_8050608;
    case 0x805060Cu: goto L_805060C;
    case 0x805060Eu: goto L_805060E;
    case 0x8050610u: goto L_8050610;
    case 0x8050612u: goto L_8050612;
    case 0x8050614u: goto L_8050614;
    default: goto bad;
    }
L_80505E4: cyc -= 2; CMP(r2, 0x80u);
cyc -= 2; if (fz) goto L_80505FA;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r2, r0);
L_80505EE: cyc -= 2; if (fz) goto L_8050604;
L_80505F0: cyc -= 2; { pc = 0x805064Cu; goto out; }
L_80505F2: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x805064Cu; goto out; }
L_80505F6: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; { pc = 0x805064Cu; goto out; }
L_80505FA: cyc -= 2; SUBS(r0, r6, 0x1u);
cyc -= 2; CMP(r0, r4);
L_80505FE: cyc -= 2; if (fz || fn != fv) { pc = 0x805064Cu; goto out; }
L_8050600: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8050602: cyc -= 2; { pc = 0x805064Cu; goto out; }
L_8050604: cyc -= 2; r0 = 0x2019EE0u;
L_8050606: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8050608: cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r0 = rd8(r0 + 0);
L_805060C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805060E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8050610: cyc -= 2; CMP(r0, 0x1u);
L_8050612: cyc -= 2; if (!fz) { pc = 0x805064Cu; goto out; }
L_8050614: cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; { pc = 0x805064Cu; goto out; }
    pc = 0x8050618u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3644(void)
{
    REGS();
    switch (pc) {
    case 0x805061Cu: goto L_805061C;
    case 0x8050622u: goto L_8050622;
    case 0x805062Au: goto L_805062A;
    case 0x805063Au: goto L_805063A;
    case 0x805063Eu: goto L_805063E;
    default: goto bad;
    }
L_805061C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804F622u;
cyc -= 2; { u32 t = r14 + 2614; r14 = 0x8050623u; pc = t & ~1u; goto out; }
L_8050622: cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (!fz) goto L_805062A;
cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; { pc = 0x805064Au; goto out; }
L_805062A: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8050644u; goto out; }
L_805063A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8050648u; goto out; }
L_805063E: cyc -= 2; { pc = 0x805064Au; goto out; }
    pc = 0x8050640u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3645(void)
{
    REGS();
    switch (pc) {
    case 0x8050644u: goto L_8050644;
    case 0x8050648u: goto L_8050648;
    case 0x805064Au: goto L_805064A;
    case 0x805064Cu: goto L_805064C;
    case 0x8050658u: goto L_8050658;
    case 0x805065Eu: goto L_805065E;
    case 0x8050666u: goto L_8050666;
    case 0x8050678u: goto L_8050678;
    case 0x805067Eu: goto L_805067E;
    case 0x8050694u: goto L_8050694;
    default: goto bad;
    }
L_8050644: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; goto L_805064A;
L_8050648: cyc -= 2; r5 = 0x4u; NZ(r5);
L_805064A: cyc -= 2; r1 = 0x2032EC0u;
L_805064C: cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz) goto L_805065E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804F658u;
cyc -= 2; { u32 t = r14 + 2464; r14 = 0x8050659u; pc = t & ~1u; goto out; }
L_8050658: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A265Eu;
cyc -= 2; { u32 t = r14 + 1058; r14 = 0x805065Fu; pc = t & ~1u; goto out; }
L_805065E: cyc -= 2; ADDS(r0, r4, r6);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8000666u;
cyc -= 2; { u32 t = r14 + 2250; r14 = 0x8050667u; pc = t & ~1u; goto out; }
L_8050666: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_805067E;
cyc -= 2; w8(r5 + 6, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8050678u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x8050679u; pc = t & ~1u; goto out; }
L_8050678: cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A267Eu;
cyc -= 2; { u32 t = r14 + 1026; r14 = 0x805067Fu; pc = t & ~1u; goto out; }
L_805067E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r5 = rd8(r5 + 6);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8050694;
cyc -= 2; r14 = 0x804F694u;
cyc -= 2; { u32 t = r14 + 3512; r14 = 0x8050695u; pc = t & ~1u; goto out; }
L_8050694: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3646(void)
{
    REGS();
    switch (pc) {
    case 0x80506A0u: goto L_80506A0;
    case 0x80506C6u: goto L_80506C6;
    case 0x80506DCu: goto L_80506DC;
    case 0x80506E2u: goto L_80506E2;
    case 0x80506E4u: goto L_80506E4;
    case 0x80506F8u: goto L_80506F8;
    case 0x80506FAu: goto L_80506FA;
    case 0x80506FCu: goto L_80506FC;
    case 0x80506FEu: goto L_80506FE;
    case 0x8050700u: goto L_8050700;
    case 0x8050702u: goto L_8050702;
    case 0x8050704u: goto L_8050704;
    case 0x8050706u: goto L_8050706;
    case 0x8050708u: goto L_8050708;
    case 0x805070Au: goto L_805070A;
    case 0x805070Cu: goto L_805070C;
    case 0x8050710u: goto L_8050710;
    case 0x8050712u: goto L_8050712;
    case 0x8050714u: goto L_8050714;
    case 0x805071Au: goto L_805071A;
    case 0x8050730u: goto L_8050730;
    default: goto bad;
    }
L_80506A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2019EE0u;
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8050730;
cyc -= 2; r4 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; w16(r4 + 6, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r14 = 0x807B6C6u;
cyc -= 2; { u32 t = r14 + 3554; r14 = 0x80506C7u; pc = t & ~1u; goto out; }
L_80506C6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80506DC;
cyc -= 2; r0 = 0xA2u; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; r0 = 0xA2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r14 = 0x80AC6DCu;
cyc -= 2; { u32 t = r14 + 2780; r14 = 0x80506DDu; pc = t & ~1u; goto out; }
L_80506DC: cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; r14 = 0x807B6E2u;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x80506E3u; pc = t & ~1u; goto out; }
L_80506E2: cyc -= 2; CMP(r0, 0x0u);
L_80506E4: cyc -= 2; if (fz) goto L_80506F8;
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x3Du; NZ(r0);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; r0 = 0xA2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x22u; NZ(r1);
cyc -= 2; r14 = 0x80AC6F8u;
cyc -= 2; { u32 t = r14 + 2752; r14 = 0x80506F9u; pc = t & ~1u; goto out; }
L_80506F8: cyc -= 2; r0 = 0x42u; NZ(r0);
L_80506FA: cyc -= 2; r14 = 0x807B6FEu;
L_80506FC: cyc -= 2; { u32 t = r14 + 3498; r14 = 0x80506FFu; pc = t & ~1u; goto out; }
L_80506FE: cyc -= 2; CMP(r0, 0x0u);
L_8050700: cyc -= 2; if (fz) goto L_8050714;
L_8050702: cyc -= 2; r0 = 0xAEu; NZ(r0);
L_8050704: cyc -= 2; w16(r4 + 0, r0);
L_8050706: cyc -= 2; r0 = 0x3Du; NZ(r0);
L_8050708: cyc -= 2; w16(r4 + 2, r0);
L_805070A: cyc -= 2; r0 = 0xA2u; NZ(r0);
L_805070C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x23u; NZ(r1);
L_8050710: cyc -= 2; r14 = 0x80AC714u;
L_8050712: cyc -= 2; { u32 t = r14 + 2724; r14 = 0x8050715u; pc = t & ~1u; goto out; }
L_8050714: cyc -= 2; r0 = 0x43u; NZ(r0);
cyc -= 2; r14 = 0x807B71Au;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x805071Bu; pc = t & ~1u; goto out; }
L_805071A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8050730;
cyc -= 2; r0 = 0xA2u; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; r0 = 0xA2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x21u; NZ(r1);
cyc -= 2; r14 = 0x80AC730u;
cyc -= 2; { u32 t = r14 + 2696; r14 = 0x8050731u; pc = t & ~1u; goto out; }
L_8050730: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3647(void)
{
    REGS();
    switch (pc) {
    case 0x805073Cu: goto L_805073C;
    case 0x8050744u: goto L_8050744;
    case 0x8050750u: goto L_8050750;
    case 0x8050768u: goto L_8050768;
    default: goto bad;
    }
L_805073C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804F744u;
cyc -= 2; { u32 t = r14 + 2324; r14 = 0x8050745u; pc = t & ~1u; goto out; }
L_8050744: cyc -= 2; r5 = 0x2021F30u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801C750u;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x8050751u; pc = t & ~1u; goto out; }
L_8050750: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8050768;
cyc -= 2; r1 = 0xA7u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r14 = 0x8050768u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x8050769u; pc = t & ~1u; goto out; }
L_8050768: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 26, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050770u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3648(void)
{
    REGS();
    switch (pc) {
    case 0x805077Cu: goto L_805077C;
    case 0x80507FEu: goto L_80507FE;
    case 0x8050800u: goto L_8050800;
    case 0x8050802u: goto L_8050802;
    case 0x8050806u: goto L_8050806;
    case 0x8050808u: goto L_8050808;
    case 0x805080Au: goto L_805080A;
    case 0x805080Cu: goto L_805080C;
    case 0x8050810u: goto L_8050810;
    case 0x8050812u: goto L_8050812;
    case 0x8050820u: goto L_8050820;
    default: goto bad;
    }
L_805077C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAAu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_805079A;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_805079A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_805084A;
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fz || fn != fv) goto L_80507AC;
cyc -= 2; ADDS(r2, r3, 0x0u);
L_80507AC: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r5 = (u32)((s32)v >> 2); NZ(r5); }
cyc -= 2; r12 = r5;
cyc -= 2; CMP(r5, 0xAu);
cyc -= 2; if (fz || fn != fv) goto L_80507C0;
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r12 = r2;
L_80507C0: cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; SUBS(r6, r6, 0xAu);
cyc -= 2; r9 = r6;
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fn == fv) goto L_80507CE;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r9 = r7;
L_80507CE: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r3 = (u32)((s32)v >> 2); NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; CMP(r3, 0xAu);
cyc -= 2; if (fz || fn != fv) goto L_80507DA;
cyc -= 2; r3 = 0xAu; NZ(r3);
L_80507DA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r4, r4, 0xAu);
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; r0 = 0xF24Cu;
cyc -= 2; r10 = r0;
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; r7 = 0xAu; NZ(r7);
cyc -= 2; r8_ = r7;
cyc -= 2; r0 = r8_;
cyc -= 2; r7 = r12;
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r7 = 0x80FBE58u;
cyc -= 2; r12 = r7;
cyc -= 2; r0 = r0 + r12;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x2u);
L_80507FE: cyc -= 2; w32(r1 + 4, r0);
L_8050800: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050802: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; r3 |= r0; NZ(r3);
L_8050806: cyc -= 2; w32(r1 + 8, r3);
L_8050808: cyc -= 2; r0 = ldr32(r1 + 8);
L_805080A: cyc -= 2; CMP(r4, 0x0u);
L_805080C: cyc -= 2; if (fz || fn != fv) goto L_805082E;
cyc -= 2; ADDS(r2, r2, 0x40u);
L_8050810: cyc -= 2; r3 = r10;
L_8050812: cyc -= 2; w16(r2 + 0, r3);
cyc -= 2; r7 = r8_;
cyc -= 2; r3 = r9;
cyc -= 2; SUBS(r0, r7, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r12;
cyc -= 2; w32(r1 + 0, r0);
L_8050820: cyc -= 2; ADDS(r0, r2, 0x2u);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; r7 = 0x80u; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 8) & 1; r7 = v << 24; NZ(r7); }
cyc -= 2; r4 |= r7; NZ(r4);
cyc -= 2; w32(r1 + 8, r4);
cyc -= 2; r0 = ldr32(r1 + 8);
L_805082E: cyc -= 2; r0 = ldr32(r13 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805084A;
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; CMP(r5, 0x9u);
cyc -= 2; if (fz || fn != fv) goto L_805083E;
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x40u);
L_805083E: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = ldr32(r13 + 4);
cyc -= 2; r3 = 0xFFFFF24Du;
cyc -= 2; ADDS(r1, r2, r3);
cyc -= 2; w16(r0 + 2, r1);
L_805084A: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3649(void)
{
    REGS();
    switch (pc) {
    case 0x805086Cu: goto L_805086C;
    case 0x805087Eu: goto L_805087E;
    case 0x8050880u: goto L_8050880;
    case 0x8050886u: goto L_8050886;
    default: goto bad;
    }
L_805086C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FBE80u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800087Eu;
cyc -= 2; { u32 t = r14 + 1724; r14 = 0x805087Fu; pc = t & ~1u; goto out; }
L_805087E: cyc -= 2; r0 = 0x2019EE0u;
L_8050880: cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r14 = 0x804F886u;
cyc -= 2; { u32 t = r14 + 3610; r14 = 0x8050887u; pc = t & ~1u; goto out; }
L_8050886: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3650(void)
{
    REGS();
    switch (pc) {
    case 0x8050894u: goto L_8050894;
    case 0x80508A0u: goto L_80508A0;
    case 0x80508AEu: goto L_80508AE;
    default: goto bad;
    }
L_8050894: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80508A0;
cyc -= 2; { pc = 0x80509A0u; goto out; }
L_80508A0: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r4 = rd8(r0 + 1);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x8050984u; goto out; }
L_80508AE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80508C8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80508B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3651(void)
{
    REGS();
    switch (pc) {
    case 0x8050948u: goto L_8050948;
    case 0x8050952u: goto L_8050952;
    case 0x805095Eu: goto L_805095E;
    case 0x8050964u: goto L_8050964;
    default: goto bad;
    }
L_8050948: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_8050952;
cyc -= 2; r0 = 0x80080000u;
cyc -= 2; r14 = 0x80A2952u;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x8050953u; pc = t & ~1u; goto out; }
L_8050952: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A595Eu;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x805095Fu; pc = t & ~1u; goto out; }
L_805095E: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A2964u;
cyc -= 2; { u32 t = r14 + 284; r14 = 0x8050965u; pc = t & ~1u; goto out; }
L_8050964: cyc -= 2; { pc = 0x8050984u; goto out; }
    pc = 0x8050966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3652(void)
{
    REGS();
    switch (pc) {
    case 0x8050970u: goto L_8050970;
    case 0x8050976u: goto L_8050976;
    case 0x805097Cu: goto L_805097C;
    case 0x805097Eu: goto L_805097E;
    case 0x8050982u: goto L_8050982;
    case 0x8050984u: goto L_8050984;
    case 0x80509A0u: goto L_80509A0;
    default: goto bad;
    }
L_8050970: cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x80A2976u;
cyc -= 2; { u32 t = r14 + 266; r14 = 0x8050977u; pc = t & ~1u; goto out; }
L_8050976: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x804F97Cu;
cyc -= 2; { u32 t = r14 + 1660; r14 = 0x805097Du; pc = t & ~1u; goto out; }
L_805097C: cyc -= 2; goto L_8050984;
L_805097E: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; goto L_8050984;
L_8050982: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8050984: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_805098A;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_805098A: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (fz || fn != fv) goto L_8050990;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_8050990: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_80509A0;
cyc -= 2; w8(r1 + 1, r4);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A29A0u;
cyc -= 2; { u32 t = r14 + 224; r14 = 0x80509A1u; pc = t & ~1u; goto out; }
L_80509A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80509A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3653(void)
{
    REGS();
    switch (pc) {
    case 0x80509A8u: goto L_80509A8;
    case 0x80509B2u: goto L_80509B2;
    case 0x80509B8u: goto L_80509B8;
    case 0x80509C0u: goto L_80509C0;
    default: goto bad;
    }
L_80509A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80509D4u; goto out; }
L_80509B2: cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80509C8u; goto out; }
L_80509B8: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_80509C0;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80509CCu; goto out; }
L_80509C0: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; { pc = 0x80509CEu; goto out; }
    pc = 0x80509C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3654(void)
{
    REGS();
    switch (pc) {
    case 0x80509C8u: goto L_80509C8;
    case 0x80509CCu: goto L_80509CC;
    case 0x80509CEu: goto L_80509CE;
    case 0x80509D2u: goto L_80509D2;
    case 0x80509D4u: goto L_80509D4;
    default: goto bad;
    }
L_80509C8: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; goto L_80509CE;
L_80509CC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80509CE: cyc -= 2; r14 = 0x804F9D2u;
cyc -= 2; { u32 t = r14 + 1574; r14 = 0x80509D3u; pc = t & ~1u; goto out; }
L_80509D2: cyc -= 2; goto L_80509D8;
L_80509D4: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
L_80509D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80509DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3655(void)
{
    REGS();
    switch (pc) {
    case 0x80509DCu: goto L_80509DC;
    case 0x80509EEu: goto L_80509EE;
    default: goto bad;
    }
L_80509DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FBE88u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80009EEu;
cyc -= 2; { u32 t = r14 + 1356; r14 = 0x80509EFu; pc = t & ~1u; goto out; }
L_80509EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80509F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3656(void)
{
    REGS();
    switch (pc) {
    case 0x80509F8u: goto L_80509F8;
    case 0x8050A00u: goto L_8050A00;
    case 0x8050A04u: goto L_8050A04;
    case 0x8050A06u: goto L_8050A06;
    case 0x8050A0Au: goto L_8050A0A;
    case 0x8050A0Cu: goto L_8050A0C;
    case 0x8050A0Eu: goto L_8050A0E;
    case 0x8050A16u: goto L_8050A16;
    case 0x8050A1Au: goto L_8050A1A;
    default: goto bad;
    }
L_80509F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x20344B0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8050A00: cyc -= 2; r14 = 0x801CA04u;
cyc -= 2; { u32 t = r14 + 3172; r14 = 0x8050A05u; pc = t & ~1u; goto out; }
L_8050A04: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8050A06: cyc -= 2; r14 = 0x804FA0Au;
cyc -= 2; { u32 t = r14 + 1498; r14 = 0x8050A0Bu; pc = t & ~1u; goto out; }
L_8050A0A: cyc -= 2; r1 = 0x2000080u;
L_8050A0C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050A0E: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8050A16: cyc -= 2; r14 = 0x80A5A1Au;
cyc -= 2; { u32 t = r14 + 3826; r14 = 0x8050A1Bu; pc = t & ~1u; goto out; }
L_8050A1A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050A1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3657(void)
{
    REGS();
    switch (pc) {
    case 0x8050A24u: goto L_8050A24;
    case 0x8050A2Eu: goto L_8050A2E;
    case 0x8050A3Cu: goto L_8050A3C;
    case 0x8050A40u: goto L_8050A40;
    case 0x8050A44u: goto L_8050A44;
    case 0x8050A48u: goto L_8050A48;
    default: goto bad;
    }
L_8050A24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8050AC0u; goto out; }
L_8050A2E: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
cyc -= 2; r4 = rd8(r1 + 7);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) { pc = 0x8050A66u; goto out; }
L_8050A3C: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8050A54u; goto out; }
L_8050A40: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8050A66u; goto out; }
L_8050A44: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8050A90u; goto out; }
L_8050A48: cyc -= 2; { pc = 0x8050AA2u; goto out; }
    pc = 0x8050A4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3658(void)
{
    REGS();
    switch (pc) {
    case 0x8050A54u: goto L_8050A54;
    case 0x8050A5Eu: goto L_8050A5E;
    case 0x8050A62u: goto L_8050A62;
    case 0x8050A66u: goto L_8050A66;
    case 0x8050A6Cu: goto L_8050A6C;
    case 0x8050A74u: goto L_8050A74;
    case 0x8050A7Au: goto L_8050A7A;
    case 0x8050A82u: goto L_8050A82;
    default: goto bad;
    }
L_8050A54: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) goto L_8050A5E;
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_8050A62;
cyc -= 2; { pc = 0x8050AA2u; goto out; }
L_8050A5E: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; { pc = 0x8050AA2u; goto out; }
L_8050A62: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; { pc = 0x8050AA2u; goto out; }
L_8050A66: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A2A6Cu;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x8050A6Du; pc = t & ~1u; goto out; }
L_8050A6C: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) { pc = 0x8050A88u; goto out; }
L_8050A74: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A5A7Au;
cyc -= 2; { u32 t = r14 + 3730; r14 = 0x8050A7Bu; pc = t & ~1u; goto out; }
L_8050A7A: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804FA82u;
cyc -= 2; { u32 t = r14 + 1234; r14 = 0x8050A83u; pc = t & ~1u; goto out; }
L_8050A82: cyc -= 2; { pc = 0x8050AA2u; goto out; }
    pc = 0x8050A84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3659(void)
{
    REGS();
    switch (pc) {
    case 0x8050A88u: goto L_8050A88;
    case 0x8050A8Eu: goto L_8050A8E;
    case 0x8050A90u: goto L_8050A90;
    case 0x8050A9Cu: goto L_8050A9C;
    case 0x8050AA2u: goto L_8050AA2;
    case 0x8050AC0u: goto L_8050AC0;
    default: goto bad;
    }
L_8050A88: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x804FA8Eu;
cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8050A8Fu; pc = t & ~1u; goto out; }
L_8050A8E: cyc -= 2; goto L_8050AA2;
L_8050A90: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r4 = rd8(r0 + 4);
cyc -= 2; w8(r1 + 7, r4);
cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x80A1A9Cu;
cyc -= 2; { u32 t = r14 + 4068; r14 = 0x8050A9Du; pc = t & ~1u; goto out; }
L_8050A9C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x804FAA2u;
cyc -= 2; { u32 t = r14 + 1366; r14 = 0x8050AA3u; pc = t & ~1u; goto out; }
L_8050AA2: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8050AA8;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_8050AA8: cyc -= 2; CMP(r4, 0x6u);
cyc -= 2; if (fz || fn != fv) goto L_8050AAE;
cyc -= 2; r4 = 0x6u; NZ(r4);
L_8050AAE: cyc -= 2; r1 = 0x80u; NZ(r1);
    goto L_8050AC0;
cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
cyc -= 2; r0 = rd8(r1 + 7);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_8050AC0;
cyc -= 2; w8(r1 + 7, r4);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A1AC0u;
cyc -= 2; { u32 t = r14 + 4032; r14 = 0x8050AC1u; pc = t & ~1u; goto out; }
L_8050AC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050AC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3660(void)
{
    REGS();
    switch (pc) {
    case 0x8050AC8u: goto L_8050AC8;
    case 0x8050AD0u: goto L_8050AD0;
    case 0x8050ADAu: goto L_8050ADA;
    case 0x8050ADCu: goto L_8050ADC;
    case 0x8050AEEu: goto L_8050AEE;
    default: goto bad;
    }
L_8050AC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BAD0u;
cyc -= 2; { u32 t = r14 + 3320; r14 = 0x8050AD1u; pc = t & ~1u; goto out; }
L_8050AD0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8050ADA;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x804FADAu;
cyc -= 2; { u32 t = r14 + 1310; r14 = 0x8050ADBu; pc = t & ~1u; goto out; }
L_8050ADA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8050ADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FBE94u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000AEEu;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x8050AEFu; pc = t & ~1u; goto out; }
L_8050AEE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050AF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3661(void)
{
    REGS();
    switch (pc) {
    case 0x8050AF8u: goto L_8050AF8;
    case 0x8050AFEu: goto L_8050AFE;
    case 0x8050B00u: goto L_8050B00;
    case 0x8050B02u: goto L_8050B02;
    case 0x8050B08u: goto L_8050B08;
    case 0x8050B1Au: goto L_8050B1A;
    case 0x8050B26u: goto L_8050B26;
    default: goto bad;
    }
L_8050AF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r14 = 0x804FB00u;
L_8050AFE: cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8050B01u; pc = t & ~1u; goto out; }
L_8050B00: cyc -= 2; r2 = 0x2019EE0u;
L_8050B02: cyc -= 2; r1 = rd8(r2 + 6);
cyc -= 2; r0 = 0x4B4u;
cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_8050B08: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r2 + 4, r0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; w8(r2 + 5, r0);
cyc -= 2; r1 = 0x2000080u;
L_8050B1A: cyc -= 2; w8(r1 + 1, r3);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A5B26u;
cyc -= 2; { u32 t = r14 + 3558; r14 = 0x8050B27u; pc = t & ~1u; goto out; }
L_8050B26: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050B28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3662(void)
{
    REGS();
    switch (pc) {
    case 0x8050B34u: goto L_8050B34;
    case 0x8050B44u: goto L_8050B44;
    case 0x8050B6Cu: goto L_8050B6C;
    case 0x8050B70u: goto L_8050B70;
    case 0x8050B74u: goto L_8050B74;
    case 0x8050B78u: goto L_8050B78;
    case 0x8050B7Cu: goto L_8050B7C;
    default: goto bad;
    }
L_8050B34: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8050C34u; goto out; }
L_8050B44: cyc -= 2; r1 = rd8(r6 + 6);
cyc -= 2; r0 = 0x4B4u;
cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r3 = rd8(r0 + 1);
cyc -= 2; ADDS(r4, r1, 0x3u);
cyc -= 2; r12 = r0;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_8050B5E;
cyc -= 2; ADDS(r4, r1, 0x2u);
L_8050B5E: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r8_ = r2;
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) { pc = 0x8050BBAu; goto out; }
L_8050B6C: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8050B96u; goto out; }
L_8050B70: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8050BCCu; goto out; }
L_8050B74: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8050B90u; goto out; }
L_8050B78: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8050BC2u; goto out; }
L_8050B7C: cyc -= 2; { pc = 0x8050BCEu; goto out; }
    pc = 0x8050B7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3663(void)
{
    REGS();
    switch (pc) {
    case 0x8050B90u: goto L_8050B90;
    case 0x8050B96u: goto L_8050B96;
    case 0x8050BBAu: goto L_8050BBA;
    case 0x8050BC2u: goto L_8050BC2;
    case 0x8050BCCu: goto L_8050BCC;
    case 0x8050BCEu: goto L_8050BCE;
    case 0x8050BD2u: goto L_8050BD2;
    case 0x8050BE4u: goto L_8050BE4;
    case 0x8050BEAu: goto L_8050BEA;
    case 0x8050BFAu: goto L_8050BFA;
    case 0x8050C00u: goto L_8050C00;
    case 0x8050C04u: goto L_8050C04;
    case 0x8050C08u: goto L_8050C08;
    default: goto bad;
    }
L_8050B90: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_8050BC2;
cyc -= 2; goto L_8050BCE;
L_8050B96: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) goto L_8050BAA;
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz && fn == fv) goto L_8050BA4;
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) goto L_8050BB2;
cyc -= 2; goto L_8050BCE;
L_8050BA4: cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_8050BAE;
cyc -= 2; goto L_8050BCE;
L_8050BAA: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; goto L_8050BCE;
L_8050BAE: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; goto L_8050BCE;
L_8050BB2: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8050BCE;
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; goto L_8050BCE;
L_8050BBA: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8050BCE;
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; goto L_8050BCE;
L_8050BC2: cyc -= 2; r0 = ldr16(r6 + 4);
cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; r7 = ldr16(r1 + 2);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (!fz) goto L_8050BCE;
L_8050BCC: cyc -= 2; r5 = 0x3u; NZ(r5);
L_8050BCE: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x8050C10u; goto out; }
L_8050BD2: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) goto L_8050BDC;
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (fz) goto L_8050BEC;
cyc -= 2; goto L_8050BFA;
L_8050BDC: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804FBE4u;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x8050BE5u; pc = t & ~1u; goto out; }
L_8050BE4: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A1BEAu;
cyc -= 2; { u32 t = r14 + 3734; r14 = 0x8050BEBu; pc = t & ~1u; goto out; }
L_8050BEA: cyc -= 2; goto L_8050BFA;
L_8050BEC: cyc -= 2; r0 = rd8(r6 + 4);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; r0 = rd8(r6 + 5);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x80A1BFAu;
cyc -= 2; { u32 t = r14 + 3718; r14 = 0x8050BFBu; pc = t & ~1u; goto out; }
L_8050BFA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A5C00u;
cyc -= 2; { u32 t = r14 + 3340; r14 = 0x8050C01u; pc = t & ~1u; goto out; }
L_8050C00: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r0 + 6);
L_8050C04: cyc -= 2; r14 = 0x804FC08u;
cyc -= 2; { u32 t = r14 + 1104; r14 = 0x8050C09u; pc = t & ~1u; goto out; }
L_8050C08: cyc -= 2; { pc = 0x8050C34u; goto out; }
    pc = 0x8050C0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3664(void)
{
    REGS();
    switch (pc) {
    case 0x8050C10u: goto L_8050C10;
    case 0x8050C1Eu: goto L_8050C1E;
    case 0x8050C20u: goto L_8050C20;
    case 0x8050C2Eu: goto L_8050C2E;
    case 0x8050C34u: goto L_8050C34;
    default: goto bad;
    }
L_8050C10: cyc -= 2; r1 = r12;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_8050C22;
cyc -= 2; w8(r1 + 1, r3);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A1C20u;
L_8050C1E: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8050C21u; pc = t & ~1u; goto out; }
L_8050C20: cyc -= 2; goto L_8050C34;
L_8050C22: cyc -= 2; CMP(r2, r8_);
cyc -= 2; if (fz) goto L_8050C34;
cyc -= 2; w8(r4 + 0, r2);
cyc -= 2; r0 = rd8(r6 + 6);
cyc -= 2; r14 = 0x804FC2Eu;
cyc -= 2; { u32 t = r14 + 1010; r14 = 0x8050C2Fu; pc = t & ~1u; goto out; }
L_8050C2E: cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A1C34u;
cyc -= 2; { u32 t = r14 + 3660; r14 = 0x8050C35u; pc = t & ~1u; goto out; }
L_8050C34: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050C3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3665(void)
{
    REGS();
    switch (pc) {
    case 0x8050C3Cu: goto L_8050C3C;
    case 0x8050C44u: goto L_8050C44;
    case 0x8050C62u: goto L_8050C62;
    case 0x8050C6Au: goto L_8050C6A;
    case 0x8050C70u: goto L_8050C70;
    default: goto bad;
    }
L_8050C3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807BC44u;
cyc -= 2; { u32 t = r14 + 2948; r14 = 0x8050C45u; pc = t & ~1u; goto out; }
L_8050C44: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8050C54;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_8050C6A;
cyc -= 2; goto L_8050C70;
L_8050C54: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r14 = 0x8050C62u;
cyc -= 2; { u32 t = r14 + 2346; r14 = 0x8050C63u; pc = t & ~1u; goto out; }
L_8050C62: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804FC6Au;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x8050C6Bu; pc = t & ~1u; goto out; }
L_8050C6A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A5C70u;
cyc -= 2; { u32 t = r14 + 3228; r14 = 0x8050C71u; pc = t & ~1u; goto out; }
L_8050C70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050C72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3666(void)
{
    REGS();
    switch (pc) {
    case 0x8050C7Cu: goto L_8050C7C;
    case 0x8050C88u: goto L_8050C88;
    case 0x8050C8Cu: goto L_8050C8C;
    default: goto bad;
    }
L_8050C7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 8);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8050C94u; goto out; }
L_8050C88: cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (fz) { pc = 0x8050CACu; goto out; }
L_8050C8C: cyc -= 2; { pc = 0x8050CA0u; goto out; }
    pc = 0x8050C8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3667(void)
{
    REGS();
    switch (pc) {
    case 0x8050C94u: goto L_8050C94;
    case 0x8050CA0u: goto L_8050CA0;
    default: goto bad;
    }
L_8050C94: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8050CB2u; goto out; }
L_8050CA0: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = 0x8050CB2u; goto out; }
    pc = 0x8050CA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3668(void)
{
    REGS();
    switch (pc) {
    case 0x8050CACu: goto L_8050CAC;
    case 0x8050CB2u: goto L_8050CB2;
    case 0x8050CB4u: goto L_8050CB4;
    case 0x8050CC6u: goto L_8050CC6;
    default: goto bad;
    }
L_8050CAC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x804FCB2u;
cyc -= 2; { u32 t = r14 + 838; r14 = 0x8050CB3u; pc = t & ~1u; goto out; }
L_8050CB2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8050CB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FBEA4u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000CC6u;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x8050CC7u; pc = t & ~1u; goto out; }
L_8050CC6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050CC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3669(void)
{
    REGS();
    switch (pc) {
    case 0x8050CD0u: goto L_8050CD0;
    case 0x8050CD8u: goto L_8050CD8;
    case 0x8050CDCu: goto L_8050CDC;
    case 0x8050CE0u: goto L_8050CE0;
    case 0x8050CE4u: goto L_8050CE4;
    case 0x8050CF2u: goto L_8050CF2;
    default: goto bad;
    }
L_8050CD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r14 = 0x804FCD8u;
cyc -= 2; { u32 t = r14 + 780; r14 = 0x8050CD9u; pc = t & ~1u; goto out; }
L_8050CD8: cyc -= 2; r14 = 0x804FCDCu;
cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8050CDDu; pc = t & ~1u; goto out; }
L_8050CDC: cyc -= 2; r14 = 0x804FCE0u;
cyc -= 2; { u32 t = r14 + 1640; r14 = 0x8050CE1u; pc = t & ~1u; goto out; }
L_8050CE0: cyc -= 2; r14 = 0x8050CE4u;
cyc -= 2; { u32 t = r14 + 948; r14 = 0x8050CE5u; pc = t & ~1u; goto out; }
L_8050CE4: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w16(r1 + 24, r0);
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A5CF2u;
cyc -= 2; { u32 t = r14 + 3098; r14 = 0x8050CF3u; pc = t & ~1u; goto out; }
L_8050CF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050CF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3670(void)
{
    REGS();
    switch (pc) {
    case 0x8050CF8u: goto L_8050CF8;
    case 0x8050D04u: goto L_8050D04;
    case 0x8050D06u: goto L_8050D06;
    case 0x8050D0Eu: goto L_8050D0E;
    case 0x8050D12u: goto L_8050D12;
    case 0x8050D16u: goto L_8050D16;
    case 0x8050D1Au: goto L_8050D1A;
    case 0x8050D1Cu: goto L_8050D1C;
    case 0x8050D20u: goto L_8050D20;
    default: goto bad;
    }
L_8050CF8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8050D04;
cyc -= 2; { pc = 0x8050F8Cu; goto out; }
L_8050D04: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8050D06: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x8u);
L_8050D0E: cyc -= 2; if (!fz) goto L_8050D12;
cyc -= 2; { pc = 0x8050E08u; goto out; }
L_8050D12: cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8050D2Cu; goto out; }
L_8050D16: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_8050D1C;
L_8050D1A: cyc -= 2; { pc = 0x8050E32u; goto out; }
L_8050D1C: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x8050DF8u; goto out; }
L_8050D20: cyc -= 2; { pc = 0x8050D40u; goto out; }
    pc = 0x8050D22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3671(void)
{
    REGS();
    switch (pc) {
    case 0x8050D2Cu: goto L_8050D2C;
    case 0x8050D36u: goto L_8050D36;
    case 0x8050D40u: goto L_8050D40;
    case 0x8050D7Eu: goto L_8050D7E;
    case 0x8050D8Cu: goto L_8050D8C;
    case 0x8050D90u: goto L_8050D90;
    case 0x8050D96u: goto L_8050D96;
    case 0x8050DA2u: goto L_8050DA2;
    default: goto bad;
    }
L_8050D2C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8050D36;
cyc -= 2; { pc = 0x8050E6Cu; goto out; }
L_8050D36: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8050D40;
cyc -= 2; { pc = 0x8050E5Cu; goto out; }
L_8050D40: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = ldr16(r2 + 4);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) goto L_8050D68;
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz && fn == fv) goto L_8050D54;
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_8050D6E;
cyc -= 2; goto L_8050D70;
L_8050D54: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) goto L_8050D5E;
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_8050D64;
cyc -= 2; goto L_8050D70;
L_8050D5E: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; goto L_8050D70;
L_8050D64: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; goto L_8050D70;
L_8050D68: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; SUBS(r6, 0u, r6);
cyc -= 2; goto L_8050D70;
L_8050D6E: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8050D70: cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8000D7Eu;
cyc -= 2; { u32 t = r14 + 434; r14 = 0x8050D7Fu; pc = t & ~1u; goto out; }
L_8050D7E: cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r5 |= r6; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8050D8C;
cyc -= 2; r0 = 0x67u; NZ(r0);
cyc -= 2; r14 = 0x80A1D8Cu;
cyc -= 2; { u32 t = r14 + 3316; r14 = 0x8050D8Du; pc = t & ~1u; goto out; }
L_8050D8C: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x8050E7Au; goto out; }
L_8050D90: cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) { pc = 0x8050DC4u; goto out; }
L_8050D96: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; ADDS(r0, r0, 0xDu);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x8000DA2u;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x8050DA3u; pc = t & ~1u; goto out; }
L_8050DA2: cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = 0x80FBEC4u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8050DB2;
cyc -= 2; ADDS(r1, r1, 0x10u);
L_8050DB2: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 18, r0);
cyc -= 2; { pc = 0x8050E7Au; goto out; }
    pc = 0x8050DBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3672(void)
{
    REGS();
    switch (pc) {
    case 0x8050DC4u: goto L_8050DC4;
    case 0x8050DDEu: goto L_8050DDE;
    default: goto bad;
    }
L_8050DC4: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8050DD4;
cyc -= 2; r1 = 0x5u; NZ(r1);
L_8050DD4: cyc -= 2; r0 = rd8(r4 + 18);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x8000DDEu;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x8050DDFu; pc = t & ~1u; goto out; }
L_8050DDE: cyc -= 2; w8(r4 + 18, r0);
cyc -= 2; r1 = 0x80FBEE4u;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8050DE8;
cyc -= 2; ADDS(r1, r1, 0x8u);
L_8050DE8: cyc -= 2; r0 = rd8(r4 + 18);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; { pc = 0x8050E7Au; goto out; }
    pc = 0x8050DF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3673(void)
{
    REGS();
    switch (pc) {
    case 0x8050DF8u: goto L_8050DF8;
    case 0x8050E00u: goto L_8050E00;
    case 0x8050E02u: goto L_8050E02;
    default: goto bad;
    }
L_8050DF8: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 19);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8050E2Cu; goto out; }
L_8050E00: cyc -= 2; r7 = 0x5u; NZ(r7);
L_8050E02: cyc -= 2; { pc = 0x8050E7Au; goto out; }
    pc = 0x8050E04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3674(void)
{
    REGS();
    switch (pc) {
    case 0x8050E08u: goto L_8050E08;
    case 0x8050E0Cu: goto L_8050E0C;
    case 0x8050E16u: goto L_8050E16;
    case 0x8050E1Au: goto L_8050E1A;
    case 0x8050E1Eu: goto L_8050E1E;
    case 0x8050E20u: goto L_8050E20;
    case 0x8050E24u: goto L_8050E24;
    default: goto bad;
    }
L_8050E08: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8050E0C: cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8050E16;
cyc -= 2; r1 = 0x4u; NZ(r1);
L_8050E16: cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r0 = rd8(r2 + 17);
L_8050E1A: cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) { pc = 0x8050E2Cu; goto out; }
L_8050E1E: cyc -= 2; r2 = rd8(r2 + 18);
L_8050E20: cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fz) { pc = 0x8050E2Cu; goto out; }
L_8050E24: cyc -= 2; r7 = 0x8u; NZ(r7);
cyc -= 2; { pc = 0x8050E7Au; goto out; }
    pc = 0x8050E28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3675(void)
{
    REGS();
    switch (pc) {
    case 0x8050E2Cu: goto L_8050E2C;
    case 0x8050E30u: goto L_8050E30;
    case 0x8050E32u: goto L_8050E32;
    case 0x8050E3Au: goto L_8050E3A;
    default: goto bad;
    }
L_8050E2C: cyc -= 2; r14 = 0x8050E30u;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x8050E31u; pc = t & ~1u; goto out; }
L_8050E30: cyc -= 2; { pc = 0x8050E7Au; goto out; }
L_8050E32: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 17);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) { pc = 0x8050E58u; goto out; }
L_8050E3A: cyc -= 2; r2 = 0x80FBEB4u;
cyc -= 2; r1 = rd8(r1 + 18);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8050E4A;
cyc -= 2; ADDS(r1, r1, 0x8u);
L_8050E4A: cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r7 = rd8(r0 + 0);
cyc -= 2; { pc = 0x8050E7Au; goto out; }
    pc = 0x8050E50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3676(void)
{
    REGS();
    switch (pc) {
    case 0x8050E58u: goto L_8050E58;
    case 0x8050E5Cu: goto L_8050E5C;
    case 0x8050E6Cu: goto L_8050E6C;
    case 0x8050E7Au: goto L_8050E7A;
    case 0x8050E84u: goto L_8050E84;
    default: goto bad;
    }
L_8050E58: cyc -= 2; r7 = 0x6u; NZ(r7);
cyc -= 2; goto L_8050E7A;
L_8050E5C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8050E7A;
cyc -= 2; r7 = 0x4u; NZ(r7);
cyc -= 2; goto L_8050E7A;
L_8050E6C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; r7 = 0x2u; NZ(r7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8050E7A;
cyc -= 2; r7 = 0x7u; NZ(r7);
L_8050E7A: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r4 = rd8(r0 + 1);
cyc -= 2; SUBS(r0, r7, 0x1u);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fc && !fz) { pc = 0x8050F62u; goto out; }
L_8050E84: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8050E98u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8050E8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3677(void)
{
    REGS();
    switch (pc) {
    case 0x8050EB8u: goto L_8050EB8;
    case 0x8050EBCu: goto L_8050EBC;
    case 0x8050EC0u: goto L_8050EC0;
    case 0x8050EC4u: goto L_8050EC4;
    case 0x8050EC8u: goto L_8050EC8;
    case 0x8050ED0u: goto L_8050ED0;
    case 0x8050EEEu: goto L_8050EEE;
    default: goto bad;
    }
L_8050EB8: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; { pc = 0x8050F62u; goto out; }
L_8050EBC: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; { pc = 0x8050F62u; goto out; }
L_8050EC0: cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; { pc = 0x8050F62u; goto out; }
L_8050EC4: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; { pc = 0x8050F62u; goto out; }
L_8050EC8: cyc -= 2; r3 = 0x2000080u;
cyc -= 2; r0 = rd8(r3 + 19);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8050F62u; goto out; }
L_8050ED0: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r3 + 19, r0);
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r0 = rd8(r3 + 19);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = rd8(r3 + 19);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x8050EEEu;
cyc -= 2; { u32 t = r14 + 710; r14 = 0x8050EEFu; pc = t & ~1u; goto out; }
L_8050EEE: cyc -= 2; { pc = 0x8050F62u; goto out; }
    pc = 0x8050EF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3678(void)
{
    REGS();
    switch (pc) {
    case 0x8050EF8u: goto L_8050EF8;
    case 0x8050EFEu: goto L_8050EFE;
    case 0x8050F00u: goto L_8050F00;
    case 0x8050F04u: goto L_8050F04;
    case 0x8050F0Au: goto L_8050F0A;
    case 0x8050F1Au: goto L_8050F1A;
    case 0x8050F20u: goto L_8050F20;
    default: goto bad;
    }
L_8050EF8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8050EFEu;
cyc -= 2; { u32 t = r14 + 450; r14 = 0x8050EFFu; pc = t & ~1u; goto out; }
L_8050EFE: cyc -= 2; { pc = 0x8050F62u; goto out; }
L_8050F00: cyc -= 2; r2 = 0x2001A40u;
cyc -= 2; r0 = 0x2000080u;
L_8050F04: cyc -= 2; r1 = rd8(r0 + 16);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = rd8(r0 + 17);
L_8050F0A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0xC3u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8050F1A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r14 = 0x8050F20u;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x8050F21u; pc = t & ~1u; goto out; }
L_8050F20: cyc -= 2; { pc = 0x8050F62u; goto out; }
    pc = 0x8050F22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3679(void)
{
    REGS();
    switch (pc) {
    case 0x8050F2Cu: goto L_8050F2C;
    case 0x8050F36u: goto L_8050F36;
    case 0x8050F4Au: goto L_8050F4A;
    case 0x8050F5Cu: goto L_8050F5C;
    case 0x8050F62u: goto L_8050F62;
    case 0x8050F76u: goto L_8050F76;
    case 0x8050F86u: goto L_8050F86;
    case 0x8050F8Cu: goto L_8050F8C;
    default: goto bad;
    }
L_8050F2C: cyc -= 2; r3 = 0x5u; NZ(r3);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x80u);
cyc -= 2; r5 = 0x0u; NZ(r5);
L_8050F36: cyc -= 2; ADDS(r2, r3, r6);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8050F42;
cyc -= 2; CMP(r1, 0x20u);
cyc -= 2; if (!fz) goto L_8050F4A;
L_8050F42: cyc -= 2; w8(r2 + 0, r5);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8050F36u; goto out; } goto L_8050F36; }
L_8050F4A: cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r7 = 0x3u; NZ(r7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8050F56;
cyc -= 2; r7 = 0x2u; NZ(r7);
L_8050F56: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x8050F5Cu;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x8050F5Du; pc = t & ~1u; goto out; }
L_8050F5C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80A5F62u;
cyc -= 2; { u32 t = r14 + 2474; r14 = 0x8050F63u; pc = t & ~1u; goto out; }
L_8050F62: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8050F70;
cyc -= 2; r1 = 0x3u; NZ(r1);
L_8050F70: cyc -= 2; ADDS(r0, r4, r1);
cyc -= 2; r14 = 0x7FFFF76u;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x8050F77u; pc = t & ~1u; goto out; }
L_8050F76: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_8050F8C;
cyc -= 2; w8(r1 + 1, r4);
cyc -= 2; r14 = 0x8050F86u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x8050F87u; pc = t & ~1u; goto out; }
L_8050F86: cyc -= 2; r0 = 0x68u; NZ(r0);
cyc -= 2; r14 = 0x80A1F8Cu;
cyc -= 2; { u32 t = r14 + 2804; r14 = 0x8050F8Du; pc = t & ~1u; goto out; }
L_8050F8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050F8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3680(void)
{
    REGS();
    switch (pc) {
    case 0x8050F98u: goto L_8050F98;
    case 0x8050FC0u: goto L_8050FC0;
    case 0x8050FC2u: goto L_8050FC2;
    default: goto bad;
    }
L_8050F98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8050FAA;
cyc -= 2; r1 = 0x4u; NZ(r1);
L_8050FAA: cyc -= 2; w8(r2 + 18, r1);
cyc -= 2; r1 = ldr16(r2 + 16);
cyc -= 2; r0 = 0x50Bu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8050FC2;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 17, r0);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r0 = 0x67u; NZ(r0);
cyc -= 2; r14 = 0x80A1FC2u;
L_8050FC0: cyc -= 2; { u32 t = r14 + 2750; r14 = 0x8050FC3u; pc = t & ~1u; goto out; }
L_8050FC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050FC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3681(void)
{
    REGS();
    switch (pc) {
    case 0x8050FCCu: goto L_8050FCC;
    case 0x8050FDEu: goto L_8050FDE;
    default: goto bad;
    }
L_8050FCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FBEF4u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x7FFFFDEu;
cyc -= 2; { u32 t = r14 + 3932; r14 = 0x8050FDFu; pc = t & ~1u; goto out; }
L_8050FDE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050FE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3682(void)
{
    REGS();
    switch (pc) {
    case 0x8050FE8u: goto L_8050FE8;
    case 0x8050FF2u: goto L_8050FF2;
    case 0x8050FF6u: goto L_8050FF6;
    default: goto bad;
    }
L_8050FE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804EFF2u;
cyc -= 2; { u32 t = r14 + 3938; r14 = 0x8050FF3u; pc = t & ~1u; goto out; }
L_8050FF2: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8050FF6: cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050FFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3683(void)
{
    REGS();
    switch (pc) {
    case 0x8051000u: goto L_8051000;
    case 0x8051002u: goto L_8051002;
    case 0x8051004u: goto L_8051004;
    case 0x8051008u: goto L_8051008;
    case 0x805100Eu: goto L_805100E;
    case 0x8051010u: goto L_8051010;
    case 0x805101Au: goto L_805101A;
    case 0x805101Cu: goto L_805101C;
    case 0x805101Eu: goto L_805101E;
    case 0x8051020u: goto L_8051020;
    case 0x8051030u: goto L_8051030;
    case 0x8051032u: goto L_8051032;
    default: goto bad;
    }
L_8051000: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8051002: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051004: cyc -= 2; r14 = 0x807C008u;
cyc -= 2; { u32 t = r14 + 1984; r14 = 0x8051009u; pc = t & ~1u; goto out; }
L_8051008: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8051052u; goto out; }
L_805100E: cyc -= 2; CMP(r2, 0x0u);
L_8051010: cyc -= 2; if (!fz && fn == fv) goto L_805101C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x8051038u; goto out; }
L_805101A: cyc -= 2; { pc = 0x8051052u; goto out; }
L_805101C: cyc -= 2; CMP(r2, 0x1u);
L_805101E: cyc -= 2; if (!fz) { pc = 0x8051052u; goto out; }
L_8051020: cyc -= 2; r1 = 0x2019EE0u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A6032u;
L_8051030: cyc -= 2; { u32 t = r14 + 2266; r14 = 0x8051033u; pc = t & ~1u; goto out; }
L_8051032: cyc -= 2; { pc = 0x8051052u; goto out; }
    pc = 0x8051034u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3684(void)
{
    REGS();
    switch (pc) {
    case 0x8051038u: goto L_8051038;
    case 0x8051040u: goto L_8051040;
    case 0x8051048u: goto L_8051048;
    case 0x8051052u: goto L_8051052;
    default: goto bad;
    }
L_8051038: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r14 = 0x8051040u;
cyc -= 2; { u32 t = r14 + 1356; r14 = 0x8051041u; pc = t & ~1u; goto out; }
L_8051040: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804F048u;
cyc -= 2; { u32 t = r14 + 3852; r14 = 0x8051049u; pc = t & ~1u; goto out; }
L_8051048: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_8051052: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051054u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3685(void)
{
    REGS();
    switch (pc) {
    case 0x805105Cu: goto L_805105C;
    case 0x8051060u: goto L_8051060;
    case 0x8051066u: goto L_8051066;
    case 0x8051072u: goto L_8051072;
    case 0x8051078u: goto L_8051078;
    default: goto bad;
    }
L_805105C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
L_8051060: cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8051084u; goto out; }
L_8051066: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8051088u; goto out; }
L_8051072: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A6078u;
cyc -= 2; { u32 t = r14 + 2196; r14 = 0x8051079u; pc = t & ~1u; goto out; }
L_8051078: cyc -= 2; { pc = 0x8051088u; goto out; }
    pc = 0x805107Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3686(void)
{
    REGS();
    switch (pc) {
    case 0x8051084u: goto L_8051084;
    case 0x8051088u: goto L_8051088;
    default: goto bad;
    }
L_8051084: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
L_8051088: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805108Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3687(void)
{
    REGS();
    switch (pc) {
    case 0x805108Cu: goto L_805108C;
    case 0x8051090u: goto L_8051090;
    case 0x8051094u: goto L_8051094;
    default: goto bad;
    }
L_805108C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051090: cyc -= 2; r14 = 0x804F094u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8051095u; pc = t & ~1u; goto out; }
L_8051094: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051096u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3688(void)
{
    REGS();
    switch (pc) {
    case 0x8051098u: goto L_8051098;
    case 0x80510A4u: goto L_80510A4;
    case 0x80510B0u: goto L_80510B0;
    default: goto bad;
    }
L_8051098: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; ADDS(r0, r0, 0x9u);
cyc -= 2; r14 = 0x804F0A4u;
cyc -= 2; { u32 t = r14 + 3904; r14 = 0x80510A5u; pc = t & ~1u; goto out; }
L_80510A4: cyc -= 2; r0 = 0x2001B40u;
cyc -= 2; r1 = 0x2022030u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r14 = 0x801D0B0u;
cyc -= 2; { u32 t = r14 + 1524; r14 = 0x80510B1u; pc = t & ~1u; goto out; }
L_80510B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80510B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3689(void)
{
    REGS();
    switch (pc) {
    case 0x80510C0u: goto L_80510C0;
    case 0x80510C8u: goto L_80510C8;
    case 0x80510F0u: goto L_80510F0;
    default: goto bad;
    }
L_80510C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80510C8u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x80510C9u; pc = t & ~1u; goto out; }
L_80510C8: cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r1 = rd8(r2 + 19);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80510F0;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80510D8;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x1u);
L_80510D8: cyc -= 2; CMP(r1, 0x5u);
cyc -= 2; if (!fc || fz) goto L_80510DE;
cyc -= 2; r1 = 0x5u; NZ(r1);
L_80510DE: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r2 + 19, r0);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = 0x6Bu; NZ(r0);
cyc -= 2; r14 = 0x80510F0u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x80510F1u; pc = t & ~1u; goto out; }
L_80510F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80510F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3690(void)
{
    REGS();
    switch (pc) {
    case 0x80510FCu: goto L_80510FC;
    case 0x805111Au: goto L_805111A;
    case 0x8051122u: goto L_8051122;
    case 0x8051132u: goto L_8051132;
    case 0x8051136u: goto L_8051136;
    case 0x805113Au: goto L_805113A;
    case 0x805113Eu: goto L_805113E;
    default: goto bad;
    }
L_80510FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8051116;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805111A;
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (fc && !fz) goto L_8051116;
cyc -= 2; CMP(r2, 0xEu);
cyc -= 2; if (fc) goto L_805111A;
L_8051116: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80511B2u; goto out; }
L_805111A: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 19);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80511B0u; goto out; }
L_8051122: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xA4u);
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (fc && !fz) { pc = 0x8051162u; goto out; }
L_8051132: cyc -= 2; CMP(r2, 0xEu);
cyc -= 2; if (fz) { pc = 0x805117Cu; goto out; }
L_8051136: cyc -= 2; CMP(r2, 0xEu);
cyc -= 2; if (fc && !fz) { pc = 0x8051148u; goto out; }
L_805113A: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x805114Eu; goto out; }
L_805113E: cyc -= 2; { pc = 0x805117Cu; goto out; }
    pc = 0x8051140u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3691(void)
{
    REGS();
    switch (pc) {
    case 0x8051148u: goto L_8051148;
    case 0x805114Eu: goto L_805114E;
    case 0x8051162u: goto L_8051162;
    case 0x805117Cu: goto L_805117C;
    case 0x80511B0u: goto L_80511B0;
    case 0x80511B2u: goto L_80511B2;
    default: goto bad;
    }
L_8051148: cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (fz) goto L_8051158;
cyc -= 2; goto L_805117C;
L_805114E: cyc -= 2; CMP(r1, 0xC2u);
cyc -= 2; if (fc && !fz) goto L_805115C;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x33u);
cyc -= 2; goto L_80511B2;
L_8051158: cyc -= 2; CMP(r1, 0xC2u);
cyc -= 2; if (!fc || fz) goto L_80511B0;
L_805115C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAu);
cyc -= 2; goto L_80511B2;
L_8051162: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xCDu);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fc && !fz) goto L_805118C;
cyc -= 2; CMP(r2, 0xEu);
cyc -= 2; if (fz) goto L_8051186;
cyc -= 2; CMP(r2, 0xEu);
cyc -= 2; if (fc && !fz) goto L_8051178;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8051180;
cyc -= 2; goto L_805118C;
L_8051178: cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (!fz) goto L_805118C;
L_805117C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; goto L_80511B2;
L_8051180: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; goto L_80511B2;
L_8051186: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; goto L_80511B2;
L_805118C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xD7u);
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (fc && !fz) goto L_80511B0;
cyc -= 2; CMP(r2, 0xEu);
cyc -= 2; if (fz) goto L_80511A0;
cyc -= 2; CMP(r2, 0xEu);
cyc -= 2; if (!fc || fz) goto L_80511A0;
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (fz) goto L_80511A6;
L_80511A0: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x33u);
cyc -= 2; goto L_80511B2;
L_80511A6: cyc -= 2; CMP(r1, 0xF5u);
cyc -= 2; if (!fc || fz) goto L_80511B0;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x29u);
cyc -= 2; goto L_80511B2;
L_80511B0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80511B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80511B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3692(void)
{
    REGS();
    switch (pc) {
    case 0x80511B4u: goto L_80511B4;
    case 0x80511BAu: goto L_80511BA;
    case 0x80511CCu: goto L_80511CC;
    case 0x80511D0u: goto L_80511D0;
    default: goto bad;
    }
L_80511B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A21BAu;
cyc -= 2; { u32 t = r14 + 2246; r14 = 0x80511BBu; pc = t & ~1u; goto out; }
L_80511BA: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r3 = 0x2019EE0u;
cyc -= 2; r1 = rd8(r3 + 6);
cyc -= 2; r2 = 0x4B4u;
cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
cyc -= 2; ADDS(r3, r3, 0xCu);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r14 = 0x801D1CCu;
cyc -= 2; { u32 t = r14 + 1240; r14 = 0x80511CDu; pc = t & ~1u; goto out; }
L_80511CC: cyc -= 2; r14 = 0x80501D0u;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x80511D1u; pc = t & ~1u; goto out; }
L_80511D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80511D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3693(void)
{
    REGS();
    switch (pc) {
    case 0x80511E0u: goto L_80511E0;
    case 0x80511F2u: goto L_80511F2;
    case 0x80511FAu: goto L_80511FA;
    default: goto bad;
    }
L_80511E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FBF00u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80001F2u;
cyc -= 2; { u32 t = r14 + 3400; r14 = 0x80511F3u; pc = t & ~1u; goto out; }
L_80511F2: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r14 = 0x80501FAu;
cyc -= 2; { u32 t = r14 + 1190; r14 = 0x80511FBu; pc = t & ~1u; goto out; }
L_80511FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80511FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3694(void)
{
    REGS();
    switch (pc) {
    case 0x8051208u: goto L_8051208;
    case 0x8051210u: goto L_8051210;
    default: goto bad;
    }
L_8051208: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A6210u;
cyc -= 2; { u32 t = r14 + 1788; r14 = 0x8051211u; pc = t & ~1u; goto out; }
L_8051210: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3695(void)
{
    REGS();
    switch (pc) {
    case 0x8051214u: goto L_8051214;
    case 0x8051218u: goto L_8051218;
    case 0x805121Au: goto L_805121A;
    case 0x8051220u: goto L_8051220;
    case 0x805122Cu: goto L_805122C;
    case 0x8051232u: goto L_8051232;
    default: goto bad;
    }
L_8051214: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2019EE0u;
L_8051218: cyc -= 2; r0 = rd8(r0 + 0);
L_805121A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8051220;
cyc -= 2; { pc = 0x8051318u; goto out; }
L_8051220: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r4 = rd8(r1 + 1);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
L_805122C: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x8051308u; goto out; }
L_8051232: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x805124Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805123Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3696(void)
{
    REGS();
    switch (pc) {
    case 0x80512CCu: goto L_80512CC;
    case 0x80512D4u: goto L_80512D4;
    case 0x80512D8u: goto L_80512D8;
    case 0x80512E0u: goto L_80512E0;
    case 0x80512E6u: goto L_80512E6;
    case 0x80512ECu: goto L_80512EC;
    default: goto bad;
    }
L_80512CC: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
L_80512D4: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80512F4u; goto out; }
L_80512D8: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804F2E0u;
cyc -= 2; { u32 t = r14 + 3188; r14 = 0x80512E1u; pc = t & ~1u; goto out; }
L_80512E0: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A62E6u;
cyc -= 2; { u32 t = r14 + 1574; r14 = 0x80512E7u; pc = t & ~1u; goto out; }
L_80512E6: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A22ECu;
cyc -= 2; { u32 t = r14 + 1940; r14 = 0x80512EDu; pc = t & ~1u; goto out; }
L_80512EC: cyc -= 2; { pc = 0x8051308u; goto out; }
    pc = 0x80512EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3697(void)
{
    REGS();
    switch (pc) {
    case 0x80512F4u: goto L_80512F4;
    case 0x80512FAu: goto L_80512FA;
    case 0x8051300u: goto L_8051300;
    case 0x8051302u: goto L_8051302;
    case 0x8051306u: goto L_8051306;
    case 0x8051308u: goto L_8051308;
    case 0x805130Eu: goto L_805130E;
    case 0x8051318u: goto L_8051318;
    default: goto bad;
    }
L_80512F4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x804F2FAu;
cyc -= 2; { u32 t = r14 + 3326; r14 = 0x80512FBu; pc = t & ~1u; goto out; }
L_80512FA: cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x80A2300u;
cyc -= 2; { u32 t = r14 + 1920; r14 = 0x8051301u; pc = t & ~1u; goto out; }
L_8051300: cyc -= 2; goto L_8051308;
L_8051302: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; goto L_8051308;
L_8051306: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8051308: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; CMP(r0, r4);
L_805130E: cyc -= 2; if (fz) goto L_8051318;
cyc -= 2; w8(r1 + 1, r4);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A2318u;
cyc -= 2; { u32 t = r14 + 1896; r14 = 0x8051319u; pc = t & ~1u; goto out; }
L_8051318: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805131Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3698(void)
{
    REGS();
    switch (pc) {
    case 0x8051320u: goto L_8051320;
    case 0x8051324u: goto L_8051324;
    case 0x8051328u: goto L_8051328;
    case 0x8051334u: goto L_8051334;
    case 0x805133Au: goto L_805133A;
    case 0x8051346u: goto L_8051346;
    default: goto bad;
    }
L_8051320: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051324: cyc -= 2; r14 = 0x807C328u;
cyc -= 2; { u32 t = r14 + 1184; r14 = 0x8051329u; pc = t & ~1u; goto out; }
L_8051328: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8051346;
cyc -= 2; r4 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; r14 = 0x8051334u;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x8051335u; pc = t & ~1u; goto out; }
L_8051334: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; r14 = 0x805033Au;
cyc -= 2; { u32 t = r14 + 1026; r14 = 0x805133Bu; pc = t & ~1u; goto out; }
L_805133A: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x804F346u;
cyc -= 2; { u32 t = r14 + 3250; r14 = 0x8051347u; pc = t & ~1u; goto out; }
L_8051346: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051348u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3699(void)
{
    REGS();
    switch (pc) {
    case 0x8051350u: goto L_8051350;
    case 0x8051362u: goto L_8051362;
    case 0x805136Au: goto L_805136A;
    default: goto bad;
    }
L_8051350: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FBF0Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000362u;
cyc -= 2; { u32 t = r14 + 3032; r14 = 0x8051363u; pc = t & ~1u; goto out; }
L_8051362: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r14 = 0x805036Au;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x805136Bu; pc = t & ~1u; goto out; }
L_805136A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805136Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3700(void)
{
    REGS();
    switch (pc) {
    case 0x8051378u: goto L_8051378;
    case 0x805138Cu: goto L_805138C;
    case 0x8051398u: goto L_8051398;
    default: goto bad;
    }
L_8051378: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2019EE0u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x8u);
cyc -= 2; r6 = 0x2000090u;
L_805138C: cyc -= 2; ADDS(r0, r3, r7);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80513B0u; goto out; }
L_8051398: cyc -= 2; r1 = rd8(r5 + 6);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r1 ^= r3; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = (u32)((s32)v >> 31); NZ(r0); }
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { pc = 0x80513B4u; goto out; }
    pc = 0x80513A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3701(void)
{
    REGS();
    switch (pc) {
    case 0x80513B0u: goto L_80513B0;
    case 0x80513B4u: goto L_80513B4;
    case 0x80513BEu: goto L_80513BE;
    case 0x80513C2u: goto L_80513C2;
    case 0x80513D0u: goto L_80513D0;
    case 0x80513D6u: goto L_80513D6;
    default: goto bad;
    }
L_80513B0: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r2, r4, 0x0u);
L_80513B4: cyc -= 2; ADDS(r0, r3, r6);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (!fc || fz) { pc = 0x805138Cu; goto out; }
L_80513BE: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80513DCu; goto out; }
L_80513C2: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804F3D0u;
cyc -= 2; { u32 t = r14 + 2948; r14 = 0x80513D1u; pc = t & ~1u; goto out; }
L_80513D0: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A63D6u;
cyc -= 2; { u32 t = r14 + 1334; r14 = 0x80513D7u; pc = t & ~1u; goto out; }
L_80513D6: cyc -= 2; { pc = 0x80513E2u; goto out; }
    pc = 0x80513D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3702(void)
{
    REGS();
    switch (pc) {
    case 0x80513DCu: goto L_80513DC;
    case 0x80513E2u: goto L_80513E2;
    default: goto bad;
    }
L_80513DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A63E2u;
cyc -= 2; { u32 t = r14 + 1322; r14 = 0x80513E3u; pc = t & ~1u; goto out; }
L_80513E2: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; w8(r0 + 22, r4);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 19, r1);
cyc -= 2; w8(r0 + 20, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80513F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3703(void)
{
    REGS();
    switch (pc) {
    case 0x80513F4u: goto L_80513F4;
    case 0x8051400u: goto L_8051400;
    case 0x805140Au: goto L_805140A;
    case 0x805141Cu: goto L_805141C;
    default: goto bad;
    }
L_80513F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r1 = rd8(r0 + 7);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
L_8051400: cyc -= 2; if (fz) goto L_805141E;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (fc && !fz) goto L_805141C;
cyc -= 2; r3 = 0x2000090u;
L_805140A: cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8051416;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_805141E;
L_8051416: cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805140Au; goto out; } goto L_805140A; }
L_805141C: cyc -= 2; r1 = rd8(r4 + 7);
L_805141E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051422u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3704(void)
{
    REGS();
    switch (pc) {
    case 0x805142Cu: goto L_805142C;
    case 0x8051438u: goto L_8051438;
    case 0x8051442u: goto L_8051442;
    case 0x8051446u: goto L_8051446;
    case 0x805144Au: goto L_805144A;
    case 0x805144Eu: goto L_805144E;
    default: goto bad;
    }
L_805142C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80514AEu; goto out; }
L_8051438: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) { pc = 0x805146Cu; goto out; }
L_8051442: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8051458u; goto out; }
L_8051446: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x805146Cu; goto out; }
L_805144A: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8051488u; goto out; }
L_805144E: cyc -= 2; { pc = 0x8051498u; goto out; }
    pc = 0x8051450u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3705(void)
{
    REGS();
    switch (pc) {
    case 0x8051458u: goto L_8051458;
    case 0x805146Cu: goto L_805146C;
    case 0x805147Au: goto L_805147A;
    case 0x8051480u: goto L_8051480;
    case 0x8051486u: goto L_8051486;
    case 0x8051488u: goto L_8051488;
    case 0x8051492u: goto L_8051492;
    case 0x8051498u: goto L_8051498;
    case 0x805149Eu: goto L_805149E;
    case 0x80514AEu: goto L_80514AE;
    default: goto bad;
    }
L_8051458: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) goto L_8051462;
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_8051468;
cyc -= 2; goto L_8051498;
L_8051462: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; goto L_8051498;
L_8051468: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; goto L_8051498;
L_805146C: cyc -= 2; r0 = rd8(r2 + 7);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8051488;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804F47Au;
cyc -= 2; { u32 t = r14 + 2778; r14 = 0x805147Bu; pc = t & ~1u; goto out; }
L_805147A: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A6480u;
cyc -= 2; { u32 t = r14 + 1164; r14 = 0x8051481u; pc = t & ~1u; goto out; }
L_8051480: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A2486u;
cyc -= 2; { u32 t = r14 + 1530; r14 = 0x8051487u; pc = t & ~1u; goto out; }
L_8051486: cyc -= 2; goto L_8051498;
L_8051488: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x80A2492u;
cyc -= 2; { u32 t = r14 + 1518; r14 = 0x8051493u; pc = t & ~1u; goto out; }
L_8051492: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x804F498u;
cyc -= 2; { u32 t = r14 + 2912; r14 = 0x8051499u; pc = t & ~1u; goto out; }
L_8051498: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805049Eu;
cyc -= 2; { u32 t = r14 + 3926; r14 = 0x805149Fu; pc = t & ~1u; goto out; }
L_805149E: cyc -= 2; r1 = 0x2019EE0u;
cyc -= 2; r2 = rd8(r1 + 7);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_80514AE;
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A24AEu;
cyc -= 2; { u32 t = r14 + 1490; r14 = 0x80514AFu; pc = t & ~1u; goto out; }
L_80514AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80514B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3706(void)
{
    REGS();
    switch (pc) {
    case 0x80514B4u: goto L_80514B4;
    case 0x80514C6u: goto L_80514C6;
    case 0x80514DAu: goto L_80514DA;
    case 0x80514DEu: goto L_80514DE;
    case 0x80514F0u: goto L_80514F0;
    case 0x80514F6u: goto L_80514F6;
    default: goto bad;
    }
L_80514B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
cyc -= 2; r4 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807C4C6u;
cyc -= 2; { u32 t = r14 + 770; r14 = 0x80514C7u; pc = t & ~1u; goto out; }
L_80514C6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r2 = rd8(r4 + 7);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8051504u; goto out; }
L_80514DA: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) { pc = 0x805151Eu; goto out; }
L_80514DE: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = rd8(r4 + 7);
cyc -= 2; r2 = 0x4B4u;
cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0xCu);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r14 = 0x801D4F0u;
cyc -= 2; { u32 t = r14 + 436; r14 = 0x80514F1u; pc = t & ~1u; goto out; }
L_80514F0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x804F4F6u;
cyc -= 2; { u32 t = r14 + 2818; r14 = 0x80514F7u; pc = t & ~1u; goto out; }
L_80514F6: cyc -= 2; { pc = 0x805151Eu; goto out; }
    pc = 0x80514F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3707(void)
{
    REGS();
    switch (pc) {
    case 0x8051504u: goto L_8051504;
    case 0x805150Au: goto L_805150A;
    case 0x8051512u: goto L_8051512;
    case 0x805151Eu: goto L_805151E;
    default: goto bad;
    }
L_8051504: cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; r14 = 0x805150Au;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x805150Bu; pc = t & ~1u; goto out; }
L_805150A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804F512u;
cyc -= 2; { u32 t = r14 + 2626; r14 = 0x8051513u; pc = t & ~1u; goto out; }
L_8051512: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A651Eu;
cyc -= 2; { u32 t = r14 + 1006; r14 = 0x805151Fu; pc = t & ~1u; goto out; }
L_805151E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051520u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3708(void)
{
    REGS();
    switch (pc) {
    case 0x8051524u: goto L_8051524;
    case 0x805152Eu: goto L_805152E;
    case 0x805153Au: goto L_805153A;
    case 0x8051540u: goto L_8051540;
    default: goto bad;
    }
L_8051524: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805154Cu; goto out; }
L_805152E: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8051550u; goto out; }
L_805153A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x804F540u;
cyc -= 2; { u32 t = r14 + 2744; r14 = 0x8051541u; pc = t & ~1u; goto out; }
L_8051540: cyc -= 2; { pc = 0x8051550u; goto out; }
    pc = 0x8051542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3709(void)
{
    REGS();
    switch (pc) {
    case 0x805154Cu: goto L_805154C;
    case 0x8051550u: goto L_8051550;
    default: goto bad;
    }
L_805154C: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
L_8051550: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051552u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3710(void)
{
    REGS();
    switch (pc) {
    case 0x8051554u: goto L_8051554;
    case 0x805157Eu: goto L_805157E;
    default: goto bad;
    }
L_8051554: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805157E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 14) & 1; r2 = v << 18; NZ(r2); }
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; w8(r2 + 5, r0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F57Eu;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x805157Fu; pc = t & ~1u; goto out; }
L_805157E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051580u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3711(void)
{
    REGS();
    switch (pc) {
    case 0x805158Cu: goto L_805158C;
    case 0x80515AAu: goto L_80515AA;
    default: goto bad;
    }
L_805158C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x2019EE0u;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r1 = 0x4B4u;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r4 *= r1; NZ(r4); cyc -= 3;
cyc -= 2; ADDS(r3, r3, 0xCu);
cyc -= 2; ADDS(r4, r4, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D5AAu;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x80515ABu; pc = t & ~1u; goto out; }
L_80515AA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; w8(r4 + 3, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAAu);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r4, r4, 0xABu);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80515BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3712(void)
{
    REGS();
    switch (pc) {
    case 0x80515C8u: goto L_80515C8;
    case 0x80515E2u: goto L_80515E2;
    default: goto bad;
    }
L_80515C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r1 = 0x80FBF1Cu;
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80005E2u;
cyc -= 2; { u32 t = r14 + 2392; r14 = 0x80515E3u; pc = t & ~1u; goto out; }
L_80515E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80515E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3713(void)
{
    REGS();
    switch (pc) {
    case 0x80515F0u: goto L_80515F0;
    case 0x80515FAu: goto L_80515FA;
    case 0x8051600u: goto L_8051600;
    case 0x8051604u: goto L_8051604;
    case 0x8051608u: goto L_8051608;
    case 0x805160Cu: goto L_805160C;
    case 0x8051610u: goto L_8051610;
    case 0x805161Au: goto L_805161A;
    case 0x805161Eu: goto L_805161E;
    case 0x8051622u: goto L_8051622;
    case 0x8051626u: goto L_8051626;
    case 0x8051632u: goto L_8051632;
    case 0x805163Au: goto L_805163A;
    default: goto bad;
    }
L_80515F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8051642;
L_80515FA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801D600u;
cyc -= 2; { u32 t = r14 + 1224; r14 = 0x8051601u; pc = t & ~1u; goto out; }
L_8051600: cyc -= 2; r14 = 0x80A2604u;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8051605u; pc = t & ~1u; goto out; }
L_8051604: cyc -= 2; r14 = 0x801D608u;
cyc -= 2; { u32 t = r14 + 1196; r14 = 0x8051609u; pc = t & ~1u; goto out; }
L_8051608: cyc -= 2; r14 = 0x80A660Cu;
cyc -= 2; { u32 t = r14 + 784; r14 = 0x805160Du; pc = t & ~1u; goto out; }
L_805160C: cyc -= 2; r14 = 0x806F610u;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8051611u; pc = t & ~1u; goto out; }
L_8051610: cyc -= 2; r4 = 0x30010A0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xB0u; NZ(r1);
cyc -= 2; r14 = 0x801D61Au;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x805161Bu; pc = t & ~1u; goto out; }
L_805161A: cyc -= 2; r14 = 0x804961Eu;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x805161Fu; pc = t & ~1u; goto out; }
L_805161E: cyc -= 2; r14 = 0x802F622u;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x8051623u; pc = t & ~1u; goto out; }
L_8051622: cyc -= 2; r14 = 0x807B626u;
cyc -= 2; { u32 t = r14 + 3606; r14 = 0x8051627u; pc = t & ~1u; goto out; }
L_8051626: cyc -= 2; r0 = 0x2002AC8u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x801D632u;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x8051633u; pc = t & ~1u; goto out; }
L_8051632: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r14 = 0x805263Au;
cyc -= 2; { u32 t = r14 + 2678; r14 = 0x805163Bu; pc = t & ~1u; goto out; }
L_805163A: cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; w8(r1 + 4, r5);
L_8051642: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051644u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3714(void)
{
    REGS();
    switch (pc) {
    case 0x8051654u: goto L_8051654;
    case 0x805165Cu: goto L_805165C;
    case 0x805166Cu: goto L_805166C;
    case 0x8051676u: goto L_8051676;
    case 0x805167Au: goto L_805167A;
    case 0x805167Eu: goto L_805167E;
    case 0x8051682u: goto L_8051682;
    case 0x8051686u: goto L_8051686;
    case 0x805168Cu: goto L_805168C;
    case 0x8051690u: goto L_8051690;
    case 0x80516A0u: goto L_80516A0;
    default: goto bad;
    }
L_8051654: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801D65Cu;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x805165Du; pc = t & ~1u; goto out; }
L_805165C: cyc -= 2; r1 = 0x3000FD0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; r0 = 0x3000000u;
cyc -= 2; r1 = 0xB74u;
cyc -= 2; r14 = 0x801C66Cu;
cyc -= 2; { u32 t = r14 + 4092; r14 = 0x805166Du; pc = t & ~1u; goto out; }
L_805166C: cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r1 = 0xEDu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r14 = 0x801C676u;
cyc -= 2; { u32 t = r14 + 4082; r14 = 0x8051677u; pc = t & ~1u; goto out; }
L_8051676: cyc -= 2; r14 = 0x805D67Au;
cyc -= 2; { u32 t = r14 + 2586; r14 = 0x805167Bu; pc = t & ~1u; goto out; }
L_805167A: cyc -= 2; r14 = 0x801967Eu;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x805167Fu; pc = t & ~1u; goto out; }
L_805167E: cyc -= 2; r14 = 0x807F682u;
cyc -= 2; { u32 t = r14 + 2502; r14 = 0x8051683u; pc = t & ~1u; goto out; }
L_8051682: cyc -= 2; r14 = 0x80AC686u;
cyc -= 2; { u32 t = r14 + 3662; r14 = 0x8051687u; pc = t & ~1u; goto out; }
L_8051686: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801C68Cu;
cyc -= 2; { u32 t = r14 + 2388; r14 = 0x805168Du; pc = t & ~1u; goto out; }
L_805168C: cyc -= 2; r14 = 0x806F690u;
cyc -= 2; { u32 t = r14 + 316; r14 = 0x8051691u; pc = t & ~1u; goto out; }
L_8051690: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; w8(r2 + 4, r0);
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; w8(r2 + 5, r0);
cyc -= 2; r14 = 0x80526A0u;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x80516A1u; pc = t & ~1u; goto out; }
L_80516A0: cyc -= 2; r1 = 0x2024490u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80516AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3715(void)
{
    REGS();
    switch (pc) {
    case 0x80516D0u: goto L_80516D0;
    case 0x80516E2u: goto L_80516E2;
    default: goto bad;
    }
L_80516D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FBF2Cu;
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80006E2u;
cyc -= 2; { u32 t = r14 + 2136; r14 = 0x80516E3u; pc = t & ~1u; goto out; }
L_80516E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80516E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3716(void)
{
    REGS();
    switch (pc) {
    case 0x80516ECu: goto L_80516EC;
    case 0x80516F2u: goto L_80516F2;
    case 0x805170Eu: goto L_805170E;
    case 0x8051712u: goto L_8051712;
    case 0x8051716u: goto L_8051716;
    case 0x8051718u: goto L_8051718;
    case 0x805171Cu: goto L_805171C;
    default: goto bad;
    }
L_80516EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D6F2u;
cyc -= 2; { u32 t = r14 + 2366; r14 = 0x80516F3u; pc = t & ~1u; goto out; }
L_80516F2: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0xBAu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; w8(r0 + 8, r2);
cyc -= 2; w8(r0 + 4, r2);
cyc -= 2; w8(r0 + 5, r2);
cyc -= 2; r14 = 0x805570Eu;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x805170Fu; pc = t & ~1u; goto out; }
L_805170E: cyc -= 2; r14 = 0x8052712u;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x8051713u; pc = t & ~1u; goto out; }
L_8051712: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801B718u;
L_8051716: cyc -= 2; { u32 t = r14 + 3216; r14 = 0x8051719u; pc = t & ~1u; goto out; }
L_8051718: cyc -= 2; r14 = 0x805171Cu;
cyc -= 2; { u32 t = r14 + 592; r14 = 0x805171Du; pc = t & ~1u; goto out; }
L_805171C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805171Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3717(void)
{
    REGS();
    switch (pc) {
    case 0x805172Cu: goto L_805172C;
    case 0x8051732u: goto L_8051732;
    case 0x8051736u: goto L_8051736;
    case 0x805173Eu: goto L_805173E;
    case 0x8051742u: goto L_8051742;
    case 0x8051746u: goto L_8051746;
    case 0x805174Au: goto L_805174A;
    case 0x805174Eu: goto L_805174E;
    case 0x8051752u: goto L_8051752;
    case 0x8051756u: goto L_8051756;
    case 0x805175Au: goto L_805175A;
    case 0x805175Eu: goto L_805175E;
    case 0x8051762u: goto L_8051762;
    case 0x8051776u: goto L_8051776;
    case 0x8051796u: goto L_8051796;
    case 0x805179Au: goto L_805179A;
    case 0x805179Eu: goto L_805179E;
    case 0x80517A8u: goto L_80517A8;
    case 0x80517ACu: goto L_80517AC;
    case 0x80517B0u: goto L_80517B0;
    case 0x80517B4u: goto L_80517B4;
    case 0x80517C0u: goto L_80517C0;
    case 0x80517C8u: goto L_80517C8;
    case 0x80517CCu: goto L_80517CC;
    case 0x80517DCu: goto L_80517DC;
    default: goto bad;
    }
L_805172C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D732u;
cyc -= 2; { u32 t = r14 + 2326; r14 = 0x8051733u; pc = t & ~1u; goto out; }
L_8051732: cyc -= 2; r14 = 0x805A736u;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8051737u; pc = t & ~1u; goto out; }
L_8051736: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805173E;
cyc -= 2; r14 = 0x807E73Eu;
cyc -= 2; { u32 t = r14 + 3810; r14 = 0x805173Fu; pc = t & ~1u; goto out; }
L_805173E: cyc -= 2; r14 = 0x801A742u;
cyc -= 2; { u32 t = r14 + 2378; r14 = 0x8051743u; pc = t & ~1u; goto out; }
L_8051742: cyc -= 2; r14 = 0x7FFF746u;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x8051747u; pc = t & ~1u; goto out; }
L_8051746: cyc -= 2; r14 = 0x801B74Au;
cyc -= 2; { u32 t = r14 + 3122; r14 = 0x805174Bu; pc = t & ~1u; goto out; }
L_805174A: cyc -= 2; r14 = 0x805D74Eu;
cyc -= 2; { u32 t = r14 + 2354; r14 = 0x805174Fu; pc = t & ~1u; goto out; }
L_805174E: cyc -= 2; r14 = 0x80AC752u;
cyc -= 2; { u32 t = r14 + 2398; r14 = 0x8051753u; pc = t & ~1u; goto out; }
L_8051752: cyc -= 2; r14 = 0x801B756u;
cyc -= 2; { u32 t = r14 + 2794; r14 = 0x8051757u; pc = t & ~1u; goto out; }
L_8051756: cyc -= 2; r14 = 0x807775Au;
cyc -= 2; { u32 t = r14 + 3974; r14 = 0x805175Bu; pc = t & ~1u; goto out; }
L_805175A: cyc -= 2; r14 = 0x80AC75Eu;
cyc -= 2; { u32 t = r14 + 2550; r14 = 0x805175Fu; pc = t & ~1u; goto out; }
L_805175E: cyc -= 2; r14 = 0x80AC762u;
cyc -= 2; { u32 t = r14 + 2394; r14 = 0x8051763u; pc = t & ~1u; goto out; }
L_8051762: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80517DC;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80517DC;
cyc -= 2; r14 = 0x8052776u;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x8051777u; pc = t & ~1u; goto out; }
L_8051776: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x86u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r3 + 0);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fz) goto L_8051796;
cyc -= 2; w32(r3 + 0, r2);
cyc -= 2; r0 = 0x800B0000u;
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80A2796u;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x8051797u; pc = t & ~1u; goto out; }
L_8051796: cyc -= 2; r14 = 0x805D79Au;
cyc -= 2; { u32 t = r14 + 3298; r14 = 0x805179Bu; pc = t & ~1u; goto out; }
L_805179A: cyc -= 2; r14 = 0x805A79Eu;
cyc -= 2; { u32 t = r14 + 3842; r14 = 0x805179Fu; pc = t & ~1u; goto out; }
L_805179E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80517DC;
cyc -= 2; r14 = 0x80527A8u;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x80517A9u; pc = t & ~1u; goto out; }
L_80517A8: cyc -= 2; r14 = 0x805D7ACu;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x80517ADu; pc = t & ~1u; goto out; }
L_80517AC: cyc -= 2; r14 = 0x80517B0u;
cyc -= 2; { u32 t = r14 + 640; r14 = 0x80517B1u; pc = t & ~1u; goto out; }
L_80517B0: cyc -= 2; r14 = 0x802F7B4u;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x80517B5u; pc = t & ~1u; goto out; }
L_80517B4: cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80777C0u;
cyc -= 2; { u32 t = r14 + 3324; r14 = 0x80517C1u; pc = t & ~1u; goto out; }
L_80517C0: cyc -= 2; r0 = 0x2034490u;
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r14 = 0x80527C8u;
cyc -= 2; { u32 t = r14 + 1352; r14 = 0x80517C9u; pc = t & ~1u; goto out; }
L_80517C8: cyc -= 2; r14 = 0x80177CCu;
cyc -= 2; { u32 t = r14 + 3524; r14 = 0x80517CDu; pc = t & ~1u; goto out; }
L_80517CC: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80517DC;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x805D7DCu;
cyc -= 2; { u32 t = r14 + 1932; r14 = 0x80517DDu; pc = t & ~1u; goto out; }
L_80517DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80517DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3719(void)
{
    REGS();
    switch (pc) {
    case 0x8051898u: goto L_8051898;
    case 0x80518A6u: goto L_80518A6;
    case 0x80518AAu: goto L_80518AA;
    default: goto bad;
    }
L_8051898: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0x17u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; w8(r0 + 4, r2);
cyc -= 2; r14 = 0x805D8A6u;
cyc -= 2; { u32 t = r14 + 1918; r14 = 0x80518A7u; pc = t & ~1u; goto out; }
L_80518A6: cyc -= 2; r14 = 0x80518AAu;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x80518ABu; pc = t & ~1u; goto out; }
L_80518AA: cyc -= 2; { pc = 0x80518C8u; goto out; }
    pc = 0x80518ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3720(void)
{
    REGS();
    switch (pc) {
    case 0x80518B4u: goto L_80518B4;
    case 0x80518C4u: goto L_80518C4;
    case 0x80518C8u: goto L_80518C8;
    default: goto bad;
    }
L_80518B4: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; r14 = 0x805D8C4u;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x80518C5u; pc = t & ~1u; goto out; }
L_80518C4: cyc -= 2; r14 = 0x80518C8u;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x80518C9u; pc = t & ~1u; goto out; }
L_80518C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80518CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3721(void)
{
    REGS();
    switch (pc) {
    case 0x80518D4u: goto L_80518D4;
    case 0x80518DAu: goto L_80518DA;
    case 0x80518E2u: goto L_80518E2;
    case 0x80518E6u: goto L_80518E6;
    case 0x80518EAu: goto L_80518EA;
    case 0x80518EEu: goto L_80518EE;
    case 0x80518F2u: goto L_80518F2;
    case 0x80518F6u: goto L_80518F6;
    case 0x80518F8u: goto L_80518F8;
    case 0x80518FAu: goto L_80518FA;
    case 0x80518FEu: goto L_80518FE;
    case 0x8051902u: goto L_8051902;
    case 0x8051906u: goto L_8051906;
    case 0x805190Au: goto L_805190A;
    case 0x8051916u: goto L_8051916;
    default: goto bad;
    }
L_80518D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806F8DAu;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x80518DBu; pc = t & ~1u; goto out; }
L_80518DA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8051916;
cyc -= 2; r14 = 0x805D8E2u;
cyc -= 2; { u32 t = r14 + 1894; r14 = 0x80518E3u; pc = t & ~1u; goto out; }
L_80518E2: cyc -= 2; r14 = 0x80168E6u;
cyc -= 2; { u32 t = r14 + 3398; r14 = 0x80518E7u; pc = t & ~1u; goto out; }
L_80518E6: cyc -= 2; r14 = 0x801B8EAu;
cyc -= 2; { u32 t = r14 + 2706; r14 = 0x80518EBu; pc = t & ~1u; goto out; }
L_80518EA: cyc -= 2; r14 = 0x805D8EEu;
cyc -= 2; { u32 t = r14 + 1938; r14 = 0x80518EFu; pc = t & ~1u; goto out; }
L_80518EE: cyc -= 2; r14 = 0x80AC8F2u;
cyc -= 2; { u32 t = r14 + 1982; r14 = 0x80518F3u; pc = t & ~1u; goto out; }
L_80518F2: cyc -= 2; r14 = 0x801B8F6u;
cyc -= 2; { u32 t = r14 + 2378; r14 = 0x80518F7u; pc = t & ~1u; goto out; }
L_80518F6: cyc -= 2; r14 = 0x80778FAu;
L_80518F8: cyc -= 2; { u32 t = r14 + 3558; r14 = 0x80518FBu; pc = t & ~1u; goto out; }
L_80518FA: cyc -= 2; r14 = 0x80AC8FEu;
cyc -= 2; { u32 t = r14 + 2134; r14 = 0x80518FFu; pc = t & ~1u; goto out; }
L_80518FE: cyc -= 2; r14 = 0x8051902u;
cyc -= 2; { u32 t = r14 + 3062; r14 = 0x8051903u; pc = t & ~1u; goto out; }
L_8051902: cyc -= 2; r14 = 0x8051906u;
cyc -= 2; { u32 t = r14 + 2954; r14 = 0x8051907u; pc = t & ~1u; goto out; }
L_8051906: cyc -= 2; r14 = 0x80AC90Au;
cyc -= 2; { u32 t = r14 + 1970; r14 = 0x805190Bu; pc = t & ~1u; goto out; }
L_805190A: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8051916;
cyc -= 2; r14 = 0x805D916u;
cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8051917u; pc = t & ~1u; goto out; }
L_8051916: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051918u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3722(void)
{
    REGS();
    switch (pc) {
    case 0x805191Cu: goto L_805191C;
    case 0x8051922u: goto L_8051922;
    case 0x8051926u: goto L_8051926;
    case 0x805192Au: goto L_805192A;
    case 0x8051934u: goto L_8051934;
    case 0x8051942u: goto L_8051942;
    default: goto bad;
    }
L_805191C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80AC922u;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x8051923u; pc = t & ~1u; goto out; }
L_8051922: cyc -= 2; r14 = 0x801B926u;
cyc -= 2; { u32 t = r14 + 2330; r14 = 0x8051927u; pc = t & ~1u; goto out; }
L_8051926: cyc -= 2; r14 = 0x80AC92Au;
cyc -= 2; { u32 t = r14 + 2090; r14 = 0x805192Bu; pc = t & ~1u; goto out; }
L_805192A: cyc -= 2; r5 = 0x3001000u;
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w8(r5 + 11, r6);
cyc -= 2; r14 = 0x80AC934u;
cyc -= 2; { u32 t = r14 + 1928; r14 = 0x8051935u; pc = t & ~1u; goto out; }
L_8051934: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_805194A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801D942u;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x8051943u; pc = t & ~1u; goto out; }
L_8051942: cyc -= 2; w8(r5 + 3, r6);
cyc -= 2; w8(r5 + 4, r4);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; w8(r0 + 8, r6);
L_805194A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805194Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3723(void)
{
    REGS();
    switch (pc) {
    case 0x8051958u: goto L_8051958;
    case 0x8051962u: goto L_8051962;
    case 0x8051968u: goto L_8051968;
    default: goto bad;
    }
L_8051958: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F962u;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x8051963u; pc = t & ~1u; goto out; }
L_8051962: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8055968u;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x8051969u; pc = t & ~1u; goto out; }
L_8051968: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805196Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3724(void)
{
    REGS();
    switch (pc) {
    case 0x805196Cu: goto L_805196C;
    case 0x8051972u: goto L_8051972;
    case 0x8051976u: goto L_8051976;
    case 0x805197Au: goto L_805197A;
    case 0x805197Eu: goto L_805197E;
    case 0x8051988u: goto L_8051988;
    case 0x8051992u: goto L_8051992;
    case 0x805199Au: goto L_805199A;
    case 0x805199Eu: goto L_805199E;
    case 0x80519A2u: goto L_80519A2;
    case 0x80519A6u: goto L_80519A6;
    case 0x80519AAu: goto L_80519AA;
    case 0x80519AEu: goto L_80519AE;
    case 0x80519B6u: goto L_80519B6;
    case 0x80519BAu: goto L_80519BA;
    default: goto bad;
    }
L_805196C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8052972u;
cyc -= 2; { u32 t = r14 + 198; r14 = 0x8051973u; pc = t & ~1u; goto out; }
L_8051972: cyc -= 2; r14 = 0x804A976u;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x8051977u; pc = t & ~1u; goto out; }
L_8051976: cyc -= 2; r14 = 0x804A97Au;
cyc -= 2; { u32 t = r14 + 894; r14 = 0x805197Bu; pc = t & ~1u; goto out; }
L_805197A: cyc -= 2; r14 = 0x805197Eu;
cyc -= 2; { u32 t = r14 + 1874; r14 = 0x805197Fu; pc = t & ~1u; goto out; }
L_805197E: cyc -= 2; r1 = 0x3004030u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r14 = 0x807B988u;
cyc -= 2; { u32 t = r14 + 2012; r14 = 0x8051989u; pc = t & ~1u; goto out; }
L_8051988: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8051992u;
cyc -= 2; { u32 t = r14 + 2754; r14 = 0x8051993u; pc = t & ~1u; goto out; }
L_8051992: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801C99Au;
cyc -= 2; { u32 t = r14 + 3642; r14 = 0x805199Bu; pc = t & ~1u; goto out; }
L_805199A: cyc -= 2; r14 = 0x804A99Eu;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x805199Fu; pc = t & ~1u; goto out; }
L_805199E: cyc -= 2; r14 = 0x805F9A2u;
cyc -= 2; { u32 t = r14 + 2706; r14 = 0x80519A3u; pc = t & ~1u; goto out; }
L_80519A2: cyc -= 2; r14 = 0x804A9A6u;
cyc -= 2; { u32 t = r14 + 874; r14 = 0x80519A7u; pc = t & ~1u; goto out; }
L_80519A6: cyc -= 2; r14 = 0x80529AAu;
cyc -= 2; { u32 t = r14 + 1162; r14 = 0x80519ABu; pc = t & ~1u; goto out; }
L_80519AA: cyc -= 2; r14 = 0x7FFF9AEu;
cyc -= 2; { u32 t = r14 + 1954; r14 = 0x80519AFu; pc = t & ~1u; goto out; }
L_80519AE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x805A9B6u;
cyc -= 2; { u32 t = r14 + 3162; r14 = 0x80519B7u; pc = t & ~1u; goto out; }
L_80519B6: cyc -= 2; r14 = 0x80529BAu;
cyc -= 2; { u32 t = r14 + 982; r14 = 0x80519BBu; pc = t & ~1u; goto out; }
L_80519BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80519BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3725(void)
{
    REGS();
    switch (pc) {
    case 0x80519C4u: goto L_80519C4;
    case 0x80519CAu: goto L_80519CA;
    case 0x80519D4u: goto L_80519D4;
    case 0x80519D8u: goto L_80519D8;
    case 0x80519DCu: goto L_80519DC;
    case 0x80519E0u: goto L_80519E0;
    case 0x80519E4u: goto L_80519E4;
    case 0x80519E8u: goto L_80519E8;
    case 0x80519ECu: goto L_80519EC;
    case 0x80519F2u: goto L_80519F2;
    default: goto bad;
    }
L_80519C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80529CAu;
cyc -= 2; { u32 t = r14 + 110; r14 = 0x80519CBu; pc = t & ~1u; goto out; }
L_80519CA: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x805D9D4u;
cyc -= 2; { u32 t = r14 + 2652; r14 = 0x80519D5u; pc = t & ~1u; goto out; }
L_80519D4: cyc -= 2; r14 = 0x804A9D8u;
cyc -= 2; { u32 t = r14 + 724; r14 = 0x80519D9u; pc = t & ~1u; goto out; }
L_80519D8: cyc -= 2; r14 = 0x804A9DCu;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x80519DDu; pc = t & ~1u; goto out; }
L_80519DC: cyc -= 2; r14 = 0x807B9E0u;
cyc -= 2; { u32 t = r14 + 288; r14 = 0x80519E1u; pc = t & ~1u; goto out; }
L_80519E0: cyc -= 2; r14 = 0x80519E4u;
cyc -= 2; { u32 t = r14 + 2672; r14 = 0x80519E5u; pc = t & ~1u; goto out; }
L_80519E4: cyc -= 2; r14 = 0x804A9E8u;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x80519E9u; pc = t & ~1u; goto out; }
L_80519E8: cyc -= 2; r14 = 0x804A9ECu;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x80519EDu; pc = t & ~1u; goto out; }
L_80519EC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80779F2u;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x80519F3u; pc = t & ~1u; goto out; }
L_80519F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80519F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3726(void)
{
    REGS();
    switch (pc) {
    case 0x80519F8u: goto L_80519F8;
    case 0x8051A0Au: goto L_8051A0A;
    case 0x8051A12u: goto L_8051A12;
    case 0x8051A16u: goto L_8051A16;
    case 0x8051A1Au: goto L_8051A1A;
    case 0x8051A1Eu: goto L_8051A1E;
    case 0x8051A22u: goto L_8051A22;
    case 0x8051A26u: goto L_8051A26;
    default: goto bad;
    }
L_80519F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r4 = 0x30010A0u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; r14 = 0x8051A0Au;
cyc -= 2; { u32 t = r14 + 2754; r14 = 0x8051A0Bu; pc = t & ~1u; goto out; }
L_8051A0A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r14 = 0x8051A12u;
cyc -= 2; { u32 t = r14 + 3714; r14 = 0x8051A13u; pc = t & ~1u; goto out; }
L_8051A12: cyc -= 2; r14 = 0x8052A16u;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x8051A17u; pc = t & ~1u; goto out; }
L_8051A16: cyc -= 2; r14 = 0x805DA1Au;
cyc -= 2; { u32 t = r14 + 2582; r14 = 0x8051A1Bu; pc = t & ~1u; goto out; }
L_8051A1A: cyc -= 2; r14 = 0x804AA1Eu;
cyc -= 2; { u32 t = r14 + 654; r14 = 0x8051A1Fu; pc = t & ~1u; goto out; }
L_8051A1E: cyc -= 2; r14 = 0x804AA22u;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x8051A23u; pc = t & ~1u; goto out; }
L_8051A22: cyc -= 2; r14 = 0x8051A26u;
cyc -= 2; { u32 t = r14 + 2606; r14 = 0x8051A27u; pc = t & ~1u; goto out; }
L_8051A26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051A28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3727(void)
{
    REGS();
    switch (pc) {
    case 0x8051A30u: goto L_8051A30;
    case 0x8051A36u: goto L_8051A36;
    case 0x8051A3Au: goto L_8051A3A;
    default: goto bad;
    }
L_8051A30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8051A36u;
cyc -= 2; { u32 t = r14 + 2066; r14 = 0x8051A37u; pc = t & ~1u; goto out; }
L_8051A36: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8051A8Cu; goto out; }
L_8051A3A: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8051A46;
cyc -= 2; ADDS(r0, r0, 0xFu);
L_8051A46: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8051A52;
cyc -= 2; ADDS(r0, r0, 0xFu);
L_8051A52: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x81276CCu;
cyc -= 2; { pc = 0x8051A62u; goto out; }
    pc = 0x8051A58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3728(void)
{
    REGS();
    switch (pc) {
    case 0x8051A60u: goto L_8051A60;
    case 0x8051A62u: goto L_8051A62;
    case 0x8051A6Cu: goto L_8051A6C;
    case 0x8051A72u: goto L_8051A72;
    case 0x8051A78u: goto L_8051A78;
    case 0x8051A7Eu: goto L_8051A7E;
    case 0x8051A8Cu: goto L_8051A8C;
    default: goto bad;
    }
L_8051A60: cyc -= 2; ADDS(r3, r3, 0x8u);
L_8051A62: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8051A8C;
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x8051A60u; goto out; } goto L_8051A60; }
L_8051A6C: cyc -= 2; r0 = rd8(r3 + 2);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8051A60u; goto out; } goto L_8051A60; }
L_8051A72: cyc -= 2; r0 = rd8(r3 + 1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x8051A60u; goto out; } goto L_8051A60; }
L_8051A78: cyc -= 2; r0 = rd8(r3 + 3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8051A60u; goto out; } goto L_8051A60; }
L_8051A7E: cyc -= 2; r2 = 0x2002A40u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r3 = rd8(r3 + 4);
cyc -= 2; r1 = lsl_r(r1, r3 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r2 + 64);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 64, r0);
L_8051A8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051A8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3729(void)
{
    REGS();
    switch (pc) {
    case 0x8051A94u: goto L_8051A94;
    case 0x8051AA6u: goto L_8051AA6;
    default: goto bad;
    }
L_8051A94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FBF4Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000AA6u;
cyc -= 2; { u32 t = r14 + 1172; r14 = 0x8051AA7u; pc = t & ~1u; goto out; }
L_8051AA6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051AA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3730(void)
{
    REGS();
    switch (pc) {
    case 0x8051AB0u: goto L_8051AB0;
    case 0x8051ACAu: goto L_8051ACA;
    case 0x8051AD0u: goto L_8051AD0;
    case 0x8051AD8u: goto L_8051AD8;
    case 0x8051ADEu: goto L_8051ADE;
    case 0x8051AE6u: goto L_8051AE6;
    case 0x8051B0Au: goto L_8051B0A;
    case 0x8051B0Eu: goto L_8051B0E;
    case 0x8051B12u: goto L_8051B12;
    case 0x8051B18u: goto L_8051B18;
    default: goto bad;
    }
L_8051AB0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r4 = rd8(r0 + 3);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; r0 = 0x80FBF64u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; w8(r5 + 4, r0);
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; w8(r5 + 5, r0);
cyc -= 2; r14 = 0x8052ACAu;
cyc -= 2; { u32 t = r14 + 1006; r14 = 0x8051ACBu; pc = t & ~1u; goto out; }
L_8051ACA: cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; r14 = 0x8051AD0u;
cyc -= 2; { u32 t = r14 + 3616; r14 = 0x8051AD1u; pc = t & ~1u; goto out; }
L_8051AD0: cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; r0 = rd8(r4 + 0);
L_8051AD8: cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r14 = 0x804AADEu;
cyc -= 2; { u32 t = r14 + 766; r14 = 0x8051ADFu; pc = t & ~1u; goto out; }
L_8051ADE: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r14 = 0x8052AE6u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x8051AE7u; pc = t & ~1u; goto out; }
L_8051AE6: cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 10, r0);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; r1 = ldr16(r5 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 12, r0);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = rd8(r4 + 3);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; w32(r1 + 12, r4);
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
L_8051B0A: cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; w8(r1 + 6, r6);
L_8051B0E: cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8051B12: cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r14 = 0x8051B18u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8051B19u; pc = t & ~1u; goto out; }
L_8051B18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3731(void)
{
    REGS();
    switch (pc) {
    case 0x8051B30u: goto L_8051B30;
    case 0x8051B42u: goto L_8051B42;
    case 0x8051B46u: goto L_8051B46;
    case 0x8051B4Au: goto L_8051B4A;
    case 0x8051B4Eu: goto L_8051B4E;
    case 0x8051B52u: goto L_8051B52;
    case 0x8051B56u: goto L_8051B56;
    case 0x8051B5Au: goto L_8051B5A;
    case 0x8051B5Eu: goto L_8051B5E;
    case 0x8051B62u: goto L_8051B62;
    default: goto bad;
    }
L_8051B30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FBF58u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000B42u;
cyc -= 2; { u32 t = r14 + 1016; r14 = 0x8051B43u; pc = t & ~1u; goto out; }
L_8051B42: cyc -= 2; r14 = 0x80ACB46u;
cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8051B47u; pc = t & ~1u; goto out; }
L_8051B46: cyc -= 2; r14 = 0x805DB4Au;
cyc -= 2; { u32 t = r14 + 1278; r14 = 0x8051B4Bu; pc = t & ~1u; goto out; }
L_8051B4A: cyc -= 2; r14 = 0x80ACB4Eu;
cyc -= 2; { u32 t = r14 + 1542; r14 = 0x8051B4Fu; pc = t & ~1u; goto out; }
L_8051B4E: cyc -= 2; r14 = 0x80ACB52u;
cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8051B53u; pc = t & ~1u; goto out; }
L_8051B52: cyc -= 2; r14 = 0x807EB56u;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x8051B57u; pc = t & ~1u; goto out; }
L_8051B56: cyc -= 2; r14 = 0x801AB5Au;
cyc -= 2; { u32 t = r14 + 1330; r14 = 0x8051B5Bu; pc = t & ~1u; goto out; }
L_8051B5A: cyc -= 2; r14 = 0x805DB5Eu;
cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8051B5Fu; pc = t & ~1u; goto out; }
L_8051B5E: cyc -= 2; r14 = 0x7FFFB62u;
cyc -= 2; { u32 t = r14 + 1518; r14 = 0x8051B63u; pc = t & ~1u; goto out; }
L_8051B62: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051B64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3732(void)
{
    REGS();
    switch (pc) {
    case 0x8051B6Cu: goto L_8051B6C;
    case 0x8051B82u: goto L_8051B82;
    case 0x8051B8Au: goto L_8051B8A;
    default: goto bad;
    }
L_8051B6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80FBF64u;
cyc -= 2; r2 = 0x2032EC0u;
cyc -= 2; r1 = rd8(r2 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8051B94u; goto out; }
L_8051B82: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A5B8Au;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x8051B8Bu; pc = t & ~1u; goto out; }
L_8051B8A: cyc -= 2; { pc = 0x8051BA2u; goto out; }
    pc = 0x8051B8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3733(void)
{
    REGS();
    switch (pc) {
    case 0x8051B94u: goto L_8051B94;
    case 0x8051B9Eu: goto L_8051B9E;
    case 0x8051BA2u: goto L_8051BA2;
    case 0x8051BA4u: goto L_8051BA4;
    case 0x8051BBCu: goto L_8051BBC;
    default: goto bad;
    }
L_8051B94: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x804FB9Eu;
cyc -= 2; { u32 t = r14 + 402; r14 = 0x8051B9Fu; pc = t & ~1u; goto out; }
L_8051B9E: cyc -= 2; r14 = 0x8055BA2u;
cyc -= 2; { u32 t = r14 + 1014; r14 = 0x8051BA3u; pc = t & ~1u; goto out; }
L_8051BA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8051BA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r3 = rd8(r0 + 3);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; r0 = 0x80FBF64u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = rd8(r3 + 1);
cyc -= 2; r2 = ldr16(r3 + 4);
cyc -= 2; r3 = ldr16(r3 + 6);
cyc -= 2; r14 = 0x8051BBCu;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8051BBDu; pc = t & ~1u; goto out; }
L_8051BBC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3734(void)
{
    REGS();
    switch (pc) {
    case 0x8051BC8u: goto L_8051BC8;
    case 0x8051BE0u: goto L_8051BE0;
    case 0x8051BF4u: goto L_8051BF4;
    default: goto bad;
    }
L_8051BC8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r8_ = r3;
cyc -= 2; r5 = 0x3000F50u;
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; r4 = 0xC0u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r14 = 0x8051BE0u;
cyc -= 2; { u32 t = r14 + 4012; r14 = 0x8051BE1u; pc = t & ~1u; goto out; }
L_8051BE0: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; w16(r1 + 12, r0);
cyc -= 2; r14 = 0x807BBF4u;
cyc -= 2; { u32 t = r14 + 1392; r14 = 0x8051BF5u; pc = t & ~1u; goto out; }
L_8051BF4: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x200B644u;
cyc -= 2; w32(r0 + 0, r6);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; w16(r5 + 0, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051C0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3735(void)
{
    REGS();
    switch (pc) {
    case 0x8051C1Cu: goto L_8051C1C;
    case 0x8051C2Au: goto L_8051C2A;
    default: goto bad;
    }
L_8051C1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = ldr32(r0 + 12);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r1 = rd8(r1 + 1);
cyc -= 2; r14 = 0x804AC2Au;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x8051C2Bu; pc = t & ~1u; goto out; }
L_8051C2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051C2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3736(void)
{
    REGS();
    switch (pc) {
    case 0x8051C30u: goto L_8051C30;
    default: goto bad;
    }
L_8051C30: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8051C38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3737(void)
{
    REGS();
    switch (pc) {
    case 0x8051C3Cu: goto L_8051C3C;
    case 0x8051C42u: goto L_8051C42;
    case 0x8051C46u: goto L_8051C46;
    case 0x8051C4Cu: goto L_8051C4C;
    case 0x8051C58u: goto L_8051C58;
    case 0x8051C60u: goto L_8051C60;
    case 0x8051C64u: goto L_8051C64;
    case 0x8051C6Au: goto L_8051C6A;
    case 0x8051C72u: goto L_8051C72;
    case 0x8051C78u: goto L_8051C78;
    case 0x8051C82u: goto L_8051C82;
    case 0x8051C8Au: goto L_8051C8A;
    default: goto bad;
    }
L_8051C3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A1C42u;
cyc -= 2; { u32 t = r14 + 3562; r14 = 0x8051C43u; pc = t & ~1u; goto out; }
L_8051C42: cyc -= 2; r14 = 0x8055C46u;
cyc -= 2; { u32 t = r14 + 850; r14 = 0x8051C47u; pc = t & ~1u; goto out; }
L_8051C46: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801CC4Cu;
cyc -= 2; { u32 t = r14 + 3708; r14 = 0x8051C4Du; pc = t & ~1u; goto out; }
L_8051C4C: cyc -= 2; r0 = 0x2021F30u;
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801CC58u;
cyc -= 2; { u32 t = r14 + 2576; r14 = 0x8051C59u; pc = t & ~1u; goto out; }
L_8051C58: cyc -= 2; r0 = 0x20344B0u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801CC60u;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x8051C61u; pc = t & ~1u; goto out; }
L_8051C60: cyc -= 2; r14 = 0x80A3C64u;
cyc -= 2; { u32 t = r14 + 2280; r14 = 0x8051C65u; pc = t & ~1u; goto out; }
L_8051C64: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r14 = 0x801CC6Au;
cyc -= 2; { u32 t = r14 + 2786; r14 = 0x8051C6Bu; pc = t & ~1u; goto out; }
L_8051C6A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801CC72u;
cyc -= 2; { u32 t = r14 + 2914; r14 = 0x8051C73u; pc = t & ~1u; goto out; }
L_8051C72: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x801CC78u;
cyc -= 2; { u32 t = r14 + 2988; r14 = 0x8051C79u; pc = t & ~1u; goto out; }
L_8051C78: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x801CC82u;
cyc -= 2; { u32 t = r14 + 2534; r14 = 0x8051C83u; pc = t & ~1u; goto out; }
L_8051C82: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r14 = 0x801CC8Au;
cyc -= 2; { u32 t = r14 + 2526; r14 = 0x8051C8Bu; pc = t & ~1u; goto out; }
L_8051C8A: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1C01u;
cyc -= 2; w16(r1 + 20, r0);
cyc -= 2; r0 = 0x1D05u;
cyc -= 2; w16(r1 + 32, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 26, r0);
cyc -= 2; w16(r1 + 38, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051CA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3738(void)
{
    REGS();
    switch (pc) {
    case 0x8051CC0u: goto L_8051CC0;
    case 0x8051CD2u: goto L_8051CD2;
    case 0x8051CDCu: goto L_8051CDC;
    case 0x8051CE0u: goto L_8051CE0;
    case 0x8051CE4u: goto L_8051CE4;
    default: goto bad;
    }
L_8051CC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FBFB4u;
cyc -= 2; r4 = 0x3001000u;
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000CD2u;
cyc -= 2; { u32 t = r14 + 616; r14 = 0x8051CD3u; pc = t & ~1u; goto out; }
L_8051CD2: cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8051CE4;
cyc -= 2; r14 = 0x80ACCDCu;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x8051CDDu; pc = t & ~1u; goto out; }
L_8051CDC: cyc -= 2; r14 = 0x8051CE0u;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x8051CE1u; pc = t & ~1u; goto out; }
L_8051CE0: cyc -= 2; r14 = 0x80ACCE4u;
cyc -= 2; { u32 t = r14 + 984; r14 = 0x8051CE5u; pc = t & ~1u; goto out; }
L_8051CE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051CE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3739(void)
{
    REGS();
    switch (pc) {
    case 0x8051CF0u: goto L_8051CF0;
    case 0x8051CFCu: goto L_8051CFC;
    default: goto bad;
    }
L_8051CF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3001000u;
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80A5CFCu;
cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8051CFDu; pc = t & ~1u; goto out; }
L_8051CFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051CFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3740(void)
{
    REGS();
    switch (pc) {
    case 0x8051D04u: goto L_8051D04;
    case 0x8051D12u: goto L_8051D12;
    case 0x8051D30u: goto L_8051D30;
    case 0x8051D36u: goto L_8051D36;
    case 0x8051D40u: goto L_8051D40;
    default: goto bad;
    }
L_8051D04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8051D40;
cyc -= 2; r14 = 0x8050D12u;
cyc -= 2; { u32 t = r14 + 3882; r14 = 0x8051D13u; pc = t & ~1u; goto out; }
L_8051D12: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r2 = 0x3Cu; NZ(r2);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xAAu);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; w8(r0 + 5, r2);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r14 = 0x80A1D30u;
cyc -= 2; { u32 t = r14 + 3408; r14 = 0x8051D31u; pc = t & ~1u; goto out; }
L_8051D30: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x804ED36u;
cyc -= 2; { u32 t = r14 + 4090; r14 = 0x8051D37u; pc = t & ~1u; goto out; }
L_8051D36: cyc -= 2; r0 = 0xFFFF0001u;
cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8050D40u;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x8051D41u; pc = t & ~1u; goto out; }
L_8051D40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051D42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3741(void)
{
    REGS();
    switch (pc) {
    case 0x8051D58u: goto L_8051D58;
    case 0x8051D62u: goto L_8051D62;
    case 0x8051D6Au: goto L_8051D6A;
    case 0x8051D72u: goto L_8051D72;
    default: goto bad;
    }
L_8051D58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8051DC8u; goto out; }
L_8051D62: cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8051DC4u; goto out; }
L_8051D6A: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; CMP(r0, 0x25u);
cyc -= 2; if (!fc || fz) { pc = 0x8051D84u; goto out; }
L_8051D72: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; { pc = 0x8051DC8u; goto out; }
    pc = 0x8051D78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3742(void)
{
    REGS();
    switch (pc) {
    case 0x8051D84u: goto L_8051D84;
    case 0x8051D90u: goto L_8051D90;
    case 0x8051D96u: goto L_8051D96;
    case 0x8051D9Eu: goto L_8051D9E;
    case 0x8051DB8u: goto L_8051DB8;
    default: goto bad;
    }
L_8051D84: cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8051DC8u; goto out; }
L_8051D90: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x8050D96u;
cyc -= 2; { u32 t = r14 + 3930; r14 = 0x8051D97u; pc = t & ~1u; goto out; }
L_8051D96: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8051D9Eu;
cyc -= 2; { u32 t = r14 + 674; r14 = 0x8051D9Fu; pc = t & ~1u; goto out; }
L_8051D9E: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r3 = 0xC0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804EDB8u;
cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8051DB9u; pc = t & ~1u; goto out; }
L_8051DB8: cyc -= 2; { pc = 0x8051DC8u; goto out; }
    pc = 0x8051DBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3743(void)
{
    REGS();
    switch (pc) {
    case 0x8051DC4u: goto L_8051DC4;
    case 0x8051DC8u: goto L_8051DC8;
    default: goto bad;
    }
L_8051DC4: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_8051DC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051DCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3744(void)
{
    REGS();
    switch (pc) {
    case 0x8051DCCu: goto L_8051DCC;
    case 0x8051DD8u: goto L_8051DD8;
    case 0x8051DE4u: goto L_8051DE4;
    default: goto bad;
    }
L_8051DCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8051DD8;
cyc -= 2; { pc = 0x8051F14u; goto out; }
L_8051DD8: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 5);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (!fc || fz) goto L_8051DE4;
cyc -= 2; { pc = 0x8051F00u; goto out; }
L_8051DE4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8051DFCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8051DEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3745(void)
{
    REGS();
    switch (pc) {
    case 0x8051E10u: goto L_8051E10;
    case 0x8051E1Eu: goto L_8051E1E;
    case 0x8051E26u: goto L_8051E26;
    default: goto bad;
    }
L_8051E10: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; w8(r2 + 3, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A5E1Eu;
cyc -= 2; { u32 t = r14 + 2798; r14 = 0x8051E1Fu; pc = t & ~1u; goto out; }
L_8051E1E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8051E26u;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x8051E27u; pc = t & ~1u; goto out; }
L_8051E26: cyc -= 2; r1 = 0x3000FD0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; { pc = 0x8051F14u; goto out; }
    pc = 0x8051E30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3746(void)
{
    REGS();
    switch (pc) {
    case 0x8051E34u: goto L_8051E34;
    case 0x8051E3Au: goto L_8051E3A;
    case 0x8051E44u: goto L_8051E44;
    case 0x8051E48u: goto L_8051E48;
    case 0x8051E4Cu: goto L_8051E4C;
    default: goto bad;
    }
L_8051E34: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8051EE2u; goto out; }
L_8051E3A: cyc -= 2; r4 = rd8(r2 + 3);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) { pc = 0x8051E5Au; goto out; }
L_8051E44: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8051E54u; goto out; }
L_8051E48: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8051E62u; goto out; }
L_8051E4C: cyc -= 2; { pc = 0x8051E86u; goto out; }
    pc = 0x8051E4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3747(void)
{
    REGS();
    switch (pc) {
    case 0x8051E54u: goto L_8051E54;
    case 0x8051E5Au: goto L_8051E5A;
    case 0x8051E62u: goto L_8051E62;
    case 0x8051E72u: goto L_8051E72;
    case 0x8051E80u: goto L_8051E80;
    case 0x8051E86u: goto L_8051E86;
    case 0x8051E8Eu: goto L_8051E8E;
    case 0x8051E98u: goto L_8051E98;
    case 0x8051E9Eu: goto L_8051E9E;
    default: goto bad;
    }
L_8051E54: cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_8051E5E;
cyc -= 2; goto L_8051E86;
L_8051E5A: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; goto L_8051E86;
L_8051E5E: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; goto L_8051E86;
L_8051E62: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8051E6A;
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; goto L_8051E74;
L_8051E6A: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804FE72u;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x8051E73u; pc = t & ~1u; goto out; }
L_8051E72: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8051E74: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80A5E80u;
cyc -= 2; { u32 t = r14 + 2700; r14 = 0x8051E81u; pc = t & ~1u; goto out; }
L_8051E80: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A1E86u;
cyc -= 2; { u32 t = r14 + 3066; r14 = 0x8051E87u; pc = t & ~1u; goto out; }
L_8051E86: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) { pc = 0x8051F14u; goto out; }
L_8051E8E: cyc -= 2; w8(r1 + 3, r4);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8051E98u;
cyc -= 2; { u32 t = r14 + 424; r14 = 0x8051E99u; pc = t & ~1u; goto out; }
L_8051E98: cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A1E9Eu;
cyc -= 2; { u32 t = r14 + 3042; r14 = 0x8051E9Fu; pc = t & ~1u; goto out; }
L_8051E9E: cyc -= 2; { pc = 0x8051F14u; goto out; }
    pc = 0x8051EA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3748(void)
{
    REGS();
    switch (pc) {
    case 0x8051EA4u: goto L_8051EA4;
    case 0x8051EAAu: goto L_8051EAA;
    case 0x8051EB8u: goto L_8051EB8;
    case 0x8051EBCu: goto L_8051EBC;
    case 0x8051EC2u: goto L_8051EC2;
    default: goto bad;
    }
L_8051EA4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807BEAAu;
cyc -= 2; { u32 t = r14 + 2334; r14 = 0x8051EABu; pc = t & ~1u; goto out; }
L_8051EAA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8051EC8u; goto out; }
L_8051EB8: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8051F14u; goto out; }
L_8051EBC: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x80A5EC2u;
cyc -= 2; { u32 t = r14 + 2634; r14 = 0x8051EC3u; pc = t & ~1u; goto out; }
L_8051EC2: cyc -= 2; { pc = 0x8051F14u; goto out; }
    pc = 0x8051EC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3749(void)
{
    REGS();
    switch (pc) {
    case 0x8051EC8u: goto L_8051EC8;
    case 0x8051ED4u: goto L_8051ED4;
    case 0x8051EDAu: goto L_8051EDA;
    case 0x8051EDCu: goto L_8051EDC;
    case 0x8051EE2u: goto L_8051EE2;
    case 0x8051EE8u: goto L_8051EE8;
    case 0x8051EF4u: goto L_8051EF4;
    case 0x8051EFAu: goto L_8051EFA;
    default: goto bad;
    }
L_8051EC8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804FED4u;
cyc -= 2; { u32 t = r14 + 128; r14 = 0x8051ED5u; pc = t & ~1u; goto out; }
L_8051ED4: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A5EDAu;
cyc -= 2; { u32 t = r14 + 2610; r14 = 0x8051EDBu; pc = t & ~1u; goto out; }
L_8051EDA: cyc -= 2; { pc = 0x8051F14u; goto out; }
L_8051EDC: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8051EE8;
L_8051EE2: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = 0x8051F14u; goto out; }
L_8051EE8: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8051F14u; goto out; }
L_8051EF4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80A5EFAu;
cyc -= 2; { u32 t = r14 + 2578; r14 = 0x8051EFBu; pc = t & ~1u; goto out; }
L_8051EFA: cyc -= 2; { pc = 0x8051F14u; goto out; }
    pc = 0x8051EFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3750(void)
{
    REGS();
    switch (pc) {
    case 0x8051F00u: goto L_8051F00;
    case 0x8051F0Eu: goto L_8051F0E;
    case 0x8051F14u: goto L_8051F14;
    default: goto bad;
    }
L_8051F00: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFDFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r14 = 0x804FF0Eu;
cyc -= 2; { u32 t = r14 + 178; r14 = 0x8051F0Fu; pc = t & ~1u; goto out; }
L_8051F0E: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8050F14u;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x8051F15u; pc = t & ~1u; goto out; }
L_8051F14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051F16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3751(void)
{
    REGS();
    switch (pc) {
    case 0x8051F20u: goto L_8051F20;
    case 0x8051F2Cu: goto L_8051F2C;
    case 0x8051F30u: goto L_8051F30;
    case 0x8051F34u: goto L_8051F34;
    case 0x8051F42u: goto L_8051F42;
    case 0x8051F4Au: goto L_8051F4A;
    default: goto bad;
    }
L_8051F20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 5);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x8051F50u; goto out; }
L_8051F2C: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8051FD8u; goto out; }
L_8051F30: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8051FD8u; goto out; }
L_8051F34: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; w8(r3 + 3, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A5F42u;
cyc -= 2; { u32 t = r14 + 2506; r14 = 0x8051F43u; pc = t & ~1u; goto out; }
L_8051F42: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8051F4Au;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x8051F4Bu; pc = t & ~1u; goto out; }
L_8051F4A: cyc -= 2; { pc = 0x8051FF8u; goto out; }
    pc = 0x8051F4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3752(void)
{
    REGS();
    switch (pc) {
    case 0x8051F50u: goto L_8051F50;
    case 0x8051F64u: goto L_8051F64;
    default: goto bad;
    }
L_8051F50: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8051F70u; goto out; }
L_8051F64: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; { pc = 0x8051FF8u; goto out; }
    pc = 0x8051F6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3753(void)
{
    REGS();
    switch (pc) {
    case 0x8051F70u: goto L_8051F70;
    case 0x8051F7Au: goto L_8051F7A;
    case 0x8051F7Eu: goto L_8051F7E;
    case 0x8051F82u: goto L_8051F82;
    default: goto bad;
    }
L_8051F70: cyc -= 2; r4 = rd8(r3 + 3);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) { pc = 0x8051F8Eu; goto out; }
L_8051F7A: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8051F88u; goto out; }
L_8051F7E: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8051F96u; goto out; }
L_8051F82: cyc -= 2; { pc = 0x8051FB8u; goto out; }
    pc = 0x8051F84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3754(void)
{
    REGS();
    switch (pc) {
    case 0x8051F88u: goto L_8051F88;
    case 0x8051F8Eu: goto L_8051F8E;
    case 0x8051F96u: goto L_8051F96;
    case 0x8051F9Cu: goto L_8051F9C;
    case 0x8051FA2u: goto L_8051FA2;
    case 0x8051FAEu: goto L_8051FAE;
    case 0x8051FB8u: goto L_8051FB8;
    case 0x8051FC0u: goto L_8051FC0;
    case 0x8051FCAu: goto L_8051FCA;
    case 0x8051FD0u: goto L_8051FD0;
    default: goto bad;
    }
L_8051F88: cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_8051F92;
cyc -= 2; goto L_8051FB8;
L_8051F8E: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; goto L_8051FB8;
L_8051F92: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; goto L_8051FB8;
L_8051F96: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A5F9Cu;
cyc -= 2; { u32 t = r14 + 2416; r14 = 0x8051F9Du; pc = t & ~1u; goto out; }
L_8051F9C: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A1FA2u;
cyc -= 2; { u32 t = r14 + 2782; r14 = 0x8051FA3u; pc = t & ~1u; goto out; }
L_8051FA2: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_8051FB0;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804EFAEu;
cyc -= 2; { u32 t = r14 + 3298; r14 = 0x8051FAFu; pc = t & ~1u; goto out; }
L_8051FAE: cyc -= 2; goto L_8051FB8;
L_8051FB0: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804EFB8u;
cyc -= 2; { u32 t = r14 + 3288; r14 = 0x8051FB9u; pc = t & ~1u; goto out; }
L_8051FB8: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) { pc = 0x8051FF8u; goto out; }
L_8051FC0: cyc -= 2; w8(r1 + 3, r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8051FCAu;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x8051FCBu; pc = t & ~1u; goto out; }
L_8051FCA: cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A1FD0u;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x8051FD1u; pc = t & ~1u; goto out; }
L_8051FD0: cyc -= 2; { pc = 0x8051FF8u; goto out; }
    pc = 0x8051FD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3755(void)
{
    REGS();
    switch (pc) {
    case 0x8051FD8u: goto L_8051FD8;
    case 0x8051FE0u: goto L_8051FE0;
    case 0x8051FE6u: goto L_8051FE6;
    case 0x8051FECu: goto L_8051FEC;
    default: goto bad;
    }
L_8051FD8: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8051FF8u; goto out; }
L_8051FE0: cyc -= 2; r0 = rd8(r3 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8051FF4u; goto out; }
L_8051FE6: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x8054FECu;
cyc -= 2; { u32 t = r14 + 2976; r14 = 0x8051FEDu; pc = t & ~1u; goto out; }
L_8051FEC: cyc -= 2; { pc = 0x8051FF8u; goto out; }
    pc = 0x8051FEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3756(void)
{
    REGS();
    switch (pc) {
    case 0x8051FF4u: goto L_8051FF4;
    case 0x8051FF8u: goto L_8051FF8;
    default: goto bad;
    }
L_8051FF4: cyc -= 2; r14 = 0x8054FF8u;
cyc -= 2; { u32 t = r14 + 3116; r14 = 0x8051FF9u; pc = t & ~1u; goto out; }
L_8051FF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051FFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3757(void)
{
    REGS();
    switch (pc) {
    case 0x8051FFCu: goto L_8051FFC;
    default: goto bad;
    }
L_8051FFC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8051FFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3758(void)
{
    REGS();
    switch (pc) {
    case 0x8052000u: goto L_8052000;
    case 0x8052010u: goto L_8052010;
    case 0x805201Cu: goto L_805201C;
    case 0x805201Eu: goto L_805201E;
    case 0x8052020u: goto L_8052020;
    case 0x805202Cu: goto L_805202C;
    case 0x8052032u: goto L_8052032;
    default: goto bad;
    }
L_8052000: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; w16(r1 + 6, r0);
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r1 + 8, r0);
L_8052010: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 16);
cyc -= 2; w16(r1 + 2, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r5 = 0x80FBFC8u;
L_805201C: cyc -= 2; ADDS(r0, r4, r5);
L_805201E: cyc -= 2; r0 = rd8(r0 + 0);
L_8052020: cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AD02Cu;
cyc -= 2; { u32 t = r14 + 396; r14 = 0x805202Du; pc = t & ~1u; goto out; }
L_805202C: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805201Cu; goto out; } goto L_805201C; }
L_8052032: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052034u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3759(void)
{
    REGS();
    switch (pc) {
    case 0x8052040u: goto L_8052040;
    case 0x8052052u: goto L_8052052;
    case 0x8052060u: goto L_8052060;
    case 0x8052074u: goto L_8052074;
    case 0x80520B2u: goto L_80520B2;
    default: goto bad;
    }
L_8052040: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 24;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x2021F30u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801D052u;
cyc -= 2; { u32 t = r14 + 1558; r14 = 0x8052053u; pc = t & ~1u; goto out; }
L_8052052: cyc -= 2; r0 = 0x20227E8u;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; w32(r0 + 8, r1);
cyc -= 2; w32(r0 + 16, r1);
cyc -= 2; w32(r0 + 24, r1);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_8052060: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 0, r5);
cyc -= 2; r4 = 0x80FBFD0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r14 = 0x801D074u;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8052075u; pc = t & ~1u; goto out; }
L_8052074: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r6);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r0 = 0x80FBFE8u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r1 = rd8(r0 + 7);
cyc -= 2; ADDS(r1, r2, r1);
cyc -= 2; r0 = rd8(r2 + 8);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; r4 = r13;
cyc -= 2; r0 = rd8(r2 + 9);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r3 = rd8(r4 + 19);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 19, r0);
cyc -= 2; r0 = ldr16(r2 + 10);
cyc -= 2; r1 = r13;
cyc -= 2; r14 = 0x805E0B2u;
cyc -= 2; { u32 t = r14 + 3650; r14 = 0x80520B3u; pc = t & ~1u; goto out; }
L_80520B2: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; w16(r0 + 26, r5);
cyc -= 2; r13 += 24;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80520BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3760(void)
{
    REGS();
    switch (pc) {
    case 0x80520D0u: goto L_80520D0;
    case 0x80520D6u: goto L_80520D6;
    case 0x80520DEu: goto L_80520DE;
    case 0x80520E8u: goto L_80520E8;
    case 0x80520F6u: goto L_80520F6;
    case 0x8052100u: goto L_8052100;
    case 0x8052116u: goto L_8052116;
    case 0x805212Cu: goto L_805212C;
    default: goto bad;
    }
L_80520D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80770D6u;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x80520D7u; pc = t & ~1u; goto out; }
L_80520D6: cyc -= 2; r0 = 0x3000B80u;
cyc -= 2; r1 = 0x70u; NZ(r1);
cyc -= 2; r14 = 0x801D0DEu;
cyc -= 2; { u32 t = r14 + 1418; r14 = 0x80520DFu; pc = t & ~1u; goto out; }
L_80520DE: cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0xB0u; NZ(r1);
cyc -= 2; r14 = 0x801D0E8u;
cyc -= 2; { u32 t = r14 + 1408; r14 = 0x80520E9u; pc = t & ~1u; goto out; }
L_80520E8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x801D0F6u;
cyc -= 2; { u32 t = r14 + 1362; r14 = 0x80520F7u; pc = t & ~1u; goto out; }
L_80520F6: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; r14 = 0x801D100u;
cyc -= 2; { u32 t = r14 + 1384; r14 = 0x8052101u; pc = t & ~1u; goto out; }
L_8052100: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; r1 = 0x80FC00Cu;
cyc -= 2; r5 = 0x30010A0u;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r14 = 0x807C116u;
cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8052117u; pc = t & ~1u; goto out; }
L_8052116: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8052122;
cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r6 + 48, r0);
L_8052122: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fc && !fz) { pc = 0x80521EAu; goto out; }
L_805212C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8052154u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8052136u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3761(void)
{
    REGS();
    switch (pc) {
    case 0x8052180u: goto L_8052180;
    default: goto bad;
    }
L_8052180: cyc -= 2; r0 = 0xFF40u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { pc = 0x80521E8u; goto out; }
    pc = 0x8052186u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3762(void)
{
    REGS();
    switch (pc) {
    case 0x805218Cu: goto L_805218C;
    case 0x805219Eu: goto L_805219E;
    default: goto bad;
    }
L_805218C: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
L_805219E: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { pc = 0x80521EAu; goto out; }
    pc = 0x80521A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3763(void)
{
    REGS();
    switch (pc) {
    case 0x80521ACu: goto L_80521AC;
    default: goto bad;
    }
L_80521AC: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x80521EAu; goto out; }
    pc = 0x80521C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3764(void)
{
    REGS();
    switch (pc) {
    case 0x80521C8u: goto L_80521C8;
    default: goto bad;
    }
L_80521C8: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; { pc = 0x80521E6u; goto out; }
    pc = 0x80521D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3765(void)
{
    REGS();
    switch (pc) {
    case 0x80521D4u: goto L_80521D4;
    default: goto bad;
    }
L_80521D4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; { pc = 0x80521E6u; goto out; }
    pc = 0x80521DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3766(void)
{
    REGS();
    switch (pc) {
    case 0x80521E0u: goto L_80521E0;
    case 0x80521E6u: goto L_80521E6;
    case 0x80521E8u: goto L_80521E8;
    case 0x80521EAu: goto L_80521EA;
    case 0x805222Eu: goto L_805222E;
    case 0x8052236u: goto L_8052236;
    case 0x805223Au: goto L_805223A;
    default: goto bad;
    }
L_80521E0: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = 0x4u; NZ(r1);
L_80521E6: cyc -= 2; w8(r0 + 0, r1);
L_80521E8: cyc -= 2; r2 = 0x30010A0u;
L_80521EA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xAAu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 16);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r2 + 18);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801622Eu;
cyc -= 2; { u32 t = r14 + 2074; r14 = 0x805222Fu; pc = t & ~1u; goto out; }
L_805222E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x805E236u;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x8052237u; pc = t & ~1u; goto out; }
L_8052236: cyc -= 2; r14 = 0x801723Au;
cyc -= 2; { u32 t = r14 + 1086; r14 = 0x805223Bu; pc = t & ~1u; goto out; }
L_805223A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805223Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3767(void)
{
    REGS();
    switch (pc) {
    case 0x8052248u: goto L_8052248;
    default: goto bad;
    }
L_8052248: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8052256;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_8052256: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805225Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3768(void)
{
    REGS();
    switch (pc) {
    case 0x8052260u: goto L_8052260;
    default: goto bad;
    }
L_8052260: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x8127468u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8052272;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_8052272: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052276u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3769(void)
{
    REGS();
    switch (pc) {
    case 0x805227Cu: goto L_805227C;
    default: goto bad;
    }
L_805227C: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3770(void)
{
    REGS();
    switch (pc) {
    case 0x805228Cu: goto L_805228C;
    default: goto bad;
    }
L_805228C: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052298u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3771(void)
{
    REGS();
    switch (pc) {
    case 0x805229Cu: goto L_805229C;
    default: goto bad;
    }
L_805229C: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80522A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3772(void)
{
    REGS();
    switch (pc) {
    case 0x80522ACu: goto L_80522AC;
    default: goto bad;
    }
L_80522AC: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80522B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3773(void)
{
    REGS();
    switch (pc) {
    case 0x80522BCu: goto L_80522BC;
    default: goto bad;
    }
L_80522BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2002AE8u;
cyc -= 2; r1 = rd8(r2 + 2);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_80522CA;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80522CA: cyc -= 2; r0 = rd8(r2 + 3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_80522D2;
cyc -= 2; ADDS(r1, r0, 0x0u);
L_80522D2: cyc -= 2; w8(r2 + 2, r1);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80522DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3774(void)
{
    REGS();
    switch (pc) {
    case 0x80522E8u: goto L_80522E8;
    case 0x80522F4u: goto L_80522F4;
    default: goto bad;
    }
L_80522E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x2002AE8u;
cyc -= 2; r1 = ldr16(r3 + 24);
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x80522FCu; goto out; }
L_80522F4: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; { pc = 0x805230Cu; goto out; }
    pc = 0x80522F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3775(void)
{
    REGS();
    switch (pc) {
    case 0x80522FCu: goto L_80522FC;
    case 0x805230Cu: goto L_805230C;
    default: goto bad;
    }
L_80522FC: cyc -= 2; r1 = 0x80FCAD4u;
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz || fn != fv) goto L_805230C;
cyc -= 2; ADDS(r2, r0, 0x0u);
L_805230C: cyc -= 2; w16(r3 + 24, r2);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052310u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3776(void)
{
    REGS();
    switch (pc) {
    case 0x8052314u: goto L_8052314;
    case 0x805231Cu: goto L_805231C;
    default: goto bad;
    }
L_8052314: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805231Cu;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x805231Du; pc = t & ~1u; goto out; }
L_805231C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052334;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; r0 = 0x2002E9Cu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8052332;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8052332: cyc -= 2; w8(r1 + 0, r0);
L_8052334: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052336u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3777(void)
{
    REGS();
    switch (pc) {
    case 0x8052340u: goto L_8052340;
    default: goto bad;
    }
L_8052340: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805234Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3778(void)
{
    REGS();
    switch (pc) {
    case 0x8052350u: goto L_8052350;
    case 0x8052356u: goto L_8052356;
    default: goto bad;
    }
L_8052350: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8051356u;
cyc -= 2; { u32 t = r14 + 4074; r14 = 0x8052357u; pc = t & ~1u; goto out; }
L_8052356: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052368;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r2 = 0x45Cu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = rd8(r0 + 0);
L_8052368: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052370;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8052370: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3779(void)
{
    REGS();
    switch (pc) {
    case 0x8052380u: goto L_8052380;
    case 0x8052386u: goto L_8052386;
    default: goto bad;
    }
L_8052380: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8051386u;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x8052387u; pc = t & ~1u; goto out; }
L_8052386: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80523A0;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r2 = 0x46Cu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80523A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80523A8;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_80523A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80523AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3780(void)
{
    REGS();
    switch (pc) {
    case 0x80523B8u: goto L_80523B8;
    case 0x80523BEu: goto L_80523BE;
    case 0x80523C2u: goto L_80523C2;
    default: goto bad;
    }
L_80523B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80513BEu;
cyc -= 2; { u32 t = r14 + 3970; r14 = 0x80523BFu; pc = t & ~1u; goto out; }
L_80523BE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80523E4u; goto out; }
L_80523C2: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r2 = 0x46Cu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = 0x80523E6u; goto out; }
    pc = 0x80523D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3781(void)
{
    REGS();
    switch (pc) {
    case 0x80523E4u: goto L_80523E4;
    case 0x80523E6u: goto L_80523E6;
    case 0x80523E8u: goto L_80523E8;
    case 0x80523EEu: goto L_80523EE;
    case 0x80523F2u: goto L_80523F2;
    case 0x8052400u: goto L_8052400;
    default: goto bad;
    }
L_80523E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80523E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80523E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80513EEu;
cyc -= 2; { u32 t = r14 + 3922; r14 = 0x80523EFu; pc = t & ~1u; goto out; }
L_80523EE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8052414u; goto out; }
L_80523F2: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r2 = 0x46Cu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
L_8052400: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = 0x8052416u; goto out; }
    pc = 0x8052406u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3782(void)
{
    REGS();
    switch (pc) {
    case 0x8052414u: goto L_8052414;
    case 0x8052416u: goto L_8052416;
    case 0x8052418u: goto L_8052418;
    case 0x8052420u: goto L_8052420;
    case 0x8052424u: goto L_8052424;
    case 0x805242Au: goto L_805242A;
    case 0x8052430u: goto L_8052430;
    case 0x805243Cu: goto L_805243C;
    default: goto bad;
    }
L_8052414: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8052416: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8052418: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8052420u;
cyc -= 2; { u32 t = r14 + 2712; r14 = 0x8052421u; pc = t & ~1u; goto out; }
L_8052420: cyc -= 2; r14 = 0x80AD424u;
cyc -= 2; { u32 t = r14 + 404; r14 = 0x8052425u; pc = t & ~1u; goto out; }
L_8052424: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801B42Au;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x805242Bu; pc = t & ~1u; goto out; }
L_805242A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801A430u;
cyc -= 2; { u32 t = r14 + 2624; r14 = 0x8052431u; pc = t & ~1u; goto out; }
L_8052430: cyc -= 2; r0 = 0x2024090u;
cyc -= 2; r1 = 0x20176A0u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r14 = 0x801D43Cu;
cyc -= 2; { u32 t = r14 + 616; r14 = 0x805243Du; pc = t & ~1u; goto out; }
L_805243C: cyc -= 2; r1 = 0x200B644u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3783(void)
{
    REGS();
    switch (pc) {
    case 0x8052454u: goto L_8052454;
    case 0x8052474u: goto L_8052474;
    default: goto bad;
    }
L_8052454: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x864u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r1 = 0x8127468u;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x7Cu; NZ(r1);
cyc -= 2; r14 = 0x807C474u;
cyc -= 2; { u32 t = r14 + 192; r14 = 0x8052475u; pc = t & ~1u; goto out; }
L_8052474: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805247C;
cyc -= 2; r0 = 0x33u; NZ(r0);
cyc -= 2; w32(r4 + 0, r0);
L_805247C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805247Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3784(void)
{
    REGS();
    switch (pc) {
    case 0x8052490u: goto L_8052490;
    case 0x805249Au: goto L_805249A;
    default: goto bad;
    }
L_8052490: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80524A4u; goto out; }
L_805249A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80524C2u; goto out; }
    pc = 0x805249Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3785(void)
{
    REGS();
    switch (pc) {
    case 0x80524A4u: goto L_80524A4;
    case 0x80524A8u: goto L_80524A8;
    case 0x80524BAu: goto L_80524BA;
    case 0x80524C0u: goto L_80524C0;
    case 0x80524C2u: goto L_80524C2;
    default: goto bad;
    }
L_80524A4: cyc -= 2; r14 = 0x804F4A8u;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x80524A9u; pc = t & ~1u; goto out; }
L_80524A8: cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; w8(r1 + 4, r2);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F4BAu;
cyc -= 2; { u32 t = r14 + 2006; r14 = 0x80524BBu; pc = t & ~1u; goto out; }
L_80524BA: cyc -= 2; r0 = 0x80100000u;
cyc -= 2; r14 = 0x80A24C0u;
cyc -= 2; { u32 t = r14 + 1472; r14 = 0x80524C1u; pc = t & ~1u; goto out; }
L_80524C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80524C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80524C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3786(void)
{
    REGS();
    switch (pc) {
    case 0x80524CCu: goto L_80524CC;
    case 0x80524ECu: goto L_80524EC;
    default: goto bad;
    }
L_80524CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r2 = 0x888u;
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80524EC;
cyc -= 2; r3 = 0x89u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80524EC;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80004ECu;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x80524EDu; pc = t & ~1u; goto out; }
L_80524EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80524EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3787(void)
{
    REGS();
    switch (pc) {
    case 0x80524F8u: goto L_80524F8;
    case 0x8052500u: goto L_8052500;
    case 0x8052502u: goto L_8052502;
    case 0x805250Cu: goto L_805250C;
    case 0x8052516u: goto L_8052516;
    case 0x805251Au: goto L_805251A;
    case 0x805251Eu: goto L_805251E;
    default: goto bad;
    }
L_80524F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x30010A0u;
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x0u);
L_8052500: cyc -= 2; if (fz) { pc = 0x80525D0u; goto out; }
L_8052502: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xAAu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80525D0u; goto out; }
L_805250C: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (fz) { pc = 0x80525D0u; goto out; }
L_8052516: cyc -= 2; r14 = 0x805251Au;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x805251Bu; pc = t & ~1u; goto out; }
L_805251A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8052530u; goto out; }
L_805251E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; { pc = 0x80525D2u; goto out; }
    pc = 0x8052524u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3788(void)
{
    REGS();
    switch (pc) {
    case 0x8052530u: goto L_8052530;
    case 0x8052538u: goto L_8052538;
    default: goto bad;
    }
L_8052530: cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) { pc = 0x80525B0u; goto out; }
L_8052538: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8052548u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8052542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3789(void)
{
    REGS();
    switch (pc) {
    case 0x805256Cu: goto L_805256C;
    case 0x8052574u: goto L_8052574;
    case 0x8052576u: goto L_8052576;
    case 0x805257Eu: goto L_805257E;
    case 0x8052580u: goto L_8052580;
    case 0x8052584u: goto L_8052584;
    case 0x805258Cu: goto L_805258C;
    case 0x805258Eu: goto L_805258E;
    case 0x8052596u: goto L_8052596;
    case 0x8052598u: goto L_8052598;
    case 0x80525A2u: goto L_80525A2;
    case 0x80525A4u: goto L_80525A4;
    case 0x80525AEu: goto L_80525AE;
    case 0x80525B0u: goto L_80525B0;
    case 0x80525B8u: goto L_80525B8;
    case 0x80525BCu: goto L_80525BC;
    default: goto bad;
    }
L_805256C: cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F574u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8052575u; pc = t & ~1u; goto out; }
L_8052574: cyc -= 2; goto L_80525B8;
L_8052576: cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x804F57Eu;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x805257Fu; pc = t & ~1u; goto out; }
L_805257E: cyc -= 2; goto L_80525B8;
L_8052580: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; goto L_8052586;
L_8052584: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8052586: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804F58Cu;
cyc -= 2; { u32 t = r14 + 1796; r14 = 0x805258Du; pc = t & ~1u; goto out; }
L_805258C: cyc -= 2; goto L_80525B8;
L_805258E: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F596u;
cyc -= 2; { u32 t = r14 + 1786; r14 = 0x8052597u; pc = t & ~1u; goto out; }
L_8052596: cyc -= 2; goto L_80525B8;
L_8052598: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F5A2u;
cyc -= 2; { u32 t = r14 + 1774; r14 = 0x80525A3u; pc = t & ~1u; goto out; }
L_80525A2: cyc -= 2; goto L_80525B8;
L_80525A4: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x804F5AEu;
cyc -= 2; { u32 t = r14 + 1762; r14 = 0x80525AFu; pc = t & ~1u; goto out; }
L_80525AE: cyc -= 2; goto L_80525B8;
L_80525B0: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F5B8u;
cyc -= 2; { u32 t = r14 + 1752; r14 = 0x80525B9u; pc = t & ~1u; goto out; }
L_80525B8: cyc -= 2; r14 = 0x80515BCu;
cyc -= 2; { u32 t = r14 + 3856; r14 = 0x80525BDu; pc = t & ~1u; goto out; }
L_80525BC: cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 4, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 11, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80525D2u; goto out; }
    pc = 0x80525CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3790(void)
{
    REGS();
    switch (pc) {
    case 0x80525D0u: goto L_80525D0;
    case 0x80525D2u: goto L_80525D2;
    case 0x80525D4u: goto L_80525D4;
    case 0x80525E2u: goto L_80525E2;
    case 0x80525EEu: goto L_80525EE;
    case 0x80525F4u: goto L_80525F4;
    case 0x8052600u: goto L_8052600;
    default: goto bad;
    }
L_80525D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80525D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80525D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r4 = ldr16(r1 + 10);
cyc -= 2; r2 = 0x80FC01Au;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8052624u; goto out; }
L_80525E2: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r12 = r0;
cyc -= 2; r5 = 0x1Eu; NZ(r5);
L_80525EE: cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x805261Cu; goto out; }
L_80525F4: cyc -= 2; w8(r3 + 12, r5);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; r3 = r12;
L_8052600: cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805260C;
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; w8(r1 + 15, r0);
L_805260C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8052626u; goto out; }
    pc = 0x8052610u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3791(void)
{
    REGS();
    switch (pc) {
    case 0x805261Cu: goto L_805261C;
    case 0x8052624u: goto L_8052624;
    case 0x8052626u: goto L_8052626;
    case 0x8052628u: goto L_8052628;
    default: goto bad;
    }
L_805261C: cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80525EEu; goto out; }
L_8052624: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8052626: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8052628: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 8, r0);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0xFEu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; w16(r2 + 16, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; w16(r2 + 18, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = rd8(r3 + 5);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052662u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3792(void)
{
    REGS();
    switch (pc) {
    case 0x8052670u: goto L_8052670;
    case 0x805267Cu: goto L_805267C;
    default: goto bad;
    }
L_8052670: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = rd8(r0 + 9);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) { pc = 0x80526F8u; goto out; }
L_805267C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8052690u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8052686u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3793(void)
{
    REGS();
    switch (pc) {
    case 0x80526B4u: goto L_80526B4;
    case 0x80526B8u: goto L_80526B8;
    case 0x80526C0u: goto L_80526C0;
    case 0x80526C2u: goto L_80526C2;
    case 0x80526CAu: goto L_80526CA;
    case 0x80526CCu: goto L_80526CC;
    case 0x80526D6u: goto L_80526D6;
    case 0x80526D8u: goto L_80526D8;
    case 0x80526E2u: goto L_80526E2;
    case 0x80526E4u: goto L_80526E4;
    case 0x80526ECu: goto L_80526EC;
    case 0x80526EEu: goto L_80526EE;
    case 0x80526F6u: goto L_80526F6;
    case 0x80526F8u: goto L_80526F8;
    case 0x80526FEu: goto L_80526FE;
    default: goto bad;
    }
L_80526B4: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; goto L_80526F0;
L_80526B8: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x804F6C0u;
cyc -= 2; { u32 t = r14 + 1488; r14 = 0x80526C1u; pc = t & ~1u; goto out; }
L_80526C0: cyc -= 2; goto L_80526FE;
L_80526C2: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804F6CAu;
cyc -= 2; { u32 t = r14 + 1478; r14 = 0x80526CBu; pc = t & ~1u; goto out; }
L_80526CA: cyc -= 2; goto L_80526FE;
L_80526CC: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F6D6u;
cyc -= 2; { u32 t = r14 + 1466; r14 = 0x80526D7u; pc = t & ~1u; goto out; }
L_80526D6: cyc -= 2; goto L_80526FE;
L_80526D8: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x804F6E2u;
cyc -= 2; { u32 t = r14 + 1454; r14 = 0x80526E3u; pc = t & ~1u; goto out; }
L_80526E2: cyc -= 2; goto L_80526FE;
L_80526E4: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F6ECu;
cyc -= 2; { u32 t = r14 + 1444; r14 = 0x80526EDu; pc = t & ~1u; goto out; }
L_80526EC: cyc -= 2; goto L_80526FE;
L_80526EE: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80526F0: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F6F6u;
cyc -= 2; { u32 t = r14 + 1434; r14 = 0x80526F7u; pc = t & ~1u; goto out; }
L_80526F6: cyc -= 2; goto L_80526FE;
L_80526F8: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x804F6FEu;
cyc -= 2; { u32 t = r14 + 1586; r14 = 0x80526FFu; pc = t & ~1u; goto out; }
L_80526FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052700u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3794(void)
{
    REGS();
    switch (pc) {
    case 0x8052700u: goto L_8052700;
    case 0x8052760u: goto L_8052760;
    case 0x8052766u: goto L_8052766;
    default: goto bad;
    }
L_8052700: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052766;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8052766;
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8052766;
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8052766;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8Cu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8052766;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA9u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8052766;
cyc -= 2; r0 = ldr32(r2 + 44);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8052766;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8052766;
cyc -= 2; r3 = 0x36u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8052780u; goto out; }
L_8052760: cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8052780u; goto out; }
L_8052766: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8052790u; goto out; }
    pc = 0x805276Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3795(void)
{
    REGS();
    switch (pc) {
    case 0x8052780u: goto L_8052780;
    case 0x8052784u: goto L_8052784;
    case 0x805278Au: goto L_805278A;
    case 0x805278Eu: goto L_805278E;
    case 0x8052790u: goto L_8052790;
    default: goto bad;
    }
L_8052780: cyc -= 2; r14 = 0x8017784u;
cyc -= 2; { u32 t = r14 + 3804; r14 = 0x8052785u; pc = t & ~1u; goto out; }
L_8052784: cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; r14 = 0x807778Au;
cyc -= 2; { u32 t = r14 + 1026; r14 = 0x805278Bu; pc = t & ~1u; goto out; }
L_805278A: cyc -= 2; r14 = 0x805D78Eu;
cyc -= 2; { u32 t = r14 + 2110; r14 = 0x805278Fu; pc = t & ~1u; goto out; }
L_805278E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8052790: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052792u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3796(void)
{
    REGS();
    switch (pc) {
    case 0x8052794u: goto L_8052794;
    case 0x80527A4u: goto L_80527A4;
    case 0x80527B8u: goto L_80527B8;
    default: goto bad;
    }
L_8052794: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x34u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80527C8u; goto out; }
L_80527A4: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r2 = 0xDu; NZ(r2);
cyc -= 2; CMP(r1, 0x60u);
cyc -= 2; if (fz || fn != fv) { pc = 0x80527CAu; goto out; }
L_80527B8: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; { pc = 0x80527CAu; goto out; }
    pc = 0x80527BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3797(void)
{
    REGS();
    switch (pc) {
    case 0x80527C8u: goto L_80527C8;
    case 0x80527CAu: goto L_80527CA;
    case 0x80527D2u: goto L_80527D2;
    case 0x80527D4u: goto L_80527D4;
    default: goto bad;
    }
L_80527C8: cyc -= 2; r2 = rd8(r2 + 0);
L_80527CA: cyc -= 2; r0 = ldr16(r3 + 54);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80557D2u;
cyc -= 2; { u32 t = r14 + 1910; r14 = 0x80527D3u; pc = t & ~1u; goto out; }
L_80527D2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80527D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80527E0;
cyc -= 2; w8(r2 + 26, r0);
L_80527E0: cyc -= 2; r0 = rd8(r2 + 26);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80527EE;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; w8(r2 + 24, r1);
L_80527EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80527F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3798(void)
{
    REGS();
    switch (pc) {
    case 0x80527F4u: goto L_80527F4;
    case 0x80527FAu: goto L_80527FA;
    case 0x80527FEu: goto L_80527FE;
    case 0x8052802u: goto L_8052802;
    case 0x8052806u: goto L_8052806;
    default: goto bad;
    }
L_80527F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80517FAu;
cyc -= 2; { u32 t = r14 + 2722; r14 = 0x80527FBu; pc = t & ~1u; goto out; }
L_80527FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8052830u; goto out; }
L_80527FE: cyc -= 2; r14 = 0x8051802u;
cyc -= 2; { u32 t = r14 + 2630; r14 = 0x8052803u; pc = t & ~1u; goto out; }
L_8052802: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805281Cu; goto out; }
L_8052806: cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r2 + 32, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; w16(r2 + 34, r0);
cyc -= 2; { pc = 0x8052830u; goto out; }
    pc = 0x8052814u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3799(void)
{
    REGS();
    switch (pc) {
    case 0x805281Cu: goto L_805281C;
    case 0x8052820u: goto L_8052820;
    case 0x8052830u: goto L_8052830;
    default: goto bad;
    }
L_805281C: cyc -= 2; r14 = 0x8051820u;
cyc -= 2; { u32 t = r14 + 2652; r14 = 0x8052821u; pc = t & ~1u; goto out; }
L_8052820: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052830;
cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r2 + 28, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; w16(r2 + 30, r0);
L_8052830: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3800(void)
{
    REGS();
    switch (pc) {
    case 0x805283Cu: goto L_805283C;
    default: goto bad;
    }
L_805283C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x811D95Cu;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r1);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r4 = 0x30010A0u;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 32, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 34, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805285Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3801(void)
{
    REGS();
    switch (pc) {
    case 0x8052868u: goto L_8052868;
    default: goto bad;
    }
L_8052868: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x811D95Cu;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r1);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r4 = 0x30010A0u;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 28, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 30, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805288Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3802(void)
{
    REGS();
    switch (pc) {
    case 0x8052894u: goto L_8052894;
    case 0x80528A0u: goto L_80528A0;
    case 0x80528D4u: goto L_80528D4;
    case 0x80528D8u: goto L_80528D8;
    default: goto bad;
    }
L_8052894: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2033A90u;
cyc -= 2; r1 = 0x894u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C8A0u;
cyc -= 2; { u32 t = r14 + 3528; r14 = 0x80528A1u; pc = t & ~1u; goto out; }
L_80528A0: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x8127468u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; SUBS(r0, r0, 0x17u);
cyc -= 2; w8(r4 + 3, r0);
cyc -= 2; r2 = 0x811DB9Cu;
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; ADDS(r0, r0, 0x4Cu);
cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; r14 = 0x80518D4u;
cyc -= 2; { u32 t = r14 + 3484; r14 = 0x80528D5u; pc = t & ~1u; goto out; }
L_80528D4: cyc -= 2; r14 = 0x80528D8u;
cyc -= 2; { u32 t = r14 + 104; r14 = 0x80528D9u; pc = t & ~1u; goto out; }
L_80528D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80528DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3803(void)
{
    REGS();
    switch (pc) {
    case 0x80528F0u: goto L_80528F0;
    default: goto bad;
    }
L_80528F0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8127468u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x811DB9Cu;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052902u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3804(void)
{
    REGS();
    switch (pc) {
    case 0x805290Cu: goto L_805290C;
    default: goto bad;
    }
L_805290C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz) goto L_805292E;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r5 = 0x888u;
cyc -= 2; ADDS(r1, r0, r5);
cyc -= 2; w32(r1 + 0, r3);
cyc -= 2; r3 = 0x88Cu;
cyc -= 2; ADDS(r1, r0, r3);
cyc -= 2; w32(r1 + 0, r4);
cyc -= 2; ADDS(r5, r5, 0x8u);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w32(r0 + 0, r2);
L_805292E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052930u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3805(void)
{
    REGS();
    switch (pc) {
    case 0x8052940u: goto L_8052940;
    case 0x805295Cu: goto L_805295C;
    case 0x8052970u: goto L_8052970;
    case 0x8052980u: goto L_8052980;
    case 0x8052984u: goto L_8052984;
    default: goto bad;
    }
L_8052940: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x811D95Cu;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r7 = 0x2033ACCu;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8052980;
cyc -= 2; ADDS(r6, r1, 0x0u);
L_805295C: cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz) goto L_8052970;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8052970u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x8052971u; pc = t & ~1u; goto out; }
L_8052970: cyc -= 2; ADDS(r7, r7, 0x20u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0xAu);
cyc -= 2; CMP(r5, 0x3Fu);
cyc -= 2; if (fc && !fz) goto L_8052980;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805295Cu; goto out; } goto L_805295C; }
L_8052980: cyc -= 2; r14 = 0x8052984u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x8052985u; pc = t & ~1u; goto out; }
L_8052984: cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r2 = 0x85Cu;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805298Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3806(void)
{
    REGS();
    switch (pc) {
    case 0x80529A8u: goto L_80529A8;
    default: goto bad;
    }
L_80529A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r5 + 4, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; w16(r5 + 6, r0);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; r4 = 0x8101BC8u;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r4, r2, r4);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r5 + 8, r0);
cyc -= 2; r0 = 0x81070E4u;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r5 + 12, r0);
cyc -= 2; r0 = 0x81027F8u;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r5 + 16, r0);
cyc -= 2; r0 = 0x80B6C84u;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; r0 = 0x8139EDCu;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r5 + 24, r0);
cyc -= 2; r0 = 0x80D4828u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052A08;
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r5 + 28, r0);
L_8052A08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052A0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3807(void)
{
    REGS();
    switch (pc) {
    case 0x8052A24u: goto L_8052A24;
    default: goto bad;
    }
L_8052A24: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = 0x2033ACCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052A30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3808(void)
{
    REGS();
    switch (pc) {
    case 0x8052A38u: goto L_8052A38;
    case 0x8052A44u: goto L_8052A44;
    case 0x8052A66u: goto L_8052A66;
    case 0x8052A6Au: goto L_8052A6A;
    case 0x8052A6Eu: goto L_8052A6E;
    case 0x8052A72u: goto L_8052A72;
    case 0x8052A76u: goto L_8052A76;
    case 0x8052A7Au: goto L_8052A7A;
    default: goto bad;
    }
L_8052A38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2034350u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCCu; NZ(r1);
cyc -= 2; r14 = 0x801CA44u;
cyc -= 2; { u32 t = r14 + 3108; r14 = 0x8052A45u; pc = t & ~1u; goto out; }
L_8052A44: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; w8(r4 + 18, r0);
cyc -= 2; w8(r4 + 19, r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 12, r0);
cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r1 = 0x8127468u;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; w8(r2 + 1, r0);
cyc -= 2; r14 = 0x8048A66u;
cyc -= 2; { u32 t = r14 + 4070; r14 = 0x8052A67u; pc = t & ~1u; goto out; }
L_8052A66: cyc -= 2; r14 = 0x807CA6Au;
cyc -= 2; { u32 t = r14 + 2602; r14 = 0x8052A6Bu; pc = t & ~1u; goto out; }
L_8052A6A: cyc -= 2; r14 = 0x8053A6Eu;
cyc -= 2; { u32 t = r14 + 1614; r14 = 0x8052A6Fu; pc = t & ~1u; goto out; }
L_8052A6E: cyc -= 2; r14 = 0x8017A72u;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8052A73u; pc = t & ~1u; goto out; }
L_8052A72: cyc -= 2; r14 = 0x806EA76u;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x8052A77u; pc = t & ~1u; goto out; }
L_8052A76: cyc -= 2; r14 = 0x8052A7Au;
cyc -= 2; { u32 t = r14 + 486; r14 = 0x8052A7Bu; pc = t & ~1u; goto out; }
L_8052A7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052A7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3809(void)
{
    REGS();
    switch (pc) {
    case 0x8052A8Cu: goto L_8052A8C;
    default: goto bad;
    }
L_8052A8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8052A96;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
L_8052A96: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8127468u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x811DB9Cu;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052AA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3810(void)
{
    REGS();
    switch (pc) {
    case 0x8052AB4u: goto L_8052AB4;
    case 0x8052AC2u: goto L_8052AC2;
    case 0x8052ACAu: goto L_8052ACA;
    case 0x8052AD8u: goto L_8052AD8;
    case 0x8052ADCu: goto L_8052ADC;
    case 0x8052AE0u: goto L_8052AE0;
    default: goto bad;
    }
L_8052AB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r1 = rd8(r2 + 13);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8052B64u; goto out; }
L_8052AC2: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8052B64u; goto out; }
L_8052ACA: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 16);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x8052AFAu; goto out; }
L_8052AD8: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8052AF0u; goto out; }
L_8052ADC: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8052AFAu; goto out; }
L_8052AE0: cyc -= 2; { pc = 0x8052B0Au; goto out; }
    pc = 0x8052AE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3811(void)
{
    REGS();
    switch (pc) {
    case 0x8052AF0u: goto L_8052AF0;
    case 0x8052AFAu: goto L_8052AFA;
    case 0x8052B04u: goto L_8052B04;
    case 0x8052B0Au: goto L_8052B0A;
    case 0x8052B3Cu: goto L_8052B3C;
    case 0x8052B46u: goto L_8052B46;
    case 0x8052B5Eu: goto L_8052B5E;
    case 0x8052B64u: goto L_8052B64;
    default: goto bad;
    }
L_8052AF0: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_8052AFA;
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) goto L_8052B02;
cyc -= 2; goto L_8052B0A;
L_8052AFA: cyc -= 2; r1 = 0x85Cu;
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r5 = ldr16(r0 + 2);
L_8052B02: cyc -= 2; r1 = 0x85Cu;
L_8052B04: cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r4 = ldr16(r0 + 0);
L_8052B0A: cyc -= 2; r0 = 0x85Cu;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r1 + 6, r0);
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r3 + 6, r0);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; r0 = ldr16(r3 + 10);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r3 + 10, r0);
cyc -= 2; r0 = ldr16(r3 + 12);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r3 + 12, r0);
cyc -= 2; r2 = 0x3003D70u;
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x48u);
L_8052B3C: cyc -= 2; r1 = ldr32(r2 + 4);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fz) goto L_8052B5E;
L_8052B46: cyc -= 2; r0 = rd8(r1 + 8);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz) goto L_8052B58;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r1 + 50, r0);
L_8052B58: cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8052B46u; goto out; } goto L_8052B46; }
L_8052B5E: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; CMP(r2, r6);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8052B3Cu; goto out; } goto L_8052B3C; }
L_8052B64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052B66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3812(void)
{
    REGS();
    switch (pc) {
    case 0x8052B70u: goto L_8052B70;
    case 0x8052B76u: goto L_8052B76;
    case 0x8052B80u: goto L_8052B80;
    case 0x8052B84u: goto L_8052B84;
    default: goto bad;
    }
L_8052B70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8052B76u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x8052B77u; pc = t & ~1u; goto out; }
L_8052B76: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r14 = 0x807BB80u;
cyc -= 2; { u32 t = r14 + 1796; r14 = 0x8052B81u; pc = t & ~1u; goto out; }
L_8052B80: cyc -= 2; r14 = 0x807BB84u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8052B85u; pc = t & ~1u; goto out; }
L_8052B84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052B86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3813(void)
{
    REGS();
    switch (pc) {
    case 0x8052B8Cu: goto L_8052B8C;
    case 0x8052B96u: goto L_8052B96;
    case 0x8052B9Au: goto L_8052B9A;
    case 0x8052BB2u: goto L_8052BB2;
    case 0x8052BD6u: goto L_8052BD6;
    default: goto bad;
    }
L_8052B8C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x807FB96u;
cyc -= 2; { u32 t = r14 + 1202; r14 = 0x8052B97u; pc = t & ~1u; goto out; }
L_8052B96: cyc -= 2; r14 = 0x8018B9Au;
cyc -= 2; { u32 t = r14 + 3142; r14 = 0x8052B9Bu; pc = t & ~1u; goto out; }
L_8052B9A: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w8(r0 + 4, r6);
cyc -= 2; w8(r0 + 5, r4);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0xBAu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r5 = 0x20342CCu;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x801CBB2u;
cyc -= 2; { u32 t = r14 + 2742; r14 = 0x8052BB3u; pc = t & ~1u; goto out; }
L_8052BB2: cyc -= 2; w32(r5 + 32, r5);
cyc -= 2; r0 = 0x811D95Cu;
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r4, r2, r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; w16(r5 + 4, r1);
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; w16(r5 + 6, r1);
cyc -= 2; r1 = ldr16(r0 + 4);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; w16(r5 + 2, r1);
cyc -= 2; r1 = 0x8101BC8u;
L_8052BD6: cyc -= 2; ADDS(r1, r6, r1);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r5 + 8, r0);
cyc -= 2; r0 = 0x81070E4u;
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; w32(r5 + 12, r0);
cyc -= 2; r0 = 0x81027F8u;
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r5 + 16, r0);
cyc -= 2; r0 = 0x80B6C84u;
cyc -= 2; ADDS(r6, r6, r0);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052C02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3814(void)
{
    REGS();
    switch (pc) {
    case 0x8052C24u: goto L_8052C24;
    default: goto bad;
    }
L_8052C24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_8052C36;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_8052C36: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_8052C40;
cyc -= 2; ADDS(r1, r0, 0x0u);
L_8052C40: cyc -= 2; w16(r2 + 12, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052C44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3815(void)
{
    REGS();
    switch (pc) {
    case 0x8052C48u: goto L_8052C48;
    case 0x8052C54u: goto L_8052C54;
    default: goto bad;
    }
L_8052C48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80FC03Cu;
cyc -= 2; r1 = 0x30010ECu;
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x801CC54u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x8052C55u; pc = t & ~1u; goto out; }
L_8052C54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052C56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3816(void)
{
    REGS();
    switch (pc) {
    case 0x8052C60u: goto L_8052C60;
    case 0x8052C70u: goto L_8052C70;
    case 0x8052C7Eu: goto L_8052C7E;
    case 0x8052C8Eu: goto L_8052C8E;
    case 0x8052C9Cu: goto L_8052C9C;
    case 0x8052CAAu: goto L_8052CAA;
    case 0x8052CBCu: goto L_8052CBC;
    case 0x8052CCAu: goto L_8052CCA;
    default: goto bad;
    }
L_8052C60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r5 = 0xC0u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; r14 = 0x807BC70u;
cyc -= 2; { u32 t = r14 + 2244; r14 = 0x8052C71u; pc = t & ~1u; goto out; }
L_8052C70: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052C78;
cyc -= 2; r4 = 0x9u; NZ(r4);
cyc -= 2; goto L_8052CD0;
L_8052C78: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807BC7Eu;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x8052C7Fu; pc = t & ~1u; goto out; }
L_8052C7E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052C86;
cyc -= 2; r4 = 0x8u; NZ(r4);
cyc -= 2; goto L_8052CD0;
L_8052C86: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r14 = 0x807BC8Eu;
cyc -= 2; { u32 t = r14 + 2214; r14 = 0x8052C8Fu; pc = t & ~1u; goto out; }
L_8052C8E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052C96;
cyc -= 2; r4 = 0x7u; NZ(r4);
cyc -= 2; goto L_8052CD0;
L_8052C96: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x807BC9Cu;
cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8052C9Du; pc = t & ~1u; goto out; }
L_8052C9C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052CA4;
cyc -= 2; r4 = 0x6u; NZ(r4);
cyc -= 2; goto L_8052CD0;
L_8052CA4: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x807BCAAu;
cyc -= 2; { u32 t = r14 + 2474; r14 = 0x8052CABu; pc = t & ~1u; goto out; }
L_8052CAA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052CB2;
cyc -= 2; r4 = 0x5u; NZ(r4);
cyc -= 2; goto L_8052CD0;
L_8052CB2: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x9Bu; NZ(r1);
cyc -= 2; r14 = 0x807BCBCu;
cyc -= 2; { u32 t = r14 + 2168; r14 = 0x8052CBDu; pc = t & ~1u; goto out; }
L_8052CBC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052CC4;
cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; goto L_8052CD0;
L_8052CC4: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BCCAu;
cyc -= 2; { u32 t = r14 + 2442; r14 = 0x8052CCBu; pc = t & ~1u; goto out; }
L_8052CCA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052CD0;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_8052CD0: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; w8(r0 + 8, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052CD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3817(void)
{
    REGS();
    switch (pc) {
    case 0x8052CDCu: goto L_8052CDC;
    case 0x8052CE4u: goto L_8052CE4;
    default: goto bad;
    }
L_8052CDC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807BCE4u;
cyc -= 2; { u32 t = r14 + 2416; r14 = 0x8052CE5u; pc = t & ~1u; goto out; }
L_8052CE4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052CEC;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8052D06;
L_8052CEC: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = rd8(r0 + 1);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8052D04;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Eu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_8052D04: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8052D06: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052D08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3818(void)
{
    REGS();
    switch (pc) {
    case 0x8052D10u: goto L_8052D10;
    case 0x8052D16u: goto L_8052D16;
    case 0x8052D2Au: goto L_8052D2A;
    case 0x8052D34u: goto L_8052D34;
    case 0x8052D3Cu: goto L_8052D3C;
    case 0x8052D52u: goto L_8052D52;
    case 0x8052D62u: goto L_8052D62;
    case 0x8052D70u: goto L_8052D70;
    case 0x8052D74u: goto L_8052D74;
    case 0x8052D7Eu: goto L_8052D7E;
    default: goto bad;
    }
L_8052D10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8051D16u;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x8052D17u; pc = t & ~1u; goto out; }
L_8052D16: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052D7E;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r5 = 0x2033A90u;
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; ADDS(r0, r0, 0x2Eu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807BD2Au;
cyc -= 2; { u32 t = r14 + 2346; r14 = 0x8052D2Bu; pc = t & ~1u; goto out; }
L_8052D2A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052D7E;
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807BD34u;
cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8052D35u; pc = t & ~1u; goto out; }
L_8052D34: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8052D74;
cyc -= 2; r14 = 0x805DD3Cu;
cyc -= 2; { u32 t = r14 + 1568; r14 = 0x8052D3Du; pc = t & ~1u; goto out; }
L_8052D3C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8052D74;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x805DD52u;
cyc -= 2; { u32 t = r14 + 1890; r14 = 0x8052D53u; pc = t & ~1u; goto out; }
L_8052D52: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8052D74;
cyc -= 2; r0 = 0x2002AA0u;
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; r14 = 0x801CD62u;
cyc -= 2; { u32 t = r14 + 2174; r14 = 0x8052D63u; pc = t & ~1u; goto out; }
L_8052D62: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8052D74;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8077D70u;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8052D71u; pc = t & ~1u; goto out; }
L_8052D70: cyc -= 2; r14 = 0x805DD74u;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x8052D75u; pc = t & ~1u; goto out; }
L_8052D74: cyc -= 2; r0 = 0x2002AA0u;
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r1 = rd8(r1 + 1);
cyc -= 2; r14 = 0x801CD7Eu;
cyc -= 2; { u32 t = r14 + 2166; r14 = 0x8052D7Fu; pc = t & ~1u; goto out; }
L_8052D7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052D80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3819(void)
{
    REGS();
    switch (pc) {
    case 0x8052D90u: goto L_8052D90;
    case 0x8052DA2u: goto L_8052DA2;
    case 0x8052DB2u: goto L_8052DB2;
    case 0x8052DB6u: goto L_8052DB6;
    default: goto bad;
    }
L_8052D90: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r1 + 22, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r1 + 24, r0);
cyc -= 2; r14 = 0x8051DA2u;
cyc -= 2; { u32 t = r14 + 3898; r14 = 0x8052DA3u; pc = t & ~1u; goto out; }
L_8052DA2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052DD0;
cyc -= 2; r5 = 0x30010ACu;
cyc -= 2; r1 = 0x2002AC8u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x801CDB2u;
cyc -= 2; { u32 t = r14 + 2290; r14 = 0x8052DB3u; pc = t & ~1u; goto out; }
L_8052DB2: cyc -= 2; r14 = 0x8051DB6u;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x8052DB7u; pc = t & ~1u; goto out; }
L_8052DB6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052DD0;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0xCu);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r2 + 4);
cyc -= 2; w8(r1 + 22, r0);
cyc -= 2; r0 = rd8(r2 + 5);
cyc -= 2; w8(r1 + 23, r0);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r1 + 24, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r1 + 26, r0);
L_8052DD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052DD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3820(void)
{
    REGS();
    switch (pc) {
    case 0x8052DE8u: goto L_8052DE8;
    case 0x8052E20u: goto L_8052E20;
    default: goto bad;
    }
L_8052DE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 46);
cyc -= 2; r2 = ldr16(r4 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; w16(r0 + 16, r1);
cyc -= 2; r1 = ldr16(r3 + 50);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; w16(r0 + 18, r1);
cyc -= 2; r1 = rd8(r3 + 20);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; ADDS(r3, r3, 0x38u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; r1 = rd8(r4 + 4);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = rd8(r4 + 5);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; r1 = 0x2002AC8u;
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x801CE20u;
cyc -= 2; { u32 t = r14 + 2180; r14 = 0x8052E21u; pc = t & ~1u; goto out; }
L_8052E20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3821(void)
{
    REGS();
    switch (pc) {
    case 0x8052E34u: goto L_8052E34;
    case 0x8052E3Au: goto L_8052E3A;
    case 0x8052E3Eu: goto L_8052E3E;
    case 0x8052E46u: goto L_8052E46;
    case 0x8052E4Au: goto L_8052E4A;
    case 0x8052E4Eu: goto L_8052E4E;
    default: goto bad;
    }
L_8052E34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8051E3Au;
cyc -= 2; { u32 t = r14 + 3746; r14 = 0x8052E3Bu; pc = t & ~1u; goto out; }
L_8052E3A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8052E78u; goto out; }
L_8052E3E: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x48u);
cyc -= 2; if (fz) { pc = 0x8052E5Au; goto out; }
L_8052E46: cyc -= 2; CMP(r0, 0x48u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8052E54u; goto out; }
L_8052E4A: cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) { pc = 0x8052E6Eu; goto out; }
L_8052E4E: cyc -= 2; { pc = 0x8052E74u; goto out; }
    pc = 0x8052E50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3822(void)
{
    REGS();
    switch (pc) {
    case 0x8052E54u: goto L_8052E54;
    case 0x8052E58u: goto L_8052E58;
    case 0x8052E5Au: goto L_8052E5A;
    default: goto bad;
    }
L_8052E54: cyc -= 2; CMP(r0, 0x50u);
cyc -= 2; if (fz) { pc = 0x8052E68u; goto out; }
L_8052E58: cyc -= 2; { pc = 0x8052E74u; goto out; }
L_8052E5A: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; { pc = 0x8052E78u; goto out; }
    pc = 0x8052E62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3823(void)
{
    REGS();
    switch (pc) {
    case 0x8052E68u: goto L_8052E68;
    case 0x8052E6Cu: goto L_8052E6C;
    case 0x8052E6Eu: goto L_8052E6E;
    case 0x8052E72u: goto L_8052E72;
    case 0x8052E74u: goto L_8052E74;
    case 0x8052E78u: goto L_8052E78;
    default: goto bad;
    }
L_8052E68: cyc -= 2; r14 = 0x8051E6Cu;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x8052E6Du; pc = t & ~1u; goto out; }
L_8052E6C: cyc -= 2; goto L_8052E78;
L_8052E6E: cyc -= 2; r14 = 0x8052E72u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x8052E73u; pc = t & ~1u; goto out; }
L_8052E72: cyc -= 2; goto L_8052E78;
L_8052E74: cyc -= 2; r14 = 0x8052E78u;
cyc -= 2; { u32 t = r14 + 384; r14 = 0x8052E79u; pc = t & ~1u; goto out; }
L_8052E78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3824(void)
{
    REGS();
    switch (pc) {
    case 0x8052E7Cu: goto L_8052E7C;
    default: goto bad;
    }
L_8052E7C: cyc -= 2; r0 = 0x811D95Cu;
cyc -= 2; r1 = 0xB0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r3 = 0xA5u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r2, r0, r3);
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; w8(r1 + 22, r0);
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; w8(r1 + 23, r0);
cyc -= 2; r0 = ldr16(r2 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r3 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 24, r0);
cyc -= 2; w16(r1 + 28, r0);
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r2 = ldr16(r2 + 2);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, 0xA0u);
cyc -= 2; w16(r1 + 26, r0);
cyc -= 2; w16(r1 + 30, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052EB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3825(void)
{
    REGS();
    switch (pc) {
    case 0x8052EB8u: goto L_8052EB8;
    case 0x8052EC6u: goto L_8052EC6;
    case 0x8052ECEu: goto L_8052ECE;
    case 0x8052ED6u: goto L_8052ED6;
    case 0x8052EE0u: goto L_8052EE0;
    case 0x8052EE6u: goto L_8052EE6;
    case 0x8052EECu: goto L_8052EEC;
    case 0x8052EFAu: goto L_8052EFA;
    case 0x8052EFEu: goto L_8052EFE;
    case 0x8052F04u: goto L_8052F04;
    case 0x8052F0Au: goto L_8052F0A;
    case 0x8052F12u: goto L_8052F12;
    default: goto bad;
    }
L_8052EB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2034CB0u;
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801CEC6u;
cyc -= 2; { u32 t = r14 + 1954; r14 = 0x8052EC7u; pc = t & ~1u; goto out; }
L_8052EC6: cyc -= 2; r0 = 0x2021F30u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801CECEu;
cyc -= 2; { u32 t = r14 + 1946; r14 = 0x8052ECFu; pc = t & ~1u; goto out; }
L_8052ECE: cyc -= 2; r0 = 0x20344B0u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801CED6u;
cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8052ED7u; pc = t & ~1u; goto out; }
L_8052ED6: cyc -= 2; r0 = 0x2001A40u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x801CEE0u;
cyc -= 2; { u32 t = r14 + 1928; r14 = 0x8052EE1u; pc = t & ~1u; goto out; }
L_8052EE0: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x801CEE6u;
cyc -= 2; { u32 t = r14 + 2366; r14 = 0x8052EE7u; pc = t & ~1u; goto out; }
L_8052EE6: cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r14 = 0x801CEECu;
cyc -= 2; { u32 t = r14 + 2360; r14 = 0x8052EEDu; pc = t & ~1u; goto out; }
L_8052EEC: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_8052EFA;
cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; r14 = 0x801CEFAu;
cyc -= 2; { u32 t = r14 + 2346; r14 = 0x8052EFBu; pc = t & ~1u; goto out; }
L_8052EFA: cyc -= 2; r14 = 0x8052EFEu;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x8052EFFu; pc = t & ~1u; goto out; }
L_8052EFE: cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; r14 = 0x801CF04u;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8052F05u; pc = t & ~1u; goto out; }
L_8052F04: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r14 = 0x801CF0Au;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x8052F0Bu; pc = t & ~1u; goto out; }
L_8052F0A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801CF12u;
cyc -= 2; { u32 t = r14 + 2242; r14 = 0x8052F13u; pc = t & ~1u; goto out; }
L_8052F12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052F14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3826(void)
{
    REGS();
    switch (pc) {
    case 0x8052F28u: goto L_8052F28;
    case 0x8052F30u: goto L_8052F30;
    case 0x8052F3Eu: goto L_8052F3E;
    case 0x8052F44u: goto L_8052F44;
    case 0x8052F4Eu: goto L_8052F4E;
    case 0x8052F54u: goto L_8052F54;
    case 0x8052F62u: goto L_8052F62;
    default: goto bad;
    }
L_8052F28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r14 = 0x807BF30u;
cyc -= 2; { u32 t = r14 + 1400; r14 = 0x8052F31u; pc = t & ~1u; goto out; }
L_8052F30: cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052F38;
cyc -= 2; r1 = 0x18u; NZ(r1);
L_8052F38: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x801CF3Eu;
cyc -= 2; { u32 t = r14 + 2278; r14 = 0x8052F3Fu; pc = t & ~1u; goto out; }
L_8052F3E: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r14 = 0x807BF44u;
cyc -= 2; { u32 t = r14 + 1380; r14 = 0x8052F45u; pc = t & ~1u; goto out; }
L_8052F44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052F4E;
cyc -= 2; r0 = 0x1Du; NZ(r0);
cyc -= 2; r14 = 0x801CF4Eu;
cyc -= 2; { u32 t = r14 + 2262; r14 = 0x8052F4Fu; pc = t & ~1u; goto out; }
L_8052F4E: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r14 = 0x807BF54u;
cyc -= 2; { u32 t = r14 + 1364; r14 = 0x8052F55u; pc = t & ~1u; goto out; }
L_8052F54: cyc -= 2; r1 = 0x1Bu; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052F5C;
cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8052F5C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x801CF62u;
cyc -= 2; { u32 t = r14 + 2242; r14 = 0x8052F63u; pc = t & ~1u; goto out; }
L_8052F62: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052F64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3827(void)
{
    REGS();
    switch (pc) {
    case 0x8052F64u: goto L_8052F64;
    default: goto bad;
    }
L_8052F64: cyc -= 2; r0 = 0x20178E0u;
cyc -= 2; r2 = 0xFFFFFE00u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; w16(r1 + 2, r0);
cyc -= 2; r2 = 0x200B644u;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052F96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3828(void)
{
    REGS();
    switch (pc) {
    case 0x8052FA4u: goto L_8052FA4;
    case 0x8052FACu: goto L_8052FAC;
    case 0x8052FB4u: goto L_8052FB4;
    case 0x8052FBCu: goto L_8052FBC;
    default: goto bad;
    }
L_8052FA4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x2002ECCu;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r6 = 0x80FC05Cu;
L_8052FAC: cyc -= 2; { u32 base = r6, ea = base & ~3u, nb = base + 4; r6 = nb; r1 = rd32(ea); ea += 4; }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFFB4u;
cyc -= 2; { u32 t = r14 + 3976; r14 = 0x8052FB5u; pc = t & ~1u; goto out; }
L_8052FB4: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x4u);
cyc -= 2; CMP(r4, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8052FACu; goto out; } goto L_8052FAC; }
L_8052FBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3829(void)
{
    REGS();
    switch (pc) {
    case 0x8052FC8u: goto L_8052FC8;
    default: goto bad;
    }
L_8052FC8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052FCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3830(void)
{
    REGS();
    switch (pc) {
    case 0x8052FCCu: goto L_8052FCC;
    case 0x8052FEAu: goto L_8052FEA;
    case 0x8052FF2u: goto L_8052FF2;
    default: goto bad;
    }
L_8052FCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (!fz) goto L_8052FF2;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8052FF2;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8052FF2;
cyc -= 2; r14 = 0x8052FEAu;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x8052FEBu; pc = t & ~1u; goto out; }
L_8052FEA: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x80A5FF2u;
cyc -= 2; { u32 t = r14 + 2366; r14 = 0x8052FF3u; pc = t & ~1u; goto out; }
L_8052FF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052FF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3831(void)
{
    REGS();
    switch (pc) {
    case 0x8052FF8u: goto L_8052FF8;
    case 0x805300Eu: goto L_805300E;
    case 0x8053018u: goto L_8053018;
    case 0x805301Eu: goto L_805301E;
    default: goto bad;
    }
L_8052FF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x48Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x79u; NZ(r1);
cyc -= 2; r14 = 0x807C00Eu;
cyc -= 2; { u32 t = r14 + 1318; r14 = 0x805300Fu; pc = t & ~1u; goto out; }
L_805300E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8053018;
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r14 = 0x807C018u;
cyc -= 2; { u32 t = r14 + 1932; r14 = 0x8053019u; pc = t & ~1u; goto out; }
L_8053018: cyc -= 2; r0 = 0x80FC07Cu;
cyc -= 2; r14 = 0x805301Eu;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x805301Fu; pc = t & ~1u; goto out; }
L_805301E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053020u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3832(void)
{
    REGS();
    switch (pc) {
    case 0x805302Cu: goto L_805302C;
    case 0x8053030u: goto L_8053030;
    default: goto bad;
    }
L_805302C: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x48Cu;
L_8053030: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x2A30u;
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053038u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3833(void)
{
    REGS();
    switch (pc) {
    case 0x8053044u: goto L_8053044;
    case 0x8053050u: goto L_8053050;
    case 0x8053052u: goto L_8053052;
    case 0x805305Eu: goto L_805305E;
    case 0x805306Eu: goto L_805306E;
    default: goto bad;
    }
L_8053044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x8Cu; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7Cu; NZ(r1);
cyc -= 2; r14 = 0x807C052u;
L_8053050: cyc -= 2; { u32 t = r14 + 1250; r14 = 0x8053053u; pc = t & ~1u; goto out; }
L_8053052: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805306E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7Cu; NZ(r1);
cyc -= 2; r14 = 0x807C05Eu;
cyc -= 2; { u32 t = r14 + 1766; r14 = 0x805305Fu; pc = t & ~1u; goto out; }
L_805305E: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x48Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r0 = 0x80100000u;
cyc -= 2; r14 = 0x80A206Eu;
cyc -= 2; { u32 t = r14 + 2578; r14 = 0x805306Fu; pc = t & ~1u; goto out; }
L_805306E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053070u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3834(void)
{
    REGS();
    switch (pc) {
    case 0x805307Cu: goto L_805307C;
    case 0x805308Eu: goto L_805308E;
    default: goto bad;
    }
L_805307C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x1Au);
cyc -= 2; if (fz) goto L_8053092;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8053092;
L_805308E: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 0, r0);
L_8053092: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053094u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3835(void)
{
    REGS();
    switch (pc) {
    case 0x8053098u: goto L_8053098;
    default: goto bad;
    }
L_8053098: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x494u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x8CA0u;
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80530A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3836(void)
{
    REGS();
    switch (pc) {
    case 0x80530B0u: goto L_80530B0;
    case 0x80530B6u: goto L_80530B6;
    case 0x80530BCu: goto L_80530BC;
    case 0x80530C2u: goto L_80530C2;
    case 0x80530CCu: goto L_80530CC;
    case 0x80530D2u: goto L_80530D2;
    case 0x80530DCu: goto L_80530DC;
    case 0x80530E2u: goto L_80530E2;
    case 0x80530ECu: goto L_80530EC;
    case 0x80530F2u: goto L_80530F2;
    case 0x80530FCu: goto L_80530FC;
    default: goto bad;
    }
L_80530B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80520B6u;
cyc -= 2; { u32 t = r14 + 3906; r14 = 0x80530B7u; pc = t & ~1u; goto out; }
L_80530B6: cyc -= 2; r0 = 0x80FC0A6u;
cyc -= 2; r14 = 0x80530BCu;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x80530BDu; pc = t & ~1u; goto out; }
L_80530BC: cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; r14 = 0x807C0C2u;
cyc -= 2; { u32 t = r14 + 1426; r14 = 0x80530C3u; pc = t & ~1u; goto out; }
L_80530C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80530CC;
cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; r14 = 0x807C0CCu;
cyc -= 2; { u32 t = r14 + 1752; r14 = 0x80530CDu; pc = t & ~1u; goto out; }
L_80530CC: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r14 = 0x807C0D2u;
cyc -= 2; { u32 t = r14 + 982; r14 = 0x80530D3u; pc = t & ~1u; goto out; }
L_80530D2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80530DC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807C0DCu;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x80530DDu; pc = t & ~1u; goto out; }
L_80530DC: cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; r14 = 0x807C0E2u;
cyc -= 2; { u32 t = r14 + 966; r14 = 0x80530E3u; pc = t & ~1u; goto out; }
L_80530E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80530EC;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807C0ECu;
cyc -= 2; { u32 t = r14 + 1720; r14 = 0x80530EDu; pc = t & ~1u; goto out; }
L_80530EC: cyc -= 2; r0 = 0x42u; NZ(r0);
cyc -= 2; r14 = 0x807C0F2u;
cyc -= 2; { u32 t = r14 + 950; r14 = 0x80530F3u; pc = t & ~1u; goto out; }
L_80530F2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80530FC;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x807C0FCu;
cyc -= 2; { u32 t = r14 + 1704; r14 = 0x80530FDu; pc = t & ~1u; goto out; }
L_80530FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80530FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3837(void)
{
    REGS();
    switch (pc) {
    case 0x8053104u: goto L_8053104;
    case 0x805310Au: goto L_805310A;
    case 0x8053112u: goto L_8053112;
    case 0x805311Au: goto L_805311A;
    case 0x8053122u: goto L_8053122;
    default: goto bad;
    }
L_8053104: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 0);
L_805310A: cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8053122;
cyc -= 2; ADDS(r5, r1, 0x0u);
L_8053112: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r14 = 0x807C11Au;
cyc -= 2; { u32 t = r14 + 1578; r14 = 0x805311Bu; pc = t & ~1u; goto out; }
L_805311A: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8053112u; goto out; } goto L_8053112; }
L_8053122: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053124u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3838(void)
{
    REGS();
    switch (pc) {
    case 0x8053128u: goto L_8053128;
    case 0x805313Au: goto L_805313A;
    default: goto bad;
    }
L_8053128: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FC0F8u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800013Au;
cyc -= 2; { u32 t = r14 + 3584; r14 = 0x805313Bu; pc = t & ~1u; goto out; }
L_805313A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805313Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3839(void)
{
    REGS();
    switch (pc) {
    case 0x8053144u: goto L_8053144;
    case 0x8053168u: goto L_8053168;
    case 0x8053170u: goto L_8053170;
    default: goto bad;
    }
L_8053144: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 6, r1);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; r0 = 0x2000070u;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFEFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x80FC0D8u;
cyc -= 2; r14 = 0x804A168u;
cyc -= 2; { u32 t = r14 + 2448; r14 = 0x8053169u; pc = t & ~1u; goto out; }
L_8053168: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F170u;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x8053171u; pc = t & ~1u; goto out; }
L_8053170: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3840(void)
{
    REGS();
    switch (pc) {
    case 0x805318Cu: goto L_805318C;
    case 0x805319Au: goto L_805319A;
    default: goto bad;
    }
L_805318C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80531A0;
cyc -= 2; r14 = 0x805D19Au;
cyc -= 2; { u32 t = r14 + 3746; r14 = 0x805319Bu; pc = t & ~1u; goto out; }
L_805319A: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_80531A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80531A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3841(void)
{
    REGS();
    switch (pc) {
    case 0x80531ACu: goto L_80531AC;
    default: goto bad;
    }
L_80531AC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80531AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3842(void)
{
    REGS();
    switch (pc) {
    case 0x80531B0u: goto L_80531B0;
    case 0x80531C4u: goto L_80531C4;
    default: goto bad;
    }
L_80531B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80531C4;
cyc -= 2; r14 = 0x80511C4u;
cyc -= 2; { u32 t = r14 + 2668; r14 = 0x80531C5u; pc = t & ~1u; goto out; }
L_80531C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80531C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3843(void)
{
    REGS();
    switch (pc) {
    case 0x80531CCu: goto L_80531CC;
    case 0x80531D8u: goto L_80531D8;
    default: goto bad;
    }
L_80531CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2032EC0u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80551D8u;
cyc -= 2; { u32 t = r14 + 3520; r14 = 0x80531D9u; pc = t & ~1u; goto out; }
L_80531D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80531DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3844(void)
{
    REGS();
    switch (pc) {
    case 0x80531E0u: goto L_80531E0;
    case 0x80531ECu: goto L_80531EC;
    default: goto bad;
    }
L_80531E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11ECu;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x80531EDu; pc = t & ~1u; goto out; }
L_80531EC: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805320C;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r3 = 0xB4u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r3 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r2 + 46, r1);
cyc -= 2; r3 = 0xA4u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r2 + 50, r1);
L_805320C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805320Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3845(void)
{
    REGS();
    switch (pc) {
    case 0x8053214u: goto L_8053214;
    default: goto bad;
    }
L_8053214: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805321Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3846(void)
{
    REGS();
    switch (pc) {
    case 0x8053224u: goto L_8053224;
    case 0x8053230u: goto L_8053230;
    case 0x8053238u: goto L_8053238;
    case 0x805323Eu: goto L_805323E;
    case 0x8053240u: goto L_8053240;
    case 0x805324Eu: goto L_805324E;
    case 0x8053250u: goto L_8053250;
    case 0x805325Eu: goto L_805325E;
    case 0x8053268u: goto L_8053268;
    default: goto bad;
    }
L_8053224: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x5Du; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r14 = 0x805E230u;
cyc -= 2; { u32 t = r14 + 856; r14 = 0x8053231u; pc = t & ~1u; goto out; }
L_8053230: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805323E;
cyc -= 2; r14 = 0x805E238u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8053239u; pc = t & ~1u; goto out; }
L_8053238: cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r14 = 0x80A223Eu;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x805323Fu; pc = t & ~1u; goto out; }
L_805323E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8053240: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; r14 = 0x80A624Eu;
cyc -= 2; { u32 t = r14 + 1902; r14 = 0x805324Fu; pc = t & ~1u; goto out; }
L_805324E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8053250: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x80A625Eu;
cyc -= 2; { u32 t = r14 + 1886; r14 = 0x805325Fu; pc = t & ~1u; goto out; }
L_805325E: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F268u;
cyc -= 2; { u32 t = r14 + 2600; r14 = 0x8053269u; pc = t & ~1u; goto out; }
L_8053268: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805326Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3847(void)
{
    REGS();
    switch (pc) {
    case 0x805326Cu: goto L_805326C;
    case 0x805327Eu: goto L_805327E;
    default: goto bad;
    }
L_805326C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FC240u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800027Eu;
cyc -= 2; { u32 t = r14 + 3260; r14 = 0x805327Fu; pc = t & ~1u; goto out; }
L_805327E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3848(void)
{
    REGS();
    switch (pc) {
    case 0x8053288u: goto L_8053288;
    case 0x805329Au: goto L_805329A;
    default: goto bad;
    }
L_8053288: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FC27Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800029Au;
cyc -= 2; { u32 t = r14 + 3232; r14 = 0x805329Bu; pc = t & ~1u; goto out; }
L_805329A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805329Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3849(void)
{
    REGS();
    switch (pc) {
    case 0x80532A4u: goto L_80532A4;
    case 0x80532B8u: goto L_80532B8;
    case 0x80532BEu: goto L_80532BE;
    case 0x80532C6u: goto L_80532C6;
    default: goto bad;
    }
L_80532A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80512B8u;
cyc -= 2; { u32 t = r14 + 2404; r14 = 0x80532B9u; pc = t & ~1u; goto out; }
L_80532B8: cyc -= 2; r0 = 0x80FC198u;
cyc -= 2; r14 = 0x804A2BEu;
cyc -= 2; { u32 t = r14 + 2106; r14 = 0x80532BFu; pc = t & ~1u; goto out; }
L_80532BE: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F2C6u;
cyc -= 2; { u32 t = r14 + 2506; r14 = 0x80532C7u; pc = t & ~1u; goto out; }
L_80532C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80532C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3850(void)
{
    REGS();
    switch (pc) {
    case 0x80532D4u: goto L_80532D4;
    case 0x80532E6u: goto L_80532E6;
    default: goto bad;
    }
L_80532D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FC284u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80002E6u;
cyc -= 2; { u32 t = r14 + 3156; r14 = 0x80532E7u; pc = t & ~1u; goto out; }
L_80532E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80532E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3851(void)
{
    REGS();
    switch (pc) {
    case 0x80532F0u: goto L_80532F0;
    case 0x805331Eu: goto L_805331E;
    case 0x8053324u: goto L_8053324;
    case 0x8053362u: goto L_8053362;
    case 0x8053366u: goto L_8053366;
    case 0x8053370u: goto L_8053370;
    default: goto bad;
    }
L_80532F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r1 + 6, r3);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; w8(r1 + 16, r4);
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; w8(r0 + 6, r3);
cyc -= 2; r0 = 0x2025EB0u;
cyc -= 2; w32(r0 + 0, r2);
cyc -= 2; r0 = 0x200B650u;
cyc -= 2; w32(r0 + 0, r2);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r2);
cyc -= 2; w16(r0 + 12, r2);
cyc -= 2; w16(r0 + 10, r2);
cyc -= 2; r14 = 0x801A31Eu;
cyc -= 2; { u32 t = r14 + 3710; r14 = 0x805331Fu; pc = t & ~1u; goto out; }
L_805331E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801D324u;
cyc -= 2; { u32 t = r14 + 1956; r14 = 0x8053325u; pc = t & ~1u; goto out; }
L_8053324: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = 0x99u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r0 = 0x2244u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0xAu);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1C4Eu;
cyc -= 2; w16(r2 + 20, r0);
cyc -= 2; r0 = 0x1DC1u;
cyc -= 2; w16(r2 + 32, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r14 = 0x80A2362u;
cyc -= 2; { u32 t = r14 + 1822; r14 = 0x8053363u; pc = t & ~1u; goto out; }
L_8053362: cyc -= 2; r14 = 0x805D366u;
cyc -= 2; { u32 t = r14 + 3286; r14 = 0x8053367u; pc = t & ~1u; goto out; }
L_8053366: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F370u;
cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8053371u; pc = t & ~1u; goto out; }
L_8053370: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3852(void)
{
    REGS();
    switch (pc) {
    case 0x8053398u: goto L_8053398;
    case 0x80533D0u: goto L_80533D0;
    case 0x80533D8u: goto L_80533D8;
    case 0x80533E2u: goto L_80533E2;
    case 0x80533EEu: goto L_80533EE;
    case 0x8053412u: goto L_8053412;
    default: goto bad;
    }
L_8053398: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053412;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r5 = rd8(r1 + 16);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r5);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; r0 = 0x80FC1F8u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; w8(r1 + 7, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8Au);
cyc -= 2; r14 = 0x801D3D0u;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x80533D1u; pc = t & ~1u; goto out; }
L_80533D0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r14 = 0x801D3D8u;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x80533D9u; pc = t & ~1u; goto out; }
L_80533D8: cyc -= 2; r0 = 0x2021F30u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801D3E2u;
cyc -= 2; { u32 t = r14 + 646; r14 = 0x80533E3u; pc = t & ~1u; goto out; }
L_80533E2: cyc -= 2; r0 = 0xF01u;
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805E3EEu;
cyc -= 2; { u32 t = r14 + 2822; r14 = 0x80533EFu; pc = t & ~1u; goto out; }
L_80533EE: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r2 + 26, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x804F412u;
cyc -= 2; { u32 t = r14 + 2174; r14 = 0x8053413u; pc = t & ~1u; goto out; }
L_8053412: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053414u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3853(void)
{
    REGS();
    switch (pc) {
    case 0x805342Cu: goto L_805342C;
    case 0x8053436u: goto L_8053436;
    case 0x8053446u: goto L_8053446;
    default: goto bad;
    }
L_805342C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8053490u; goto out; }
L_8053436: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8053454u; goto out; }
L_8053446: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; { pc = 0x805347Cu; goto out; }
    pc = 0x805344Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3854(void)
{
    REGS();
    switch (pc) {
    case 0x8053454u: goto L_8053454;
    case 0x805347Cu: goto L_805347C;
    case 0x8053490u: goto L_8053490;
    default: goto bad;
    }
L_8053454: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805347C;
cyc -= 2; r1 = rd8(r4 + 7);
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (fc && !fz) goto L_805347C;
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r4 + 7, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v >> 25; NZ(r1); }
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; ADDS(r3, r3, 0x68u);
cyc -= 2; w16(r3 + 0, r2);
L_805347C: cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053490;
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F490u;
cyc -= 2; { u32 t = r14 + 2048; r14 = 0x8053491u; pc = t & ~1u; goto out; }
L_8053490: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3855(void)
{
    REGS();
    switch (pc) {
    case 0x805349Cu: goto L_805349C;
    case 0x80534A6u: goto L_80534A6;
    case 0x80534B6u: goto L_80534B6;
    default: goto bad;
    }
L_805349C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8053500u; goto out; }
L_80534A6: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80534C4u; goto out; }
L_80534B6: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; { pc = 0x80534ECu; goto out; }
    pc = 0x80534BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3856(void)
{
    REGS();
    switch (pc) {
    case 0x80534C4u: goto L_80534C4;
    case 0x80534ECu: goto L_80534EC;
    case 0x8053500u: goto L_8053500;
    default: goto bad;
    }
L_80534C4: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80534EC;
cyc -= 2; r1 = rd8(r4 + 7);
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (fc && !fz) goto L_80534EC;
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r4 + 7, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v >> 25; NZ(r1); }
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; ADDS(r3, r3, 0x68u);
cyc -= 2; w16(r3 + 0, r2);
L_80534EC: cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053500;
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804F500u;
cyc -= 2; { u32 t = r14 + 1936; r14 = 0x8053501u; pc = t & ~1u; goto out; }
L_8053500: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053502u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3857(void)
{
    REGS();
    switch (pc) {
    case 0x805350Cu: goto L_805350C;
    case 0x805351Au: goto L_805351A;
    case 0x8053520u: goto L_8053520;
    case 0x8053524u: goto L_8053524;
    case 0x8053528u: goto L_8053528;
    case 0x805352Eu: goto L_805352E;
    case 0x8053538u: goto L_8053538;
    default: goto bad;
    }
L_805350C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053540;
cyc -= 2; r14 = 0x804F51Au;
cyc -= 2; { u32 t = r14 + 1798; r14 = 0x805351Bu; pc = t & ~1u; goto out; }
L_805351A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801D520u;
cyc -= 2; { u32 t = r14 + 1448; r14 = 0x8053521u; pc = t & ~1u; goto out; }
L_8053520: cyc -= 2; r14 = 0x8019524u;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x8053525u; pc = t & ~1u; goto out; }
L_8053524: cyc -= 2; r14 = 0x8051528u;
cyc -= 2; { u32 t = r14 + 1660; r14 = 0x8053529u; pc = t & ~1u; goto out; }
L_8053528: cyc -= 2; r0 = 0x80FC108u;
cyc -= 2; r14 = 0x804A52Eu;
cyc -= 2; { u32 t = r14 + 1482; r14 = 0x805352Fu; pc = t & ~1u; goto out; }
L_805352E: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F538u;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8053539u; pc = t & ~1u; goto out; }
L_8053538: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
L_8053540: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3858(void)
{
    REGS();
    switch (pc) {
    case 0x8053550u: goto L_8053550;
    default: goto bad;
    }
L_8053550: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053552u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3859(void)
{
    REGS();
    switch (pc) {
    case 0x8053554u: goto L_8053554;
    case 0x805355Au: goto L_805355A;
    case 0x805355Eu: goto L_805355E;
    case 0x805356Au: goto L_805356A;
    case 0x8053572u: goto L_8053572;
    case 0x8053578u: goto L_8053578;
    default: goto bad;
    }
L_8053554: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801955Au;
cyc -= 2; { u32 t = r14 + 646; r14 = 0x805355Bu; pc = t & ~1u; goto out; }
L_805355A: cyc -= 2; r14 = 0x805D55Eu;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x805355Fu; pc = t & ~1u; goto out; }
L_805355E: cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805156Au;
cyc -= 2; { u32 t = r14 + 1630; r14 = 0x805356Bu; pc = t & ~1u; goto out; }
L_805356A: cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r14 = 0x804A572u;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8053573u; pc = t & ~1u; goto out; }
L_8053572: cyc -= 2; r0 = 0x80FC158u;
cyc -= 2; r14 = 0x804A578u;
cyc -= 2; { u32 t = r14 + 1408; r14 = 0x8053579u; pc = t & ~1u; goto out; }
L_8053578: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3860(void)
{
    REGS();
    switch (pc) {
    case 0x805358Cu: goto L_805358C;
    case 0x805359Cu: goto L_805359C;
    default: goto bad;
    }
L_805358C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80535A8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801D59Cu;
cyc -= 2; { u32 t = r14 + 1324; r14 = 0x805359Du; pc = t & ~1u; goto out; }
L_805359C: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 6);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w16(r0 + 8, r1);
L_80535A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80535AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3861(void)
{
    REGS();
    switch (pc) {
    case 0x80535B4u: goto L_80535B4;
    case 0x80535D6u: goto L_80535D6;
    case 0x80535E6u: goto L_80535E6;
    default: goto bad;
    }
L_80535B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80535E6;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r4 = 0x8u; NZ(r4);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0xF07u;
cyc -= 2; r14 = 0x80555D6u;
cyc -= 2; { u32 t = r14 + 2338; r14 = 0x80535D7u; pc = t & ~1u; goto out; }
L_80535D6: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; w8(r1 + 7, r4);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F5E6u;
cyc -= 2; { u32 t = r14 + 1706; r14 = 0x80535E7u; pc = t & ~1u; goto out; }
L_80535E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80535E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3862(void)
{
    REGS();
    switch (pc) {
    case 0x80535F4u: goto L_80535F4;
    case 0x80535FAu: goto L_80535FA;
    case 0x805361Eu: goto L_805361E;
    default: goto bad;
    }
L_80535F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
L_80535FA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805361E;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805361E;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F61Eu;
cyc -= 2; { u32 t = r14 + 1650; r14 = 0x805361Fu; pc = t & ~1u; goto out; }
L_805361E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053620u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3863(void)
{
    REGS();
    switch (pc) {
    case 0x8053628u: goto L_8053628;
    case 0x805363Cu: goto L_805363C;
    default: goto bad;
    }
L_8053628: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805363C;
cyc -= 2; r1 = 0x2032EC0u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x801963Cu;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x805363Du; pc = t & ~1u; goto out; }
L_805363C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805363Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3864(void)
{
    REGS();
    switch (pc) {
    case 0x8053648u: goto L_8053648;
    case 0x805365Au: goto L_805365A;
    default: goto bad;
    }
L_8053648: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FC318u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800065Au;
cyc -= 2; { u32 t = r14 + 2272; r14 = 0x805365Bu; pc = t & ~1u; goto out; }
L_805365A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805365Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3865(void)
{
    REGS();
    switch (pc) {
    case 0x8053664u: goto L_8053664;
    case 0x8053678u: goto L_8053678;
    case 0x805367Eu: goto L_805367E;
    case 0x8053688u: goto L_8053688;
    default: goto bad;
    }
L_8053664: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8051678u;
cyc -= 2; { u32 t = r14 + 1444; r14 = 0x8053679u; pc = t & ~1u; goto out; }
L_8053678: cyc -= 2; r0 = 0x80FC2C8u;
cyc -= 2; r14 = 0x804A67Eu;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x805367Fu; pc = t & ~1u; goto out; }
L_805367E: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F688u;
cyc -= 2; { u32 t = r14 + 1544; r14 = 0x8053689u; pc = t & ~1u; goto out; }
L_8053688: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805368Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3866(void)
{
    REGS();
    switch (pc) {
    case 0x8053698u: goto L_8053698;
    default: goto bad;
    }
L_8053698: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80536A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3867(void)
{
    REGS();
    switch (pc) {
    case 0x80536A8u: goto L_80536A8;
    case 0x80536B0u: goto L_80536B0;
    case 0x80536C2u: goto L_80536C2;
    case 0x80536CCu: goto L_80536CC;
    default: goto bad;
    }
L_80536A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807B6B0u;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x80536B1u; pc = t & ~1u; goto out; }
L_80536B0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80536CC;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 5);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 5, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801D6C2u;
cyc -= 2; { u32 t = r14 + 1030; r14 = 0x80536C3u; pc = t & ~1u; goto out; }
L_80536C2: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x804F6CCu;
cyc -= 2; { u32 t = r14 + 1476; r14 = 0x80536CDu; pc = t & ~1u; goto out; }
L_80536CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80536CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3868(void)
{
    REGS();
    switch (pc) {
    case 0x80536D4u: goto L_80536D4;
    case 0x80536E6u: goto L_80536E6;
    case 0x80536EEu: goto L_80536EE;
    case 0x80536F0u: goto L_80536F0;
    case 0x8053702u: goto L_8053702;
    default: goto bad;
    }
L_80536D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80A66E6u;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x80536E7u; pc = t & ~1u; goto out; }
L_80536E6: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x804F6EEu;
cyc -= 2; { u32 t = r14 + 1442; r14 = 0x80536EFu; pc = t & ~1u; goto out; }
L_80536EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80536F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FC3F4u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000702u;
cyc -= 2; { u32 t = r14 + 2104; r14 = 0x8053703u; pc = t & ~1u; goto out; }
L_8053702: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3869(void)
{
    REGS();
    switch (pc) {
    case 0x805370Cu: goto L_805370C;
    case 0x8053722u: goto L_8053722;
    case 0x8053726u: goto L_8053726;
    case 0x805372Au: goto L_805372A;
    case 0x8053734u: goto L_8053734;
    default: goto bad;
    }
L_805370C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC324u;
cyc -= 2; r14 = 0x804A722u;
cyc -= 2; { u32 t = r14 + 982; r14 = 0x8053723u; pc = t & ~1u; goto out; }
L_8053722: cyc -= 2; r14 = 0x805D726u;
cyc -= 2; { u32 t = r14 + 2326; r14 = 0x8053727u; pc = t & ~1u; goto out; }
L_8053726: cyc -= 2; r14 = 0x805D72Au;
cyc -= 2; { u32 t = r14 + 1998; r14 = 0x805372Bu; pc = t & ~1u; goto out; }
L_805372A: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F734u;
cyc -= 2; { u32 t = r14 + 1372; r14 = 0x8053735u; pc = t & ~1u; goto out; }
L_8053734: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3870(void)
{
    REGS();
    switch (pc) {
    case 0x8053744u: goto L_8053744;
    default: goto bad;
    }
L_8053744: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805374Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3871(void)
{
    REGS();
    switch (pc) {
    case 0x8053754u: goto L_8053754;
    case 0x805375Cu: goto L_805375C;
    case 0x805376Eu: goto L_805376E;
    case 0x8053778u: goto L_8053778;
    default: goto bad;
    }
L_8053754: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807B75Cu;
cyc -= 2; { u32 t = r14 + 3844; r14 = 0x805375Du; pc = t & ~1u; goto out; }
L_805375C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8053778;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 5);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 5, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801D76Eu;
cyc -= 2; { u32 t = r14 + 858; r14 = 0x805376Fu; pc = t & ~1u; goto out; }
L_805376E: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x804F778u;
cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8053779u; pc = t & ~1u; goto out; }
L_8053778: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805377Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3872(void)
{
    REGS();
    switch (pc) {
    case 0x8053780u: goto L_8053780;
    case 0x8053792u: goto L_8053792;
    case 0x805379Au: goto L_805379A;
    case 0x805379Cu: goto L_805379C;
    case 0x80537AEu: goto L_80537AE;
    default: goto bad;
    }
L_8053780: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80A6792u;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x8053793u; pc = t & ~1u; goto out; }
L_8053792: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x804F79Au;
cyc -= 2; { u32 t = r14 + 1270; r14 = 0x805379Bu; pc = t & ~1u; goto out; }
L_805379A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805379C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FC430u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80007AEu;
cyc -= 2; { u32 t = r14 + 1932; r14 = 0x80537AFu; pc = t & ~1u; goto out; }
L_80537AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80537B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3873(void)
{
    REGS();
    switch (pc) {
    case 0x80537B8u: goto L_80537B8;
    case 0x80537CCu: goto L_80537CC;
    case 0x80537D2u: goto L_80537D2;
    case 0x80537D8u: goto L_80537D8;
    case 0x80537E0u: goto L_80537E0;
    case 0x80537E6u: goto L_80537E6;
    default: goto bad;
    }
L_80537B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r1 + 6, r2);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x2000070u;
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r14 = 0x80517CCu;
cyc -= 2; { u32 t = r14 + 1104; r14 = 0x80537CDu; pc = t & ~1u; goto out; }
L_80537CC: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x805A7D2u;
cyc -= 2; { u32 t = r14 + 1946; r14 = 0x80537D3u; pc = t & ~1u; goto out; }
L_80537D2: cyc -= 2; r0 = 0x80FC400u;
cyc -= 2; r14 = 0x804A7D8u;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x80537D9u; pc = t & ~1u; goto out; }
L_80537D8: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F7E0u;
cyc -= 2; { u32 t = r14 + 1200; r14 = 0x80537E1u; pc = t & ~1u; goto out; }
L_80537E0: cyc -= 2; r0 = 0x33u; NZ(r0);
cyc -= 2; r14 = 0x80A27E6u;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x80537E7u; pc = t & ~1u; goto out; }
L_80537E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80537E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3874(void)
{
    REGS();
    switch (pc) {
    case 0x80537F4u: goto L_80537F4;
    default: goto bad;
    }
L_80537F4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80537F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3875(void)
{
    REGS();
    switch (pc) {
    case 0x80537F8u: goto L_80537F8;
    case 0x8053802u: goto L_8053802;
    case 0x8053808u: goto L_8053808;
    case 0x805380Eu: goto L_805380E;
    case 0x8053814u: goto L_8053814;
    default: goto bad;
    }
L_80537F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x804F802u;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8053803u; pc = t & ~1u; goto out; }
L_8053802: cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; r14 = 0x80A2808u;
cyc -= 2; { u32 t = r14 + 632; r14 = 0x8053809u; pc = t & ~1u; goto out; }
L_8053808: cyc -= 2; r0 = 0x80100000u;
cyc -= 2; r14 = 0x80A280Eu;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x805380Fu; pc = t & ~1u; goto out; }
L_805380E: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8055814u;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x8053815u; pc = t & ~1u; goto out; }
L_8053814: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3876(void)
{
    REGS();
    switch (pc) {
    case 0x805381Cu: goto L_805381C;
    default: goto bad;
    }
L_805381C: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3877(void)
{
    REGS();
    switch (pc) {
    case 0x8053828u: goto L_8053828;
    case 0x805383Au: goto L_805383A;
    default: goto bad;
    }
L_8053828: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FC43Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800083Au;
cyc -= 2; { u32 t = r14 + 1792; r14 = 0x805383Bu; pc = t & ~1u; goto out; }
L_805383A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805383Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3878(void)
{
    REGS();
    switch (pc) {
    case 0x8053844u: goto L_8053844;
    case 0x8053856u: goto L_8053856;
    default: goto bad;
    }
L_8053844: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FC4E8u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000856u;
cyc -= 2; { u32 t = r14 + 1764; r14 = 0x8053857u; pc = t & ~1u; goto out; }
L_8053856: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053858u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3879(void)
{
    REGS();
    switch (pc) {
    case 0x8053860u: goto L_8053860;
    case 0x8053878u: goto L_8053878;
    case 0x8053882u: goto L_8053882;
    case 0x8053886u: goto L_8053886;
    case 0x8053890u: goto L_8053890;
    case 0x8053894u: goto L_8053894;
    case 0x80538AEu: goto L_80538AE;
    default: goto bad;
    }
L_8053860: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = 0x2000080u;
cyc -= 2; r4 = rd8(r6 + 3);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; r0 = 0x80FC448u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w32(r6 + 12, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x804A878u;
cyc -= 2; { u32 t = r14 + 640; r14 = 0x8053879u; pc = t & ~1u; goto out; }
L_8053878: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = rd8(r4 + 5);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A882u;
cyc -= 2; { u32 t = r14 + 1430; r14 = 0x8053883u; pc = t & ~1u; goto out; }
L_8053882: cyc -= 2; r14 = 0x804A886u;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x8053887u; pc = t & ~1u; goto out; }
L_8053886: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = rd8(r4 + 5);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x804A890u;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x8053891u; pc = t & ~1u; goto out; }
L_8053890: cyc -= 2; r14 = 0x804A894u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x8053895u; pc = t & ~1u; goto out; }
L_8053894: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r6 + 6, r5);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFEFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x2000070u;
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F8AEu;
cyc -= 2; { u32 t = r14 + 994; r14 = 0x80538AFu; pc = t & ~1u; goto out; }
L_80538AE: cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (!fz) goto L_80538B6;
cyc -= 2; w16(r6 + 10, r5);
L_80538B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80538B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3880(void)
{
    REGS();
    switch (pc) {
    case 0x80538CCu: goto L_80538CC;
    case 0x80538E6u: goto L_80538E6;
    case 0x80538F4u: goto L_80538F4;
    case 0x80538FCu: goto L_80538FC;
    case 0x805390Au: goto L_805390A;
    default: goto bad;
    }
L_80538CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805390A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r4 = 0xD0u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3Du; NZ(r1);
cyc -= 2; r14 = 0x807B8E6u;
cyc -= 2; { u32 t = r14 + 3150; r14 = 0x80538E7u; pc = t & ~1u; goto out; }
L_80538E6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80538F4;
cyc -= 2; r0 = 0x74u; NZ(r0);
cyc -= 2; r1 = 0xC4u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A8F4u;
cyc -= 2; { u32 t = r14 + 1092; r14 = 0x80538F5u; pc = t & ~1u; goto out; }
L_80538F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3Eu; NZ(r1);
cyc -= 2; r14 = 0x807B8FCu;
cyc -= 2; { u32 t = r14 + 3128; r14 = 0x80538FDu; pc = t & ~1u; goto out; }
L_80538FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805390A;
cyc -= 2; r0 = 0x74u; NZ(r0);
cyc -= 2; r1 = 0xCCu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A90Au;
cyc -= 2; { u32 t = r14 + 1070; r14 = 0x805390Bu; pc = t & ~1u; goto out; }
L_805390A: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805391E;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
L_805391E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053920u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3881(void)
{
    REGS();
    switch (pc) {
    case 0x8053928u: goto L_8053928;
    case 0x8053944u: goto L_8053944;
    default: goto bad;
    }
L_8053928: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053944;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x804F944u;
cyc -= 2; { u32 t = r14 + 1004; r14 = 0x8053945u; pc = t & ~1u; goto out; }
L_8053944: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3882(void)
{
    REGS();
    switch (pc) {
    case 0x805394Cu: goto L_805394C;
    case 0x8053954u: goto L_8053954;
    case 0x8053962u: goto L_8053962;
    case 0x8053966u: goto L_8053966;
    case 0x8053988u: goto L_8053988;
    case 0x8053992u: goto L_8053992;
    case 0x8053996u: goto L_8053996;
    case 0x80539A0u: goto L_80539A0;
    case 0x80539A4u: goto L_80539A4;
    case 0x80539B4u: goto L_80539B4;
    default: goto bad;
    }
L_805394C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
L_8053954: cyc -= 2; if (!fz) goto L_80539B4;
cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r4 = ldr32(r5 + 12);
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = rd8(r4 + 5);
cyc -= 2; r14 = 0x8052962u;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x8053963u; pc = t & ~1u; goto out; }
L_8053962: cyc -= 2; r14 = 0x807B966u;
cyc -= 2; { u32 t = r14 + 2046; r14 = 0x8053967u; pc = t & ~1u; goto out; }
L_8053966: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r2 = ldr16(r1 + 12);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 12, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x804A988u;
cyc -= 2; { u32 t = r14 + 368; r14 = 0x8053989u; pc = t & ~1u; goto out; }
L_8053988: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = rd8(r4 + 5);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A992u;
cyc -= 2; { u32 t = r14 + 1158; r14 = 0x8053993u; pc = t & ~1u; goto out; }
L_8053992: cyc -= 2; r14 = 0x804A996u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x8053997u; pc = t & ~1u; goto out; }
L_8053996: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = rd8(r4 + 5);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x804A9A0u;
cyc -= 2; { u32 t = r14 + 1144; r14 = 0x80539A1u; pc = t & ~1u; goto out; }
L_80539A0: cyc -= 2; r14 = 0x804A9A4u;
cyc -= 2; { u32 t = r14 + 340; r14 = 0x80539A5u; pc = t & ~1u; goto out; }
L_80539A4: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x804F9B4u;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x80539B5u; pc = t & ~1u; goto out; }
L_80539B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80539B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3883(void)
{
    REGS();
    switch (pc) {
    case 0x80539C8u: goto L_80539C8;
    default: goto bad;
    }
L_80539C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80539E6;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80539E6;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_80539E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80539E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3884(void)
{
    REGS();
    switch (pc) {
    case 0x80539F0u: goto L_80539F0;
    case 0x8053A02u: goto L_8053A02;
    default: goto bad;
    }
L_80539F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FC64Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000A02u;
cyc -= 2; { u32 t = r14 + 1336; r14 = 0x8053A03u; pc = t & ~1u; goto out; }
L_8053A02: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053A04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3885(void)
{
    REGS();
    switch (pc) {
    case 0x8053A0Cu: goto L_8053A0C;
    case 0x8053A1Au: goto L_8053A1A;
    case 0x8053A3Eu: goto L_8053A3E;
    case 0x8053A46u: goto L_8053A46;
    default: goto bad;
    }
L_8053A0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80FC4FCu;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; w32(r4 + 12, r0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x804AA1Au;
cyc -= 2; { u32 t = r14 + 222; r14 = 0x8053A1Bu; pc = t & ~1u; goto out; }
L_8053A1A: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFEFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x805DA3Eu;
cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8053A3Fu; pc = t & ~1u; goto out; }
L_8053A3E: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804FA46u;
cyc -= 2; { u32 t = r14 + 586; r14 = 0x8053A47u; pc = t & ~1u; goto out; }
L_8053A46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053A48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3886(void)
{
    REGS();
    switch (pc) {
    case 0x8053A5Cu: goto L_8053A5C;
    case 0x8053A82u: goto L_8053A82;
    default: goto bad;
    }
L_8053A5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053A88;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053A88;
cyc -= 2; r1 = ldr32(r4 + 12);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w32(r4 + 12, r0);
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; r14 = 0x804AA82u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x8053A83u; pc = t & ~1u; goto out; }
L_8053A82: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
L_8053A88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053A8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3887(void)
{
    REGS();
    switch (pc) {
    case 0x8053A94u: goto L_8053A94;
    case 0x8053AB0u: goto L_8053AB0;
    default: goto bad;
    }
L_8053A94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053AB0;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r14 = 0x804FAB0u;
cyc -= 2; { u32 t = r14 + 640; r14 = 0x8053AB1u; pc = t & ~1u; goto out; }
L_8053AB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053AB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3888(void)
{
    REGS();
    switch (pc) {
    case 0x8053AB8u: goto L_8053AB8;
    case 0x8053AC6u: goto L_8053AC6;
    case 0x8053AD2u: goto L_8053AD2;
    case 0x8053AD6u: goto L_8053AD6;
    case 0x8053AF8u: goto L_8053AF8;
    case 0x8053B0Cu: goto L_8053B0C;
    default: goto bad;
    }
L_8053AB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053B0C;
cyc -= 2; r14 = 0x805DAC6u;
cyc -= 2; { u32 t = r14 + 2142; r14 = 0x8053AC7u; pc = t & ~1u; goto out; }
L_8053AC6: cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r4 = ldr32(r5 + 12);
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; r14 = 0x8052AD2u;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x8053AD3u; pc = t & ~1u; goto out; }
L_8053AD2: cyc -= 2; r14 = 0x807BAD6u;
cyc -= 2; { u32 t = r14 + 1678; r14 = 0x8053AD7u; pc = t & ~1u; goto out; }
L_8053AD6: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r2 = ldr16(r1 + 12);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 12, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x804AAF8u;
cyc -= 2; { u32 t = r14 + 0; r14 = 0x8053AF9u; pc = t & ~1u; goto out; }
L_8053AF8: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r5 + 10, r0);
cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r14 = 0x804FB0Cu;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x8053B0Du; pc = t & ~1u; goto out; }
L_8053B0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053B0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3889(void)
{
    REGS();
    switch (pc) {
    case 0x8053B20u: goto L_8053B20;
    case 0x8053B42u: goto L_8053B42;
    default: goto bad;
    }
L_8053B20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053B42;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053B42;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; r14 = 0x805DB42u;
cyc -= 2; { u32 t = r14 + 950; r14 = 0x8053B43u; pc = t & ~1u; goto out; }
L_8053B42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053B44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3890(void)
{
    REGS();
    switch (pc) {
    case 0x8053B4Cu: goto L_8053B4C;
    case 0x8053B5Eu: goto L_8053B5E;
    default: goto bad;
    }
L_8053B4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FC67Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000B5Eu;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x8053B5Fu; pc = t & ~1u; goto out; }
L_8053B5E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053B60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3891(void)
{
    REGS();
    switch (pc) {
    case 0x8053B68u: goto L_8053B68;
    default: goto bad;
    }
L_8053B68: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x80FCEA8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053B72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3892(void)
{
    REGS();
    switch (pc) {
    case 0x8053B78u: goto L_8053B78;
    default: goto bad;
    }
L_8053B78: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x80FCEA8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053B82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3893(void)
{
    REGS();
    switch (pc) {
    case 0x8053B88u: goto L_8053B88;
    case 0x8053B96u: goto L_8053B96;
    case 0x8053BA2u: goto L_8053BA2;
    default: goto bad;
    }
L_8053B88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r14 = 0x807BB96u;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x8053B97u; pc = t & ~1u; goto out; }
L_8053B96: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; { u32 v = r6; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x80FCAF8u;
cyc -= 2; ADDS(r4, r1, r0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8053BACu; goto out; }
L_8053BA2: cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r8_ = r0;
cyc -= 2; { pc = 0x8053BB0u; goto out; }
    pc = 0x8053BA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3894(void)
{
    REGS();
    switch (pc) {
    case 0x8053BACu: goto L_8053BAC;
    case 0x8053BB0u: goto L_8053BB0;
    case 0x8053BB6u: goto L_8053BB6;
    case 0x8053BC0u: goto L_8053BC0;
    case 0x8053BCCu: goto L_8053BCC;
    case 0x8053BD4u: goto L_8053BD4;
    default: goto bad;
    }
L_8053BAC: cyc -= 2; r2 = ldr16(r4 + 6);
cyc -= 2; r8_ = r2;
L_8053BB0: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8053BB6u;
cyc -= 2; { u32 t = r14 + 1194; r14 = 0x8053BB7u; pc = t & ~1u; goto out; }
L_8053BB6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053BCC;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8053BC0u;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x8053BC1u; pc = t & ~1u; goto out; }
L_8053BC0: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8053BCC;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807BBCCu;
cyc -= 2; { u32 t = r14 + 2296; r14 = 0x8053BCDu; pc = t & ~1u; goto out; }
L_8053BCC: cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fc || fz) goto L_8053BD4;
cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053BD4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8053BE4u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8053BDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3895(void)
{
    REGS();
    switch (pc) {
    case 0x8053C30u: goto L_8053C30;
    case 0x8053C36u: goto L_8053C36;
    case 0x8053C3Cu: goto L_8053C3C;
    case 0x8053C3Eu: goto L_8053C3E;
    case 0x8053C4Cu: goto L_8053C4C;
    case 0x8053C52u: goto L_8053C52;
    default: goto bad;
    }
L_8053C30: cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; r14 = 0x8051C36u;
cyc -= 2; { u32 t = r14 + 1670; r14 = 0x8053C37u; pc = t & ~1u; goto out; }
L_8053C36: cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; r14 = 0x80A1C3Cu;
cyc -= 2; { u32 t = r14 + 3652; r14 = 0x8053C3Du; pc = t & ~1u; goto out; }
L_8053C3C: cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053C3E: cyc -= 2; r0 = 0x80FCAECu;
cyc -= 2; r1 = rd8(r4 + 2);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x8051C4Cu;
cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8053C4Du; pc = t & ~1u; goto out; }
L_8053C4C: cyc -= 2; r0 = 0x6Fu; NZ(r0);
cyc -= 2; r14 = 0x80A1C52u;
cyc -= 2; { u32 t = r14 + 3630; r14 = 0x8053C53u; pc = t & ~1u; goto out; }
L_8053C52: cyc -= 2; { pc = 0x8053E14u; goto out; }
    pc = 0x8053C54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3896(void)
{
    REGS();
    switch (pc) {
    case 0x8053C58u: goto L_8053C58;
    case 0x8053C5Eu: goto L_8053C5E;
    case 0x8053C68u: goto L_8053C68;
    case 0x8053C6Eu: goto L_8053C6E;
    case 0x8053C74u: goto L_8053C74;
    case 0x8053C8Eu: goto L_8053C8E;
    case 0x8053C94u: goto L_8053C94;
    default: goto bad;
    }
L_8053C58: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x1Cu; NZ(r4);
cyc -= 2; goto L_8053C62;
L_8053C5E: cyc -= 2; ADDS(r4, r1, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
L_8053C62: cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) goto L_8053C68;
cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053C68: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BC6Eu;
cyc -= 2; { u32 t = r14 + 2106; r14 = 0x8053C6Fu; pc = t & ~1u; goto out; }
L_8053C6E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8053C5Eu; goto out; } goto L_8053C5E; }
L_8053C74: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB6u);
cyc -= 2; ADDS(r1, r5, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053C86;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8053C86: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807BC8Eu;
cyc -= 2; { u32 t = r14 + 2102; r14 = 0x8053C8Fu; pc = t & ~1u; goto out; }
L_8053C8E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8053C94u;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x8053C95u; pc = t & ~1u; goto out; }
L_8053C94: cyc -= 2; { pc = 0x8053E14u; goto out; }
    pc = 0x8053C96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3897(void)
{
    REGS();
    switch (pc) {
    case 0x8053C9Cu: goto L_8053C9C;
    case 0x8053CAEu: goto L_8053CAE;
    case 0x8053CB6u: goto L_8053CB6;
    case 0x8053CBEu: goto L_8053CBE;
    case 0x8053CC4u: goto L_8053CC4;
    case 0x8053CD4u: goto L_8053CD4;
    case 0x8053CDAu: goto L_8053CDA;
    default: goto bad;
    }
L_8053C9C: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xB6u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x20u);
cyc -= 2; if (fz) goto L_8053CBE;
cyc -= 2; ADDS(r1, r2, 0x0u);
L_8053CAE: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) goto L_8053CB6;
cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053CB6: cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8053CAEu; goto out; } goto L_8053CAE; }
L_8053CBE: cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) goto L_8053CC4;
cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053CC4: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB6u);
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807BCD4u;
cyc -= 2; { u32 t = r14 + 2032; r14 = 0x8053CD5u; pc = t & ~1u; goto out; }
L_8053CD4: cyc -= 2; r0 = 0x109u;
cyc -= 2; r14 = 0x80A1CDAu;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x8053CDBu; pc = t & ~1u; goto out; }
L_8053CDA: cyc -= 2; { pc = 0x8053E14u; goto out; }
    pc = 0x8053CDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3898(void)
{
    REGS();
    switch (pc) {
    case 0x8053CE4u: goto L_8053CE4;
    case 0x8053CEAu: goto L_8053CEA;
    case 0x8053CECu: goto L_8053CEC;
    default: goto bad;
    }
L_8053CE4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8051CEAu;
cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8053CEBu; pc = t & ~1u; goto out; }
L_8053CEA: cyc -= 2; { pc = 0x8053DE6u; goto out; }
L_8053CEC: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x46Cu;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 = rd8(r4 + 2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; { pc = 0x8053E12u; goto out; }
    pc = 0x8053D00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3899(void)
{
    REGS();
    switch (pc) {
    case 0x8053D0Cu: goto L_8053D0C;
    case 0x8053D12u: goto L_8053D12;
    case 0x8053D14u: goto L_8053D14;
    case 0x8053D20u: goto L_8053D20;
    case 0x8053D2Au: goto L_8053D2A;
    case 0x8053D2Cu: goto L_8053D2C;
    case 0x8053D38u: goto L_8053D38;
    case 0x8053D42u: goto L_8053D42;
    case 0x8053D48u: goto L_8053D48;
    case 0x8053D4Cu: goto L_8053D4C;
    case 0x8053D4Eu: goto L_8053D4E;
    case 0x8053D5Au: goto L_8053D5A;
    case 0x8053D60u: goto L_8053D60;
    case 0x8053D80u: goto L_8053D80;
    default: goto bad;
    }
L_8053D0C: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x801DD12u;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x8053D13u; pc = t & ~1u; goto out; }
L_8053D12: cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053D14: cyc -= 2; CMP(r6, 0xBu);
cyc -= 2; if (!fz) goto L_8053D22;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807BD20u;
cyc -= 2; { u32 t = r14 + 1956; r14 = 0x8053D21u; pc = t & ~1u; goto out; }
L_8053D20: cyc -= 2; goto L_8053D48;
L_8053D22: cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807BD2Au;
cyc -= 2; { u32 t = r14 + 1946; r14 = 0x8053D2Bu; pc = t & ~1u; goto out; }
L_8053D2A: cyc -= 2; goto L_8053D48;
L_8053D2C: cyc -= 2; CMP(r6, 0x7u);
cyc -= 2; if (!fz) goto L_8053D3A;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807BD38u;
cyc -= 2; { u32 t = r14 + 1932; r14 = 0x8053D39u; pc = t & ~1u; goto out; }
L_8053D38: cyc -= 2; goto L_8053D42;
L_8053D3A: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807BD42u;
cyc -= 2; { u32 t = r14 + 1922; r14 = 0x8053D43u; pc = t & ~1u; goto out; }
L_8053D42: cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; r14 = 0x8053D48u;
cyc -= 2; { u32 t = r14 + 324; r14 = 0x8053D49u; pc = t & ~1u; goto out; }
L_8053D48: cyc -= 2; r14 = 0x8052D4Cu;
cyc -= 2; { u32 t = r14 + 476; r14 = 0x8053D4Du; pc = t & ~1u; goto out; }
L_8053D4C: cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053D4E: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8053D62;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807BD5Au;
cyc -= 2; { u32 t = r14 + 1898; r14 = 0x8053D5Bu; pc = t & ~1u; goto out; }
L_8053D5A: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x8053D60u;
cyc -= 2; { u32 t = r14 + 464; r14 = 0x8053D61u; pc = t & ~1u; goto out; }
L_8053D60: cyc -= 2; goto L_8053D7A;
L_8053D62: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAEu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_8053D7A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8053D7A: cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; r14 = 0x8053D80u;
cyc -= 2; { u32 t = r14 + 268; r14 = 0x8053D81u; pc = t & ~1u; goto out; }
L_8053D80: cyc -= 2; { pc = 0x8053E14u; goto out; }
    pc = 0x8053D82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3900(void)
{
    REGS();
    switch (pc) {
    case 0x8053D88u: goto L_8053D88;
    case 0x8053D8Eu: goto L_8053D8E;
    case 0x8053D90u: goto L_8053D90;
    case 0x8053D96u: goto L_8053D96;
    case 0x8053DA2u: goto L_8053DA2;
    case 0x8053DA8u: goto L_8053DA8;
    case 0x8053DAAu: goto L_8053DAA;
    case 0x8053DC8u: goto L_8053DC8;
    default: goto bad;
    }
L_8053D88: cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; r14 = 0x8053D8Eu;
cyc -= 2; { u32 t = r14 + 254; r14 = 0x8053D8Fu; pc = t & ~1u; goto out; }
L_8053D8E: cyc -= 2; { pc = 0x8053DE6u; goto out; }
L_8053D90: cyc -= 2; r0 = 0x66u; NZ(r0);
cyc -= 2; r14 = 0x807BD96u;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x8053D97u; pc = t & ~1u; goto out; }
L_8053D96: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053DA2;
cyc -= 2; r0 = 0x66u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807BDA2u;
cyc -= 2; { u32 t = r14 + 1826; r14 = 0x8053DA3u; pc = t & ~1u; goto out; }
L_8053DA2: cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; r14 = 0x8053DA8u;
cyc -= 2; { u32 t = r14 + 288; r14 = 0x8053DA9u; pc = t & ~1u; goto out; }
L_8053DA8: cyc -= 2; { pc = 0x8053D48u; goto out; }
L_8053DAA: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAFu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_8053DC2;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8053DC2: cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; r14 = 0x8053DC8u;
cyc -= 2; { u32 t = r14 + 256; r14 = 0x8053DC9u; pc = t & ~1u; goto out; }
L_8053DC8: cyc -= 2; { pc = 0x8053E14u; goto out; }
    pc = 0x8053DCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3901(void)
{
    REGS();
    switch (pc) {
    case 0x8053DD0u: goto L_8053DD0;
    case 0x8053DD6u: goto L_8053DD6;
    case 0x8053DD8u: goto L_8053DD8;
    case 0x8053DE0u: goto L_8053DE0;
    case 0x8053DE6u: goto L_8053DE6;
    case 0x8053DECu: goto L_8053DEC;
    default: goto bad;
    }
L_8053DD0: cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; r14 = 0x8053DD6u;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x8053DD7u; pc = t & ~1u; goto out; }
L_8053DD6: cyc -= 2; goto L_8053DE6;
L_8053DD8: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807BDE0u;
cyc -= 2; { u32 t = r14 + 1764; r14 = 0x8053DE1u; pc = t & ~1u; goto out; }
L_8053DE0: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8053DE6u;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x8053DE7u; pc = t & ~1u; goto out; }
L_8053DE6: cyc -= 2; r0 = 0x103u;
cyc -= 2; r14 = 0x80A1DECu;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x8053DEDu; pc = t & ~1u; goto out; }
L_8053DEC: cyc -= 2; { pc = 0x8053E14u; goto out; }
    pc = 0x8053DEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3902(void)
{
    REGS();
    switch (pc) {
    case 0x8053DF4u: goto L_8053DF4;
    case 0x8053DFAu: goto L_8053DFA;
    case 0x8053DFCu: goto L_8053DFC;
    case 0x8053E12u: goto L_8053E12;
    case 0x8053E14u: goto L_8053E14;
    default: goto bad;
    }
L_8053DF4: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x801DDFAu;
cyc -= 2; { u32 t = r14 + 2422; r14 = 0x8053DFBu; pc = t & ~1u; goto out; }
L_8053DFA: cyc -= 2; goto L_8053E14;
L_8053DFC: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_8053E14;
cyc -= 2; r0 = 0x3u; NZ(r0);
L_8053E12: cyc -= 2; w8(r1 + 0, r0);
L_8053E14: cyc -= 2; r0 = r8_;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053E1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3903(void)
{
    REGS();
    switch (pc) {
    case 0x8053E20u: goto L_8053E20;
    case 0x8053E2Eu: goto L_8053E2E;
    default: goto bad;
    }
L_8053E20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FCAF8u;
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; r14 = 0x8055E2Eu;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x8053E2Fu; pc = t & ~1u; goto out; }
L_8053E2E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053E30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3904(void)
{
    REGS();
    switch (pc) {
    case 0x8053E34u: goto L_8053E34;
    default: goto bad;
    }
L_8053E34: cyc -= 2; r1 = 0x80FCAF8u;
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053E3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3905(void)
{
    REGS();
    switch (pc) {
    case 0x8053E44u: goto L_8053E44;
    default: goto bad;
    }
L_8053E44: cyc -= 2; r1 = 0x80FCAF8u;
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3906(void)
{
    REGS();
    switch (pc) {
    case 0x8053E58u: goto L_8053E58;
    case 0x8053E70u: goto L_8053E70;
    default: goto bad;
    }
L_8053E58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8053E62;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_8053E62: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xC2u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x8053E78u; goto out; }
L_8053E70: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; { pc = 0x8053E80u; goto out; }
    pc = 0x8053E74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3907(void)
{
    REGS();
    switch (pc) {
    case 0x8053E78u: goto L_8053E78;
    case 0x8053E80u: goto L_8053E80;
    default: goto bad;
    }
L_8053E78: cyc -= 2; r3 = 0x3E7u;
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fz || fn != fv) goto L_8053E80;
cyc -= 2; ADDS(r2, r3, 0x0u);
L_8053E80: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xC2u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053E88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3908(void)
{
    REGS();
    switch (pc) {
    case 0x8053E8Cu: goto L_8053E8C;
    case 0x8053EAAu: goto L_8053EAA;
    default: goto bad;
    }
L_8053E8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r2 = 0x80FCAE4u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAEu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x8053EB8u; goto out; }
L_8053EAA: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; { pc = 0x8053EBEu; goto out; }
    pc = 0x8053EAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3909(void)
{
    REGS();
    switch (pc) {
    case 0x8053EB8u: goto L_8053EB8;
    case 0x8053EBEu: goto L_8053EBE;
    default: goto bad;
    }
L_8053EB8: cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fn == fv) goto L_8053EBE;
cyc -= 2; ADDS(r3, r2, 0x0u);
L_8053EBE: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053EC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3910(void)
{
    REGS();
    switch (pc) {
    case 0x8053EC8u: goto L_8053EC8;
    case 0x8053EE6u: goto L_8053EE6;
    default: goto bad;
    }
L_8053EC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xADu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r2 = 0x80FCAE8u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAFu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x8053EF4u; goto out; }
L_8053EE6: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; { pc = 0x8053EFAu; goto out; }
    pc = 0x8053EEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3911(void)
{
    REGS();
    switch (pc) {
    case 0x8053EF4u: goto L_8053EF4;
    case 0x8053EFAu: goto L_8053EFA;
    default: goto bad;
    }
L_8053EF4: cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fn == fv) goto L_8053EFA;
cyc -= 2; ADDS(r3, r2, 0x0u);
L_8053EFA: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xADu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3912(void)
{
    REGS();
    switch (pc) {
    case 0x8053F04u: goto L_8053F04;
    case 0x8053F14u: goto L_8053F14;
    default: goto bad;
    }
L_8053F04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) { pc = 0x8053F1Cu; goto out; }
L_8053F14: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; { pc = 0x8053F2Au; goto out; }
    pc = 0x8053F18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3913(void)
{
    REGS();
    switch (pc) {
    case 0x8053F1Cu: goto L_8053F1C;
    case 0x8053F2Au: goto L_8053F2A;
    default: goto bad;
    }
L_8053F1C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB5u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_8053F2A;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_8053F2A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053F2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3914(void)
{
    REGS();
    switch (pc) {
    case 0x8053F30u: goto L_8053F30;
    case 0x8053F40u: goto L_8053F40;
    case 0x8053F46u: goto L_8053F46;
    case 0x8053F54u: goto L_8053F54;
    default: goto bad;
    }
L_8053F30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x46u);
cyc -= 2; if (fc && !fz) goto L_8053F40;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807BF40u;
cyc -= 2; { u32 t = r14 + 1412; r14 = 0x8053F41u; pc = t & ~1u; goto out; }
L_8053F40: cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fc && !fz) { pc = 0x8053FA8u; goto out; }
L_8053F46: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x2002A40u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8053F5Cu; goto out; }
L_8053F54: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; { pc = 0x8053F68u; goto out; }
    pc = 0x8053F58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3915(void)
{
    REGS();
    switch (pc) {
    case 0x8053F5Cu: goto L_8053F5C;
    case 0x8053F68u: goto L_8053F68;
    case 0x8053F6Cu: goto L_8053F6C;
    case 0x8053F84u: goto L_8053F84;
    default: goto bad;
    }
L_8053F5C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB5u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8053F68;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_8053F68: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8053FA2u; goto out; }
L_8053F6C: cyc -= 2; r3 = 0x80FCAF8u;
cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x8053F8Cu; goto out; }
L_8053F84: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; { pc = 0x8053F9Eu; goto out; }
    pc = 0x8053F88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3916(void)
{
    REGS();
    switch (pc) {
    case 0x8053F8Cu: goto L_8053F8C;
    case 0x8053F9Eu: goto L_8053F9E;
    case 0x8053FA2u: goto L_8053FA2;
    case 0x8053FA8u: goto L_8053FA8;
    default: goto bad;
    }
L_8053F8C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB5u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8053F9E;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_8053F9E: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_8053FA8;
L_8053FA2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8053FA8u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8053FA9u; pc = t & ~1u; goto out; }
L_8053FA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053FAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3917(void)
{
    REGS();
    switch (pc) {
    case 0x8053FACu: goto L_8053FAC;
    default: goto bad;
    }
L_8053FAC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r0, r4, 0x1u);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fc && !fz) goto L_8053FEE;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8053FEE;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8053FC2;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_8053FC2: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; ADDS(r6, r1, r0);
cyc -= 2; r7 = rd8(r6 + 0);
cyc -= 2; ADDS(r5, r2, r0);
cyc -= 2; r3 = rd8(r5 + 0);
cyc -= 2; r2 = 0x80FCAF8u;
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8053FE2;
cyc -= 2; ADDS(r3, r7, 0x0u);
L_8053FE2: cyc -= 2; w8(r6 + 0, r4);
cyc -= 2; w8(r5 + 0, r3);
cyc -= 2; r1 = 0x200AF00u;
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; w8(r1 + 19, r0);
cyc -= 2; w8(r1 + 20, r0);
L_8053FEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053FF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3918(void)
{
    REGS();
    switch (pc) {
    case 0x8053FFCu: goto L_8053FFC;
    case 0x8054000u: goto L_8054000;
    case 0x805400Eu: goto L_805400E;
    case 0x8054012u: goto L_8054012;
    case 0x8054020u: goto L_8054020;
    default: goto bad;
    }
L_8053FFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_8054000: cyc -= 2; r3 = 0x2002A40u;
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (!fc || fz) goto L_8054024;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xB6u);
cyc -= 2; r0 = rd8(r2 + 0);
L_805400E: cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) goto L_8054020;
L_8054012: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fc && !fz) goto L_805402C;
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8054012u; goto out; } goto L_8054012; }
L_8054020: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fc && !fz) goto L_805402C;
L_8054024: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB6u);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; w8(r0 + 0, r4);
L_805402C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054030u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3919(void)
{
    REGS();
    switch (pc) {
    case 0x8054034u: goto L_8054034;
    case 0x8054040u: goto L_8054040;
    default: goto bad;
    }
L_8054034: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc) goto L_8054046;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_8054042;
cyc -= 2; CMP(r0, 0x6u);
L_8054040: cyc -= 2; if (!fz) goto L_8054046;
L_8054042: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8054048;
L_8054046: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8054048: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805404Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3920(void)
{
    REGS();
    switch (pc) {
    case 0x805404Cu: goto L_805404C;
    default: goto bad;
    }
L_805404C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (fc && !fz) goto L_805405A;
cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (!fc) goto L_805405A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_805405C;
L_805405A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805405C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805405Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3921(void)
{
    REGS();
    switch (pc) {
    case 0x8054060u: goto L_8054060;
    default: goto bad;
    }
L_8054060: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) goto L_805406E;
cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (!fc) goto L_805406E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8054070;
L_805406E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8054070: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054072u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3922(void)
{
    REGS();
    switch (pc) {
    case 0x8054074u: goto L_8054074;
    case 0x8054080u: goto L_8054080;
    case 0x8054084u: goto L_8054084;
    default: goto bad;
    }
L_8054074: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB6u);
cyc -= 2; r0 = rd8(r0 + 0);
L_8054080: cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) { pc = 0x805408Cu; goto out; }
L_8054084: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80540B8u; goto out; }
    pc = 0x8054088u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3923(void)
{
    REGS();
    switch (pc) {
    case 0x805408Cu: goto L_805408C;
    case 0x80540B8u: goto L_80540B8;
    default: goto bad;
    }
L_805408C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB7u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_805409A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_80540B8;
L_805409A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_80540A8;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; goto L_80540B8;
L_80540A8: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB9u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_80540B6;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80540B8;
L_80540B6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80540B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80540BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3924(void)
{
    REGS();
    switch (pc) {
    case 0x80540BCu: goto L_80540BC;
    case 0x80540E6u: goto L_80540E6;
    default: goto bad;
    }
L_80540BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80540CC;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Eu);
cyc -= 2; r1 = rd8(r0 + 0);
L_80540CC: cyc -= 2; CMP(r1, 0x16u);
cyc -= 2; if (!fc || fz) goto L_80540D2;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80540D2: cyc -= 2; r0 = 0x80FD70Au;
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = 0x8001604u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x2034398u;
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x801D0E6u;
cyc -= 2; { u32 t = r14 + 1470; r14 = 0x80540E7u; pc = t & ~1u; goto out; }
L_80540E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80540E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3925(void)
{
    REGS();
    switch (pc) {
    case 0x80540FCu: goto L_80540FC;
    default: goto bad;
    }
L_80540FC: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8054104u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3926(void)
{
    REGS();
    switch (pc) {
    case 0x8054108u: goto L_8054108;
    default: goto bad;
    }
L_8054108: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8054110u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3927(void)
{
    REGS();
    switch (pc) {
    case 0x8054114u: goto L_8054114;
    case 0x8054126u: goto L_8054126;
    case 0x805412Eu: goto L_805412E;
    default: goto bad;
    }
L_8054114: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 32;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8054126;
cyc -= 2; { pc = 0x80542CCu; goto out; }
L_8054126: cyc -= 2; r2 = 0x8001AC4u;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; CMP(r3, 0x18u);
cyc -= 2; if (fc && !fz) { pc = 0x80541BCu; goto out; }
L_805412E: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8054144u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8054138u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3928(void)
{
    REGS();
    switch (pc) {
    case 0x80541A8u: goto L_80541A8;
    default: goto bad;
    }
L_80541A8: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 = 0x80013C4u;
cyc -= 2; ADDS(r4, r1, r0);
cyc -= 2; { pc = 0x80541BCu; goto out; }
    pc = 0x80541B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3929(void)
{
    REGS();
    switch (pc) {
    case 0x80541B4u: goto L_80541B4;
    case 0x80541BAu: goto L_80541BA;
    case 0x80541BCu: goto L_80541BC;
    case 0x80541C2u: goto L_80541C2;
    case 0x80541CCu: goto L_80541CC;
    default: goto bad;
    }
L_80541B4: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 = 0x8001664u;
cyc -= 2; ADDS(r2, r1, r0);
L_80541BA: cyc -= 2; r4 = 0x2034398u;
L_80541BC: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80541C2;
cyc -= 2; { pc = 0x80542CCu; goto out; }
L_80541C2: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB3u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80541E0u; goto out; }
L_80541CC: cyc -= 2; r3 = 0x8001AC4u;
cyc -= 2; { pc = 0x80541E6u; goto out; }
    pc = 0x80541D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3930(void)
{
    REGS();
    switch (pc) {
    case 0x80541E0u: goto L_80541E0;
    case 0x80541E6u: goto L_80541E6;
    case 0x80541EEu: goto L_80541EE;
    case 0x8054266u: goto L_8054266;
    case 0x805426Cu: goto L_805426C;
    case 0x805427Cu: goto L_805427C;
    case 0x805428Eu: goto L_805428E;
    case 0x80542A6u: goto L_80542A6;
    case 0x80542B0u: goto L_80542B0;
    case 0x80542B8u: goto L_80542B8;
    default: goto bad;
    }
L_80541E0: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 = 0x80014E4u;
cyc -= 2; ADDS(r3, r1, r0);
L_80541E6: cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80001EEu;
cyc -= 2; { u32 t = r14 + 3438; r14 = 0x80541EFu; pc = t & ~1u; goto out; }
L_80541EE: cyc -= 2; r4 = 0x2002A40u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAAu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) goto L_8054204;
cyc -= 2; r1 = r13;
cyc -= 2; r0 = r13;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; w16(r1 + 8, r0);
L_8054204: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8054218;
cyc -= 2; r1 = r13;
cyc -= 2; r0 = r13;
cyc -= 2; r0 = ldr16(r0 + 12);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w16(r1 + 12, r0);
L_8054218: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xADu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805422C;
cyc -= 2; r1 = r13;
cyc -= 2; r0 = r13;
cyc -= 2; r0 = ldr16(r0 + 14);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w16(r1 + 14, r0);
L_805422C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fc && !fz) goto L_8054240;
cyc -= 2; r1 = r13;
cyc -= 2; r0 = r13;
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 4, r0);
L_8054240: cyc -= 2; r2 = 0x8001AC4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xBBu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8054250;
cyc -= 2; ADDS(r2, r2, 0x20u);
L_8054250: cyc -= 2; r1 = 0x8Bu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805425E;
cyc -= 2; ADDS(r3, r3, 0x40u);
L_805425E: cyc -= 2; r0 = r13;
cyc -= 2; r1 = r13;
cyc -= 2; r14 = 0x8000266u;
cyc -= 2; { u32 t = r14 + 3342; r14 = 0x8054267u; pc = t & ~1u; goto out; }
L_8054266: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800026Cu;
cyc -= 2; { u32 t = r14 + 3116; r14 = 0x805426Du; pc = t & ~1u; goto out; }
L_805426C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r5 = (u32)((s32)v >> 24); NZ(r5); }
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x800027Cu;
cyc -= 2; { u32 t = r14 + 3252; r14 = 0x805427Du; pc = t & ~1u; goto out; }
L_805427C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = ldrsh(r0 + r4);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fz && fn == fv) goto L_80542A6;
cyc -= 2; r4 = 0xFu; NZ(r4);
L_805428E: cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; r5 &= r4; NZ(r5);
cyc -= 2; CMP(r3, 0xFu);
cyc -= 2; if (fc && !fz) goto L_80542A6;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = ldrsh(r0 + r7);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x805428Eu; goto out; } goto L_805428E; }
L_80542A6: cyc -= 2; r0 = 0x80FD6F8u;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80542CCu; goto out; }
L_80542B0: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80542B8u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x80542B9u; pc = t & ~1u; goto out; }
L_80542B8: cyc -= 2; { pc = 0x80542CEu; goto out; }
    pc = 0x80542BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3931(void)
{
    REGS();
    switch (pc) {
    case 0x80542CCu: goto L_80542CC;
    case 0x80542CEu: goto L_80542CE;
    default: goto bad;
    }
L_80542CC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80542CE: cyc -= 2; r13 += 32;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80542D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3932(void)
{
    REGS();
    switch (pc) {
    case 0x80542D4u: goto L_80542D4;
    case 0x8054304u: goto L_8054304;
    case 0x805430Cu: goto L_805430C;
    case 0x8054310u: goto L_8054310;
    case 0x8054314u: goto L_8054314;
    case 0x805431Au: goto L_805431A;
    case 0x805431Eu: goto L_805431E;
    case 0x805432Cu: goto L_805432C;
    case 0x8054330u: goto L_8054330;
    case 0x8054338u: goto L_8054338;
    case 0x8054344u: goto L_8054344;
    case 0x805435Eu: goto L_805435E;
    case 0x8054362u: goto L_8054362;
    case 0x805436Cu: goto L_805436C;
    case 0x8054372u: goto L_8054372;
    case 0x8054378u: goto L_8054378;
    default: goto bad;
    }
L_80542D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; CMP(r4, 0x5Eu);
cyc -= 2; if (fz) goto L_8054306;
cyc -= 2; CMP(r4, 0x5Eu);
cyc -= 2; if (fc && !fz) goto L_80542F2;
cyc -= 2; CMP(r4, 0x5Cu);
cyc -= 2; if (fz) goto L_8054326;
cyc -= 2; CMP(r4, 0x5Cu);
cyc -= 2; if (fc && !fz) goto L_8054302;
cyc -= 2; CMP(r4, 0x3Fu);
cyc -= 2; if (fz) goto L_8054314;
cyc -= 2; goto L_805435A;
L_80542F2: cyc -= 2; CMP(r4, 0xFCu);
cyc -= 2; if (!fc) goto L_805435A;
cyc -= 2; CMP(r4, 0xFEu);
cyc -= 2; if (!fc || fz) goto L_8054326;
cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (!fz) goto L_805435A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8054308;
L_8054302: cyc -= 2; r0 = 0x65u; NZ(r0);
L_8054304: cyc -= 2; goto L_8054308;
L_8054306: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8054308: cyc -= 2; r14 = 0x807C30Cu;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x805430Du; pc = t & ~1u; goto out; }
L_805430C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805435A;
L_8054310: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80543ECu; goto out; }
L_8054314: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r14 = 0x807C31Au;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x805431Bu; pc = t & ~1u; goto out; }
L_805431A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8054310u; goto out; } goto L_8054310; }
L_805431E: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_805435A;
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; goto L_805435A;
L_8054326: cyc -= 2; r0 = 0x67u; NZ(r0);
cyc -= 2; r14 = 0x807C32Cu;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x805432Du; pc = t & ~1u; goto out; }
L_805432C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8054310u; goto out; } goto L_8054310; }
L_8054330: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x8054310u; goto out; } goto L_8054310; }
L_8054338: cyc -= 2; CMP(r4, 0x5Cu);
cyc -= 2; if (fz) goto L_805435A;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; SUBS(r5, r5, 0xFCu);
cyc -= 2; r14 = 0x8000344u;
cyc -= 2; { u32 t = r14 + 2900; r14 = 0x8054345u; pc = t & ~1u; goto out; }
L_8054344: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = 0x80FD721u;
cyc -= 2; { u32 v = r5; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r5 = rd8(r1 + 0);
cyc -= 2; r4 = 0x5Cu; NZ(r4);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_805435A;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_805435A: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x80543EAu; goto out; }
L_805435E: cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (fz) { pc = 0x80543C2u; goto out; }
L_8054362: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x80A136Cu;
cyc -= 2; { u32 t = r14 + 3600; r14 = 0x805436Du; pc = t & ~1u; goto out; }
L_805436C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80543EAu; goto out; }
L_8054372: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (!fz) { pc = 0x8054388u; goto out; }
L_8054378: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x805438Au; goto out; }
    pc = 0x805437Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3933(void)
{
    REGS();
    switch (pc) {
    case 0x8054388u: goto L_8054388;
    case 0x805438Au: goto L_805438A;
    case 0x80543C0u: goto L_80543C0;
    case 0x80543C2u: goto L_80543C2;
    case 0x80543CAu: goto L_80543CA;
    case 0x80543EAu: goto L_80543EA;
    case 0x80543ECu: goto L_80543EC;
    default: goto bad;
    }
L_8054388: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805438A: cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = rd8(r6 + 8);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_80543B8;
cyc -= 2; r0 = rd8(r6 + 9);
cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (!fz) goto L_805439C;
cyc -= 2; w32(r6 + 84, r2);
cyc -= 2; goto L_80543B8;
L_805439C: cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz) goto L_80543B8;
cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r2 + 32, r0);
L_80543B8: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x806F3C0u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x80543C1u; pc = t & ~1u; goto out; }
L_80543C0: cyc -= 2; goto L_80543EA;
L_80543C2: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804A3CAu;
cyc -= 2; { u32 t = r14 + 946; r14 = 0x80543CBu; pc = t & ~1u; goto out; }
L_80543CA: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80543EA;
cyc -= 2; r0 = ldr16(r6 + 46);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r6 + 50);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80163EAu;
cyc -= 2; { u32 t = r14 + 1630; r14 = 0x80543EBu; pc = t & ~1u; goto out; }
L_80543EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80543EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80543EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3934(void)
{
    REGS();
    switch (pc) {
    case 0x80543F0u: goto L_80543F0;
    case 0x8054402u: goto L_8054402;
    default: goto bad;
    }
L_80543F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FD7E4u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000402u;
cyc -= 2; { u32 t = r14 + 2872; r14 = 0x8054403u; pc = t & ~1u; goto out; }
L_8054402: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054404u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3935(void)
{
    REGS();
    switch (pc) {
    case 0x805440Cu: goto L_805440C;
    case 0x8054442u: goto L_8054442;
    case 0x805444Au: goto L_805444A;
    case 0x805444Eu: goto L_805444E;
    case 0x8054454u: goto L_8054454;
    case 0x8054458u: goto L_8054458;
    default: goto bad;
    }
L_805440C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2032EC0u;
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80FD864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; w8(r2 + 3, r1);
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; w8(r2 + 4, r1);
cyc -= 2; w32(r2 + 12, r0);
cyc -= 2; r0 = rd8(r2 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 5, r0);
cyc -= 2; w8(r2 + 6, r3);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801D442u;
cyc -= 2; { u32 t = r14 + 1670; r14 = 0x8054443u; pc = t & ~1u; goto out; }
L_8054442: cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x805444Au;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x805444Bu; pc = t & ~1u; goto out; }
L_805444A: cyc -= 2; r14 = 0x806E44Eu;
cyc -= 2; { u32 t = r14 + 2390; r14 = 0x805444Fu; pc = t & ~1u; goto out; }
L_805444E: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807C454u;
cyc -= 2; { u32 t = r14 + 860; r14 = 0x8054455u; pc = t & ~1u; goto out; }
L_8054454: cyc -= 2; r14 = 0x8054458u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x8054459u; pc = t & ~1u; goto out; }
L_8054458: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805445Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3936(void)
{
    REGS();
    switch (pc) {
    case 0x8054468u: goto L_8054468;
    case 0x805447Au: goto L_805447A;
    case 0x805447Eu: goto L_805447E;
    case 0x8054482u: goto L_8054482;
    case 0x8054486u: goto L_8054486;
    case 0x805448Au: goto L_805448A;
    case 0x805448Eu: goto L_805448E;
    case 0x8054492u: goto L_8054492;
    case 0x8054496u: goto L_8054496;
    default: goto bad;
    }
L_8054468: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FD7F0u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800047Au;
cyc -= 2; { u32 t = r14 + 2752; r14 = 0x805447Bu; pc = t & ~1u; goto out; }
L_805447A: cyc -= 2; r14 = 0x80AC47Eu;
cyc -= 2; { u32 t = r14 + 3122; r14 = 0x805447Fu; pc = t & ~1u; goto out; }
L_805447E: cyc -= 2; r14 = 0x805D482u;
cyc -= 2; { u32 t = r14 + 3014; r14 = 0x8054483u; pc = t & ~1u; goto out; }
L_8054482: cyc -= 2; r14 = 0x80AC486u;
cyc -= 2; { u32 t = r14 + 3278; r14 = 0x8054487u; pc = t & ~1u; goto out; }
L_8054486: cyc -= 2; r14 = 0x80AC48Au;
cyc -= 2; { u32 t = r14 + 3122; r14 = 0x805448Bu; pc = t & ~1u; goto out; }
L_805448A: cyc -= 2; r14 = 0x807F48Eu;
cyc -= 2; { u32 t = r14 + 402; r14 = 0x805448Fu; pc = t & ~1u; goto out; }
L_805448E: cyc -= 2; r14 = 0x801A492u;
cyc -= 2; { u32 t = r14 + 3066; r14 = 0x8054493u; pc = t & ~1u; goto out; }
L_8054492: cyc -= 2; r14 = 0x7FFF496u;
cyc -= 2; { u32 t = r14 + 3258; r14 = 0x8054497u; pc = t & ~1u; goto out; }
L_8054496: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054498u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3937(void)
{
    REGS();
    switch (pc) {
    case 0x80544A0u: goto L_80544A0;
    case 0x80544A6u: goto L_80544A6;
    case 0x80544AAu: goto L_80544AA;
    case 0x80544BAu: goto L_80544BA;
    case 0x80544C4u: goto L_80544C4;
    default: goto bad;
    }
L_80544A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80554A6u;
cyc -= 2; { u32 t = r14 + 2802; r14 = 0x80544A7u; pc = t & ~1u; goto out; }
L_80544A6: cyc -= 2; r14 = 0x806E4AAu;
cyc -= 2; { u32 t = r14 + 2338; r14 = 0x80544ABu; pc = t & ~1u; goto out; }
L_80544AA: cyc -= 2; r1 = 0x80C93E4u;
cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80544D4u; goto out; }
L_80544BA: cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r14 = 0x80A64C4u;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x80544C5u; pc = t & ~1u; goto out; }
L_80544C4: cyc -= 2; { pc = 0x80544E2u; goto out; }
    pc = 0x80544C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3938(void)
{
    REGS();
    switch (pc) {
    case 0x80544D4u: goto L_80544D4;
    case 0x80544E2u: goto L_80544E2;
    default: goto bad;
    }
L_80544D4: cyc -= 2; r1 = 0x2032EC0u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F4E2u;
cyc -= 2; { u32 t = r14 + 1966; r14 = 0x80544E3u; pc = t & ~1u; goto out; }
L_80544E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80544E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3939(void)
{
    REGS();
    switch (pc) {
    case 0x80544E8u: goto L_80544E8;
    default: goto bad;
    }
L_80544E8: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80544F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3940(void)
{
    REGS();
    switch (pc) {
    case 0x80544F4u: goto L_80544F4;
    case 0x805450Au: goto L_805450A;
    case 0x8054518u: goto L_8054518;
    case 0x805451Eu: goto L_805451E;
    case 0x8054526u: goto L_8054526;
    case 0x805452Eu: goto L_805452E;
    default: goto bad;
    }
L_80544F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x80FD864u;
cyc -= 2; ADDS(r6, r1, r0);
cyc -= 2; r0 = rd8(r6 + 2);
cyc -= 2; r1 = rd8(r6 + 3);
cyc -= 2; r14 = 0x804A50Au;
cyc -= 2; { u32 t = r14 + 2258; r14 = 0x805450Bu; pc = t & ~1u; goto out; }
L_805450A: cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r6 + 2);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r0 = rd8(r6 + 3);
cyc -= 2; w8(r4 + 5, r0);
cyc -= 2; r14 = 0x8052518u;
cyc -= 2; { u32 t = r14 + 2464; r14 = 0x8054519u; pc = t & ~1u; goto out; }
L_8054518: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r14 = 0x805251Eu;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x805451Fu; pc = t & ~1u; goto out; }
L_805451E: cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x805453Cu; goto out; }
L_8054526: cyc -= 2; r0 = rd8(r6 + 2);
cyc -= 2; r1 = rd8(r6 + 3);
cyc -= 2; r14 = 0x805252Eu;
cyc -= 2; { u32 t = r14 + 1602; r14 = 0x805452Fu; pc = t & ~1u; goto out; }
L_805452E: cyc -= 2; { pc = 0x805454Eu; goto out; }
    pc = 0x8054530u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3941(void)
{
    REGS();
    switch (pc) {
    case 0x805453Cu: goto L_805453C;
    case 0x8054544u: goto L_8054544;
    case 0x8054548u: goto L_8054548;
    case 0x805454Eu: goto L_805454E;
    case 0x8054574u: goto L_8054574;
    case 0x805457Cu: goto L_805457C;
    default: goto bad;
    }
L_805453C: cyc -= 2; r0 = rd8(r6 + 2);
cyc -= 2; r1 = rd8(r6 + 3);
cyc -= 2; r14 = 0x8052544u;
cyc -= 2; { u32 t = r14 + 1608; r14 = 0x8054545u; pc = t & ~1u; goto out; }
L_8054544: cyc -= 2; r14 = 0x807B548u;
cyc -= 2; { u32 t = r14 + 3100; r14 = 0x8054549u; pc = t & ~1u; goto out; }
L_8054548: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_805454E: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0x1FFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r6 + 4);
cyc -= 2; r2 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = ldr16(r6 + 6);
cyc -= 2; r2 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 12, r0);
cyc -= 2; r0 = rd8(r6 + 2);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8054574;
cyc -= 2; r14 = 0x8059574u;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x8054575u; pc = t & ~1u; goto out; }
L_8054574: cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; r14 = 0x801857Cu;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x805457Du; pc = t & ~1u; goto out; }
L_805457C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805457Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3942(void)
{
    REGS();
    switch (pc) {
    case 0x8054594u: goto L_8054594;
    case 0x80545B4u: goto L_80545B4;
    default: goto bad;
    }
L_8054594: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x80FD864u;
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r0 = rd8(r2 + 17);
cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (fc && !fz) goto L_80545B4;
cyc -= 2; r1 = 0x811DB9Cu;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r2 + 18);
cyc -= 2; r14 = 0x807C5B4u;
cyc -= 2; { u32 t = r14 + 268; r14 = 0x80545B5u; pc = t & ~1u; goto out; }
L_80545B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80545B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3943(void)
{
    REGS();
    switch (pc) {
    case 0x80545C0u: goto L_80545C0;
    case 0x80545D4u: goto L_80545D4;
    default: goto bad;
    }
L_80545C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80FE3ECu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80005D4u;
cyc -= 2; { u32 t = r14 + 2408; r14 = 0x80545D5u; pc = t & ~1u; goto out; }
L_80545D4: cyc -= 2; ADDS(r4, r4, 0x41u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80545DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3944(void)
{
    REGS();
    switch (pc) {
    case 0x80545E0u: goto L_80545E0;
    case 0x8054624u: goto L_8054624;
    case 0x805462Cu: goto L_805462C;
    case 0x8054632u: goto L_8054632;
    case 0x805463Cu: goto L_805463C;
    case 0x8054642u: goto L_8054642;
    default: goto bad;
    }
L_80545E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E624u;
cyc -= 2; { u32 t = r14 + 4084; r14 = 0x8054625u; pc = t & ~1u; goto out; }
L_8054624: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805462C;
cyc -= 2; r14 = 0x805D62Cu;
cyc -= 2; { u32 t = r14 + 3036; r14 = 0x805462Du; pc = t & ~1u; goto out; }
L_805462C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8017632u;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x8054633u; pc = t & ~1u; goto out; }
L_8054632: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80AD63Cu;
cyc -= 2; { u32 t = r14 + 328; r14 = 0x805463Du; pc = t & ~1u; goto out; }
L_805463C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8054642u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x8054643u; pc = t & ~1u; goto out; }
L_8054642: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054644u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3945(void)
{
    REGS();
    switch (pc) {
    case 0x8054648u: goto L_8054648;
    case 0x8054686u: goto L_8054686;
    default: goto bad;
    }
L_8054648: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r2 = 0x80FE3F4u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r0 = ldr32(r4 + 72);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; r0 = ldr32(r4 + 72);
cyc -= 2; w8(r0 + 7, r1);
cyc -= 2; r7 = rd8(r5 + 30);
cyc -= 2; ADDS(r6, r7, 0x0u);
cyc -= 2; CMP(r6, 0x36u);
cyc -= 2; if (fc && !fz) goto L_8054686;
cyc -= 2; r0 = ldr16(r5 + 18);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) { pc = 0x805469Cu; goto out; }
L_8054686: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; { pc = 0x80546E8u; goto out; }
    pc = 0x8054694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3946(void)
{
    REGS();
    switch (pc) {
    case 0x805469Cu: goto L_805469C;
    case 0x80546D2u: goto L_80546D2;
    case 0x80546E8u: goto L_80546E8;
    case 0x80546EEu: goto L_80546EE;
    case 0x80546F2u: goto L_80546F2;
    case 0x805471Eu: goto L_805471E;
    case 0x8054732u: goto L_8054732;
    case 0x8054770u: goto L_8054770;
    default: goto bad;
    }
L_805469C: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r3 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r2; fc = (v >> 6) & 1; r2 = v >> 7; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fz) goto L_80546D2;
cyc -= 2; w8(r4 + 30, r7);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036D2u;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x80546D3u; pc = t & ~1u; goto out; }
L_80546D2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_80546E8: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x80536EEu;
cyc -= 2; { u32 t = r14 + 2070; r14 = 0x80546EFu; pc = t & ~1u; goto out; }
L_80546EE: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) { pc = 0x805477Cu; goto out; }
L_80546F2: cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8054768;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8054768;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8054768;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x45u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x80A171Eu;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x805471Fu; pc = t & ~1u; goto out; }
L_805471E: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8054768;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 22) & 1; r3 = v << 10; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E732u;
cyc -= 2; { u32 t = r14 + 3414; r14 = 0x8054733u; pc = t & ~1u; goto out; }
L_8054732: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = 0x80FE3F4u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
L_8054768: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078770u;
cyc -= 2; { u32 t = r14 + 320; r14 = 0x8054771u; pc = t & ~1u; goto out; }
L_8054770: cyc -= 2; { pc = 0x8054780u; goto out; }
    pc = 0x8054772u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3947(void)
{
    REGS();
    switch (pc) {
    case 0x805477Cu: goto L_805477C;
    case 0x8054780u: goto L_8054780;
    default: goto bad;
    }
L_805477C: cyc -= 2; r14 = 0x805D780u;
cyc -= 2; { u32 t = r14 + 2696; r14 = 0x8054781u; pc = t & ~1u; goto out; }
L_8054780: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3948(void)
{
    REGS();
    switch (pc) {
    case 0x8054784u: goto L_8054784;
    case 0x8054796u: goto L_8054796;
    default: goto bad;
    }
L_8054784: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE3FCu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000796u;
cyc -= 2; { u32 t = r14 + 1956; r14 = 0x8054797u; pc = t & ~1u; goto out; }
L_8054796: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054798u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3949(void)
{
    REGS();
    switch (pc) {
    case 0x80547A0u: goto L_80547A0;
    case 0x80547B0u: goto L_80547B0;
    case 0x80547B8u: goto L_80547B8;
    case 0x80547CCu: goto L_80547CC;
    default: goto bad;
    }
L_80547A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80547B0u;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x80547B1u; pc = t & ~1u; goto out; }
L_80547B0: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80177B8u;
cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80547B9u; pc = t & ~1u; goto out; }
L_80547B8: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F7CCu;
cyc -= 2; { u32 t = r14 + 1220; r14 = 0x80547CDu; pc = t & ~1u; goto out; }
L_80547CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80547CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3950(void)
{
    REGS();
    switch (pc) {
    case 0x80547D8u: goto L_80547D8;
    case 0x80547E8u: goto L_80547E8;
    case 0x80547F4u: goto L_80547F4;
    default: goto bad;
    }
L_80547D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80547FC;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807B7E8u;
cyc -= 2; { u32 t = r14 + 3704; r14 = 0x80547E9u; pc = t & ~1u; goto out; }
L_80547E8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80547FC;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F7F4u;
cyc -= 2; { u32 t = r14 + 1180; r14 = 0x80547F5u; pc = t & ~1u; goto out; }
L_80547F4: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
L_80547FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80547FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3951(void)
{
    REGS();
    switch (pc) {
    case 0x8054808u: goto L_8054808;
    case 0x805481Cu: goto L_805481C;
    case 0x8054824u: goto L_8054824;
    case 0x805482Au: goto L_805482A;
    default: goto bad;
    }
L_8054808: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8054834;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x805381Cu;
cyc -= 2; { u32 t = r14 + 3288; r14 = 0x805481Du; pc = t & ~1u; goto out; }
L_805481C: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F824u;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x8054825u; pc = t & ~1u; goto out; }
L_8054824: cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x80A282Au;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x805482Bu; pc = t & ~1u; goto out; }
L_805482A: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
L_8054834: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3952(void)
{
    REGS();
    switch (pc) {
    case 0x8054840u: goto L_8054840;
    default: goto bad;
    }
L_8054840: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805485E;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805485E;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_805485E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054860u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3953(void)
{
    REGS();
    switch (pc) {
    case 0x8054868u: goto L_8054868;
    case 0x805487Au: goto L_805487A;
    default: goto bad;
    }
L_8054868: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE40Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800087Au;
cyc -= 2; { u32 t = r14 + 1728; r14 = 0x805487Bu; pc = t & ~1u; goto out; }
L_805487A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805487Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3954(void)
{
    REGS();
    switch (pc) {
    case 0x8054884u: goto L_8054884;
    case 0x8054892u: goto L_8054892;
    case 0x805489Eu: goto L_805489E;
    case 0x80548B2u: goto L_80548B2;
    default: goto bad;
    }
L_8054884: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r1 = ldr32(r4 + 12);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; r14 = 0x804A892u;
cyc -= 2; { u32 t = r14 + 1338; r14 = 0x8054893u; pc = t & ~1u; goto out; }
L_8054892: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805489Eu;
cyc -= 2; { u32 t = r14 + 3662; r14 = 0x805489Fu; pc = t & ~1u; goto out; }
L_805489E: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F8B2u;
cyc -= 2; { u32 t = r14 + 990; r14 = 0x80548B3u; pc = t & ~1u; goto out; }
L_80548B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80548B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3955(void)
{
    REGS();
    switch (pc) {
    case 0x80548BCu: goto L_80548BC;
    case 0x80548CCu: goto L_80548CC;
    case 0x80548DAu: goto L_80548DA;
    case 0x80548E0u: goto L_80548E0;
    default: goto bad;
    }
L_80548BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80548EA;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807B8CCu;
cyc -= 2; { u32 t = r14 + 3476; r14 = 0x80548CDu; pc = t & ~1u; goto out; }
L_80548CC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80548EA;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80178DAu;
cyc -= 2; { u32 t = r14 + 3782; r14 = 0x80548DBu; pc = t & ~1u; goto out; }
L_80548DA: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r14 = 0x80548E0u;
cyc -= 2; { u32 t = r14 + 1660; r14 = 0x80548E1u; pc = t & ~1u; goto out; }
L_80548E0: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
L_80548EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80548ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3956(void)
{
    REGS();
    switch (pc) {
    case 0x80548F4u: goto L_80548F4;
    default: goto bad;
    }
L_80548F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805490A;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_805490A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805490Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3957(void)
{
    REGS();
    switch (pc) {
    case 0x8054910u: goto L_8054910;
    case 0x8054922u: goto L_8054922;
    default: goto bad;
    }
L_8054910: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE478u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000922u;
cyc -= 2; { u32 t = r14 + 1560; r14 = 0x8054923u; pc = t & ~1u; goto out; }
L_8054922: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054924u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3958(void)
{
    REGS();
    switch (pc) {
    case 0x805492Cu: goto L_805492C;
    case 0x805493Au: goto L_805493A;
    case 0x8054940u: goto L_8054940;
    case 0x8054946u: goto L_8054946;
    case 0x805494Cu: goto L_805494C;
    case 0x8054958u: goto L_8054958;
    case 0x805496Cu: goto L_805496C;
    default: goto bad;
    }
L_805492C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r1 = ldr32(r4 + 12);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; r14 = 0x804A93Au;
cyc -= 2; { u32 t = r14 + 1170; r14 = 0x805493Bu; pc = t & ~1u; goto out; }
L_805493A: cyc -= 2; r0 = 0x80FE418u;
cyc -= 2; r14 = 0x804A940u;
cyc -= 2; { u32 t = r14 + 440; r14 = 0x8054941u; pc = t & ~1u; goto out; }
L_8054940: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x805A946u;
cyc -= 2; { u32 t = r14 + 1574; r14 = 0x8054947u; pc = t & ~1u; goto out; }
L_8054946: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x806C94Cu;
cyc -= 2; { u32 t = r14 + 476; r14 = 0x805494Du; pc = t & ~1u; goto out; }
L_805494C: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8054958u;
cyc -= 2; { u32 t = r14 + 3476; r14 = 0x8054959u; pc = t & ~1u; goto out; }
L_8054958: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F96Cu;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x805496Du; pc = t & ~1u; goto out; }
L_805496C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805496Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3959(void)
{
    REGS();
    switch (pc) {
    case 0x805497Cu: goto L_805497C;
    default: goto bad;
    }
L_805497C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805497Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3960(void)
{
    REGS();
    switch (pc) {
    case 0x8054980u: goto L_8054980;
    case 0x8054992u: goto L_8054992;
    default: goto bad;
    }
L_8054980: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE480u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000992u;
cyc -= 2; { u32 t = r14 + 1448; r14 = 0x8054993u; pc = t & ~1u; goto out; }
L_8054992: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054994u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3961(void)
{
    REGS();
    switch (pc) {
    case 0x805499Cu: goto L_805499C;
    case 0x80549AAu: goto L_80549AA;
    case 0x80549B2u: goto L_80549B2;
    case 0x80549BEu: goto L_80549BE;
    case 0x80549D2u: goto L_80549D2;
    default: goto bad;
    }
L_805499C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r4 = ldr32(r5 + 12);
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; r14 = 0x804A9AAu;
cyc -= 2; { u32 t = r14 + 1058; r14 = 0x80549ABu; pc = t & ~1u; goto out; }
L_80549AA: cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; r14 = 0x804A9B2u;
cyc -= 2; { u32 t = r14 + 1106; r14 = 0x80549B3u; pc = t & ~1u; goto out; }
L_80549B2: cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80549BEu;
cyc -= 2; { u32 t = r14 + 3374; r14 = 0x80549BFu; pc = t & ~1u; goto out; }
L_80549BE: cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F9D2u;
cyc -= 2; { u32 t = r14 + 702; r14 = 0x80549D3u; pc = t & ~1u; goto out; }
L_80549D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80549D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3962(void)
{
    REGS();
    switch (pc) {
    case 0x80549DCu: goto L_80549DC;
    case 0x80549ECu: goto L_80549EC;
    case 0x8054A04u: goto L_8054A04;
    case 0x8054A0Au: goto L_8054A0A;
    case 0x8054A12u: goto L_8054A12;
    default: goto bad;
    }
L_80549DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8054A12;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807B9ECu;
cyc -= 2; { u32 t = r14 + 3188; r14 = 0x80549EDu; pc = t & ~1u; goto out; }
L_80549EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8054A12;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804FA04u;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x8054A05u; pc = t & ~1u; goto out; }
L_8054A04: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r14 = 0x8054A0Au;
cyc -= 2; { u32 t = r14 + 1362; r14 = 0x8054A0Bu; pc = t & ~1u; goto out; }
L_8054A0A: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8017A12u;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x8054A13u; pc = t & ~1u; goto out; }
L_8054A12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054A14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3963(void)
{
    REGS();
    switch (pc) {
    case 0x8054A1Cu: goto L_8054A1C;
    default: goto bad;
    }
L_8054A1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8054A32;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_8054A32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054A34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3964(void)
{
    REGS();
    switch (pc) {
    case 0x8054A38u: goto L_8054A38;
    case 0x8054A40u: goto L_8054A40;
    case 0x8054A76u: goto L_8054A76;
    default: goto bad;
    }
L_8054A38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805DA40u;
cyc -= 2; { u32 t = r14 + 2332; r14 = 0x8054A41u; pc = t & ~1u; goto out; }
L_8054A40: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8054A76;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r3 + 8, r0);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; w8(r3 + 9, r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r3 + 56, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r3 + 58, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x35u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x77u; NZ(r0);
cyc -= 2; w16(r3 + 62, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DA76u;
cyc -= 2; { u32 t = r14 + 2622; r14 = 0x8054A77u; pc = t & ~1u; goto out; }
L_8054A76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054A78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3965(void)
{
    REGS();
    switch (pc) {
    case 0x8054A7Cu: goto L_8054A7C;
    case 0x8054AAAu: goto L_8054AAA;
    case 0x8054AB8u: goto L_8054AB8;
    case 0x8054AC2u: goto L_8054AC2;
    case 0x8054AD4u: goto L_8054AD4;
    case 0x8054ADAu: goto L_8054ADA;
    default: goto bad;
    }
L_8054A7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r0 = 0x4074u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFAAAu;
cyc -= 2; { u32 t = r14 + 1788; r14 = 0x8054AABu; pc = t & ~1u; goto out; }
L_8054AAA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015AB8u;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x8054AB9u; pc = t & ~1u; goto out; }
L_8054AB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x35u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1AC2u;
cyc -= 2; { u32 t = r14 + 1798; r14 = 0x8054AC3u; pc = t & ~1u; goto out; }
L_8054AC2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8054AD4;
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EAD4u;
cyc -= 2; { u32 t = r14 + 2628; r14 = 0x8054AD5u; pc = t & ~1u; goto out; }
L_8054AD4: cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; r14 = 0x80A1ADAu;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x8054ADBu; pc = t & ~1u; goto out; }
L_8054ADA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054ADCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3966(void)
{
    REGS();
    switch (pc) {
    case 0x8054AE4u: goto L_8054AE4;
    case 0x8054AF4u: goto L_8054AF4;
    default: goto bad;
    }
L_8054AE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = rd8(r0 + 11);
cyc -= 2; r3 = 0x2033280u;
cyc -= 2; r2 = ldr32(r3 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8054B00u; goto out; }
L_8054AF4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 6, r0);
cyc -= 2; { pc = 0x8054B0Cu; goto out; }
    pc = 0x8054AFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3967(void)
{
    REGS();
    switch (pc) {
    case 0x8054B00u: goto L_8054B00;
    case 0x8054B0Cu: goto L_8054B0C;
    default: goto bad;
    }
L_8054B00: cyc -= 2; r2 &= ~r1; NZ(r2);
cyc -= 2; w32(r3 + 0, r2);
cyc -= 2; r1 = rd8(r3 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 7, r0);
L_8054B0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054B0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3968(void)
{
    REGS();
    switch (pc) {
    case 0x8054B10u: goto L_8054B10;
    case 0x8054B22u: goto L_8054B22;
    default: goto bad;
    }
L_8054B10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE664u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000B22u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8054B23u; pc = t & ~1u; goto out; }
L_8054B22: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054B24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3969(void)
{
    REGS();
    switch (pc) {
    case 0x8054B2Cu: goto L_8054B2C;
    case 0x8054B40u: goto L_8054B40;
    case 0x8054B54u: goto L_8054B54;
    case 0x8054B6Au: goto L_8054B6A;
    case 0x8054B76u: goto L_8054B76;
    default: goto bad;
    }
L_8054B2C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = 0x2000080u;
cyc -= 2; r5 = ldr32(r6 + 12);
cyc -= 2; r1 = 0x80FE64Cu;
cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8049B40u;
cyc -= 2; { u32 t = r14 + 4024; r14 = 0x8054B41u; pc = t & ~1u; goto out; }
L_8054B40: cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8054B4A;
cyc -= 2; r1 = 0x3u; NZ(r1);
L_8054B4A: cyc -= 2; r0 = rd8(r6 + 4);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8054B54u;
cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8054B55u; pc = t & ~1u; goto out; }
L_8054B54: cyc -= 2; r0 = rd8(r6 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r6 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804FB6Au;
cyc -= 2; { u32 t = r14 + 294; r14 = 0x8054B6Bu; pc = t & ~1u; goto out; }
L_8054B6A: cyc -= 2; w16(r6 + 10, r4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x77u; NZ(r1);
cyc -= 2; r14 = 0x807BB76u;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x8054B77u; pc = t & ~1u; goto out; }
L_8054B76: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8054B84;
cyc -= 2; r0 = rd8(r5 + 2);
cyc -= 2; CMP(r0, 0x2Fu);
cyc -= 2; if (!fz) goto L_8054B84;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r6 + 10, r0);
L_8054B84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054B86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3970(void)
{
    REGS();
    switch (pc) {
    case 0x8054B94u: goto L_8054B94;
    case 0x8054BACu: goto L_8054BAC;
    default: goto bad;
    }
L_8054B94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8054BAC;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r1 = 0x407u;
cyc -= 2; r0 = 0x74u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807ABACu;
cyc -= 2; { u32 t = r14 + 396; r14 = 0x8054BADu; pc = t & ~1u; goto out; }
L_8054BAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054BAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3971(void)
{
    REGS();
    switch (pc) {
    case 0x8054BB8u: goto L_8054BB8;
    case 0x8054BCAu: goto L_8054BCA;
    default: goto bad;
    }
L_8054BB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE68Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000BCAu;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x8054BCBu; pc = t & ~1u; goto out; }
L_8054BCA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054BCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3972(void)
{
    REGS();
    switch (pc) {
    case 0x8054BD4u: goto L_8054BD4;
    case 0x8054BDCu: goto L_8054BDC;
    case 0x8054BEAu: goto L_8054BEA;
    case 0x8054BFEu: goto L_8054BFE;
    default: goto bad;
    }
L_8054BD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80FE66Cu;
cyc -= 2; r14 = 0x8049BDCu;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x8054BDDu; pc = t & ~1u; goto out; }
L_8054BDC: cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8054BEAu;
cyc -= 2; { u32 t = r14 + 2818; r14 = 0x8054BEBu; pc = t & ~1u; goto out; }
L_8054BEA: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804FBFEu;
cyc -= 2; { u32 t = r14 + 146; r14 = 0x8054BFFu; pc = t & ~1u; goto out; }
L_8054BFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054C00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3973(void)
{
    REGS();
    switch (pc) {
    case 0x8054C0Cu: goto L_8054C0C;
    default: goto bad;
    }
L_8054C0C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8054C0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3974(void)
{
    REGS();
    switch (pc) {
    case 0x8054C10u: goto L_8054C10;
    default: goto bad;
    }
L_8054C10: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8054C12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3975(void)
{
    REGS();
    switch (pc) {
    case 0x8054C14u: goto L_8054C14;
    case 0x8054C26u: goto L_8054C26;
    default: goto bad;
    }
L_8054C14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE6B8u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000C26u;
cyc -= 2; { u32 t = r14 + 788; r14 = 0x8054C27u; pc = t & ~1u; goto out; }
L_8054C26: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054C28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3976(void)
{
    REGS();
    switch (pc) {
    case 0x8054C30u: goto L_8054C30;
    case 0x8054C3Eu: goto L_8054C3E;
    case 0x8054C44u: goto L_8054C44;
    case 0x8054C50u: goto L_8054C50;
    case 0x8054C64u: goto L_8054C64;
    default: goto bad;
    }
L_8054C30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r1 = ldr32(r4 + 12);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; r14 = 0x804AC3Eu;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x8054C3Fu; pc = t & ~1u; goto out; }
L_8054C3E: cyc -= 2; r0 = 0x80FE698u;
cyc -= 2; r14 = 0x8049C44u;
cyc -= 2; { u32 t = r14 + 3764; r14 = 0x8054C45u; pc = t & ~1u; goto out; }
L_8054C44: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8054C50u;
cyc -= 2; { u32 t = r14 + 2716; r14 = 0x8054C51u; pc = t & ~1u; goto out; }
L_8054C50: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804FC64u;
cyc -= 2; { u32 t = r14 + 44; r14 = 0x8054C65u; pc = t & ~1u; goto out; }
L_8054C64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054C66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3977(void)
{
    REGS();
    switch (pc) {
    case 0x8054C74u: goto L_8054C74;
    default: goto bad;
    }
L_8054C74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8054C76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3978(void)
{
    REGS();
    switch (pc) {
    case 0x8054C78u: goto L_8054C78;
    case 0x8054C8Au: goto L_8054C8A;
    default: goto bad;
    }
L_8054C78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE710u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000C8Au;
cyc -= 2; { u32 t = r14 + 688; r14 = 0x8054C8Bu; pc = t & ~1u; goto out; }
L_8054C8A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054C8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3979(void)
{
    REGS();
    switch (pc) {
    case 0x8054C94u: goto L_8054C94;
    case 0x8054C9Cu: goto L_8054C9C;
    case 0x8054CAAu: goto L_8054CAA;
    case 0x8054CB8u: goto L_8054CB8;
    case 0x8054CCCu: goto L_8054CCC;
    default: goto bad;
    }
L_8054C94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80FE6C0u;
cyc -= 2; r14 = 0x8049C9Cu;
cyc -= 2; { u32 t = r14 + 3676; r14 = 0x8054C9Du; pc = t & ~1u; goto out; }
L_8054C9C: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz) goto L_8054CAA;
cyc -= 2; r0 = 0xDB4u;
cyc -= 2; r14 = 0x8017CAAu;
cyc -= 2; { u32 t = r14 + 4066; r14 = 0x8054CABu; pc = t & ~1u; goto out; }
L_8054CAA: cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8054CB8u;
cyc -= 2; { u32 t = r14 + 2612; r14 = 0x8054CB9u; pc = t & ~1u; goto out; }
L_8054CB8: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804ECCCu;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x8054CCDu; pc = t & ~1u; goto out; }
L_8054CCC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054CCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

