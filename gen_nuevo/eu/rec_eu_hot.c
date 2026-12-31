#include "rec.h"

void eu_rec_6(void)
{
    REGS();
    switch (pc) {
    case 0x80002D0u: goto L_80002D0;
    case 0x80002D4u: goto L_80002D4;
    case 0x80002D8u: goto L_80002D8;
    case 0x80002DCu: goto L_80002DC;
    case 0x80002E0u: goto L_80002E0;
    case 0x80002E4u: goto L_80002E4;
    case 0x80002E8u: goto L_80002E8;
    case 0x80002ECu: goto L_80002EC;
    case 0x80002F0u: goto L_80002F0;
    case 0x80002F4u: goto L_80002F4;
    case 0x80002F8u: goto L_80002F8;
    case 0x80002FCu: goto L_80002FC;
    case 0x80002FEu: goto L_80002FE;
    default: goto bad;
    }
L_80002D0: cyc -= 2; r3 = 0x3005740u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002D4: cyc -= 2; r3 = 0x300574Cu;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002D8: cyc -= 2; r3 = 0x3005760u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002DC: cyc -= 2; r3 = 0x3005770u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002E0: cyc -= 2; r3 = 0x3005778u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002E4: cyc -= 2; r3 = 0x3005780u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002E8: cyc -= 2; r3 = 0x300579Cu;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002EC: cyc -= 2; r3 = 0x30057A8u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002F0: cyc -= 2; r3 = 0x30057BCu;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002F4: cyc -= 2; r3 = 0x30057CCu;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002F8: cyc -= 2; r3 = 0x30057D4u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002FC: cyc -= 2; r3 = 0x3005800u;
L_80002FE: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x8000300u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7(void)
{
    REGS();
    switch (pc) {
    case 0x8000300u: goto L_8000300;
    case 0x8000302u: goto L_8000302;
    case 0x8000304u: goto L_8000304;
    case 0x8000306u: goto L_8000306;
    case 0x8000308u: goto L_8000308;
    case 0x800030Cu: goto L_800030C;
    case 0x8000310u: goto L_8000310;
    case 0x8000314u: goto L_8000314;
    case 0x8000318u: goto L_8000318;
    case 0x800031Cu: goto L_800031C;
    case 0x8000320u: goto L_8000320;
    case 0x8000324u: goto L_8000324;
    case 0x8000328u: goto L_8000328;
    case 0x800032Cu: goto L_800032C;
    default: goto bad;
    }
L_8000300: cyc -= 2; r3 = 0x300581Cu;
L_8000302: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000304: cyc -= 2; r3 = 0x3005828u;
L_8000306: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000308: cyc -= 2; r3 = 0x300583Cu;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800030C: cyc -= 2; r3 = 0x300584Cu;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000310: cyc -= 2; r3 = 0x3005854u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000314: cyc -= 2; r3 = 0x3005864u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000318: cyc -= 2; r3 = 0x3005880u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800031C: cyc -= 2; r3 = 0x300588Cu;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000320: cyc -= 2; r3 = 0x30058A0u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000324: cyc -= 2; r3 = 0x30058B0u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000328: cyc -= 2; r3 = 0x30058B8u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800032C: cyc -= 2; r3 = 0x30058C8u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x8000330u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_27(void)
{
    REGS();
    switch (pc) {
    case 0x80040E4u: goto L_80040E4;
    case 0x80040F8u: goto L_80040F8;
    case 0x80040FEu: goto L_80040FE;
    case 0x8004104u: goto L_8004104;
    case 0x8004124u: goto L_8004124;
    case 0x800412Au: goto L_800412A;
    case 0x8004130u: goto L_8004130;
    case 0x8004132u: goto L_8004132;
    default: goto bad;
    }
L_80040E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r0 + 24);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; if (fz) goto L_8004132;
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) goto L_80040FC;
cyc -= 2; r14 = 0x80040F8u;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x80040F9u; pc = t & ~1u; goto out; }
L_80040F8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8004132;
L_80040FC: cyc -= 2; r1 = rd8(r4 + 25);
L_80040FE: cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8004104: cyc -= 2; r2 = 0x8131D3Cu;
cyc -= 2; r1 = ldr32(r2 + r1);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; CMP(r2, 0x40u);
cyc -= 2; if (fc) goto L_8004116;
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; w32(r1 + r2, r4);
L_8004116: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x2024048u;
cyc -= 2; r5 = rd8(r1 + 0);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8004138;
cyc -= 2; r4 = 0x2021F20u;
L_8004124: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x80A212Au;
cyc -= 2; { u32 t = r14 + 2390; r14 = 0x800412Bu; pc = t & ~1u; goto out; }
L_800412A: cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8004124u; goto out; } goto L_8004124; }
L_8004130: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8004132: cyc -= 2; r1 = 0x2024048u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r1 + 0, r2);
L_8004138: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x800413Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_28(void)
{
    REGS();
    switch (pc) {
    case 0x800413Au: goto L_800413A;
    case 0x8004140u: goto L_8004140;
    case 0x800416Cu: goto L_800416C;
    default: goto bad;
    }
L_800413A: cyc -= 2; r1 = rd8(r0 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; if (fc) goto L_8004168;
L_8004140: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r2 = ldrsh(r0 + r2);
cyc -= 2; r3 = ldr16(r1 + 10);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r3 = 0x16Eu;
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fc) goto L_800416C;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r2 = ldrsh(r0 + r2);
cyc -= 2; r3 = ldr16(r1 + 12);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; r3 = 0x36u; NZ(r3);
cyc -= 2; r3 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r3 = 0x11Eu;
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fc) goto L_800416C;
L_8004168: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800416C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8004170u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_34(void)
{
    REGS();
    switch (pc) {
    case 0x80042F8u: goto L_80042F8;
    case 0x8004308u: goto L_8004308;
    case 0x800430Cu: goto L_800430C;
    case 0x800430Eu: goto L_800430E;
    case 0x8004310u: goto L_8004310;
    case 0x8004316u: goto L_8004316;
    case 0x800431Cu: goto L_800431C;
    case 0x800431Eu: goto L_800431E;
    case 0x8004320u: goto L_8004320;
    case 0x800432Cu: goto L_800432C;
    case 0x8004334u: goto L_8004334;
    case 0x800433Cu: goto L_800433C;
    default: goto bad;
    }
L_80042F8: cyc -= 2; r2 = 0x58u; NZ(r2);
cyc -= 2; w8(r0 + r2, r1);
cyc -= 2; r3 = ldr16(r0 + 18);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; r2 = 0x8002A5Cu;
cyc -= 2; r2 = ldr32(r2 + r3);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r1 = ldr32(r2 + r1);
L_8004308: cyc -= 2; w32(r0 + 92, r1);
cyc -= 2; { pc = 0x80043C2u; goto out; }
L_800430C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_800430E: cyc -= 2; r3 = 0x59u; NZ(r3);
L_8004310: cyc -= 2; r2 = rd8(r0 + r3);
cyc -= 2; SUBS(r2, r2, r1);
cyc -= 2; if (fz) { pc = 0x80043C2u; goto out; }
L_8004316: cyc -= 2; if (fz || fn != fv) goto L_800431C;
cyc -= 2; w8(r0 + r3, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800431C: cyc -= 2; r1 = ldr32(r0 + 92);
L_800431E: cyc -= 2; r3 = rd8(r1 + 1);
L_8004320: cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; if (!fz && fn == fv) goto L_8004334;
cyc -= 2; r3 = rd8(r1 + 3);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x800431Eu; goto out; } goto L_800431E; }
L_800432C: cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; SUBS(r1, r1, r3);
cyc -= 2; { if (cyc <= 0) { pc = 0x800431Eu; goto out; } goto L_800431E; }
L_8004334: cyc -= 2; w32(r0 + 92, r1);
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x800433Cu;
cyc -= 2; { u32 t = r14 + 134; r14 = 0x800433Du; pc = t & ~1u; goto out; }
L_800433C: cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r1 = 0x59u; NZ(r1);
cyc -= 2; w8(r0 + r1, r2);
cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x8004344u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_46(void)
{
    REGS();
    switch (pc) {
    case 0x8007E66u: goto L_8007E66;
    case 0x8007E6Cu: goto L_8007E6C;
    case 0x8007E6Eu: goto L_8007E6E;
    case 0x8007E74u: goto L_8007E74;
    case 0x8007E78u: goto L_8007E78;
    case 0x8007E7Au: goto L_8007E7A;
    case 0x8007E86u: goto L_8007E86;
    default: goto bad;
    }
L_8007E66: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806FE6Cu;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x8007E6Du; pc = t & ~1u; goto out; }
L_8007E6C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8007E6E: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8007E74u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8007E75u; pc = t & ~1u; goto out; }
L_8007E74: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8007E78: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8007E7A: cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8007E8A;
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8007E7Au; goto out; } goto L_8007E7A; }
L_8007E86: cyc -= 2; r3 = ldr16(r1 + 2);
cyc -= 2; r2 = 0x1u; NZ(r2);
L_8007E8A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8007E8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_87(void)
{
    REGS();
    switch (pc) {
    case 0x80174DCu: goto L_80174DC;
    case 0x80174F6u: goto L_80174F6;
    case 0x801750Eu: goto L_801750E;
    case 0x8017522u: goto L_8017522;
    case 0x8017534u: goto L_8017534;
    default: goto bad;
    }
L_80174DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80174F6;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80174F6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A14F6u;
cyc -= 2; { u32 t = r14 + 2910; r14 = 0x80174F7u; pc = t & ~1u; goto out; }
L_80174F6: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017508;
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_8017508: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D50Eu;
cyc -= 2; { u32 t = r14 + 2346; r14 = 0x801750Fu; pc = t & ~1u; goto out; }
L_801750E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801752E;
cyc -= 2; r1 = 0x80B2474u;
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000522u;
cyc -= 2; { u32 t = r14 + 2586; r14 = 0x8017523u; pc = t & ~1u; goto out; }
L_8017522: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_801752E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003534u;
cyc -= 2; { u32 t = r14 + 2992; r14 = 0x8017535u; pc = t & ~1u; goto out; }
L_8017534: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x801753Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_90(void)
{
    REGS();
    switch (pc) {
    case 0x8017620u: goto L_8017620;
    default: goto bad;
    }
L_8017620: cyc -= 2; r1 = 0x3003DB8u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8017628u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_91(void)
{
    REGS();
    switch (pc) {
    case 0x801762Cu: goto L_801762C;
    case 0x801763Eu: goto L_801763E;
    case 0x801764Au: goto L_801764A;
    case 0x8017658u: goto L_8017658;
    default: goto bad;
    }
L_801762C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 = rd8(r1 + 1);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fc && !fz) goto L_801763A;
cyc -= 2; r0 = rd8(r1 + 1);
L_801763A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8017670u; goto out; }
L_801763E: cyc -= 2; r1 = 0x30059F0u;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801766Cu; goto out; }
L_801764A: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r5 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r14 = 0x8000658u;
cyc -= 2; { u32 t = r14 + 2276; r14 = 0x8017659u; pc = t & ~1u; goto out; }
L_8017658: cyc -= 2; w8(r4 + 16, r5);
cyc -= 2; { pc = 0x8017670u; goto out; }
    pc = 0x801765Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_279(void)
{
    REGS();
    switch (pc) {
    case 0x801B08Cu: goto L_801B08C;
    case 0x801B094u: goto L_801B094;
    case 0x801B09Au: goto L_801B09A;
    case 0x801B0A6u: goto L_801B0A6;
    case 0x801B0AAu: goto L_801B0AA;
    case 0x801B0B0u: goto L_801B0B0;
    case 0x801B0B8u: goto L_801B0B8;
    case 0x801B0C0u: goto L_801B0C0;
    case 0x801B0C4u: goto L_801B0C4;
    default: goto bad;
    }
L_801B08C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r4 = 0x2000CC0u;
cyc -= 2; r5 = 0x8u; NZ(r5);
L_801B094: cyc -= 2; r2 = ldr32(r4 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x801B0EEu; goto out; }
L_801B09A: cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w16(r4 + 6, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801B0E6u; goto out; }
L_801B0A6: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801B0E4u; goto out; }
L_801B0AA: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
L_801B0B0: cyc -= 2; if (!fz) goto L_801B0B8;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x801B0B8u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x801B0B9u; pc = t & ~1u; goto out; }
L_801B0B8: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r14 = 0x801B0C0u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x801B0C1u; pc = t & ~1u; goto out; }
L_801B0C0: cyc -= 2; w16(r4 + 6, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
L_801B0C4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; w32(r4 + 0, r1);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801B0D8;
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; w32(r4 + 0, r0);
L_801B0D8: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; { pc = 0x801B0E6u; goto out; }
    pc = 0x801B0DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_334(void)
{
    REGS();
    switch (pc) {
    case 0x801C20Cu: goto L_801C20C;
    case 0x801C210u: goto L_801C210;
    case 0x801C230u: goto L_801C230;
    case 0x801C236u: goto L_801C236;
    default: goto bad;
    }
L_801C20C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x0u; NZ(r4);
L_801C210: cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 = 0x200AF34u;
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801C230;
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80C86B4u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000230u;
cyc -= 2; { u32 t = r14 + 3340; r14 = 0x801C231u; pc = t & ~1u; goto out; }
L_801C230: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x17u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801C210u; goto out; } goto L_801C210; }
L_801C236: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C238u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_336(void)
{
    REGS();
    switch (pc) {
    case 0x801C294u: goto L_801C294;
    case 0x801C2A4u: goto L_801C2A4;
    case 0x801C2E6u: goto L_801C2E6;
    case 0x801C300u: goto L_801C300;
    case 0x801C318u: goto L_801C318;
    default: goto bad;
    }
L_801C294: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x200AF34u;
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; SUBS(r6, r6, 0x34u);
cyc -= 2; r7 = 0xDu; NZ(r7);
cyc -= 2; SUBS(r7, 0u, r7);
cyc -= 2; r3 = 0x40000D4u;
L_801C2A4: cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r2, r0, r5);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_801C2E0;
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_801C2E0;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r2 + 28);
cyc -= 2; w32(r3 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 26);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = 0x6010000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r3 + 4, r0);
cyc -= 2; r0 = rd8(r2 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r3 + 8, r0);
cyc -= 2; r0 = ldr32(r3 + 8);
L_801C2E0: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x17u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x801C2A4u; goto out; } goto L_801C2A4; }
L_801C2E6: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = rd8(r2 + 19);
cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_801C300;
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; w8(r2 + 19, r1);
cyc -= 2; r0 = 0x8Du; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x801C300u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x801C301u; pc = t & ~1u; goto out; }
L_801C300: cyc -= 2; r2 = rd8(r6 + 20);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r0 = ldrsb(r6 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_801C318;
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r6 + 20, r1);
cyc -= 2; r0 = 0x93u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x801C318u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x801C319u; pc = t & ~1u; goto out; }
L_801C318: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C31Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3718(void)
{
    REGS();
    switch (pc) {
    case 0x80517FCu: goto L_80517FC;
    case 0x8051802u: goto L_8051802;
    case 0x8051806u: goto L_8051806;
    case 0x805180Au: goto L_805180A;
    case 0x805180Eu: goto L_805180E;
    case 0x8051810u: goto L_8051810;
    case 0x8051812u: goto L_8051812;
    case 0x8051818u: goto L_8051818;
    case 0x805181Au: goto L_805181A;
    case 0x8051830u: goto L_8051830;
    case 0x8051832u: goto L_8051832;
    case 0x8051836u: goto L_8051836;
    case 0x805183Au: goto L_805183A;
    case 0x805183Eu: goto L_805183E;
    case 0x8051842u: goto L_8051842;
    case 0x8051846u: goto L_8051846;
    case 0x805184Au: goto L_805184A;
    case 0x805184Eu: goto L_805184E;
    case 0x8051852u: goto L_8051852;
    case 0x8051856u: goto L_8051856;
    case 0x805185Au: goto L_805185A;
    case 0x805185Eu: goto L_805185E;
    case 0x8051862u: goto L_8051862;
    case 0x8051866u: goto L_8051866;
    case 0x805186Au: goto L_805186A;
    case 0x805186Eu: goto L_805186E;
    case 0x8051872u: goto L_8051872;
    case 0x8051876u: goto L_8051876;
    case 0x805187Au: goto L_805187A;
    case 0x8051882u: goto L_8051882;
    case 0x8051886u: goto L_8051886;
    default: goto bad;
    }
L_80517FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806F802u;
cyc -= 2; { u32 t = r14 + 2026; r14 = 0x8051803u; pc = t & ~1u; goto out; }
L_8051802: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80518C8u; goto out; }
L_8051806: cyc -= 2; r14 = 0x804980Au;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x805180Bu; pc = t & ~1u; goto out; }
L_805180A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80518C8u; goto out; }
L_805180E: cyc -= 2; r14 = 0x8052812u;
L_8051810: cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8051813u; pc = t & ~1u; goto out; }
L_8051812: cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x2u);
L_8051818: cyc -= 2; if (!fz) { pc = 0x80518C8u; goto out; }
L_805181A: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805182E;
cyc -= 2; r0 = 0x3003DC0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8051832;
L_805182E: cyc -= 2; r14 = 0x8077832u;
L_8051830: cyc -= 2; { u32 t = r14 + 3394; r14 = 0x8051833u; pc = t & ~1u; goto out; }
L_8051832: cyc -= 2; r14 = 0x80AC836u;
cyc -= 2; { u32 t = r14 + 2170; r14 = 0x8051837u; pc = t & ~1u; goto out; }
L_8051836: cyc -= 2; r14 = 0x805D83Au;
cyc -= 2; { u32 t = r14 + 2062; r14 = 0x805183Bu; pc = t & ~1u; goto out; }
L_805183A: cyc -= 2; r14 = 0x807F83Eu;
cyc -= 2; { u32 t = r14 + 3042; r14 = 0x805183Fu; pc = t & ~1u; goto out; }
L_805183E: cyc -= 2; r14 = 0x8016842u;
cyc -= 2; { u32 t = r14 + 3562; r14 = 0x8051843u; pc = t & ~1u; goto out; }
L_8051842: cyc -= 2; r14 = 0x807E846u;
cyc -= 2; { u32 t = r14 + 3546; r14 = 0x8051847u; pc = t & ~1u; goto out; }
L_8051846: cyc -= 2; r14 = 0x801A84Au;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x805184Bu; pc = t & ~1u; goto out; }
L_805184A: cyc -= 2; r14 = 0x7FFF84Eu;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x805184Fu; pc = t & ~1u; goto out; }
L_805184E: cyc -= 2; r14 = 0x8051852u;
cyc -= 2; { u32 t = r14 + 3970; r14 = 0x8051853u; pc = t & ~1u; goto out; }
L_8051852: cyc -= 2; r14 = 0x801B856u;
cyc -= 2; { u32 t = r14 + 2854; r14 = 0x8051857u; pc = t & ~1u; goto out; }
L_8051856: cyc -= 2; r14 = 0x805D85Au;
cyc -= 2; { u32 t = r14 + 2086; r14 = 0x805185Bu; pc = t & ~1u; goto out; }
L_805185A: cyc -= 2; r14 = 0x801B85Eu;
cyc -= 2; { u32 t = r14 + 2530; r14 = 0x805185Fu; pc = t & ~1u; goto out; }
L_805185E: cyc -= 2; r14 = 0x8077862u;
cyc -= 2; { u32 t = r14 + 3710; r14 = 0x8051863u; pc = t & ~1u; goto out; }
L_8051862: cyc -= 2; r14 = 0x80AC866u;
cyc -= 2; { u32 t = r14 + 2286; r14 = 0x8051867u; pc = t & ~1u; goto out; }
L_8051866: cyc -= 2; r14 = 0x805186Au;
cyc -= 2; { u32 t = r14 + 3214; r14 = 0x805186Bu; pc = t & ~1u; goto out; }
L_805186A: cyc -= 2; r14 = 0x805186Eu;
cyc -= 2; { u32 t = r14 + 3974; r14 = 0x805186Fu; pc = t & ~1u; goto out; }
L_805186E: cyc -= 2; r14 = 0x8051872u;
cyc -= 2; { u32 t = r14 + 3102; r14 = 0x8051873u; pc = t & ~1u; goto out; }
L_8051872: cyc -= 2; r14 = 0x8017876u;
cyc -= 2; { u32 t = r14 + 3510; r14 = 0x8051877u; pc = t & ~1u; goto out; }
L_8051876: cyc -= 2; r14 = 0x80AC87Au;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x805187Bu; pc = t & ~1u; goto out; }
L_805187A: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) { pc = 0x8051898u; goto out; }
L_8051882: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) { pc = 0x80518B4u; goto out; }
L_8051886: cyc -= 2; { pc = 0x80518C8u; goto out; }
    pc = 0x8051888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4056(void)
{
    REGS();
    switch (pc) {
    case 0x80559E8u: goto L_80559E8;
    case 0x80559EEu: goto L_80559EE;
    case 0x80559F2u: goto L_80559F2;
    case 0x80559F6u: goto L_80559F6;
    case 0x80559FAu: goto L_80559FA;
    case 0x80559FEu: goto L_80559FE;
    case 0x8055A02u: goto L_8055A02;
    case 0x8055A04u: goto L_8055A04;
    case 0x8055A0Cu: goto L_8055A0C;
    case 0x8055A24u: goto L_8055A24;
    case 0x8055A28u: goto L_8055A28;
    case 0x8055A2Cu: goto L_8055A2C;
    case 0x8055A3Cu: goto L_8055A3C;
    case 0x8055A42u: goto L_8055A42;
    case 0x8055A44u: goto L_8055A44;
    case 0x8055A48u: goto L_8055A48;
    case 0x8055A4Cu: goto L_8055A4C;
    case 0x8055A54u: goto L_8055A54;
    case 0x8055A5Cu: goto L_8055A5C;
    case 0x8055A60u: goto L_8055A60;
    case 0x8055A64u: goto L_8055A64;
    default: goto bad;
    }
L_80559E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80559EEu;
cyc -= 2; { u32 t = r14 + 254; r14 = 0x80559EFu; pc = t & ~1u; goto out; }
L_80559EE: cyc -= 2; r14 = 0x80A29F2u;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x80559F3u; pc = t & ~1u; goto out; }
L_80559F2: cyc -= 2; r14 = 0x80559F6u;
cyc -= 2; { u32 t = r14 + 758; r14 = 0x80559F7u; pc = t & ~1u; goto out; }
L_80559F6: cyc -= 2; r14 = 0x807B9FAu;
cyc -= 2; { u32 t = r14 + 3770; r14 = 0x80559FBu; pc = t & ~1u; goto out; }
L_80559FA: cyc -= 2; r14 = 0x80559FEu;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x80559FFu; pc = t & ~1u; goto out; }
L_80559FE: cyc -= 2; r14 = 0x8055A02u;
cyc -= 2; { u32 t = r14 + 902; r14 = 0x8055A03u; pc = t & ~1u; goto out; }
L_8055A02: cyc -= 2; r1 = 0x2000010u;
L_8055A04: cyc -= 2; r0 = 0xC1u; NZ(r0);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; r14 = 0x804FA0Cu;
cyc -= 2; { u32 t = r14 + 532; r14 = 0x8055A0Du; pc = t & ~1u; goto out; }
L_8055A0C: cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x20176A0u;
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; r0 = 0x84000080u;
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x804FA24u;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x8055A25u; pc = t & ~1u; goto out; }
L_8055A24: cyc -= 2; r14 = 0x8055A28u;
cyc -= 2; { u32 t = r14 + 1392; r14 = 0x8055A29u; pc = t & ~1u; goto out; }
L_8055A28: cyc -= 2; r14 = 0x80ACA2Cu;
cyc -= 2; { u32 t = r14 + 2728; r14 = 0x8055A2Du; pc = t & ~1u; goto out; }
L_8055A2C: cyc -= 2; r1 = 0x3001150u;
cyc -= 2; r0 = 0x1234567u;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r4 = 0x3001000u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x801CA3Cu;
cyc -= 2; { u32 t = r14 + 3116; r14 = 0x8055A3Du; pc = t & ~1u; goto out; }
L_8055A3C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8055A42u;
cyc -= 2; { u32 t = r14 + 330; r14 = 0x8055A43u; pc = t & ~1u; goto out; }
L_8055A42: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8055A44: cyc -= 2; r14 = 0x801CA48u;
cyc -= 2; { u32 t = r14 + 3248; r14 = 0x8055A49u; pc = t & ~1u; goto out; }
L_8055A48: cyc -= 2; r14 = 0x8055A4Cu;
cyc -= 2; { u32 t = r14 + 292; r14 = 0x8055A4Du; pc = t & ~1u; goto out; }
L_8055A4C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8055A54;
cyc -= 2; r14 = 0x8055A54u;
cyc -= 2; { u32 t = r14 + 464; r14 = 0x8055A55u; pc = t & ~1u; goto out; }
L_8055A54: cyc -= 2; r0 = rd8(r6 + 1);
cyc -= 2; r1 = 0x3001000u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8055A84u; goto out; }
L_8055A5C: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8055A84u; goto out; }
L_8055A60: cyc -= 2; r14 = 0x8055A64u;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x8055A65u; pc = t & ~1u; goto out; }
L_8055A64: cyc -= 2; { pc = 0x8055AE0u; goto out; }
    pc = 0x8055A66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4116(void)
{
    REGS();
    switch (pc) {
    case 0x80568D8u: goto L_80568D8;
    case 0x8056902u: goto L_8056902;
    case 0x8056906u: goto L_8056906;
    case 0x805690Au: goto L_805690A;
    case 0x8056918u: goto L_8056918;
    default: goto bad;
    }
L_80568D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2022780u;
cyc -= 2; ADDS(r0, r0, 0x9Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8056918;
cyc -= 2; r4 = 0x2036A40u;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x2034CB0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0xF07Bu;
cyc -= 2; r1 = rd8(r4 + 6);
cyc -= 2; r2 = rd8(r4 + 7);
cyc -= 2; r14 = 0x8056902u;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x8056903u; pc = t & ~1u; goto out; }
L_8056902: cyc -= 2; r14 = 0x8056906u;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x8056907u; pc = t & ~1u; goto out; }
L_8056906: cyc -= 2; r14 = 0x805690Au;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x805690Bu; pc = t & ~1u; goto out; }
L_805690A: cyc -= 2; r2 = 0x2036A38u;
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = ldr32(r4 + 4);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; w32(r2 + 4, r1);
cyc -= 2; r14 = 0x801B918u;
cyc -= 2; { u32 t = r14 + 2996; r14 = 0x8056919u; pc = t & ~1u; goto out; }
L_8056918: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805691Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4556(void)
{
    REGS();
    switch (pc) {
    case 0x805E048u: goto L_805E048;
    case 0x805E058u: goto L_805E058;
    case 0x805E05Cu: goto L_805E05C;
    case 0x805E060u: goto L_805E060;
    case 0x805E064u: goto L_805E064;
    case 0x805E06Cu: goto L_805E06C;
    case 0x805E070u: goto L_805E070;
    case 0x805E074u: goto L_805E074;
    default: goto bad;
    }
L_805E048: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = rd8(r0 + 4);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r0 + 5, r1);
cyc -= 2; w8(r0 + 4, r2);
cyc -= 2; r14 = 0x805E058u;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x805E059u; pc = t & ~1u; goto out; }
L_805E058: cyc -= 2; r14 = 0x805D05Cu;
cyc -= 2; { u32 t = r14 + 3668; r14 = 0x805E05Du; pc = t & ~1u; goto out; }
L_805E05C: cyc -= 2; r14 = 0x8017060u;
cyc -= 2; { u32 t = r14 + 1472; r14 = 0x805E061u; pc = t & ~1u; goto out; }
L_805E060: cyc -= 2; r14 = 0x806E064u;
cyc -= 2; { u32 t = r14 + 2688; r14 = 0x805E065u; pc = t & ~1u; goto out; }
L_805E064: cyc -= 2; r1 = 0x3005F40u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x800006Cu;
cyc -= 2; { u32 t = r14 + 3792; r14 = 0x805E06Du; pc = t & ~1u; goto out; }
L_805E06C: cyc -= 2; r14 = 0x805E070u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x805E071u; pc = t & ~1u; goto out; }
L_805E070: cyc -= 2; r14 = 0x805E074u;
cyc -= 2; { u32 t = r14 + 2204; r14 = 0x805E075u; pc = t & ~1u; goto out; }
L_805E074: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4567(void)
{
    REGS();
    switch (pc) {
    case 0x805E2D4u: goto L_805E2D4;
    case 0x805E2DAu: goto L_805E2DA;
    case 0x805E2DEu: goto L_805E2DE;
    case 0x805E2EAu: goto L_805E2EA;
    case 0x805E2F0u: goto L_805E2F0;
    default: goto bad;
    }
L_805E2D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r0 = 0xAAu; NZ(r0);
L_805E2DA: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r5, r4, r0);
L_805E2DE: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_805E2EA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E2EAu;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x805E2EBu; pc = t & ~1u; goto out; }
L_805E2EA: cyc -= 2; ADDS(r4, r4, 0x88u);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E2DEu; goto out; } goto L_805E2DE; }
L_805E2F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E2F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6381(void)
{
    REGS();
    switch (pc) {
    case 0x8079C14u: goto L_8079C14;
    case 0x8079C4Eu: goto L_8079C4E;
    case 0x8079CA4u: goto L_8079CA4;
    case 0x8079CACu: goto L_8079CAC;
    default: goto bad;
    }
L_8079C14: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r8_ = r2;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r1 = ldrsh(r5 + r7);
cyc -= 2; r1 = r1 + r8_;
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r2, r1, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r4 |= r2; NZ(r4);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFC4Eu;
cyc -= 2; { u32 t = r14 + 1694; r14 = 0x8079C4Fu; pc = t & ~1u; goto out; }
L_8079C4E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = ldr16(r1 + 36);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_8079C66;
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x37u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r7 = ldr16(r1 + 36);
cyc -= 2; CMP(r2, r7);
cyc -= 2; if (!fz) goto L_8079C6E;
L_8079C66: cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r0 = ldr16(r3 + 34);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_8079C7A;
L_8079C6E: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r0 + 34, r4);
cyc -= 2; w16(r0 + 36, r2);
cyc -= 2; w8(r0 + 17, r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
L_8079C7A: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r1 = rd8(r2 + 17);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8079C88;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r2 + 17, r0);
L_8079C88: cyc -= 2; ADDS(r2, r2, 0x37u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8079C96;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
L_8079C96: cyc -= 2; r0 = rd8(r3 + 18);
cyc -= 2; w8(r3 + 19, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = r8_;
cyc -= 2; r14 = 0x7FFFCA4u;
cyc -= 2; { u32 t = r14 + 1624; r14 = 0x8079CA5u; pc = t & ~1u; goto out; }
L_8079CA4: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x8007D44u;
cyc -= 2; r14 = 0x8007CACu;
cyc -= 2; { u32 t = r14 + 450; r14 = 0x8079CADu; pc = t & ~1u; goto out; }
L_8079CAC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079CB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9429(void)
{
    REGS();
    switch (pc) {
    case 0x80AD514u: goto L_80AD514;
    case 0x80AD51Eu: goto L_80AD51E;
    case 0x80AD522u: goto L_80AD522;
    case 0x80AD530u: goto L_80AD530;
    default: goto bad;
    }
L_80AD514: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2024490u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AD56Au; goto out; }
L_80AD51E: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x0u; NZ(r5);
L_80AD522: cyc -= 2; r0 = 0x2024494u;
cyc -= 2; ADDS(r2, r5, r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80AD548u; goto out; }
L_80AD530: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x80AD562u; goto out; }
    pc = 0x80AD540u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9430(void)
{
    REGS();
    switch (pc) {
    case 0x80AD548u: goto L_80AD548;
    case 0x80AD562u: goto L_80AD562;
    case 0x80AD56Au: goto L_80AD56A;
    case 0x80AD56Cu: goto L_80AD56C;
    case 0x80AD58Cu: goto L_80AD58C;
    default: goto bad;
    }
L_80AD548: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fn != fv) goto L_80AD562;
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz && fn == fv) goto L_80AD562;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fn != fv) goto L_80AD562;
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (!fz) goto L_80AD562;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD562u;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x80AD563u; pc = t & ~1u; goto out; }
L_80AD562: cyc -= 2; ADDS(r5, r5, 0xCu);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x2Bu);
cyc -= 2; if (!fc || fz) { pc = 0x80AD522u; goto out; }
L_80AD56A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AD56C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x2024494u;
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r0 = 0xFFFFFCu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = 0x85A23D0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r3 + 8, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AD5A0u; goto out; }
L_80AD58C: cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; { pc = 0x80AD5A8u; goto out; }
    pc = 0x80AD590u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9508(void)
{
    REGS();
    switch (pc) {
    case 0x80AEC10u: goto L_80AEC10;
    case 0x80AEC1Au: goto L_80AEC1A;
    case 0x80AEC2Eu: goto L_80AEC2E;
    default: goto bad;
    }
L_80AEC10: cyc -= 2; r0 = ldr32(r13 + 4);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_80AEC1A;
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; { pc = 0x80AE978u; goto out; }
L_80AEC1A: cyc -= 2; r0 = ldr32(r13 + 24);
cyc -= 2; r3 = 0x68736D53u;
cyc -= 2; w32(r0 + 0, r3);
cyc -= 2; r13 += 28;
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r0;
cyc -= 2; r9 = r1;
cyc -= 2; r10 = r2;
cyc -= 2; r11 = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80AEC2E: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x80AEC30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9513(void)
{
    REGS();
    switch (pc) {
    case 0x80AECD8u: goto L_80AECD8;
    case 0x80AECDAu: goto L_80AECDA;
    default: goto bad;
    }
L_80AECD8: cyc -= 2; r2 = ldr32(r1 + 64);
L_80AECDA: cyc -= 2; ADDS(r3, r2, 0x1u);
cyc -= 2; w32(r1 + 64, r3);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; { pc = 0x80AECBEu; goto out; }
    pc = 0x80AECE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9524(void)
{
    REGS();
    switch (pc) {
    case 0x80AEE68u: goto L_80AEE68;
    case 0x80AEE72u: goto L_80AEE72;
    case 0x80AEE84u: goto L_80AEE84;
    case 0x80AEEA8u: goto L_80AEEA8;
    case 0x80AEEB8u: goto L_80AEEB8;
    case 0x80AEEC0u: goto L_80AEEC0;
    case 0x80AEECAu: goto L_80AEECA;
    case 0x80AEED6u: goto L_80AEED6;
    case 0x80AEEF8u: goto L_80AEEF8;
    case 0x80AEF08u: goto L_80AEF08;
    case 0x80AEF16u: goto L_80AEF16;
    case 0x80AEF2Eu: goto L_80AEF2E;
    case 0x80AEF58u: goto L_80AEF58;
    case 0x80AEF74u: goto L_80AEF74;
    case 0x80AEF8Cu: goto L_80AEF8C;
    case 0x80AEFF2u: goto L_80AEFF2;
    case 0x80AF012u: goto L_80AF012;
    case 0x80AF016u: goto L_80AF016;
    case 0x80AF02Eu: goto L_80AF02E;
    case 0x80AF034u: goto L_80AF034;
    case 0x80AF042u: goto L_80AF042;
    case 0x80AF056u: goto L_80AF056;
    case 0x80AF088u: goto L_80AF088;
    case 0x80AF09Eu: goto L_80AF09E;
    case 0x80AF0B0u: goto L_80AF0B0;
    case 0x80AF0C4u: goto L_80AF0C4;
    default: goto bad;
    }
L_80AEE68: cyc -= 2; r2 = 0x68736D53u;
cyc -= 2; r3 = ldr32(r0 + 52);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fz) goto L_80AEE72;
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AEE72: cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; w32(r0 + 52, r3);
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = ldr32(r0 + 56);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80AEE84;
cyc -= 2; r0 = ldr32(r0 + 60);
cyc -= 2; r14 = 0x80AEE84u;
cyc -= 2; { u32 t = r14 + 592; r14 = 0x80AEE85u; pc = t & ~1u; goto out; }
L_80AEE84: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r4 = r8_;
cyc -= 2; r5 = r9;
cyc -= 2; r6 = r10;
cyc -= 2; r7 = r11;
cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = ldr32(r7 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80AEE9C;
cyc -= 2; goto L_80AF0C4;
L_80AEE9C: cyc -= 2; r0 = 0x3007FF0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80AEEA8u;
cyc -= 2; { u32 t = r14 + 3884; r14 = 0x80AEEA9u; pc = t & ~1u; goto out; }
L_80AEEA8: cyc -= 2; r0 = ldr32(r7 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80AEEB0;
cyc -= 2; goto L_80AF0C4;
L_80AEEB0: cyc -= 2; r0 = ldr16(r7 + 34);
cyc -= 2; r1 = ldr16(r7 + 32);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; goto L_80AF00A;
L_80AEEB8: cyc -= 2; r6 = rd8(r7 + 8);
cyc -= 2; r5 = ldr32(r7 + 44);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r4 = 0x0u; NZ(r4);
L_80AEEC0: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; NZ(r1 & r0);
cyc -= 2; if (!fz) goto L_80AEECA;
cyc -= 2; goto L_80AEFE6;
L_80AEECA: cyc -= 2; r10 = r3;
cyc -= 2; r4 |= r3; NZ(r4);
cyc -= 2; r11 = r4;
cyc -= 2; r4 = ldr32(r5 + 32);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80AEF08;
L_80AEED6: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xC7u; NZ(r0);
cyc -= 2; NZ(r0 & r1);
cyc -= 2; if (fz) goto L_80AEEF2;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AEEF8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; if (!fz) goto L_80AEEF8;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; goto L_80AEEF8;
L_80AEEF2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AEEF8u;
cyc -= 2; { u32 t = r14 + 2480; r14 = 0x80AEEF9u; pc = t & ~1u; goto out; }
L_80AEEF8: cyc -= 2; r1 = ldr32(r4 + 52);
cyc -= 2; CMP(r1, r4);
cyc -= 2; if (!fz) goto L_80AEF02;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r4 + 52, r1);
L_80AEF02: cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AEED6u; goto out; } goto L_80AEED6; }
L_80AEF08: cyc -= 2; r3 = rd8(r5 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; NZ(r0 & r3);
cyc -= 2; if (fz) goto L_80AEF86;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AEF16u;
cyc -= 2; { u32 t = r14 + 2470; r14 = 0x80AEF17u; pc = t & ~1u; goto out; }
L_80AEF16: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r5 + 19, r0);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x6u);
cyc -= 2; w8(r1 + 30, r0);
cyc -= 2; goto L_80AEF86;
L_80AEF2E: cyc -= 2; r2 = ldr32(r5 + 64);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (fc) goto L_80AEF3A;
cyc -= 2; r1 = rd8(r5 + 7);
cyc -= 2; goto L_80AEF44;
L_80AEF3A: cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w32(r5 + 64, r2);
cyc -= 2; CMP(r1, 0xBDu);
cyc -= 2; if (!fc) goto L_80AEF44;
cyc -= 2; w8(r5 + 7, r1);
L_80AEF44: cyc -= 2; CMP(r1, 0xCFu);
cyc -= 2; if (!fc) goto L_80AEF5A;
cyc -= 2; r0 = r8_;
cyc -= 2; r3 = ldr32(r0 + 56);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xCFu);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x80AEF58u;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x80AEF59u; pc = t & ~1u; goto out; }
L_80AEF58: cyc -= 2; goto L_80AEF86;
L_80AEF5A: cyc -= 2; CMP(r1, 0xB0u);
cyc -= 2; if (!fc || fz) goto L_80AEF7C;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xB1u);
cyc -= 2; w8(r7 + 10, r0);
cyc -= 2; r3 = r8_;
cyc -= 2; r3 = ldr32(r3 + 52);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r3 = ldr32(r3 + r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80AEF74u;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x80AEF75u; pc = t & ~1u; goto out; }
L_80AEF74: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AEFE2;
cyc -= 2; goto L_80AEF86;
L_80AEF7C: cyc -= 2; r0 = 0x8B08248u;
cyc -= 2; SUBS(r1, r1, 0x80u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r5 + 1, r0);
L_80AEF86: cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80AEF2Eu; goto out; } goto L_80AEF2E; }
L_80AEF8C: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; r1 = rd8(r5 + 25);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80AEFE2;
cyc -= 2; r0 = rd8(r5 + 23);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AEFE2;
cyc -= 2; r0 = rd8(r5 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AEFA8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 28, r0);
cyc -= 2; goto L_80AEFE2;
L_80AEFA8: cyc -= 2; r0 = rd8(r5 + 26);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r5 + 26, r0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; if (!fn) goto L_80AEFBC;
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; goto L_80AEFC0;
L_80AEFBC: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; SUBS(r2, r0, r1);
L_80AEFC0: cyc -= 2; r0 = rd8(r5 + 23);
cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r2 = (u32)((s32)v >> 6); NZ(r2); }
cyc -= 2; r0 = rd8(r5 + 22);
cyc -= 2; r0 ^= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; if (fz) goto L_80AEFE2;
cyc -= 2; w8(r5 + 22, r2);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80AEFDC;
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; goto L_80AEFDE;
L_80AEFDC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80AEFDE: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
L_80AEFE2: cyc -= 2; r3 = r10;
cyc -= 2; r4 = r11;
L_80AEFE6: cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_80AEFF2;
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; { if (cyc <= 0) { pc = 0x80AEEC0u; goto out; } goto L_80AEEC0; }
L_80AEFF2: cyc -= 2; r0 = ldr32(r7 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r7 + 12, r0);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80AF004;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; w32(r7 + 4, r0);
cyc -= 2; goto L_80AF0C4;
L_80AF004: cyc -= 2; w32(r7 + 4, r4);
cyc -= 2; r0 = ldr16(r7 + 34);
cyc -= 2; SUBS(r0, r0, 0x96u);
L_80AF00A: cyc -= 2; w16(r7 + 34, r0);
cyc -= 2; CMP(r0, 0x96u);
cyc -= 2; if (!fc) goto L_80AF012;
cyc -= 2; { if (cyc <= 0) { pc = 0x80AEEB8u; goto out; } goto L_80AEEB8; }
L_80AF012: cyc -= 2; r2 = rd8(r7 + 8);
cyc -= 2; r5 = ldr32(r7 + 44);
L_80AF016: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; NZ(r1 & r0);
cyc -= 2; if (fz) goto L_80AF0BA;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; NZ(r1 & r0);
cyc -= 2; if (fz) goto L_80AF0BA;
cyc -= 2; r9 = r2;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80AF02Eu;
cyc -= 2; { u32 t = r14 + 3694; r14 = 0x80AF02Fu; pc = t & ~1u; goto out; }
L_80AF02E: cyc -= 2; r4 = ldr32(r5 + 32);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80AF0B0;
L_80AF034: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xC7u; NZ(r0);
cyc -= 2; NZ(r0 & r1);
cyc -= 2; if (!fz) goto L_80AF044;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AF042u;
cyc -= 2; { u32 t = r14 + 2150; r14 = 0x80AF043u; pc = t & ~1u; goto out; }
L_80AF042: cyc -= 2; goto L_80AF0A0;
L_80AF044: cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; r6 = 0x7u; NZ(r6);
cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; r3 = rd8(r5 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; NZ(r0 & r3);
cyc -= 2; if (fz) goto L_80AF062;
cyc -= 2; r14 = 0x80AF056u;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x80AF057u; pc = t & ~1u; goto out; }
L_80AF056: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_80AF062;
cyc -= 2; r0 = rd8(r4 + 29);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 29, r0);
L_80AF062: cyc -= 2; r3 = rd8(r5 + 0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; NZ(r0 & r3);
cyc -= 2; if (fz) goto L_80AF0A0;
cyc -= 2; r1 = rd8(r4 + 8);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; if (!fn) goto L_80AF076;
cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AF076: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_80AF094;
cyc -= 2; r0 = r8_;
cyc -= 2; r3 = ldr32(r0 + 48);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r2 = rd8(r5 + 9);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80AF088u;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x80AF089u; pc = t & ~1u; goto out; }
L_80AF088: cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = rd8(r4 + 29);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 29, r0);
cyc -= 2; goto L_80AF0A0;
L_80AF094: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r2 = rd8(r5 + 9);
cyc -= 2; r0 = ldr32(r4 + 36);
cyc -= 2; r14 = 0x80AF09Eu;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x80AF09Fu; pc = t & ~1u; goto out; }
L_80AF09E: cyc -= 2; w32(r4 + 32, r0);
L_80AF0A0: cyc -= 2; r1 = ldr32(r4 + 52);
cyc -= 2; CMP(r1, r4);
cyc -= 2; if (!fz) goto L_80AF0AA;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r4 + 52, r1);
L_80AF0AA: cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AF034u; goto out; } goto L_80AF034; }
L_80AF0B0: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r2 = r9;
L_80AF0BA: cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_80AF0C4;
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AF016u; goto out; } goto L_80AF016; }
L_80AF0C4: cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; w32(r7 + 52, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r0;
cyc -= 2; r9 = r1;
cyc -= 2; r10 = r2;
cyc -= 2; r11 = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
    pc = 0x80AF0D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9525(void)
{
    REGS();
    switch (pc) {
    case 0x80AF0D4u: goto L_80AF0D4;
    default: goto bad;
    }
L_80AF0D4: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x80AF0D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9528(void)
{
    REGS();
    switch (pc) {
    case 0x80AF160u: goto L_80AF160;
    case 0x80AF1C6u: goto L_80AF1C6;
    case 0x80AF1F6u: goto L_80AF1F6;
    case 0x80AF25Au: goto L_80AF25A;
    case 0x80AF29Au: goto L_80AF29A;
    case 0x80AF2A6u: goto L_80AF2A6;
    case 0x80AF2C6u: goto L_80AF2C6;
    case 0x80AF2CEu: goto L_80AF2CE;
    case 0x80AF2E6u: goto L_80AF2E6;
    case 0x80AF2F4u: goto L_80AF2F4;
    case 0x80AF32Cu: goto L_80AF32C;
    case 0x80AF338u: goto L_80AF338;
    default: goto bad;
    }
L_80AF160: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = r8_;
cyc -= 2; r5 = r9;
cyc -= 2; r6 = r10;
cyc -= 2; r7 = r11;
cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 24;
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r1 = 0x3007FF0u;
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; w32(r13 + 4, r1);
cyc -= 2; r1 = 0x8B08248u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 4, r0);
cyc -= 2; r3 = ldr32(r5 + 64);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fc) goto L_80AF1A6;
cyc -= 2; w8(r5 + 5, r0);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fc) goto L_80AF1A4;
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fc) goto L_80AF1A4;
cyc -= 2; r1 = rd8(r5 + 4);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w8(r5 + 4, r1);
cyc -= 2; ADDS(r3, r3, 0x1u);
L_80AF1A4: cyc -= 2; w32(r5 + 64, r3);
L_80AF1A6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 20, r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x24u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; NZ(r0 & r2);
cyc -= 2; if (fz) goto L_80AF1F8;
cyc -= 2; r3 = rd8(r5 + 5);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; NZ(r0 & r2);
cyc -= 2; if (fz) goto L_80AF1C6;
cyc -= 2; r1 = ldr32(r5 + 44);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; goto L_80AF1C8;
L_80AF1C6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AF1C8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = ldr32(r5 + 40);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r9 = r1;
cyc -= 2; r6 = r9;
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; NZ(r0 & r1);
cyc -= 2; if (fz) goto L_80AF1E0;
cyc -= 2; goto L_80AF346;
L_80AF1E0: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; NZ(r0 & r2);
cyc -= 2; if (fz) goto L_80AF1FC;
cyc -= 2; r1 = rd8(r6 + 3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; NZ(r0 & r1);
cyc -= 2; if (fz) goto L_80AF1F4;
cyc -= 2; SUBS(r1, r1, 0xC0u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w32(r13 + 20, r1);
L_80AF1F4: cyc -= 2; r3 = rd8(r6 + 1);
L_80AF1F6: cyc -= 2; goto L_80AF1FC;
L_80AF1F8: cyc -= 2; r9 = r4;
cyc -= 2; r3 = rd8(r5 + 5);
L_80AF1FC: cyc -= 2; w32(r13 + 8, r3);
cyc -= 2; r6 = ldr32(r13 + 0);
cyc -= 2; r1 = rd8(r6 + 9);
cyc -= 2; r0 = rd8(r5 + 29);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fc || fz) goto L_80AF20C;
cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80AF20C: cyc -= 2; w32(r13 + 16, r0);
cyc -= 2; r6 = r9;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r6 = 0x7u; NZ(r6);
cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; w32(r13 + 12, r6);
cyc -= 2; if (fz) goto L_80AF24C;
cyc -= 2; r0 = ldr32(r13 + 4);
cyc -= 2; r4 = ldr32(r0 + 28);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80AF224;
cyc -= 2; goto L_80AF346;
L_80AF224: cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; { u32 v = r6; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xC7u; NZ(r0);
cyc -= 2; NZ(r0 & r1);
cyc -= 2; if (fz) goto L_80AF2A0;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; NZ(r0 & r1);
cyc -= 2; if (!fz) goto L_80AF2A0;
cyc -= 2; r1 = rd8(r4 + 19);
cyc -= 2; r0 = ldr32(r13 + 16);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) goto L_80AF2A0;
cyc -= 2; if (fz) goto L_80AF244;
cyc -= 2; goto L_80AF346;
L_80AF244: cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fc) goto L_80AF2A0;
cyc -= 2; goto L_80AF346;
L_80AF24C: cyc -= 2; r6 = ldr32(r13 + 16);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r8_ = r2;
cyc -= 2; r4 = ldr32(r13 + 4);
cyc -= 2; r3 = rd8(r4 + 6);
cyc -= 2; ADDS(r4, r4, 0x50u);
L_80AF25A: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xC7u; NZ(r0);
cyc -= 2; NZ(r0 & r1);
cyc -= 2; if (fz) goto L_80AF2A0;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; NZ(r0 & r1);
cyc -= 2; if (fz) goto L_80AF274;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80AF278;
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r6 = rd8(r4 + 19);
cyc -= 2; r7 = ldr32(r4 + 44);
cyc -= 2; goto L_80AF292;
L_80AF274: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80AF294;
L_80AF278: cyc -= 2; r0 = rd8(r4 + 19);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fc) goto L_80AF284;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r7 = ldr32(r4 + 44);
cyc -= 2; goto L_80AF292;
L_80AF284: cyc -= 2; if (fc && !fz) goto L_80AF294;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (!fc || fz) goto L_80AF290;
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; goto L_80AF292;
L_80AF290: cyc -= 2; if (!fc) goto L_80AF294;
L_80AF292: cyc -= 2; r8_ = r4;
L_80AF294: cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AF25Au; goto out; } goto L_80AF25A; }
L_80AF29A: cyc -= 2; r4 = r8_;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80AF346;
L_80AF2A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AF2A6u;
cyc -= 2; { u32 t = r14 + 1538; r14 = 0x80AF2A7u; pc = t & ~1u; goto out; }
L_80AF2A6: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r4 + 48, r1);
cyc -= 2; r3 = ldr32(r5 + 32);
cyc -= 2; w32(r4 + 52, r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80AF2B4;
cyc -= 2; w32(r3 + 48, r4);
L_80AF2B4: cyc -= 2; w32(r5 + 32, r4);
cyc -= 2; w32(r4 + 44, r5);
cyc -= 2; r0 = rd8(r5 + 27);
cyc -= 2; w8(r5 + 28, r0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80AF2C6;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80AF2C6u;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x80AF2C7u; pc = t & ~1u; goto out; }
L_80AF2C6: cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80AF2CEu;
cyc -= 2; { u32 t = r14 + 3022; r14 = 0x80AF2CFu; pc = t & ~1u; goto out; }
L_80AF2CE: cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; w32(r4 + 16, r0);
cyc -= 2; r0 = ldr32(r13 + 16);
cyc -= 2; w8(r4 + 19, r0);
cyc -= 2; r0 = ldr32(r13 + 8);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; r0 = ldr32(r13 + 20);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r6 = r9;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; r7 = ldr32(r6 + 4);
L_80AF2E6: cyc -= 2; w32(r4 + 36, r7);
cyc -= 2; r0 = ldr32(r6 + 8);
cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; r0 = ldr16(r5 + 30);
cyc -= 2; w16(r4 + 12, r0);
cyc -= 2; r14 = 0x80AE2F4u;
cyc -= 2; { u32 t = r14 + 3644; r14 = 0x80AF2F5u; pc = t & ~1u; goto out; }
L_80AF2F4: cyc -= 2; r1 = rd8(r4 + 8);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; if (!fn) goto L_80AF300;
cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AF300: cyc -= 2; r6 = ldr32(r13 + 12);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_80AF32E;
cyc -= 2; r6 = r9;
cyc -= 2; r0 = rd8(r6 + 2);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r6 + 3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; NZ(r0 & r1);
cyc -= 2; if (!fz) goto L_80AF31A;
cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; NZ(r0 & r1);
cyc -= 2; if (!fz) goto L_80AF31C;
L_80AF31A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80AF31C: cyc -= 2; w8(r4 + 31, r1);
cyc -= 2; r2 = rd8(r5 + 9);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 = ldr32(r13 + 12);
cyc -= 2; r3 = ldr32(r13 + 4);
cyc -= 2; r3 = ldr32(r3 + 48);
cyc -= 2; r14 = 0x80AE32Cu;
cyc -= 2; { u32 t = r14 + 3496; r14 = 0x80AF32Du; pc = t & ~1u; goto out; }
L_80AF32C: cyc -= 2; goto L_80AF338;
L_80AF32E: cyc -= 2; r2 = rd8(r5 + 9);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80AF338u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x80AF339u; pc = t & ~1u; goto out; }
L_80AF338: cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
L_80AF346: cyc -= 2; r13 += 24;
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r0;
cyc -= 2; r9 = r1;
cyc -= 2; r10 = r2;
cyc -= 2; r11 = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF356u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9539(void)
{
    REGS();
    switch (pc) {
    case 0x80AF520u: goto L_80AF520;
    case 0x80AF526u: goto L_80AF526;
    default: goto bad;
    }
L_80AF520: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80AE526u;
cyc -= 2; { u32 t = r14 + 858; r14 = 0x80AF527u; pc = t & ~1u; goto out; }
L_80AF526: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF52Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9575(void)
{
    REGS();
    switch (pc) {
    case 0x80B00B4u: goto L_80B00B4;
    case 0x80B00CCu: goto L_80B00CC;
    default: goto bad;
    }
L_80B00B4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 36;
cyc -= 2; r0 = 0x3007FF0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r13 + 8, r0);
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80B00D8u; goto out; }
L_80B00CC: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = ldr32(r13 + 8);
cyc -= 2; w8(r1 + 10, r0);
cyc -= 2; { pc = 0x80B00DEu; goto out; }
    pc = 0x80B00D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9652(void)
{
    REGS();
    switch (pc) {
    case 0x30056F0u: goto L_30056F0;
    case 0x30056F2u: goto L_30056F2;
    case 0x30056F4u: goto L_30056F4;
    case 0x30056F6u: goto L_30056F6;
    case 0x30056F8u: goto L_30056F8;
    case 0x30056FAu: goto L_30056FA;
    case 0x30056FCu: goto L_30056FC;
    case 0x30056FEu: goto L_30056FE;
    case 0x3005700u: goto L_3005700;
    case 0x3005702u: goto L_3005702;
    case 0x3005704u: goto L_3005704;
    case 0x3005706u: goto L_3005706;
    case 0x3005708u: goto L_3005708;
    case 0x300570Au: goto L_300570A;
    case 0x300570Cu: goto L_300570C;
    case 0x300570Eu: goto L_300570E;
    case 0x3005710u: goto L_3005710;
    case 0x3005712u: goto L_3005712;
    case 0x3005714u: goto L_3005714;
    case 0x3005716u: goto L_3005716;
    case 0x3005718u: goto L_3005718;
    case 0x300571Au: goto L_300571A;
    case 0x300571Cu: goto L_300571C;
    case 0x300571Eu: goto L_300571E;
    case 0x3005720u: goto L_3005720;
    case 0x3005722u: goto L_3005722;
    case 0x3005724u: goto L_3005724;
    case 0x3005726u: goto L_3005726;
    case 0x3005728u: goto L_3005728;
    case 0x300572Au: goto L_300572A;
    case 0x300572Cu: goto L_300572C;
    case 0x300572Eu: goto L_300572E;
    case 0x3005730u: goto L_3005730;
    case 0x3005732u: goto L_3005732;
    default: goto bad;
    }
L_30056F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
L_30056F2: cyc -= 2; r2 = ldr32(0x3005734u);
L_30056F4: cyc -= 2; r3 = ldr16(r2 + 10);
L_30056F6: cyc -= 2; r4 = ldr16(r2 + 6);
L_30056F8: cyc -= 2; SUBS(r3, r3, r4);
L_30056FA: cyc -= 2; r4 = ldr16(r2 + 12);
L_30056FC: cyc -= 2; r2 = ldr16(r2 + 8);
L_30056FE: cyc -= 2; SUBS(r4, r4, r2);
L_3005700: cyc -= 2; ADDS(r5, r4, 0x0u);
L_3005702: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
L_3005704: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_3005706: cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
L_3005708: cyc -= 2; ADDS(r3, r3, r4);
L_300570A: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_300570C: cyc -= 2; ADDS(r0, r0, r3);
L_300570E: cyc -= 2; SUBS(r1, r1, 0x40u);
L_3005710: cyc -= 2; r2 = ldr32(0x3005738u);
L_3005712: cyc -= 2; r3 = ldr32(0x300573Cu);
L_3005714: cyc -= 2; r4 = 0x1u; NZ(r4);
L_3005716: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_3005718: cyc -= 2; r6 = 0x17u; NZ(r6);
L_300571A: cyc -= 2; CMP(r5, 0x8u);
L_300571C: cyc -= 2; if (fc) goto L_3005722;
L_300571E: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 12; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; r3 = nb; }
L_3005720: cyc -= 2; goto L_3005728;
L_3005722: cyc -= 2; SUBS(r0, r0, r4);
L_3005724: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 12; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; r3 = nb; }
L_3005726: cyc -= 2; ADDS(r0, r0, r4);
L_3005728: cyc -= 2; SUBS(r3, r3, 0xCu);
L_300572A: cyc -= 2; ADDS(r1, r1, 0x40u);
L_300572C: cyc -= 2; SUBS(r6, r6, 0x1u);
L_300572E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x3005724u; goto out; } goto L_3005724; }
L_3005730: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_3005732: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x3005734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9653(void)
{
    REGS();
    switch (pc) {
    case 0x3005740u: goto L_3005740;
    case 0x3005744u: goto L_3005744;
    case 0x3005748u: goto L_3005748;
    case 0x300574Cu: goto L_300574C;
    case 0x3005750u: goto L_3005750;
    case 0x3005754u: goto L_3005754;
    case 0x3005758u: goto L_3005758;
    case 0x300575Cu: goto L_300575C;
    case 0x3005760u: goto L_3005760;
    case 0x3005764u: goto L_3005764;
    case 0x3005768u: goto L_3005768;
    case 0x300576Cu: goto L_300576C;
    case 0x3005770u: goto L_3005770;
    case 0x3005774u: goto L_3005774;
    case 0x3005778u: goto L_3005778;
    case 0x300577Cu: goto L_300577C;
    case 0x3005780u: goto L_3005780;
    case 0x3005784u: goto L_3005784;
    case 0x3005788u: goto L_3005788;
    case 0x300578Cu: goto L_300578C;
    case 0x3005790u: goto L_3005790;
    case 0x3005794u: goto L_3005794;
    case 0x3005798u: goto L_3005798;
    case 0x300579Cu: goto L_300579C;
    case 0x30057A0u: goto L_30057A0;
    case 0x30057A4u: goto L_30057A4;
    case 0x30057A8u: goto L_30057A8;
    case 0x30057ACu: goto L_30057AC;
    case 0x30057B0u: goto L_30057B0;
    case 0x30057B4u: goto L_30057B4;
    case 0x30057B8u: goto L_30057B8;
    case 0x30057BCu: goto L_30057BC;
    case 0x30057C0u: goto L_30057C0;
    case 0x30057C4u: goto L_30057C4;
    case 0x30057C8u: goto L_30057C8;
    case 0x30057CCu: goto L_30057CC;
    case 0x30057D0u: goto L_30057D0;
    default: goto bad;
    }
L_3005740: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_3005744: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005748: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_300574C: cyc -= 3; r12 = ldr32(0x3005984u);
L_3005750: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_3005754: cyc -= 3; r0 = r0 - r3;
L_3005758: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_300575C: cyc -= 3; r1 = r1 - r3;
L_3005760: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_3005764: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_3005768: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_300576C: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_3005770: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_3005774: cyc -= 3; r1 = r2;
L_3005778: cyc -= 3; r2 = ldr32(0x3005988u);
L_300577C: cyc -= 3; { pc = 0x30057D8u; goto out; }
L_3005780: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_3005784: cyc -= 3; r3 = r3 + r1;
L_3005788: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_300578C: cyc -= 3; r1 = r1 + r2;
L_3005790: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_3005794: cyc -= 3; r0 = r3;
L_3005798: cyc -= 3; goto L_30057A8;
L_300579C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_30057A0: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_30057A4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_30057A8: cyc -= 3; r12 = ldr32(0x300598Cu);
L_30057AC: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_30057B0: cyc -= 3; r0 = r0 - r3;
L_30057B4: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_30057B8: cyc -= 3; r1 = r1 - r3;
L_30057BC: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_30057C0: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_30057C4: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_30057C8: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_30057CC: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_30057D0: cyc -= 3; r1 = r2;
    pc = 0x30057D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9654(void)
{
    REGS();
    switch (pc) {
    case 0x30057D4u: goto L_30057D4;
    case 0x30057D8u: goto L_30057D8;
    case 0x30057DCu: goto L_30057DC;
    case 0x30057E0u: goto L_30057E0;
    case 0x30057E4u: goto L_30057E4;
    case 0x30057E8u: goto L_30057E8;
    case 0x30057ECu: goto L_30057EC;
    case 0x30057F0u: goto L_30057F0;
    case 0x30057F4u: goto L_30057F4;
    case 0x30057F8u: goto L_30057F8;
    case 0x30057FCu: goto L_30057FC;
    case 0x3005800u: goto L_3005800;
    case 0x3005804u: goto L_3005804;
    case 0x3005808u: goto L_3005808;
    case 0x300580Cu: goto L_300580C;
    case 0x3005810u: goto L_3005810;
    case 0x3005814u: goto L_3005814;
    case 0x3005818u: goto L_3005818;
    case 0x300581Cu: goto L_300581C;
    case 0x3005820u: goto L_3005820;
    case 0x3005824u: goto L_3005824;
    case 0x3005828u: goto L_3005828;
    case 0x300582Cu: goto L_300582C;
    case 0x3005830u: goto L_3005830;
    case 0x3005834u: goto L_3005834;
    case 0x3005838u: goto L_3005838;
    case 0x300583Cu: goto L_300583C;
    case 0x3005840u: goto L_3005840;
    case 0x3005844u: goto L_3005844;
    case 0x3005848u: goto L_3005848;
    case 0x300584Cu: goto L_300584C;
    case 0x3005850u: goto L_3005850;
    case 0x3005854u: goto L_3005854;
    case 0x3005858u: goto L_3005858;
    case 0x300585Cu: goto L_300585C;
    case 0x3005860u: goto L_3005860;
    default: goto bad;
    }
L_30057D4: cyc -= 3; r2 = ldr32(0x3005990u);
L_30057D8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 3; r2 = r2 + sh; }
L_30057DC: cyc -= 3; { u32 base = r2; u32 ea = base + 0x0u; r1 = ldr32(ea); }
L_30057E0: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = sh; }
L_30057E4: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_30057E8: cyc -= 3; CMP(r0, 0x4000u);
L_30057EC: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_30057F0: cyc -= 3; { u32 base = r2; u32 ea = base + 0x4u; r1 = ldr32(ea); }
L_30057F4: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = sh; }
L_30057F8: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_30057FC: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005800: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_3005804: cyc -= 3; r3 = r3 + r1;
L_3005808: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_300580C: cyc -= 3; r1 = r1 + r2;
L_3005810: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_3005814: cyc -= 3; r0 = r3;
L_3005818: cyc -= 3; goto L_3005828;
L_300581C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_3005820: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005824: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_3005828: cyc -= 3; r12 = ldr32(0x3005994u);
L_300582C: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_3005830: cyc -= 3; r0 = r0 - r3;
L_3005834: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_3005838: cyc -= 3; r1 = r1 - r3;
L_300583C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_3005840: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_3005844: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_3005848: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_300584C: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_3005850: cyc -= 3; r1 = r2;
L_3005854: cyc -= 3; r2 = ldr32(0x3005998u);
L_3005858: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r2 = ldr32(ea); }
L_300585C: cyc -= 3; { u32 base = r2; u32 ea = base + r0; r0 = rd8(ea); }
L_3005860: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005864u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9655(void)
{
    REGS();
    switch (pc) {
    case 0x3005864u: goto L_3005864;
    case 0x3005868u: goto L_3005868;
    case 0x300586Cu: goto L_300586C;
    case 0x3005870u: goto L_3005870;
    case 0x3005874u: goto L_3005874;
    case 0x3005878u: goto L_3005878;
    case 0x300587Cu: goto L_300587C;
    case 0x3005880u: goto L_3005880;
    case 0x3005884u: goto L_3005884;
    case 0x3005888u: goto L_3005888;
    case 0x300588Cu: goto L_300588C;
    case 0x3005890u: goto L_3005890;
    case 0x3005894u: goto L_3005894;
    case 0x3005898u: goto L_3005898;
    case 0x300589Cu: goto L_300589C;
    case 0x30058A0u: goto L_30058A0;
    case 0x30058A4u: goto L_30058A4;
    case 0x30058A8u: goto L_30058A8;
    case 0x30058ACu: goto L_30058AC;
    case 0x30058B0u: goto L_30058B0;
    case 0x30058B4u: goto L_30058B4;
    case 0x30058B8u: goto L_30058B8;
    case 0x30058BCu: goto L_30058BC;
    case 0x30058C0u: goto L_30058C0;
    case 0x30058C4u: goto L_30058C4;
    default: goto bad;
    }
L_3005864: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_3005868: cyc -= 3; r3 = r3 + r1;
L_300586C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005870: cyc -= 3; r1 = r1 + r2;
L_3005874: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_3005878: cyc -= 3; r0 = r3;
L_300587C: cyc -= 3; goto L_300588C;
L_3005880: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_3005884: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005888: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_300588C: cyc -= 3; r12 = ldr32(0x300599Cu);
L_3005890: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_3005894: cyc -= 3; r0 = r0 - r3;
L_3005898: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_300589C: cyc -= 3; r1 = r1 - r3;
L_30058A0: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_30058A4: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_30058A8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_30058AC: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_30058B0: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_30058B4: cyc -= 3; r1 = r2;
L_30058B8: cyc -= 3; r2 = ldr32(0x30059A0u);
L_30058BC: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r1 = ldr32(ea); }
L_30058C0: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = rd8(ea); }
L_30058C4: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x30058C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9656(void)
{
    REGS();
    switch (pc) {
    case 0x30058C8u: goto L_30058C8;
    case 0x30058CCu: goto L_30058CC;
    case 0x30058D0u: goto L_30058D0;
    case 0x30058D4u: goto L_30058D4;
    case 0x30058D8u: goto L_30058D8;
    case 0x30058DCu: goto L_30058DC;
    case 0x30058E0u: goto L_30058E0;
    case 0x30058E4u: goto L_30058E4;
    case 0x30058E8u: goto L_30058E8;
    case 0x30058ECu: goto L_30058EC;
    case 0x30058F0u: goto L_30058F0;
    case 0x30058F4u: goto L_30058F4;
    case 0x30058F8u: goto L_30058F8;
    case 0x30058FCu: goto L_30058FC;
    case 0x3005900u: goto L_3005900;
    case 0x3005904u: goto L_3005904;
    case 0x3005908u: goto L_3005908;
    case 0x300590Cu: goto L_300590C;
    case 0x3005910u: goto L_3005910;
    case 0x3005914u: goto L_3005914;
    case 0x3005918u: goto L_3005918;
    case 0x300591Cu: goto L_300591C;
    case 0x3005920u: goto L_3005920;
    case 0x3005924u: goto L_3005924;
    case 0x3005928u: goto L_3005928;
    case 0x300592Cu: goto L_300592C;
    case 0x3005930u: goto L_3005930;
    case 0x3005934u: goto L_3005934;
    case 0x3005938u: goto L_3005938;
    case 0x300593Cu: goto L_300593C;
    default: goto bad;
    }
L_30058C8: cyc -= 3; { u32 sv = r0; fc = (sv >> 14) & 1; u32 sh = sv << 18; r0 = sh; NZ(r0); }
L_30058CC: cyc -= 3; if (!fc) { r1 = ldr32(0x30059A4u); }
L_30058D0: cyc -= 3; if (fc) { r1 = ldr32(0x30059A8u); }
L_30058D4: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 18; u32 base = r1; u32 ea = base + sh; r0 = rd8(ea); }
L_30058D8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_30058DC: cyc -= 3; { u32 sv = r0; fc = (sv >> 13) & 1; u32 sh = sv >> 14; r2 = sh; NZ(r2); }
L_30058E0: cyc -= 3; if (!fz) { { pc = r14 & ~1u; goto out; } }
L_30058E4: cyc -= 3; r2 = ldr32(0x30059ACu);
L_30058E8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 3; u32 base = r2; u32 ea = base + sh; r1 = ldr32(ea); }
L_30058EC: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = sh; }
L_30058F0: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_30058F4: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_30058F8: cyc -= 3; r12 = r14;
L_30058FC: cyc -= 3; { r14 = 0x3005900u; { pc = 0x30057D4u; goto out; } }
L_3005900: cyc -= 3; { u32 sv = r0; fc = (sv >> 14) & 1; u32 sh = sv << 18; r0 = sh; NZ(r0); }
L_3005904: cyc -= 3; if (!fc) { r1 = ldr32(0x30059B0u); }
L_3005908: cyc -= 3; if (fc) { r1 = ldr32(0x30059B4u); }
L_300590C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 17; r0 = sh; }
L_3005910: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_3005914: cyc -= 3; { pc = r12 & ~1u; goto out; }
L_3005918: cyc -= 3; r12 = r14;
L_300591C: cyc -= 3; r3 = r2;
L_3005920: cyc -= 3; { r14 = 0x3005924u; { pc = 0x30057D4u; goto out; } }
L_3005924: cyc -= 3; { u32 sv = r0; fc = (sv >> 14) & 1; u32 sh = sv << 18; r0 = sh; NZ(r0); }
L_3005928: cyc -= 3; if (!fc) { r1 = ldr32(0x30059B8u); }
L_300592C: cyc -= 3; if (fc) { r1 = ldr32(0x30059BCu); }
L_3005930: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 17; r0 = sh; }
L_3005934: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_3005938: cyc -= 3; r0 = r0 & r3;
L_300593C: cyc -= 3; { pc = r12 & ~1u; goto out; }
    pc = 0x3005940u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9657(void)
{
    REGS();
    switch (pc) {
    case 0x3005940u: goto L_3005940;
    case 0x3005944u: goto L_3005944;
    case 0x3005948u: goto L_3005948;
    case 0x300594Cu: goto L_300594C;
    case 0x3005950u: goto L_3005950;
    case 0x3005954u: goto L_3005954;
    case 0x3005958u: goto L_3005958;
    case 0x300595Cu: goto L_300595C;
    case 0x3005960u: goto L_3005960;
    case 0x3005964u: goto L_3005964;
    case 0x3005968u: goto L_3005968;
    case 0x300596Cu: goto L_300596C;
    case 0x3005970u: goto L_3005970;
    case 0x3005974u: goto L_3005974;
    case 0x3005978u: goto L_3005978;
    case 0x300597Cu: goto L_300597C;
    case 0x3005980u: goto L_3005980;
    default: goto bad;
    }
L_3005940: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_3005944: cyc -= 3; r1 = r1 + r3;
L_3005948: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r3 = ldr16(ea); }
L_300594C: cyc -= 3; r2 = r2 + r3;
L_3005950: cyc -= 3; r12 = ldr32(0x30059C0u);
L_3005954: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_3005958: cyc -= 3; r1 = r1 - r3;
L_300595C: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_3005960: cyc -= 3; r2 = r2 - r3;
L_3005964: cyc -= 3; r1 = r1 & 0x3F0u;
L_3005968: cyc -= 3; r2 = r2 & 0x3F0u;
L_300596C: cyc -= 3; { u32 sv = r2; u32 sh = sv << 6; r1 = r1 + sh; }
L_3005970: cyc -= 3; r2 = ldr32(0x30059C4u);
L_3005974: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r3 = rd8(ea); }
L_3005978: cyc -= 3; { u32 sv = r3; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r2 = ldr32(ea); }
L_300597C: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 4; u32 base = r2; u32 ea = base + sh; r0 = rd8(ea); }
L_3005980: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005984u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9658(void)
{
    REGS();
    switch (pc) {
    case 0x30059C8u: goto L_30059C8;
    case 0x30059CCu: goto L_30059CC;
    case 0x30059D0u: goto L_30059D0;
    case 0x30059D4u: goto L_30059D4;
    case 0x30059D8u: goto L_30059D8;
    case 0x30059DCu: goto L_30059DC;
    case 0x30059E0u: goto L_30059E0;
    case 0x30059E4u: goto L_30059E4;
    case 0x30059E8u: goto L_30059E8;
    case 0x30059ECu: goto L_30059EC;
    case 0x30059F0u: goto L_30059F0;
    case 0x30059F4u: goto L_30059F4;
    case 0x30059F8u: goto L_30059F8;
    case 0x30059FCu: goto L_30059FC;
    case 0x3005A00u: goto L_3005A00;
    case 0x3005A04u: goto L_3005A04;
    case 0x3005A08u: goto L_3005A08;
    case 0x3005A0Cu: goto L_3005A0C;
    case 0x3005A10u: goto L_3005A10;
    case 0x3005A14u: goto L_3005A14;
    case 0x3005A18u: goto L_3005A18;
    case 0x3005A1Cu: goto L_3005A1C;
    case 0x3005A20u: goto L_3005A20;
    case 0x3005A24u: goto L_3005A24;
    case 0x3005A28u: goto L_3005A28;
    case 0x3005A2Cu: goto L_3005A2C;
    case 0x3005A30u: goto L_3005A30;
    case 0x3005A34u: goto L_3005A34;
    case 0x3005A38u: goto L_3005A38;
    case 0x3005A3Cu: goto L_3005A3C;
    case 0x3005A40u: goto L_3005A40;
    case 0x3005A44u: goto L_3005A44;
    case 0x3005A48u: goto L_3005A48;
    case 0x3005A4Cu: goto L_3005A4C;
    case 0x3005A50u: goto L_3005A50;
    case 0x3005A54u: goto L_3005A54;
    case 0x3005A58u: goto L_3005A58;
    case 0x3005A5Cu: goto L_3005A5C;
    case 0x3005A60u: goto L_3005A60;
    case 0x3005A64u: goto L_3005A64;
    case 0x3005A68u: goto L_3005A68;
    case 0x3005A6Cu: goto L_3005A6C;
    case 0x3005A70u: goto L_3005A70;
    case 0x3005A74u: goto L_3005A74;
    case 0x3005A78u: goto L_3005A78;
    case 0x3005A7Cu: goto L_3005A7C;
    case 0x3005A80u: goto L_3005A80;
    case 0x3005A84u: goto L_3005A84;
    case 0x3005A88u: goto L_3005A88;
    case 0x3005A8Cu: goto L_3005A8C;
    case 0x3005A90u: goto L_3005A90;
    case 0x3005A94u: goto L_3005A94;
    case 0x3005A98u: goto L_3005A98;
    case 0x3005A9Cu: goto L_3005A9C;
    case 0x3005AA0u: goto L_3005AA0;
    case 0x3005AA4u: goto L_3005AA4;
    case 0x3005AA8u: goto L_3005AA8;
    case 0x3005AACu: goto L_3005AAC;
    case 0x3005AB0u: goto L_3005AB0;
    case 0x3005AB4u: goto L_3005AB4;
    case 0x3005AB8u: goto L_3005AB8;
    case 0x3005ABCu: goto L_3005ABC;
    case 0x3005AC0u: goto L_3005AC0;
    case 0x3005AC4u: goto L_3005AC4;
    case 0x3005AC8u: goto L_3005AC8;
    case 0x3005ACCu: goto L_3005ACC;
    case 0x3005AD0u: goto L_3005AD0;
    case 0x3005AD4u: goto L_3005AD4;
    case 0x3005AD8u: goto L_3005AD8;
    case 0x3005ADCu: goto L_3005ADC;
    case 0x3005AE0u: goto L_3005AE0;
    case 0x3005AE4u: goto L_3005AE4;
    case 0x3005AE8u: goto L_3005AE8;
    case 0x3005AECu: goto L_3005AEC;
    case 0x3005AF0u: goto L_3005AF0;
    case 0x3005AF4u: goto L_3005AF4;
    case 0x3005AF8u: goto L_3005AF8;
    case 0x3005AFCu: goto L_3005AFC;
    default: goto bad;
    }
L_30059C8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x10u; r1 = rd8(ea); }
L_30059CC: cyc -= 3; r1 = r1 & 0x80u; NZ(r1);
L_30059D0: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_30059D4: cyc -= 3; r2 = ldr32(0x3005D80u);
L_30059D8: cyc -= 3; r3 = ldr32(0x3005D84u);
L_30059DC: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r1 = rd8(ea); }
L_30059E0: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; w32(ea, r0); }
L_30059E4: cyc -= 3; r1 = r1 + 0x1u;
L_30059E8: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w8(ea, r1); }
L_30059EC: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_30059F0: cyc -= 3; { u32 base = r13, ea = (base - 32) & ~3u, nb = base - 32; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_30059F4: cyc -= 3; r0 = 0x30059FCu + 0x104u;
L_30059F8: cyc -= 3; { u32 base = r0, ea = (base) & ~3u, nb = base + 12; (void)nb; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_30059FC: cyc -= 3; { u32 base = r10; u32 ea = base + 0x0u; r10 = rd8(ea); }
L_3005A00: cyc -= 3; CMP(r10, 0x0u);
L_3005A04: cyc -= 3; if (fz) { goto L_3005AF8; }
L_3005A08: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x0u; r8_ = ldr32(ea); }
L_3005A0C: cyc -= 3; r7 = r8_;
L_3005A10: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x8u; r4 = ldr32(ea); }
L_3005A14: cyc -= 3; { u32 base = r4; u32 ea = base + 0x10u; r0 = rd8(ea); }
L_3005A18: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_3005A1C: cyc -= 3; if (fz) { goto L_3005AEC; }
L_3005A20: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r0 = rd8(ea); }
L_3005A24: cyc -= 3; r0 = r0 & 0x7u;
L_3005A28: cyc -= 3; r1 = 0x1u;
L_3005A2C: cyc -= 3; { u32 sh = lsl_r(r1, r0 & 255, &dummy); r6 = sh; }
L_3005A30: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r3 = rd8(ea); }
L_3005A34: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Du; r2 = rd8(ea); }
L_3005A38: cyc -= 3; r12 = r10;
L_3005A3C: cyc -= 3; SUBS(r12, r12, 0x1u);
L_3005A40: cyc -= 3; if (fn) { goto L_3005AEC; }
L_3005A44: cyc -= 3; { u32 sv = r12; u32 sh = sv << 2; u32 base = r9; u32 ea = base + sh; r5 = ldr32(ea); }
L_3005A48: cyc -= 3; CMP(r4, r5);
L_3005A4C: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005A50: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Bu; r0 = ldr32(ea); }
L_3005A54: cyc -= 3; r0 = r0 & r6; NZ(r0);
L_3005A58: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005A5C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x10u; r0 = rd8(ea); }
L_3005A60: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_3005A64: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005A68: cyc -= 3; { u32 base = r4; u32 ea = base + 0x38u; r0 = rd8(ea); }
L_3005A6C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x38u; r1 = rd8(ea); }
L_3005A70: cyc -= 3; r0 = r0 & r1; NZ(r0);
L_3005A74: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005A78: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r0 = rd8(ea); }
L_3005A7C: cyc -= 3; r0 = r0 | r3;
L_3005A80: cyc -= 3; { u32 sv = r0; fc = (sv >> 6) & 1; u32 sh = sv >> 7; r0 = sh; NZ(r0); }
L_3005A84: cyc -= 3; if (fc) { goto L_3005A94; }
L_3005A88: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Du; r0 = rd8(ea); }
L_3005A8C: cyc -= 3; r0 = r0 | r2; NZ(r0);
L_3005A90: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005A94: cyc -= 3; { r14 = 0x3005A98u; { pc = 0x3005B0Cu; goto out; } }
L_3005A98: cyc -= 3; CMP(r0, 0x0u);
L_3005A9C: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005AA0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r3 = rd8(ea); }
L_3005AA4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Du; r0 = rd8(ea); }
L_3005AA8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x43u; r1 = rd8(ea); }
L_3005AAC: cyc -= 3; r2 = r0 | r1;
L_3005AB0: cyc -= 3; { u32 base = r5; u32 ea = base + 0x41u; r0 = rd8(ea); }
L_3005AB4: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_3005AB8: cyc -= 3; if (!fz) { goto L_3005ACC; }
L_3005ABC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x4Cu; w32(ea, r4); }
L_3005AC0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x40u; r0 = rd8(ea); }
L_3005AC4: cyc -= 3; r0 = r0 | 0x80u;
L_3005AC8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x41u; w8(ea, r0); }
L_3005ACC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x41u; r0 = rd8(ea); }
L_3005AD0: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_3005AD4: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005AD8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x4Cu; w32(ea, r5); }
L_3005ADC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x40u; r0 = rd8(ea); }
L_3005AE0: cyc -= 3; r0 = r0 | 0x80u;
L_3005AE4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x41u; w8(ea, r0); }
L_3005AE8: cyc -= 3; { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; }
L_3005AEC: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x4u; r8_ = ldr32(ea); }
L_3005AF0: cyc -= 3; CMP(r8_, r7);
L_3005AF4: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x3005A10u; goto out; } goto L_3005A10; } }
L_3005AF8: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 32; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3005AFC: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005B00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9659(void)
{
    REGS();
    switch (pc) {
    case 0x3005B0Cu: goto L_3005B0C;
    case 0x3005B10u: goto L_3005B10;
    case 0x3005B14u: goto L_3005B14;
    case 0x3005B18u: goto L_3005B18;
    case 0x3005B1Cu: goto L_3005B1C;
    case 0x3005B20u: goto L_3005B20;
    case 0x3005B24u: goto L_3005B24;
    case 0x3005B28u: goto L_3005B28;
    case 0x3005B2Cu: goto L_3005B2C;
    case 0x3005B30u: goto L_3005B30;
    case 0x3005B34u: goto L_3005B34;
    case 0x3005B38u: goto L_3005B38;
    case 0x3005B3Cu: goto L_3005B3C;
    case 0x3005B40u: goto L_3005B40;
    case 0x3005B44u: goto L_3005B44;
    case 0x3005B48u: goto L_3005B48;
    case 0x3005B4Cu: goto L_3005B4C;
    case 0x3005B50u: goto L_3005B50;
    case 0x3005B54u: goto L_3005B54;
    case 0x3005B58u: goto L_3005B58;
    case 0x3005B5Cu: goto L_3005B5C;
    case 0x3005B60u: goto L_3005B60;
    case 0x3005B64u: goto L_3005B64;
    case 0x3005B68u: goto L_3005B68;
    case 0x3005B6Cu: goto L_3005B6C;
    case 0x3005B70u: goto L_3005B70;
    case 0x3005B74u: goto L_3005B74;
    case 0x3005B78u: goto L_3005B78;
    case 0x3005B7Cu: goto L_3005B7C;
    case 0x3005B80u: goto L_3005B80;
    case 0x3005B84u: goto L_3005B84;
    case 0x3005B88u: goto L_3005B88;
    case 0x3005B8Cu: goto L_3005B8C;
    case 0x3005B90u: goto L_3005B90;
    case 0x3005B94u: goto L_3005B94;
    case 0x3005B98u: goto L_3005B98;
    case 0x3005B9Cu: goto L_3005B9C;
    case 0x3005BA0u: goto L_3005BA0;
    case 0x3005BA4u: goto L_3005BA4;
    case 0x3005BA8u: goto L_3005BA8;
    case 0x3005BACu: goto L_3005BAC;
    case 0x3005BB0u: goto L_3005BB0;
    case 0x3005BB4u: goto L_3005BB4;
    case 0x3005BB8u: goto L_3005BB8;
    case 0x3005BBCu: goto L_3005BBC;
    case 0x3005BC0u: goto L_3005BC0;
    case 0x3005BC4u: goto L_3005BC4;
    case 0x3005BC8u: goto L_3005BC8;
    case 0x3005BCCu: goto L_3005BCC;
    case 0x3005BD0u: goto L_3005BD0;
    case 0x3005BD4u: goto L_3005BD4;
    case 0x3005BD8u: goto L_3005BD8;
    case 0x3005BDCu: goto L_3005BDC;
    case 0x3005BE0u: goto L_3005BE0;
    case 0x3005BE4u: goto L_3005BE4;
    case 0x3005BE8u: goto L_3005BE8;
    case 0x3005BECu: goto L_3005BEC;
    case 0x3005BF0u: goto L_3005BF0;
    case 0x3005BF4u: goto L_3005BF4;
    case 0x3005BF8u: goto L_3005BF8;
    case 0x3005BFCu: goto L_3005BFC;
    case 0x3005C00u: goto L_3005C00;
    case 0x3005C04u: goto L_3005C04;
    case 0x3005C08u: goto L_3005C08;
    case 0x3005C0Cu: goto L_3005C0C;
    case 0x3005C10u: goto L_3005C10;
    case 0x3005C14u: goto L_3005C14;
    case 0x3005C18u: goto L_3005C18;
    case 0x3005C1Cu: goto L_3005C1C;
    case 0x3005C20u: goto L_3005C20;
    case 0x3005C24u: goto L_3005C24;
    case 0x3005C28u: goto L_3005C28;
    case 0x3005C2Cu: goto L_3005C2C;
    case 0x3005C30u: goto L_3005C30;
    case 0x3005C34u: goto L_3005C34;
    case 0x3005C38u: goto L_3005C38;
    case 0x3005C3Cu: goto L_3005C3C;
    case 0x3005C40u: goto L_3005C40;
    case 0x3005C44u: goto L_3005C44;
    case 0x3005C48u: goto L_3005C48;
    case 0x3005C4Cu: goto L_3005C4C;
    case 0x3005C50u: goto L_3005C50;
    case 0x3005C54u: goto L_3005C54;
    case 0x3005C58u: goto L_3005C58;
    case 0x3005C5Cu: goto L_3005C5C;
    case 0x3005C60u: goto L_3005C60;
    case 0x3005C64u: goto L_3005C64;
    case 0x3005C68u: goto L_3005C68;
    case 0x3005C6Cu: goto L_3005C6C;
    case 0x3005C70u: goto L_3005C70;
    case 0x3005C74u: goto L_3005C74;
    case 0x3005C78u: goto L_3005C78;
    case 0x3005C7Cu: goto L_3005C7C;
    case 0x3005C80u: goto L_3005C80;
    case 0x3005C84u: goto L_3005C84;
    case 0x3005C88u: goto L_3005C88;
    case 0x3005C8Cu: goto L_3005C8C;
    case 0x3005C90u: goto L_3005C90;
    case 0x3005C94u: goto L_3005C94;
    case 0x3005C98u: goto L_3005C98;
    case 0x3005C9Cu: goto L_3005C9C;
    case 0x3005CA0u: goto L_3005CA0;
    default: goto bad;
    }
L_3005B0C: cyc -= 3; { u32 base = r13, ea = (base - 32) & ~3u, nb = base - 32; (void)nb; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r12); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3005B10: cyc -= 3; { u32 base = r4; u32 ea = base + 0x48u; r6 = ldr32(ea); }
L_3005B14: cyc -= 3; { u32 base = r5; u32 ea = base + 0x48u; r7 = ldr32(ea); }
L_3005B18: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_3005B1C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_3005B20: cyc -= 3; r0 = r0 - r1;
L_3005B24: cyc -= 3; { u32 base = r6; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_3005B28: cyc -= 3; r0 = r0 + r1;
L_3005B2C: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_3005B30: cyc -= 3; r0 = r0 - r1;
L_3005B34: cyc -= 3; { u32 base = r6; u32 ea = base + 0x6u; r1 = rd8(ea); }
L_3005B38: cyc -= 3; { u32 base = r7; u32 ea = base + 0x6u; r2 = rd8(ea); }
L_3005B3C: cyc -= 3; r1 = r1 + r2;
L_3005B40: cyc -= 3; r2 = r0 + r1;
L_3005B44: cyc -= 3; { u32 sv = r1; u32 sh = sv << 1; CMP(r2, sh); }
L_3005B48: cyc -= 3; if (fc && !fz) { goto L_3005C9C; }
L_3005B4C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005B50: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_3005B54: cyc -= 3; r1 = r1 - r2;
L_3005B58: cyc -= 3; { u32 base = r6; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_3005B5C: cyc -= 3; r1 = r1 + r2;
L_3005B60: cyc -= 3; { u32 base = r7; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_3005B64: cyc -= 3; r1 = r1 - r2;
L_3005B68: cyc -= 3; { u32 base = r6; u32 ea = base + 0x7u; r2 = rd8(ea); }
L_3005B6C: cyc -= 3; { u32 base = r7; u32 ea = base + 0x7u; r3 = rd8(ea); }
L_3005B70: cyc -= 3; r2 = r2 + r3;
L_3005B74: cyc -= 3; r3 = r1 + r2;
L_3005B78: cyc -= 3; { u32 sv = r2; u32 sh = sv << 1; CMP(r3, sh); }
L_3005B7C: cyc -= 3; if (fc && !fz) { goto L_3005C9C; }
L_3005B80: cyc -= 3; r2 = 0x5u;
L_3005B84: cyc -= 3; r3 = 0x5u;
L_3005B88: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r8_ = ldr32(ea); }
L_3005B8C: cyc -= 3; r8_ = r8_ & 0x10u; NZ(r8_);
L_3005B90: cyc -= 3; if (!fz) { { u32 base = r6; u32 ea = base + 0x8u; r2 = rd8(ea); } }
L_3005B94: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r8_ = ldr32(ea); }
L_3005B98: cyc -= 3; r8_ = r8_ & 0x10u; NZ(r8_);
L_3005B9C: cyc -= 3; if (!fz) { { u32 base = r7; u32 ea = base + 0x8u; r3 = rd8(ea); } }
L_3005BA0: cyc -= 3; r2 = r2 + r3;
L_3005BA4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x36u; r8_ = ldrsh(ea); }
L_3005BA8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x36u; r9 = ldrsh(ea); }
L_3005BAC: cyc -= 3; r8_ = r8_ - r9;
L_3005BB0: cyc -= 3; r8_ = r2 + r8_;
L_3005BB4: cyc -= 3; { u32 sv = r2; u32 sh = sv << 1; CMP(r8_, sh); }
L_3005BB8: cyc -= 3; if (fc && !fz) { goto L_3005C9C; }
L_3005BBC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r2 = rd8(ea); }
L_3005BC0: cyc -= 3; r2 = r2 & 0x20u;
L_3005BC4: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 3; r2 = sh; }
L_3005BC8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r3 = rd8(ea); }
L_3005BCC: cyc -= 3; r3 = r3 & 0x20u;
L_3005BD0: cyc -= 3; { u32 sv = r3; u32 sh = sv >> 2; ADDS(r2, r2, sh); }
L_3005BD4: cyc -= 3; if (fz) { goto L_3005BE8; }
L_3005BD8: cyc -= 3; r3 = 0x3005BE0u + 0x180u;
L_3005BDC: cyc -= 3; { u32 base = r3; u32 ea = base + r2; r2 = ldr32(ea); }
L_3005BE0: cyc -= 3; r14 = 0x3005BE8u;
L_3005BE4: cyc -= 3; { pc = r2 & ~1u; goto out; }
L_3005BE8: cyc -= 3; r2 = 0x0u;
L_3005BEC: cyc -= 3; r12 = 0x0u;
L_3005BF0: cyc -= 3; { r14 = 0x3005BF4u; { pc = 0x30060F0u; goto out; } }
L_3005BF4: cyc -= 3; r6 = r0;
L_3005BF8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Fu; r1 = rd8(ea); }
L_3005BFC: cyc -= 3; r0 = 0x22u;
L_3005C00: cyc -= 3; r1 = r0 * r1; cyc -= 3;
L_3005C04: cyc -= 3; { u32 base = r4; u32 ea = base + 0x40u; r0 = rd8(ea); }
L_3005C08: cyc -= 3; r0 = r0 + r1;
L_3005C0C: cyc -= 3; r1 = 0xCu;
L_3005C10: cyc -= 3; r2 = r0 * r1; cyc -= 3;
L_3005C14: cyc -= 3; r1 = ldr32(0x3005D88u);
L_3005C18: cyc -= 3; r3 = r2 + r1;
L_3005C1C: cyc -= 3; r1 = 0x0u;
L_3005C20: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_3005C24: cyc -= 3; CMP(r0, 0xFFu);
L_3005C28: cyc -= 3; if (fz) { { u32 base = r3; u32 ea = base + 0x2u; r1 = ldr16(ea); } }
L_3005C2C: cyc -= 3; r0 = ldr32(0x3005D8Cu);
L_3005C30: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r0; u32 ea = base + sh; r7 = ldr32(ea); }
L_3005C34: cyc -= 3; r0 = r4;
L_3005C38: cyc -= 3; r1 = r5;
L_3005C3C: cyc -= 3; r2 = r6;
L_3005C40: cyc -= 3; r14 = 0x3005C48u;
L_3005C44: cyc -= 3; { pc = r7 & ~1u; goto out; }
L_3005C48: cyc -= 3; CMP(r0, 0x0u);
L_3005C4C: cyc -= 3; if (fz) { goto L_3005C94; }
L_3005C50: cyc -= 3; CMP(r0, 0x2u);
L_3005C54: cyc -= 3; if (fz) { goto L_3005C90; }
L_3005C58: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r0 = rd8(ea); }
L_3005C5C: cyc -= 3; r0 = r0 & 0x80u;
L_3005C60: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 5; r0 = sh; }
L_3005C64: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r1 = rd8(ea); }
L_3005C68: cyc -= 3; r1 = r1 & 0x80u;
L_3005C6C: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 4; r1 = sh; }
L_3005C70: cyc -= 3; r0 = r0 + r1;
L_3005C74: cyc -= 3; r1 = 0x3005C7Cu + 0xF4u;
L_3005C78: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr32(ea); }
L_3005C7C: cyc -= 3; r14 = 0x3005C84u;
L_3005C80: cyc -= 3; { pc = r0 & ~1u; goto out; }
L_3005C84: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Eu; w8(ea, r6); }
L_3005C88: cyc -= 3; r6 = r6 ^ 0x10u;
L_3005C8C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Eu; w8(ea, r6); }
L_3005C90: cyc -= 3; r0 = 0x1u;
L_3005C94: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 32; (void)nb; r13 = nb; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r12 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3005C98: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005C9C: cyc -= 3; r0 = 0x0u;
L_3005CA0: cyc -= 3; { if (cyc <= 0) { pc = 0x3005C94u; goto out; } goto L_3005C94; }
    pc = 0x3005CA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9660(void)
{
    REGS();
    switch (pc) {
    case 0x3005CA4u: goto L_3005CA4;
    case 0x3005CA8u: goto L_3005CA8;
    case 0x3005CACu: goto L_3005CAC;
    case 0x3005CB0u: goto L_3005CB0;
    case 0x3005CB4u: goto L_3005CB4;
    case 0x3005CB8u: goto L_3005CB8;
    case 0x3005CBCu: goto L_3005CBC;
    case 0x3005CC0u: goto L_3005CC0;
    case 0x3005CC4u: goto L_3005CC4;
    case 0x3005CC8u: goto L_3005CC8;
    case 0x3005CCCu: goto L_3005CCC;
    case 0x3005CD0u: goto L_3005CD0;
    case 0x3005CD4u: goto L_3005CD4;
    case 0x3005CD8u: goto L_3005CD8;
    case 0x3005CDCu: goto L_3005CDC;
    case 0x3005CE0u: goto L_3005CE0;
    case 0x3005CE4u: goto L_3005CE4;
    case 0x3005CE8u: goto L_3005CE8;
    case 0x3005CECu: goto L_3005CEC;
    case 0x3005CF0u: goto L_3005CF0;
    case 0x3005CF4u: goto L_3005CF4;
    case 0x3005CF8u: goto L_3005CF8;
    case 0x3005CFCu: goto L_3005CFC;
    case 0x3005D00u: goto L_3005D00;
    case 0x3005D04u: goto L_3005D04;
    case 0x3005D08u: goto L_3005D08;
    case 0x3005D0Cu: goto L_3005D0C;
    case 0x3005D10u: goto L_3005D10;
    case 0x3005D14u: goto L_3005D14;
    default: goto bad;
    }
L_3005CA4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_3005CA8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_3005CAC: cyc -= 3; r0 = r0 - r1;
L_3005CB0: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_3005CB4: cyc -= 3; r0 = r0 - r1;
L_3005CB8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005CBC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_3005CC0: cyc -= 3; r1 = r1 - r2;
L_3005CC4: cyc -= 3; { u32 base = r7; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_3005CC8: cyc -= 3; r1 = r1 - r2;
L_3005CCC: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005CD0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_3005CD4: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_3005CD8: cyc -= 3; r0 = r0 - r1;
L_3005CDC: cyc -= 3; { u32 base = r6; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_3005CE0: cyc -= 3; r0 = r0 + r1;
L_3005CE4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005CE8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_3005CEC: cyc -= 3; r1 = r1 - r2;
L_3005CF0: cyc -= 3; { u32 base = r6; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_3005CF4: cyc -= 3; r1 = r1 + r2;
L_3005CF8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005CFC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_3005D00: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_3005D04: cyc -= 3; r0 = r0 - r1;
L_3005D08: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005D0C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_3005D10: cyc -= 3; r1 = r1 - r2;
L_3005D14: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005D18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9661(void)
{
    REGS();
    switch (pc) {
    case 0x3005D18u: goto L_3005D18;
    case 0x3005D1Cu: goto L_3005D1C;
    case 0x3005D20u: goto L_3005D20;
    case 0x3005D24u: goto L_3005D24;
    case 0x3005D28u: goto L_3005D28;
    case 0x3005D2Cu: goto L_3005D2C;
    case 0x3005D30u: goto L_3005D30;
    case 0x3005D34u: goto L_3005D34;
    case 0x3005D38u: goto L_3005D38;
    case 0x3005D3Cu: goto L_3005D3C;
    case 0x3005D40u: goto L_3005D40;
    case 0x3005D44u: goto L_3005D44;
    case 0x3005D48u: goto L_3005D48;
    case 0x3005D4Cu: goto L_3005D4C;
    case 0x3005D50u: goto L_3005D50;
    case 0x3005D54u: goto L_3005D54;
    case 0x3005D58u: goto L_3005D58;
    case 0x3005D5Cu: goto L_3005D5C;
    default: goto bad;
    }
L_3005D18: cyc -= 3; { u32 base = r5; u32 ea = base + 0x15u; r0 = rd8(ea); }
L_3005D1C: cyc -= 3; r0 = r0 ^ 0x10u;
L_3005D20: cyc -= 3; goto L_3005D28;
L_3005D24: cyc -= 3; { u32 base = r4; u32 ea = base + 0x15u; r0 = rd8(ea); }
L_3005D28: cyc -= 3; r1 = r0 - 0x8u;
L_3005D2C: cyc -= 3; r1 = r1 & 0x1Fu;
L_3005D30: cyc -= 3; r1 = r6 - r1;
L_3005D34: cyc -= 3; r1 = r1 & 0x1Fu;
L_3005D38: cyc -= 3; CMP(r1, 0x11u);
L_3005D3C: cyc -= 3; if (!fc) { { pc = r14 & ~1u; goto out; } }
L_3005D40: cyc -= 3; r0 = r6 - r0;
L_3005D44: cyc -= 3; r0 = r0 - 0x8u;
L_3005D48: cyc -= 3; r0 = r0 & 0x1Fu;
L_3005D4C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r6 = r6 - sh; }
L_3005D50: cyc -= 3; r6 = r6 & 0x1Fu;
L_3005D54: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005D58: cyc -= 3; { u32 base = r4; u32 ea = base + 0x15u; r6 = rd8(ea); }
L_3005D5C: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005D60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9662(void)
{
    REGS();
    switch (pc) {
    case 0x3005D90u: goto L_3005D90;
    case 0x3005D94u: goto L_3005D94;
    case 0x3005D98u: goto L_3005D98;
    case 0x3005D9Cu: goto L_3005D9C;
    case 0x3005DA0u: goto L_3005DA0;
    case 0x3005DA4u: goto L_3005DA4;
    case 0x3005DA8u: goto L_3005DA8;
    case 0x3005DACu: goto L_3005DAC;
    case 0x3005DB0u: goto L_3005DB0;
    case 0x3005DB4u: goto L_3005DB4;
    case 0x3005DB8u: goto L_3005DB8;
    case 0x3005DBCu: goto L_3005DBC;
    case 0x3005DC0u: goto L_3005DC0;
    case 0x3005DC4u: goto L_3005DC4;
    case 0x3005DC8u: goto L_3005DC8;
    case 0x3005DCCu: goto L_3005DCC;
    case 0x3005DD0u: goto L_3005DD0;
    case 0x3005DD4u: goto L_3005DD4;
    case 0x3005DD8u: goto L_3005DD8;
    case 0x3005DDCu: goto L_3005DDC;
    case 0x3005DE0u: goto L_3005DE0;
    case 0x3005DE4u: goto L_3005DE4;
    case 0x3005DE8u: goto L_3005DE8;
    case 0x3005DECu: goto L_3005DEC;
    case 0x3005DF0u: goto L_3005DF0;
    case 0x3005DF4u: goto L_3005DF4;
    case 0x3005DF8u: goto L_3005DF8;
    case 0x3005DFCu: goto L_3005DFC;
    case 0x3005E00u: goto L_3005E00;
    case 0x3005E04u: goto L_3005E04;
    case 0x3005E08u: goto L_3005E08;
    case 0x3005E0Cu: goto L_3005E0C;
    case 0x3005E10u: goto L_3005E10;
    case 0x3005E14u: goto L_3005E14;
    case 0x3005E18u: goto L_3005E18;
    case 0x3005E1Cu: goto L_3005E1C;
    default: goto bad;
    }
L_3005D90: cyc -= 3; r3 = 0x4000000u;
L_3005D94: cyc -= 3; r3 = r3 + 0x200u;
L_3005D98: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r2 = ldr32(ea); }
L_3005D9C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x8u; r1 = ldr16(ea); }
L_3005DA0: cyc -= 3; r0 = G.spsr;
L_3005DA4: cyc -= 3; { u32 base = r13, ea = (base - 20) & ~3u, nb = base - 20; (void)nb; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3005DA8: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 16; r1 = r2 & sh; }
L_3005DAC: cyc -= 3; { fc = 0; r0 = r1 & 0x2000u; NZ(r0); }
L_3005DB0: cyc -= 3; if (!fz) { { pc = 0x3005E48u; goto out; } }
L_3005DB4: cyc -= 3; r12 = 0x4u;
L_3005DB8: cyc -= 3; r0 = r1 & 0x80u; NZ(r0);
L_3005DBC: cyc -= 3; if (!fz) { goto L_3005DE8; }
L_3005DC0: cyc -= 3; r12 = 0xCu;
L_3005DC4: cyc -= 3; r0 = r1 & 0x4u; NZ(r0);
L_3005DC8: cyc -= 3; if (!fz) { goto L_3005DE8; }
L_3005DCC: cyc -= 3; r12 = 0x10u;
L_3005DD0: cyc -= 3; r0 = r1 & 0x1u; NZ(r0);
L_3005DD4: cyc -= 3; if (!fz) { goto L_3005DE8; }
L_3005DD8: cyc -= 3; r12 = 0x14u;
L_3005DDC: cyc -= 3; r0 = r1 & 0x40u; NZ(r0);
L_3005DE0: cyc -= 3; if (!fz) { goto L_3005DE8; }
L_3005DE4: cyc -= 3; r12 = 0x0u;
L_3005DE8: cyc -= 3; { u32 base = r3; u32 ea = base + 0x2u; w16(ea, r0); }
L_3005DEC: cyc -= 3; r2 = r2 & ~r0;
L_3005DF0: cyc -= 3; r1 = ldr32(0x3005E58u);
L_3005DF4: cyc -= 3; r1 = r1 & r2;
L_3005DF8: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w16(ea, r1); }
L_3005DFC: cyc -= 3; SAVE(); r3 = cpu_get_cpsr();
L_3005E00: cyc -= 3; r3 = r3 & ~0xDFu;
L_3005E04: cyc -= 3; r3 = r3 | 0x1Fu;
L_3005E08: cyc -= 3; { u32 v = r3; SAVE(); cpu_msr(v, 9, 0); LOAD(); }
L_3005E0C: cyc -= 3; r1 = ldr32(0x3005E5Cu);
L_3005E10: cyc -= 3; { u32 base = r1; u32 ea = base + r12; r0 = ldr32(ea); }
L_3005E14: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_3005E18: cyc -= 3; r14 = 0x3005E20u;
L_3005E1C: cyc -= 3; { pc = r0 & ~1u; goto out; }
    pc = 0x3005E20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9663(void)
{
    REGS();
    switch (pc) {
    case 0x3005E20u: goto L_3005E20;
    case 0x3005E24u: goto L_3005E24;
    case 0x3005E28u: goto L_3005E28;
    case 0x3005E2Cu: goto L_3005E2C;
    case 0x3005E30u: goto L_3005E30;
    case 0x3005E34u: goto L_3005E34;
    case 0x3005E38u: goto L_3005E38;
    case 0x3005E3Cu: goto L_3005E3C;
    case 0x3005E40u: goto L_3005E40;
    case 0x3005E44u: goto L_3005E44;
    case 0x3005E48u: goto L_3005E48;
    case 0x3005E4Cu: goto L_3005E4C;
    case 0x3005E50u: goto L_3005E50;
    case 0x3005E54u: goto L_3005E54;
    default: goto bad;
    }
L_3005E20: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_3005E24: cyc -= 3; SAVE(); r3 = cpu_get_cpsr();
L_3005E28: cyc -= 3; r3 = r3 & ~0xDFu;
L_3005E2C: cyc -= 3; r3 = r3 | 0x92u;
L_3005E30: cyc -= 3; { u32 v = r3; SAVE(); cpu_msr(v, 9, 0); LOAD(); }
L_3005E34: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 20; (void)nb; r13 = nb; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3005E38: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w16(ea, r2); }
L_3005E3C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x8u; w16(ea, r1); }
L_3005E40: cyc -= 3; { u32 v = r0; SAVE(); cpu_msr(v, 9, 1); LOAD(); }
L_3005E44: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005E48: cyc -= 3; r0 = 0x0u;
L_3005E4C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x8u; w16(ea, r0); }
L_3005E50: cyc -= 3; { u32 base = r3; u32 ea = base - 0x17Cu; w8(ea, r0); }
L_3005E54: cyc -= 3; { if (cyc <= 0) { pc = 0x3005E54u; goto out; } goto L_3005E54; }
    pc = 0x3005E58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9664(void)
{
    REGS();
    switch (pc) {
    case 0x3005E60u: goto L_3005E60;
    case 0x3005E64u: goto L_3005E64;
    case 0x3005E68u: goto L_3005E68;
    case 0x3005E6Cu: goto L_3005E6C;
    case 0x3005E70u: goto L_3005E70;
    case 0x3005E74u: goto L_3005E74;
    case 0x3005E78u: goto L_3005E78;
    case 0x3005E7Cu: goto L_3005E7C;
    case 0x3005E80u: goto L_3005E80;
    case 0x3005E84u: goto L_3005E84;
    case 0x3005E88u: goto L_3005E88;
    case 0x3005E8Cu: goto L_3005E8C;
    case 0x3005E90u: goto L_3005E90;
    case 0x3005E94u: goto L_3005E94;
    case 0x3005E98u: goto L_3005E98;
    case 0x3005E9Cu: goto L_3005E9C;
    case 0x3005EA0u: goto L_3005EA0;
    case 0x3005EA4u: goto L_3005EA4;
    case 0x3005EA8u: goto L_3005EA8;
    case 0x3005EACu: goto L_3005EAC;
    case 0x3005EB0u: goto L_3005EB0;
    case 0x3005EB4u: goto L_3005EB4;
    case 0x3005EB8u: goto L_3005EB8;
    case 0x3005EBCu: goto L_3005EBC;
    case 0x3005EC0u: goto L_3005EC0;
    case 0x3005EC4u: goto L_3005EC4;
    case 0x3005EC8u: goto L_3005EC8;
    case 0x3005ECCu: goto L_3005ECC;
    case 0x3005ED0u: goto L_3005ED0;
    case 0x3005ED4u: goto L_3005ED4;
    case 0x3005ED8u: goto L_3005ED8;
    case 0x3005EDCu: goto L_3005EDC;
    case 0x3005EE0u: goto L_3005EE0;
    case 0x3005EE4u: goto L_3005EE4;
    case 0x3005EE8u: goto L_3005EE8;
    case 0x3005EECu: goto L_3005EEC;
    case 0x3005EF0u: goto L_3005EF0;
    case 0x3005EF4u: goto L_3005EF4;
    case 0x3005EF8u: goto L_3005EF8;
    case 0x3005EFCu: goto L_3005EFC;
    case 0x3005F00u: goto L_3005F00;
    case 0x3005F04u: goto L_3005F04;
    case 0x3005F08u: goto L_3005F08;
    case 0x3005F0Cu: goto L_3005F0C;
    case 0x3005F10u: goto L_3005F10;
    case 0x3005F14u: goto L_3005F14;
    default: goto bad;
    }
L_3005E60: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 3; r3 = r0 + sh; }
L_3005E64: cyc -= 3; r1 = r1 & 0x7u;
L_3005E68: cyc -= 3; r0 = ldr32(0x3005F18u);
L_3005E6C: cyc -= 3; { u32 sh = lsl_r(r0, r1 & 255, &dummy); r1 = sh; }
L_3005E70: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_3005E74: cyc -= 3; r0 = r0 & r1; NZ(r0);
L_3005E78: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_3005E7C: cyc -= 3; { u32 sv = r1; fc = (sv >> 31) & 1; u32 sh = sv << 1; r1 = sh; NZ(r1); }
L_3005E80: cyc -= 3; if (fc) { r1 = r1 + 0x1u; }
L_3005E84: cyc -= 3; if (fc) { r3 = r3 + 0x1u; }
L_3005E88: cyc -= 3; SUBS(r2, r2, 0x1u);
L_3005E8C: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x3005E70u; goto out; } goto L_3005E70; } }
L_3005E90: cyc -= 3; r0 = 0x1u;
L_3005E94: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005E98: cyc -= 3; { u32 base = r13, ea = (base - 32) & ~3u, nb = base - 32; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; r13 = nb; }
L_3005E9C: cyc -= 3; r3 = r2 * r3; cyc -= 3;
L_3005EA0: cyc -= 3; r4 = 0x400u;
L_3005EA4: cyc -= 3; { u32 sv = r2; u32 sh = sv << 2; r2 = r4 - sh; }
L_3005EA8: cyc -= 3; r7 = ldr32(0x3005F1Cu);
L_3005EAC: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r7 = rd8(ea); }
L_3005EB0: cyc -= 3; r12 = ldr32(0x3005F20u);
L_3005EB4: cyc -= 3; { u32 sv = r7; u32 sh = sv << 4; r12 = r12 + sh; }
L_3005EB8: cyc -= 3; { u32 base = r12, ea = (base) & ~3u, nb = base + 12; (void)nb; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_3005EBC: cyc -= 3; r7 = 0x3Eu;
L_3005EC0: cyc -= 3; r12 = 0x10u;
L_3005EC4: cyc -= 3; { u32 base = r0; u32 ea = base; r0 = base + 0x2u; r6 = ldr16(ea); }
L_3005EC8: cyc -= 3; { u32 sv = r6; u32 sh = sv << 1; r6 = sh; }
L_3005ECC: cyc -= 3; r4 = r7 & r6;
L_3005ED0: cyc -= 3; r4 = r2 * r4 + r3; cyc -= 3;
L_3005ED4: cyc -= 3; { u32 sv = r6; u32 sh = sv >> 5; r5 = r7 & sh; }
L_3005ED8: cyc -= 3; r5 = r2 * r5 + r3; cyc -= 3;
L_3005EDC: cyc -= 3; { u32 sv = r6; u32 sh = sv >> 10; r6 = r7 & sh; }
L_3005EE0: cyc -= 3; r6 = r2 * r6 + r3; cyc -= 3;
L_3005EE4: cyc -= 3; { u32 sv = r4; u32 sh = sv >> 10; r4 = r7 & sh; }
L_3005EE8: cyc -= 3; { u32 sv = r5; u32 sh = sv >> 10; r5 = r7 & sh; }
L_3005EEC: cyc -= 3; { u32 sv = r6; u32 sh = sv >> 10; r6 = r7 & sh; }
L_3005EF0: cyc -= 3; { u32 base = r8_; u32 ea = base + r4; r4 = ldr16(ea); }
L_3005EF4: cyc -= 3; { u32 base = r9; u32 ea = base + r5; r5 = ldr16(ea); }
L_3005EF8: cyc -= 3; { u32 base = r10; u32 ea = base + r6; r6 = ldr16(ea); }
L_3005EFC: cyc -= 3; r4 = r4 | r5;
L_3005F00: cyc -= 3; r4 = r4 | r6;
L_3005F04: cyc -= 3; { u32 base = r1; u32 ea = base; r1 = base + 0x2u; w16(ea, r4); }
L_3005F08: cyc -= 3; SUBS(r12, r12, 0x1u);
L_3005F0C: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x3005EC4u; goto out; } goto L_3005EC4; } }
L_3005F10: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 32; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; }
L_3005F14: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005F18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9665(void)
{
    REGS();
    switch (pc) {
    case 0x3005F24u: goto L_3005F24;
    case 0x3005F28u: goto L_3005F28;
    case 0x3005F2Cu: goto L_3005F2C;
    case 0x3005F30u: goto L_3005F30;
    case 0x3005F34u: goto L_3005F34;
    case 0x3005F38u: goto L_3005F38;
    case 0x3005F3Cu: goto L_3005F3C;
    case 0x3005F40u: goto L_3005F40;
    case 0x3005F44u: goto L_3005F44;
    case 0x3005F48u: goto L_3005F48;
    case 0x3005F4Cu: goto L_3005F4C;
    case 0x3005F50u: goto L_3005F50;
    case 0x3005F54u: goto L_3005F54;
    case 0x3005F58u: goto L_3005F58;
    case 0x3005F5Cu: goto L_3005F5C;
    case 0x3005F60u: goto L_3005F60;
    case 0x3005F64u: goto L_3005F64;
    case 0x3005F68u: goto L_3005F68;
    case 0x3005F6Cu: goto L_3005F6C;
    case 0x3005F70u: goto L_3005F70;
    case 0x3005F74u: goto L_3005F74;
    case 0x3005F78u: goto L_3005F78;
    case 0x3005F7Cu: goto L_3005F7C;
    case 0x3005F80u: goto L_3005F80;
    case 0x3005F84u: goto L_3005F84;
    case 0x3005F88u: goto L_3005F88;
    case 0x3005F8Cu: goto L_3005F8C;
    case 0x3005F90u: goto L_3005F90;
    case 0x3005F94u: goto L_3005F94;
    case 0x3005F98u: goto L_3005F98;
    case 0x3005F9Cu: goto L_3005F9C;
    case 0x3005FA0u: goto L_3005FA0;
    case 0x3005FA4u: goto L_3005FA4;
    case 0x3005FA8u: goto L_3005FA8;
    case 0x3005FACu: goto L_3005FAC;
    case 0x3005FB0u: goto L_3005FB0;
    case 0x3005FB4u: goto L_3005FB4;
    case 0x3005FB8u: goto L_3005FB8;
    default: goto bad;
    }
L_3005F24: cyc -= 3; r11 = ldr32(0x3005FE4u);
L_3005F28: cyc -= 3; { u32 base = r11; u32 ea = base + 0x0u; r1 = ldr32(ea); }
L_3005F2C: cyc -= 3; { u32 base = r1, ea = (base) & ~3u, nb = base + 16; (void)nb; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_3005F30: cyc -= 3; { u32 base = r11; u32 ea = base + 0xCu; r13 = ldr32(ea); }
L_3005F34: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r8_ = ldr32(ea); }
L_3005F38: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_3005F3C: cyc -= 3; { u32 tmp; tmp = 0x3005F44u + 0x60u; pc = tmp & ~1u; goto out; }
L_3005F40: cyc -= 3; r1 = ldr32(0x3005FE8u);
L_3005F44: cyc -= 3; { u32 sv = r0; u32 sh = sv << 4; r1 = r1 + sh; }
L_3005F48: cyc -= 3; { u32 base = r13, ea = (base - 36) & ~3u, nb = base - 36; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3005F4C: cyc -= 3; r11 = ldr32(0x3005FECu);
L_3005F50: cyc -= 3; { u32 base = r11; u32 ea = base + 0x0u; w32(ea, r1); }
L_3005F54: cyc -= 3; { u32 base = r11; u32 ea = base + 0xCu; w32(ea, r13); }
L_3005F58: cyc -= 3; { u32 base = r1, ea = (base) & ~3u, nb = base + 16; (void)nb; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_3005F5C: cyc -= 3; r8_ = r8_ + 0x8u;
L_3005F60: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; w32(ea, r8_); }
L_3005F64: cyc -= 3; CMP(r8_, r9);
L_3005F68: cyc -= 3; if (fc) { goto L_3005FAC; }
L_3005F6C: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x4u; r4 = ldr32(ea); }
L_3005F70: cyc -= 3; CMP(r4, r8_);
L_3005F74: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3005F5Cu; goto out; } goto L_3005F5C; } }
L_3005F78: cyc -= 3; r0 = 0x0u;
L_3005F7C: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; w32(ea, r0); }
L_3005F80: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; w32(ea, r4); }
L_3005F84: cyc -= 3; { u32 base = r4; u32 ea = base + 0x8u; r1 = rd8(ea); }
L_3005F88: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r10; u32 ea = base + sh; r1 = ldr32(ea); }
L_3005F8C: cyc -= 3; r0 = r4;
L_3005F90: cyc -= 3; r14 = 0x3005F98u;
L_3005F94: cyc -= 3; { pc = r1 & ~1u; goto out; }
L_3005F98: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_3005F9C: cyc -= 3; CMP(r0, r4);
L_3005FA0: cyc -= 3; if (fz) { { r14 = 0x3005FA4u; { pc = 0x30059C8u; goto out; } } }
L_3005FA4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x4u; r4 = ldr32(ea); }
L_3005FA8: cyc -= 3; { if (cyc <= 0) { pc = 0x3005F70u; goto out; } goto L_3005F70; }
L_3005FAC: cyc -= 3; r0 = 0x0u;
L_3005FB0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; w32(ea, r0); }
L_3005FB4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 36; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3005FB8: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005FBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9666(void)
{
    REGS();
    switch (pc) {
    case 0x3005FF0u: goto L_3005FF0;
    case 0x3005FF4u: goto L_3005FF4;
    case 0x3005FF8u: goto L_3005FF8;
    case 0x3005FFCu: goto L_3005FFC;
    case 0x3006000u: goto L_3006000;
    case 0x3006004u: goto L_3006004;
    case 0x3006008u: goto L_3006008;
    case 0x300600Cu: goto L_300600C;
    case 0x3006010u: goto L_3006010;
    case 0x3006014u: goto L_3006014;
    case 0x3006018u: goto L_3006018;
    case 0x300601Cu: goto L_300601C;
    case 0x3006020u: goto L_3006020;
    case 0x3006024u: goto L_3006024;
    case 0x3006028u: goto L_3006028;
    case 0x300602Cu: goto L_300602C;
    case 0x3006030u: goto L_3006030;
    case 0x3006034u: goto L_3006034;
    case 0x3006038u: goto L_3006038;
    case 0x300603Cu: goto L_300603C;
    case 0x3006040u: goto L_3006040;
    case 0x3006044u: goto L_3006044;
    case 0x3006048u: goto L_3006048;
    case 0x300604Cu: goto L_300604C;
    case 0x3006050u: goto L_3006050;
    case 0x3006054u: goto L_3006054;
    case 0x3006058u: goto L_3006058;
    case 0x300605Cu: goto L_300605C;
    case 0x3006060u: goto L_3006060;
    case 0x3006064u: goto L_3006064;
    case 0x3006068u: goto L_3006068;
    case 0x300606Cu: goto L_300606C;
    case 0x3006070u: goto L_3006070;
    case 0x3006074u: goto L_3006074;
    case 0x3006078u: goto L_3006078;
    case 0x300607Cu: goto L_300607C;
    case 0x3006080u: goto L_3006080;
    case 0x3006084u: goto L_3006084;
    case 0x3006088u: goto L_3006088;
    case 0x300608Cu: goto L_300608C;
    case 0x3006090u: goto L_3006090;
    case 0x3006094u: goto L_3006094;
    case 0x3006098u: goto L_3006098;
    case 0x300609Cu: goto L_300609C;
    case 0x30060A0u: goto L_30060A0;
    case 0x30060A4u: goto L_30060A4;
    case 0x30060A8u: goto L_30060A8;
    case 0x30060ACu: goto L_30060AC;
    case 0x30060B0u: goto L_30060B0;
    case 0x30060B4u: goto L_30060B4;
    case 0x30060B8u: goto L_30060B8;
    case 0x30060BCu: goto L_30060BC;
    case 0x30060C0u: goto L_30060C0;
    case 0x30060C4u: goto L_30060C4;
    case 0x30060C8u: goto L_30060C8;
    case 0x30060CCu: goto L_30060CC;
    case 0x30060D0u: goto L_30060D0;
    case 0x30060D4u: goto L_30060D4;
    case 0x30060D8u: goto L_30060D8;
    case 0x30060DCu: goto L_30060DC;
    case 0x30060E0u: goto L_30060E0;
    case 0x30060E4u: goto L_30060E4;
    case 0x30060E8u: goto L_30060E8;
    default: goto bad;
    }
L_3005FF0: cyc -= 3; { u32 base = r13, ea = (base - 24) & ~3u, nb = base - 24; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3005FF4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x48u; r2 = ldr32(ea); }
L_3005FF8: cyc -= 3; CMP(r2, 0x0u);
L_3005FFC: cyc -= 3; if (fz) { goto L_30060E0; }
L_3006000: cyc -= 3; { u32 base = r1; u32 ea = base + 0x48u; r3 = ldr32(ea); }
L_3006004: cyc -= 3; CMP(r3, 0x0u);
L_3006008: cyc -= 3; if (fz) { goto L_30060E0; }
L_300600C: cyc -= 3; { u32 base = r1; u32 ea = base + 0x2Eu; r4 = ldr16(ea); }
L_3006010: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r5 = ldrsb(ea); }
L_3006014: cyc -= 3; r4 = r4 + r5;
L_3006018: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r5 = ldr16(ea); }
L_300601C: cyc -= 3; r4 = r4 - r5;
L_3006020: cyc -= 3; { u32 base = r2; u32 ea = base + 0x0u; r5 = ldrsb(ea); }
L_3006024: cyc -= 3; r4 = r4 - r5;
L_3006028: cyc -= 3; { u32 base = r2; u32 ea = base + 0x6u; r5 = rd8(ea); }
L_300602C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x6u; r6 = rd8(ea); }
L_3006030: cyc -= 3; r5 = r5 + r6;
L_3006034: cyc -= 3; r6 = r4 + r5;
L_3006038: cyc -= 3; { u32 sv = r5; u32 sh = sv << 1; r7 = sh; }
L_300603C: cyc -= 3; CMP(r7, r6);
L_3006040: cyc -= 3; if (!fc) { goto L_30060E0; }
L_3006044: cyc -= 3; CMP(r4, 0x0u);
L_3006048: cyc -= 3; if (!fn) { r12 = 0x8u; }
L_300604C: cyc -= 3; if (fn) { r12 = 0x18u; }
L_3006050: cyc -= 3; if (fn) { r4 = 0x0u - r4; }
L_3006054: cyc -= 3; r8_ = r5 - r4;
L_3006058: cyc -= 3; { u32 base = r1; u32 ea = base + 0x32u; r4 = ldr16(ea); }
L_300605C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r5 = ldrsb(ea); }
L_3006060: cyc -= 3; r4 = r4 + r5;
L_3006064: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r5 = ldr16(ea); }
L_3006068: cyc -= 3; r4 = r4 - r5;
L_300606C: cyc -= 3; { u32 base = r2; u32 ea = base + 0x1u; r5 = ldrsb(ea); }
L_3006070: cyc -= 3; r4 = r4 - r5;
L_3006074: cyc -= 3; { u32 base = r2; u32 ea = base + 0x7u; r2 = rd8(ea); }
L_3006078: cyc -= 3; { u32 base = r3; u32 ea = base + 0x7u; r3 = rd8(ea); }
L_300607C: cyc -= 3; r3 = r2 + r3;
L_3006080: cyc -= 3; r5 = r4 + r3;
L_3006084: cyc -= 3; { u32 sv = r3; u32 sh = sv << 1; r6 = sh; }
L_3006088: cyc -= 3; CMP(r6, r5);
L_300608C: cyc -= 3; if (!fc) { goto L_30060E0; }
L_3006090: cyc -= 3; CMP(r4, 0x0u);
L_3006094: cyc -= 3; if (!fn) { r2 = 0x10u; }
L_3006098: cyc -= 3; if (fn) { r2 = 0x0u; }
L_300609C: cyc -= 3; if (fn) { r4 = 0x0u - r4; }
L_30060A0: cyc -= 3; r7 = r3 - r4;
L_30060A4: cyc -= 3; CMP(r7, r8_);
L_30060A8: cyc -= 3; if (fc) { r7 = r8_; }
L_30060AC: cyc -= 3; if (fc) { r2 = r12; }
L_30060B0: cyc -= 3; CMP(r7, 0x0u);
L_30060B4: cyc -= 3; if (fz) { goto L_30060E0; }
L_30060B8: cyc -= 3; CMP(r7, 0x5u);
L_30060BC: cyc -= 3; if (fc) { r7 = 0x4u; }
L_30060C0: cyc -= 3; r0 = r1;
L_30060C4: cyc -= 3; { u32 sv = r7; u32 sh = sv << 8; r1 = sh; }
L_30060C8: cyc -= 3; r3 = ldr32(0x30060ECu);
L_30060CC: cyc -= 3; r14 = 0x30060D4u;
L_30060D0: cyc -= 3; { pc = r3 & ~1u; goto out; }
L_30060D4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 24; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_30060D8: cyc -= 3; r0 = 0x1u;
L_30060DC: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_30060E0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 24; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_30060E4: cyc -= 3; r0 = 0x0u;
L_30060E8: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x30060ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9667(void)
{
    REGS();
    switch (pc) {
    case 0x30060F0u: goto L_30060F0;
    case 0x30060F4u: goto L_30060F4;
    case 0x30060F8u: goto L_30060F8;
    case 0x30060FCu: goto L_30060FC;
    case 0x3006100u: goto L_3006100;
    case 0x3006104u: goto L_3006104;
    case 0x3006108u: goto L_3006108;
    case 0x300610Cu: goto L_300610C;
    case 0x3006110u: goto L_3006110;
    case 0x3006114u: goto L_3006114;
    case 0x3006118u: goto L_3006118;
    case 0x300611Cu: goto L_300611C;
    case 0x3006120u: goto L_3006120;
    case 0x3006124u: goto L_3006124;
    case 0x3006128u: goto L_3006128;
    case 0x300612Cu: goto L_300612C;
    case 0x3006130u: goto L_3006130;
    case 0x3006134u: goto L_3006134;
    case 0x3006138u: goto L_3006138;
    case 0x300613Cu: goto L_300613C;
    case 0x3006140u: goto L_3006140;
    case 0x3006144u: goto L_3006144;
    case 0x3006148u: goto L_3006148;
    case 0x300614Cu: goto L_300614C;
    case 0x3006150u: goto L_3006150;
    case 0x3006154u: goto L_3006154;
    case 0x3006158u: goto L_3006158;
    case 0x300615Cu: goto L_300615C;
    default: goto bad;
    }
L_30060F0: cyc -= 3; SUBS(r2, r2, r0);
L_30060F4: cyc -= 3; if (!fn) { r0 = 0x0u; }
L_30060F8: cyc -= 3; if (fn) { r0 = 0x20u; }
L_30060FC: cyc -= 3; if (fn) { r2 = 0x0u - r2; }
L_3006100: cyc -= 3; SUBS(r3, r1, r12);
L_3006104: cyc -= 3; if (fn) { r3 = 0x0u - r3; }
L_3006108: cyc -= 3; if (fn) { r0 = r0 + 0x10u; }
L_300610C: cyc -= 3; CMP(r2, r3);
L_3006110: cyc -= 3; if (fc) { r1 = r3; }
L_3006114: cyc -= 3; if (fc) { r3 = r2; }
L_3006118: cyc -= 3; if (fc) { r2 = r1; }
L_300611C: cyc -= 3; if (fc) { r0 = r0 + 0x8u; }
L_3006120: cyc -= 3; { u32 sv = r2; u32 sh = sv << 3; r2 = sh; }
L_3006124: cyc -= 3; { u32 sv = r3; u32 sh = sv << 1; r1 = sh; }
L_3006128: cyc -= 3; CMP(r2, r3);
L_300612C: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_3006130: cyc -= 3; if (fc) { r3 = r3 + r1; }
L_3006134: cyc -= 3; CMP(r2, r3);
L_3006138: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_300613C: cyc -= 3; if (fc) { r3 = r3 + r1; }
L_3006140: cyc -= 3; CMP(r2, r3);
L_3006144: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_3006148: cyc -= 3; if (fc) { r3 = r3 + r1; }
L_300614C: cyc -= 3; CMP(r2, r3);
L_3006150: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_3006154: cyc -= 3; r1 = ldr32(0x3006160u);
L_3006158: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = rd8(ea); }
L_300615C: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3006160u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9668(void)
{
    REGS();
    switch (pc) {
    case 0x3006164u: goto L_3006164;
    case 0x3006168u: goto L_3006168;
    case 0x300616Cu: goto L_300616C;
    case 0x3006170u: goto L_3006170;
    case 0x3006174u: goto L_3006174;
    case 0x3006178u: goto L_3006178;
    case 0x300617Cu: goto L_300617C;
    case 0x3006180u: goto L_3006180;
    case 0x3006184u: goto L_3006184;
    case 0x3006188u: goto L_3006188;
    case 0x300618Cu: goto L_300618C;
    case 0x3006190u: goto L_3006190;
    case 0x3006194u: goto L_3006194;
    case 0x3006198u: goto L_3006198;
    case 0x300619Cu: goto L_300619C;
    case 0x30061A0u: goto L_30061A0;
    case 0x30061A4u: goto L_30061A4;
    case 0x30061A8u: goto L_30061A8;
    case 0x30061ACu: goto L_30061AC;
    case 0x30061B0u: goto L_30061B0;
    case 0x30061B4u: goto L_30061B4;
    case 0x30061B8u: goto L_30061B8;
    case 0x30061BCu: goto L_30061BC;
    case 0x30061C0u: goto L_30061C0;
    case 0x30061C4u: goto L_30061C4;
    case 0x30061C8u: goto L_30061C8;
    case 0x30061CCu: goto L_30061CC;
    case 0x30061D0u: goto L_30061D0;
    case 0x30061D4u: goto L_30061D4;
    case 0x30061D8u: goto L_30061D8;
    default: goto bad;
    }
L_3006164: cyc -= 3; { u32 base = r13, ea = (base - 36) & ~3u, nb = base - 36; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3006168: cyc -= 3; r11 = ldr32(0x3006964u);
L_300616C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r2 = rd8(ea); }
L_3006170: cyc -= 3; CMP(r2, 0x80u);
L_3006174: cyc -= 3; if (fc) { goto L_30061D4; }
L_3006178: cyc -= 3; r0 = 0x3006180u + 0x54u;
L_300617C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x18u; w32(ea, r0); }
L_3006180: cyc -= 3; { u32 base = r11; u32 ea = base + 0x14u; w32(ea, r13); }
L_3006184: cyc -= 3; { u32 base = r11; u32 ea = base + 0xFu; r0 = rd8(ea); }
L_3006188: cyc -= 3; CMP(r0, 0xFFu);
L_300618C: cyc -= 3; if (!fz) { goto L_3006198; }
L_3006190: cyc -= 3; { r14 = 0x3006194u; { pc = 0x30067D0u; goto out; } }
L_3006194: cyc -= 3; r0 = 0x0u;
L_3006198: cyc -= 3; r1 = ldr32(0x3006968u);
L_300619C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 2; u32 base = r1; u32 ea = base + sh; r1 = ldr32(ea); }
L_30061A0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Cu; w32(ea, r1); }
L_30061A4: cyc -= 3; r0 = ldr32(0x300696Cu);
L_30061A8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x0u; r0 = ldr32(ea); }
L_30061AC: cyc -= 3; { r14 = 0x30061B0u; { pc = 0x30061DCu; goto out; } }
L_30061B0: cyc -= 3; r0 = ldr32(0x3006970u);
L_30061B4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x4u; r0 = ldr32(ea); }
L_30061B8: cyc -= 3; { r14 = 0x30061BCu; { pc = 0x30061DCu; goto out; } }
L_30061BC: cyc -= 3; r0 = ldr32(0x3006974u);
L_30061C0: cyc -= 3; { u32 base = r0; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_30061C4: cyc -= 3; { r14 = 0x30061C8u; { pc = 0x30061DCu; goto out; } }
L_30061C8: cyc -= 3; r0 = ldr32(0x3006978u);
L_30061CC: cyc -= 3; { u32 base = r0; u32 ea = base + 0xCu; r0 = ldr32(ea); }
L_30061D0: cyc -= 3; { r14 = 0x30061D4u; { pc = 0x30061DCu; goto out; } }
L_30061D4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 36; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_30061D8: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x30061DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9669(void)
{
    REGS();
    switch (pc) {
    case 0x30061DCu: goto L_30061DC;
    case 0x30061E0u: goto L_30061E0;
    case 0x30061E4u: goto L_30061E4;
    case 0x30061E8u: goto L_30061E8;
    case 0x30061ECu: goto L_30061EC;
    case 0x30061F0u: goto L_30061F0;
    case 0x30061F4u: goto L_30061F4;
    case 0x30061F8u: goto L_30061F8;
    case 0x30061FCu: goto L_30061FC;
    case 0x3006200u: goto L_3006200;
    case 0x3006204u: goto L_3006204;
    case 0x3006208u: goto L_3006208;
    case 0x300620Cu: goto L_300620C;
    case 0x3006210u: goto L_3006210;
    case 0x3006214u: goto L_3006214;
    case 0x3006218u: goto L_3006218;
    case 0x300621Cu: goto L_300621C;
    case 0x3006220u: goto L_3006220;
    case 0x3006224u: goto L_3006224;
    case 0x3006228u: goto L_3006228;
    case 0x300622Cu: goto L_300622C;
    case 0x3006230u: goto L_3006230;
    case 0x3006234u: goto L_3006234;
    case 0x3006238u: goto L_3006238;
    case 0x300623Cu: goto L_300623C;
    case 0x3006240u: goto L_3006240;
    case 0x3006244u: goto L_3006244;
    case 0x3006248u: goto L_3006248;
    case 0x300624Cu: goto L_300624C;
    case 0x3006250u: goto L_3006250;
    case 0x3006254u: goto L_3006254;
    case 0x3006258u: goto L_3006258;
    case 0x300625Cu: goto L_300625C;
    case 0x3006260u: goto L_3006260;
    case 0x3006264u: goto L_3006264;
    case 0x3006268u: goto L_3006268;
    case 0x300626Cu: goto L_300626C;
    case 0x3006270u: goto L_3006270;
    case 0x3006274u: goto L_3006274;
    case 0x3006278u: goto L_3006278;
    case 0x300627Cu: goto L_300627C;
    case 0x3006280u: goto L_3006280;
    case 0x3006284u: goto L_3006284;
    case 0x3006288u: goto L_3006288;
    case 0x300628Cu: goto L_300628C;
    case 0x3006290u: goto L_3006290;
    case 0x3006294u: goto L_3006294;
    case 0x3006298u: goto L_3006298;
    case 0x300629Cu: goto L_300629C;
    case 0x30062A0u: goto L_30062A0;
    case 0x30062A4u: goto L_30062A4;
    case 0x30062A8u: goto L_30062A8;
    case 0x30062ACu: goto L_30062AC;
    case 0x30062B0u: goto L_30062B0;
    case 0x30062B4u: goto L_30062B4;
    case 0x30062B8u: goto L_30062B8;
    case 0x30062BCu: goto L_30062BC;
    case 0x30062C0u: goto L_30062C0;
    case 0x30062C4u: goto L_30062C4;
    default: goto bad;
    }
L_30061DC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x0u; r2 = rd8(ea); }
L_30061E0: cyc -= 3; CMP(r2, 0x0u);
L_30061E4: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_30061E8: cyc -= 3; r1 = ldr32(0x300697Cu);
L_30061EC: cyc -= 3; { u32 base = r1; u32 ea = base + 0x10u; r1 = ldr32(ea); }
L_30061F0: cyc -= 3; r2 = 0x0u;
L_30061F4: cyc -= 3; { u32 base = r1; u32 ea = base + 0x0u; w8(ea, r2); }
L_30061F8: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_30061FC: cyc -= 3; { r14 = 0x3006200u; goto L_300620C; }
L_3006200: cyc -= 3; { r14 = 0x3006204u; { pc = 0x30062C8u; goto out; } }
L_3006204: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_3006208: cyc -= 3; { pc = 0x3006454u; goto out; }
L_300620C: cyc -= 3; r9 = r0;
L_3006210: cyc -= 3; r1 = r0;
L_3006214: cyc -= 3; { u32 base = r1; u32 ea = base; r1 = base + 0x4u; r2 = rd8(ea); }
L_3006218: cyc -= 3; r12 = r1;
L_300621C: cyc -= 3; r10 = r2 - 0x1u;
L_3006220: cyc -= 3; { u32 sv = r10; u32 sh = sv << 2; r2 = r1 + sh; }
L_3006224: cyc -= 3; CMP(r10, 0x0u);
L_3006228: cyc -= 3; if (fz) { goto L_30062C0; }
L_300622C: cyc -= 3; { u32 sv = r10; u32 sh = sv << 2; r3 = sh; }
L_3006230: cyc -= 3; r6 = 0x0u;
L_3006234: cyc -= 3; CMP(r6, r10);
L_3006238: cyc -= 3; if (fc) { goto L_30062B8; }
L_300623C: cyc -= 3; r1 = r2 - r3;
L_3006240: cyc -= 3; { u32 sv = r6; u32 sh = sv << 2; r1 = r1 - sh; }
L_3006244: cyc -= 3; CMP(r1, r12);
L_3006248: cyc -= 3; if (!fc) { goto L_30062B0; }
L_300624C: cyc -= 3; { u32 base = r1; u32 ea = base + 0x0u; r4 = ldr32(ea); }
L_3006250: cyc -= 3; { u32 base = r4; u32 ea = base + 0x30u; r8_ = ldr32(ea); }
L_3006254: cyc -= 3; r8_ = r8_ + 0x80000000u;
L_3006258: cyc -= 3; { u32 sv = r8_; u32 sh = sv >> 3; r8_ = sh; }
L_300625C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x29u; r0 = rd8(ea); }
L_3006260: cyc -= 3; r0 = ~r0;
L_3006264: cyc -= 3; { u32 sv = r0; u32 sh = sv << 29; r8_ = r8_ | sh; }
L_3006268: cyc -= 3; r7 = r1 + r3;
L_300626C: cyc -= 3; CMP(r2, r7);
L_3006270: cyc -= 3; if (!fc) { goto L_30062A4; }
L_3006274: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r5 = ldr32(ea); }
L_3006278: cyc -= 3; { u32 base = r5; u32 ea = base + 0x30u; r0 = ldr32(ea); }
L_300627C: cyc -= 3; r0 = r0 + 0x80000000u;
L_3006280: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 3; r0 = sh; }
L_3006284: cyc -= 3; { u32 base = r5; u32 ea = base + 0x29u; r5 = rd8(ea); }
L_3006288: cyc -= 3; r5 = ~r5;
L_300628C: cyc -= 3; { u32 sv = r5; u32 sh = sv << 29; r5 = r0 | sh; }
L_3006290: cyc -= 3; CMP(r8_, r5);
L_3006294: cyc -= 3; if (fc) { goto L_30062A4; }
L_3006298: cyc -= 3; { u32 base = r7; u32 ea = base; r7 = base - r3; r5 = ldr32(ea); }
L_300629C: cyc -= 3; { u32 sv = r3; u32 sh = sv << 1; u32 base = r7; u32 ea = base; r7 = base + sh; w32(ea, r5); }
L_30062A0: cyc -= 3; { if (cyc <= 0) { pc = 0x300626Cu; goto out; } goto L_300626C; }
L_30062A4: cyc -= 3; { u32 base = r7; u32 ea = base - r3; r7 = base - r3; w32(ea, r4); }
L_30062A8: cyc -= 3; r1 = r1 - r3;
L_30062AC: cyc -= 3; { if (cyc <= 0) { pc = 0x3006244u; goto out; } goto L_3006244; }
L_30062B0: cyc -= 3; r6 = r6 + 0x1u;
L_30062B4: cyc -= 3; { if (cyc <= 0) { pc = 0x3006234u; goto out; } goto L_3006234; }
L_30062B8: cyc -= 3; { u32 sv = r10; fc = (sv >> 0) & 1; u32 sh = sv >> 1; r10 = sh; NZ(r10); }
L_30062BC: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x300622Cu; goto out; } goto L_300622C; } }
L_30062C0: cyc -= 3; r0 = r9;
L_30062C4: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x30062C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9670(void)
{
    REGS();
    switch (pc) {
    case 0x30062C8u: goto L_30062C8;
    case 0x30062CCu: goto L_30062CC;
    case 0x30062D0u: goto L_30062D0;
    case 0x30062D4u: goto L_30062D4;
    case 0x30062D8u: goto L_30062D8;
    case 0x30062DCu: goto L_30062DC;
    case 0x30062E0u: goto L_30062E0;
    case 0x30062E4u: goto L_30062E4;
    case 0x30062E8u: goto L_30062E8;
    case 0x30062ECu: goto L_30062EC;
    case 0x30062F0u: goto L_30062F0;
    case 0x30062F4u: goto L_30062F4;
    case 0x30062F8u: goto L_30062F8;
    case 0x30062FCu: goto L_30062FC;
    case 0x3006300u: goto L_3006300;
    case 0x3006304u: goto L_3006304;
    case 0x3006308u: goto L_3006308;
    case 0x300630Cu: goto L_300630C;
    case 0x3006310u: goto L_3006310;
    case 0x3006314u: goto L_3006314;
    case 0x3006318u: goto L_3006318;
    case 0x300631Cu: goto L_300631C;
    case 0x3006320u: goto L_3006320;
    case 0x3006324u: goto L_3006324;
    case 0x3006328u: goto L_3006328;
    case 0x300632Cu: goto L_300632C;
    case 0x3006330u: goto L_3006330;
    case 0x3006334u: goto L_3006334;
    case 0x3006338u: goto L_3006338;
    case 0x300633Cu: goto L_300633C;
    case 0x3006340u: goto L_3006340;
    case 0x3006344u: goto L_3006344;
    case 0x3006348u: goto L_3006348;
    case 0x300634Cu: goto L_300634C;
    case 0x3006350u: goto L_3006350;
    case 0x3006354u: goto L_3006354;
    case 0x3006358u: goto L_3006358;
    case 0x300635Cu: goto L_300635C;
    case 0x3006360u: goto L_3006360;
    case 0x3006364u: goto L_3006364;
    case 0x3006368u: goto L_3006368;
    case 0x300636Cu: goto L_300636C;
    case 0x3006370u: goto L_3006370;
    case 0x3006374u: goto L_3006374;
    case 0x3006378u: goto L_3006378;
    case 0x300637Cu: goto L_300637C;
    case 0x3006380u: goto L_3006380;
    case 0x3006384u: goto L_3006384;
    case 0x3006388u: goto L_3006388;
    case 0x300638Cu: goto L_300638C;
    case 0x3006390u: goto L_3006390;
    case 0x3006394u: goto L_3006394;
    case 0x3006398u: goto L_3006398;
    case 0x300639Cu: goto L_300639C;
    case 0x30063A0u: goto L_30063A0;
    case 0x30063A4u: goto L_30063A4;
    case 0x30063A8u: goto L_30063A8;
    case 0x30063ACu: goto L_30063AC;
    case 0x30063B0u: goto L_30063B0;
    case 0x30063B4u: goto L_30063B4;
    case 0x30063B8u: goto L_30063B8;
    case 0x30063BCu: goto L_30063BC;
    case 0x30063C0u: goto L_30063C0;
    case 0x30063C4u: goto L_30063C4;
    case 0x30063C8u: goto L_30063C8;
    case 0x30063CCu: goto L_30063CC;
    case 0x30063D0u: goto L_30063D0;
    case 0x30063D4u: goto L_30063D4;
    case 0x30063D8u: goto L_30063D8;
    case 0x30063DCu: goto L_30063DC;
    case 0x30063E0u: goto L_30063E0;
    case 0x30063E4u: goto L_30063E4;
    case 0x30063E8u: goto L_30063E8;
    case 0x30063ECu: goto L_30063EC;
    case 0x30063F0u: goto L_30063F0;
    case 0x30063F4u: goto L_30063F4;
    case 0x30063F8u: goto L_30063F8;
    case 0x30063FCu: goto L_30063FC;
    case 0x3006400u: goto L_3006400;
    case 0x3006404u: goto L_3006404;
    case 0x3006408u: goto L_3006408;
    case 0x300640Cu: goto L_300640C;
    case 0x3006410u: goto L_3006410;
    case 0x3006414u: goto L_3006414;
    case 0x3006418u: goto L_3006418;
    case 0x300641Cu: goto L_300641C;
    case 0x3006420u: goto L_3006420;
    case 0x3006424u: goto L_3006424;
    case 0x3006428u: goto L_3006428;
    case 0x300642Cu: goto L_300642C;
    case 0x3006430u: goto L_3006430;
    case 0x3006434u: goto L_3006434;
    case 0x3006438u: goto L_3006438;
    case 0x300643Cu: goto L_300643C;
    case 0x3006440u: goto L_3006440;
    case 0x3006444u: goto L_3006444;
    case 0x3006448u: goto L_3006448;
    case 0x300644Cu: goto L_300644C;
    case 0x3006450u: goto L_3006450;
    case 0x3006454u: goto L_3006454;
    case 0x3006458u: goto L_3006458;
    case 0x300645Cu: goto L_300645C;
    case 0x3006460u: goto L_3006460;
    case 0x3006464u: goto L_3006464;
    case 0x3006468u: goto L_3006468;
    case 0x300646Cu: goto L_300646C;
    case 0x3006470u: goto L_3006470;
    case 0x3006474u: goto L_3006474;
    case 0x3006478u: goto L_3006478;
    case 0x300647Cu: goto L_300647C;
    case 0x3006480u: goto L_3006480;
    case 0x3006484u: goto L_3006484;
    case 0x3006488u: goto L_3006488;
    case 0x300648Cu: goto L_300648C;
    case 0x3006490u: goto L_3006490;
    case 0x3006494u: goto L_3006494;
    case 0x3006498u: goto L_3006498;
    case 0x300649Cu: goto L_300649C;
    case 0x30064A0u: goto L_30064A0;
    case 0x30064A4u: goto L_30064A4;
    case 0x30064A8u: goto L_30064A8;
    case 0x30064ACu: goto L_30064AC;
    case 0x30064B0u: goto L_30064B0;
    case 0x30064B4u: goto L_30064B4;
    case 0x30064B8u: goto L_30064B8;
    case 0x30064BCu: goto L_30064BC;
    case 0x30064C0u: goto L_30064C0;
    case 0x30064C4u: goto L_30064C4;
    case 0x30064C8u: goto L_30064C8;
    case 0x30064CCu: goto L_30064CC;
    case 0x30064D0u: goto L_30064D0;
    case 0x30064D4u: goto L_30064D4;
    case 0x30064D8u: goto L_30064D8;
    case 0x30064DCu: goto L_30064DC;
    case 0x30064E0u: goto L_30064E0;
    case 0x30064E4u: goto L_30064E4;
    case 0x30064E8u: goto L_30064E8;
    case 0x30064ECu: goto L_30064EC;
    case 0x30064F0u: goto L_30064F0;
    case 0x30064F4u: goto L_30064F4;
    case 0x30064F8u: goto L_30064F8;
    case 0x30064FCu: goto L_30064FC;
    case 0x3006500u: goto L_3006500;
    case 0x3006504u: goto L_3006504;
    case 0x3006508u: goto L_3006508;
    case 0x300650Cu: goto L_300650C;
    case 0x3006510u: goto L_3006510;
    case 0x3006514u: goto L_3006514;
    case 0x3006518u: goto L_3006518;
    case 0x300651Cu: goto L_300651C;
    case 0x3006520u: goto L_3006520;
    case 0x3006524u: goto L_3006524;
    case 0x3006528u: goto L_3006528;
    case 0x300652Cu: goto L_300652C;
    case 0x3006530u: goto L_3006530;
    case 0x3006534u: goto L_3006534;
    case 0x3006538u: goto L_3006538;
    case 0x300653Cu: goto L_300653C;
    case 0x3006540u: goto L_3006540;
    case 0x3006544u: goto L_3006544;
    case 0x3006548u: goto L_3006548;
    case 0x300654Cu: goto L_300654C;
    case 0x3006550u: goto L_3006550;
    case 0x3006554u: goto L_3006554;
    case 0x3006558u: goto L_3006558;
    case 0x300655Cu: goto L_300655C;
    case 0x3006560u: goto L_3006560;
    case 0x3006564u: goto L_3006564;
    case 0x3006568u: goto L_3006568;
    case 0x300656Cu: goto L_300656C;
    case 0x3006570u: goto L_3006570;
    case 0x3006574u: goto L_3006574;
    case 0x3006578u: goto L_3006578;
    case 0x300657Cu: goto L_300657C;
    case 0x3006580u: goto L_3006580;
    case 0x3006584u: goto L_3006584;
    case 0x3006588u: goto L_3006588;
    case 0x300658Cu: goto L_300658C;
    case 0x3006590u: goto L_3006590;
    default: goto bad;
    }
L_30062C8: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_30062CC: cyc -= 3; r4 = r0;
L_30062D0: cyc -= 3; { u32 base = r4; u32 ea = base; r4 = base + 0x4u; r5 = rd8(ea); }
L_30062D4: cyc -= 3; { u32 base = r4; u32 ea = base; r4 = base + 0x4u; r0 = ldr32(ea); }
L_30062D8: cyc -= 3; { u32 base = r13, ea = (base - 8) & ~3u, nb = base - 8; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; r13 = nb; }
L_30062DC: cyc -= 3; { r14 = 0x30062E0u; goto L_30062F0; }
L_30062E0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; }
L_30062E4: cyc -= 3; SUBS(r5, r5, 0x1u);
L_30062E8: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x30062D4u; goto out; } goto L_30062D4; } }
L_30062EC: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; pc = rd32(ea) & ~1u; ea += 4; goto out; }
L_30062F0: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_30062F4: cyc -= 3; r4 = r0;
L_30062F8: cyc -= 3; { r14 = 0x30062FCu; { pc = 0x300673Cu; goto out; } }
L_30062FC: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Cu; r3 = ldr32(ea); }
L_3006300: cyc -= 3; r14 = 0x3006308u;
L_3006304: cyc -= 3; if (!fz) { { pc = r3 & ~1u; goto out; } }
L_3006308: cyc -= 3; r5 = 0x0u;
L_300630C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; w8(ea, r5); }
L_3006310: cyc -= 3; { u32 base = r4; u32 ea = base + 0x29u; r2 = ldrsb(ea); }
L_3006314: cyc -= 3; r2 = r2 & 0x8u; NZ(r2);
L_3006318: cyc -= 3; if (fz) { goto L_30063CC; }
L_300631C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x36u; r3 = ldrsh(ea); }
L_3006320: cyc -= 3; CMP(r3, 0x0u);
L_3006324: cyc -= 3; if (fn) { goto L_30063B8; }
L_3006328: cyc -= 3; r1 = 0x0u;
L_300632C: cyc -= 3; r2 = 0x0u;
L_3006330: cyc -= 3; { r14 = 0x3006334u; { pc = 0x3005940u; goto out; } }
L_3006334: cyc -= 3; { u32 base = r4; u32 ea = base + 0x18u; r1 = rd8(ea); }
L_3006338: cyc -= 3; r1 = r1 & 0x30u;
L_300633C: cyc -= 3; r1 = r1;
L_3006340: cyc -= 3; CMP(r0, 0x19u);
L_3006344: cyc -= 3; if (fz) { goto L_30063AC; }
L_3006348: cyc -= 3; CMP(r0, 0x2Fu);
L_300634C: cyc -= 3; if (fz) { goto L_3006378; }
L_3006350: cyc -= 3; CMP(r0, 0xFu);
L_3006354: cyc -= 3; if (!fz) { goto L_30063B8; }
L_3006358: cyc -= 3; r5 = 0x2u;
L_300635C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; w8(ea, r5); }
L_3006360: cyc -= 3; r7 = r7 + r5;
L_3006364: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r2 = rd8(ea); }
L_3006368: cyc -= 3; r2 = r2 & 0x18u;
L_300636C: cyc -= 3; r2 = r2 + 0x80u;
L_3006370: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 2; r2 = sh; }
L_3006374: cyc -= 3; goto L_3006388;
L_3006378: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r2 = rd8(ea); }
L_300637C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r3 = rd8(ea); }
L_3006380: cyc -= 3; r2 = r2 ^ r3;
L_3006384: cyc -= 3; r2 = r2 & 0x6u;
L_3006388: cyc -= 3; r3 = ldr32(0x3006980u);
L_300638C: cyc -= 3; { u32 sv = r2; u32 sh = sv << 1; r2 = r1 + sh; }
L_3006390: cyc -= 3; { u32 base = r3; u32 ea = base + r2; r10 = ldr32(ea); }
L_3006394: cyc -= 3; { u32 base = r13, ea = (base - 12) & ~3u, nb = base - 12; (void)nb; w32(ea, r4); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; r13 = nb; }
L_3006398: cyc -= 3; r8_ = 0x0u;
L_300639C: cyc -= 3; r9 = r9 & 0xC00u;
L_30063A0: cyc -= 3; { r14 = 0x30063A4u; { pc = 0x3006614u; goto out; } }
L_30063A4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 16; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_30063A8: cyc -= 3; goto L_30064B8;
L_30063AC: cyc -= 3; r5 = 0x2u;
L_30063B0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; w8(ea, r5); }
L_30063B4: cyc -= 3; r7 = r7 + r5;
L_30063B8: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r4); ea += 4; r13 = nb; }
L_30063BC: cyc -= 3; r0 = r4;
L_30063C0: cyc -= 3; { r14 = 0x30063C4u; goto L_30064B8; }
L_30063C4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_30063C8: cyc -= 3; goto L_30063D4;
L_30063CC: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_30063D0: cyc -= 3; goto L_30064B8;
L_30063D4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x36u; r1 = ldrsh(ea); }
L_30063D8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x29u; r0 = rd8(ea); }
L_30063DC: cyc -= 3; NZ(r0 & 0x10u);
L_30063E0: cyc -= 3; if (fz) { goto L_30063EC; }
L_30063E4: cyc -= 3; CMP(r1, 0x0u);
L_30063E8: cyc -= 3; if (!fn) { { pc = r14 & ~1u; goto out; } }
L_30063EC: cyc -= 3; NZ(r0 & 0x20u);
L_30063F0: cyc -= 3; if (fz) { goto L_3006400; }
L_30063F4: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_30063F8: cyc -= 3; NZ(r0 & 0x1u);
L_30063FC: cyc -= 3; if (!fz) { { pc = r14 & ~1u; goto out; } }
L_3006400: cyc -= 3; r2 = r7;
L_3006404: cyc -= 3; CMP(r1, 0x0u);
L_3006408: cyc -= 3; if (fn) { r2 = r2 - r1; }
L_300640C: cyc -= 3; r3 = ldr32(0x3006984u);
L_3006410: cyc -= 3; { u32 base = r3; u32 ea = base + 0x10u; r3 = ldr32(ea); }
L_3006414: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_3006418: cyc -= 3; CMP(r0, 0x40u);
L_300641C: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_3006420: cyc -= 3; r0 = r0 + 0x1u;
L_3006424: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w8(ea, r0); }
L_3006428: cyc -= 3; { u32 sv = r0; u32 sh = sv << 2; r3 = r3 + sh; }
L_300642C: cyc -= 3; { u32 sv = r9; u32 sh = sv >> 10; r0 = sh; }
L_3006430: cyc -= 3; r0 = r0 & 0x3u;
L_3006434: cyc -= 3; { u32 sv = r2; u32 sh = sv << 6; r0 = r0 | sh; }
L_3006438: cyc -= 3; { u32 base = r3; u32 ea = base + 0x2u; w16(ea, r0); }
L_300643C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x18u; r0 = rd8(ea); }
L_3006440: cyc -= 3; r0 = r0 & 0x30u;
L_3006444: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 4; r0 = sh; }
L_3006448: cyc -= 3; { u32 sv = r6; u32 sh = sv << 6; r0 = r0 | sh; }
L_300644C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w16(ea, r0); }
L_3006450: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3006454: cyc -= 3; r4 = ldr32(0x3006988u);
L_3006458: cyc -= 3; { u32 base = r4; u32 ea = base + 0x10u; r4 = ldr32(ea); }
L_300645C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r5 = rd8(ea); }
L_3006460: cyc -= 3; CMP(r5, 0x0u);
L_3006464: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_3006468: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_300646C: cyc -= 3; r4 = r4 + 0x4u;
L_3006470: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r0 = ldrsh(ea); }
L_3006474: cyc -= 3; { u32 sv = r0; u32 sh = (u32)((s32)sv >> 6); r6 = sh; }
L_3006478: cyc -= 3; r1 = r0 & 0x7u;
L_300647C: cyc -= 3; r10 = ldr32(0x300698Cu);
L_3006480: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r10; u32 ea = base + sh; r10 = ldr32(ea); }
L_3006484: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2u; r0 = ldrsh(ea); }
L_3006488: cyc -= 3; { u32 sv = r0; u32 sh = (u32)((s32)sv >> 6); r7 = sh; }
L_300648C: cyc -= 3; r1 = r0 & 0x3u;
L_3006490: cyc -= 3; { u32 sv = r1; u32 sh = sv << 10; r9 = sh; }
L_3006494: cyc -= 3; r8_ = 0x0u;
L_3006498: cyc -= 3; { u32 base = r13, ea = (base - 8) & ~3u, nb = base - 8; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; r13 = nb; }
L_300649C: cyc -= 3; { r14 = 0x30064A0u; { pc = 0x3006614u; goto out; } }
L_30064A0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; }
L_30064A4: cyc -= 3; r4 = r4 + 0x4u;
L_30064A8: cyc -= 3; SUBS(r5, r5, 0x1u);
L_30064AC: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x3006470u; goto out; } goto L_3006470; } }
L_30064B0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_30064B4: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_30064B8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x28u; r0 = ldrsb(ea); }
L_30064BC: cyc -= 3; CMP(r0, 0x0u);
L_30064C0: cyc -= 3; if (fz) { goto L_3006584; }
L_30064C4: cyc -= 3; if (!fn) { goto L_30064D0; }
L_30064C8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x64u; r10 = ldr32(ea); }
L_30064CC: cyc -= 3; { pc = 0x3006614u; goto out; }
L_30064D0: cyc -= 3; r4 = ldr32(0x3006990u);
L_30064D4: cyc -= 3; { u32 sv = r0; u32 sh = sv << 6; r4 = r4 + sh; }
L_30064D8: cyc -= 3; r5 = 0x4u;
L_30064DC: cyc -= 3; r9 = r9 & ~0xF000u;
L_30064E0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_30064E4: cyc -= 3; NZ(r0 & 0x1u);
L_30064E8: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_30064EC: cyc -= 3; NZ(r0 & 0x2u);
L_30064F0: cyc -= 3; if (!fz) { goto L_3006558; }
L_30064F4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_30064F8: cyc -= 3; CMP(r0, 0xFFu);
L_30064FC: cyc -= 3; if (fz) { goto L_3006548; }
L_3006500: cyc -= 3; { u32 base = r13, ea = (base - 28) & ~3u, nb = base - 28; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3006504: cyc -= 3; { u32 base = r4; u32 ea = base + 0x4u; r2 = rd8(ea); }
L_3006508: cyc -= 3; { u32 sv = r2; u32 sh = sv << 28; r8_ = r8_ ^ sh; }
L_300650C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x6u; r2 = ldrsb(ea); }
L_3006510: cyc -= 3; { fc = 0; NZ(r8_ & 0x10000000u); }
L_3006514: cyc -= 3; if (fz) { r6 = r6 + r2; }
L_3006518: cyc -= 3; if (!fz) { r6 = r6 - r2; }
L_300651C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x7u; r2 = ldrsb(ea); }
L_3006520: cyc -= 3; { fc = 0; NZ(r8_ & 0x20000000u); }
L_3006524: cyc -= 3; if (fz) { r7 = r7 + r2; }
L_3006528: cyc -= 3; if (!fz) { r7 = r7 + r2; }
L_300652C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x5u; r2 = rd8(ea); }
L_3006530: cyc -= 3; { u32 sv = r2; u32 sh = sv << 12; r9 = r9 | sh; }
L_3006534: cyc -= 3; { u32 base = r4; u32 ea = base + 0x8u; r2 = rd8(ea); }
L_3006538: cyc -= 3; r9 = r9 + r2;
L_300653C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2u; r1 = ldr16(ea); }
L_3006540: cyc -= 3; { r14 = 0x3006544u; { pc = 0x3006594u; goto out; } }
L_3006544: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 28; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3006548: cyc -= 3; r4 = r4 + 0x10u;
L_300654C: cyc -= 3; SUBS(r5, r5, 0x1u);
L_3006550: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x30064E0u; goto out; } goto L_30064E0; } }
L_3006554: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3006558: cyc -= 3; { u32 base = r4; u32 ea = base + 0xCu; r0 = ldr32(ea); }
L_300655C: cyc -= 3; CMP(r0, 0x0u);
L_3006560: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3006548u; goto out; } goto L_3006548; } }
L_3006564: cyc -= 3; { u32 base = r13, ea = (base - 12) & ~3u, nb = base - 12; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3006568: cyc -= 3; { r14 = 0x300656Cu; { pc = 0x300673Cu; goto out; } }
L_300656C: cyc -= 3; r4 = r0;
L_3006570: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; r5 = rd8(ea); }
L_3006574: cyc -= 3; r7 = r7 + r5;
L_3006578: cyc -= 3; { r14 = 0x300657Cu; goto L_3006584; }
L_300657C: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 12; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3006580: cyc -= 3; { if (cyc <= 0) { pc = 0x3006548u; goto out; } goto L_3006548; }
L_3006584: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1Eu; r0 = rd8(ea); }
L_3006588: cyc -= 3; CMP(r0, 0xFFu);
L_300658C: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_3006590: cyc -= 3; { u32 base = r4; u32 ea = base + 0x12u; r1 = ldr16(ea); }
    pc = 0x3006594u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9671(void)
{
    REGS();
    switch (pc) {
    case 0x3006594u: goto L_3006594;
    case 0x3006598u: goto L_3006598;
    case 0x300659Cu: goto L_300659C;
    case 0x30065A0u: goto L_30065A0;
    case 0x30065A4u: goto L_30065A4;
    case 0x30065A8u: goto L_30065A8;
    case 0x30065ACu: goto L_30065AC;
    case 0x30065B0u: goto L_30065B0;
    case 0x30065B4u: goto L_30065B4;
    case 0x30065B8u: goto L_30065B8;
    case 0x30065BCu: goto L_30065BC;
    case 0x30065C0u: goto L_30065C0;
    case 0x30065C4u: goto L_30065C4;
    case 0x30065C8u: goto L_30065C8;
    case 0x30065CCu: goto L_30065CC;
    case 0x30065D0u: goto L_30065D0;
    case 0x30065D4u: goto L_30065D4;
    case 0x30065D8u: goto L_30065D8;
    case 0x30065DCu: goto L_30065DC;
    case 0x30065E0u: goto L_30065E0;
    case 0x30065E4u: goto L_30065E4;
    case 0x30065E8u: goto L_30065E8;
    case 0x30065ECu: goto L_30065EC;
    case 0x30065F0u: goto L_30065F0;
    case 0x30065F4u: goto L_30065F4;
    case 0x30065F8u: goto L_30065F8;
    case 0x30065FCu: goto L_30065FC;
    case 0x3006600u: goto L_3006600;
    case 0x3006604u: goto L_3006604;
    case 0x3006608u: goto L_3006608;
    case 0x300660Cu: goto L_300660C;
    case 0x3006610u: goto L_3006610;
    default: goto bad;
    }
L_3006594: cyc -= 3; r10 = ldr32(0x3006994u);
L_3006598: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r10; u32 ea = base + sh; r2 = ldr32(ea); }
L_300659C: cyc -= 3; r2 = r2 + r10;
L_30065A0: cyc -= 3; { u32 sv = r0; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r0 = ldr32(ea); }
L_30065A4: cyc -= 3; r10 = r10 + r0;
L_30065A8: cyc -= 3; { pc = 0x3006614u; goto out; }
L_30065AC: cyc -= 3; CMP(r2, 0xFFu);
L_30065B0: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_30065B4: cyc -= 3; r3 = ldr32(0x3006998u);
L_30065B8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r3; u32 ea = base + sh; r1 = ldr32(ea); }
L_30065BC: cyc -= 3; { u32 sv = r2; u32 sh = sv << 2; r1 = r1 + sh; }
L_30065C0: cyc -= 3; { u32 base = r3; u32 ea = base + r1; r1 = ldr32(ea); }
L_30065C4: cyc -= 3; r1 = r1 + r3;
L_30065C8: cyc -= 3; { u32 base = r1; u32 ea = base + 0x0u; r2 = rd8(ea); }
L_30065CC: cyc -= 3; CMP(r2, 0x0u);
L_30065D0: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_30065D4: cyc -= 3; { u32 base = r13, ea = (base - 36) & ~3u, nb = base - 36; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_30065D8: cyc -= 3; r11 = ldr32(0x300699Cu);
L_30065DC: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r3 = rd8(ea); }
L_30065E0: cyc -= 3; CMP(r3, 0x80u);
L_30065E4: cyc -= 3; if (fc) { goto L_300660C; }
L_30065E8: cyc -= 3; r10 = r1;
L_30065EC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x0u; r6 = ldrsh(ea); }
L_30065F0: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2u; r7 = ldrsh(ea); }
L_30065F4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x4u; r8_ = ldr32(ea); }
L_30065F8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x8u; r9 = ldr16(ea); }
L_30065FC: cyc -= 3; r3 = 0x3006604u + 0x8u;
L_3006600: cyc -= 3; { u32 base = r11; u32 ea = base + 0x18u; w32(ea, r3); }
L_3006604: cyc -= 3; { u32 base = r11; u32 ea = base + 0x14u; w32(ea, r13); }
L_3006608: cyc -= 3; { r14 = 0x300660Cu; { pc = 0x3006614u; goto out; } }
L_300660C: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 36; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3006610: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3006614u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9672(void)
{
    REGS();
    switch (pc) {
    case 0x3006614u: goto L_3006614;
    case 0x3006618u: goto L_3006618;
    case 0x300661Cu: goto L_300661C;
    case 0x3006620u: goto L_3006620;
    case 0x3006624u: goto L_3006624;
    case 0x3006628u: goto L_3006628;
    case 0x300662Cu: goto L_300662C;
    case 0x3006630u: goto L_3006630;
    case 0x3006634u: goto L_3006634;
    case 0x3006638u: goto L_3006638;
    case 0x300663Cu: goto L_300663C;
    case 0x3006640u: goto L_3006640;
    case 0x3006644u: goto L_3006644;
    case 0x3006648u: goto L_3006648;
    case 0x300664Cu: goto L_300664C;
    case 0x3006650u: goto L_3006650;
    case 0x3006654u: goto L_3006654;
    case 0x3006658u: goto L_3006658;
    case 0x300665Cu: goto L_300665C;
    case 0x3006660u: goto L_3006660;
    case 0x3006664u: goto L_3006664;
    case 0x3006668u: goto L_3006668;
    case 0x300666Cu: goto L_300666C;
    case 0x3006670u: goto L_3006670;
    case 0x3006674u: goto L_3006674;
    case 0x3006678u: goto L_3006678;
    case 0x300667Cu: goto L_300667C;
    case 0x3006680u: goto L_3006680;
    case 0x3006684u: goto L_3006684;
    case 0x3006688u: goto L_3006688;
    case 0x300668Cu: goto L_300668C;
    case 0x3006690u: goto L_3006690;
    case 0x3006694u: goto L_3006694;
    case 0x3006698u: goto L_3006698;
    case 0x300669Cu: goto L_300669C;
    case 0x30066A0u: goto L_30066A0;
    case 0x30066A4u: goto L_30066A4;
    case 0x30066A8u: goto L_30066A8;
    case 0x30066ACu: goto L_30066AC;
    case 0x30066B0u: goto L_30066B0;
    case 0x30066B4u: goto L_30066B4;
    case 0x30066B8u: goto L_30066B8;
    case 0x30066BCu: goto L_30066BC;
    case 0x30066C0u: goto L_30066C0;
    case 0x30066C4u: goto L_30066C4;
    case 0x30066C8u: goto L_30066C8;
    case 0x30066CCu: goto L_30066CC;
    case 0x30066D0u: goto L_30066D0;
    case 0x30066D4u: goto L_30066D4;
    case 0x30066D8u: goto L_30066D8;
    case 0x30066DCu: goto L_30066DC;
    case 0x30066E0u: goto L_30066E0;
    case 0x30066E4u: goto L_30066E4;
    case 0x30066E8u: goto L_30066E8;
    case 0x30066ECu: goto L_30066EC;
    case 0x30066F0u: goto L_30066F0;
    case 0x30066F4u: goto L_30066F4;
    case 0x30066F8u: goto L_30066F8;
    case 0x30066FCu: goto L_30066FC;
    case 0x3006700u: goto L_3006700;
    case 0x3006704u: goto L_3006704;
    case 0x3006708u: goto L_3006708;
    case 0x300670Cu: goto L_300670C;
    case 0x3006710u: goto L_3006710;
    case 0x3006714u: goto L_3006714;
    case 0x3006718u: goto L_3006718;
    case 0x300671Cu: goto L_300671C;
    case 0x3006720u: goto L_3006720;
    case 0x3006724u: goto L_3006724;
    case 0x3006728u: goto L_3006728;
    case 0x300672Cu: goto L_300672C;
    case 0x3006730u: goto L_3006730;
    case 0x3006734u: goto L_3006734;
    case 0x3006738u: goto L_3006738;
    default: goto bad;
    }
L_3006614: cyc -= 3; { u32 base = r10; u32 ea = base; r10 = base + 0x1u; r0 = rd8(ea); }
L_3006618: cyc -= 3; { u32 sv = r0; fc = (sv >> 8) & 1; u32 sh = sv << 24; r0 = sh; NZ(r0); }
L_300661C: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_3006620: cyc -= 3; { u32 sv = r9; u32 sh = sv << 16; r9 = sh; }
L_3006624: cyc -= 3; { u32 sv = r9; u32 sh = sv >> 16; r9 = r0 | sh; }
L_3006628: cyc -= 3; { fc = 0; r0 = r8_ & 0x300u; NZ(r0); }
L_300662C: cyc -= 3; if (fz) { goto L_300663C; }
L_3006630: cyc -= 3; SUBS(r0, r0, 0x100u);
L_3006634: cyc -= 3; if (!fz) { r0 = 0xC0u; }
L_3006638: cyc -= 3; goto L_3006648;
L_300663C: cyc -= 3; r0 = r8_ & 0x30000000u;
L_3006640: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 24; r0 = sh; }
L_3006644: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = r0 + sh; }
L_3006648: cyc -= 3; r5 = ldr32(0x30069A0u);
L_300664C: cyc -= 3; r5 = r5 + r0;
L_3006650: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r0 = rd8(ea); }
L_3006654: cyc -= 3; { u32 sv = r0; u32 sh = sv << 16; r9 = r9 | sh; }
L_3006658: cyc -= 3; r12 = r11 + 0x20u;
L_300665C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 3; r12 = r12 + sh; }
L_3006660: cyc -= 3; r9 = r9 - 0x1000000u;
L_3006664: cyc -= 3; { u32 base = r10; u32 ea = base; r10 = base + 0x5u; r2 = ldrsb(ea); }
L_3006668: cyc -= 3; { u32 base = r10; u32 ea = base - 0x4u; r1 = ldrsb(ea); }
L_300666C: cyc -= 3; { fc = 0; NZ(r8_ & 0x300u); }
L_3006670: cyc -= 3; if (!fz) { goto L_3006684; }
L_3006674: cyc -= 3; { fc = 0; NZ(r8_ & 0x20000000u); }
L_3006678: cyc -= 3; if (!fz) { r1 = 0x0u - r1; }
L_300667C: cyc -= 3; { fc = 0; NZ(r8_ & 0x10000000u); }
L_3006680: cyc -= 3; if (!fz) { r2 = 0x0u - r2; }
L_3006684: cyc -= 3; { u32 base = r10; u32 ea = base - 0x3u; r3 = rd8(ea); }
L_3006688: cyc -= 3; r0 = r3 & 0xF0u;
L_300668C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 2; r4 = r5 + sh; }
L_3006690: cyc -= 3; r1 = r1 + r7;
L_3006694: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_3006698: cyc -= 3; r1 = r1 - r0;
L_300669C: cyc -= 3; CMP(r1, 0xA0u);
L_30066A0: cyc -= 3; if (fn == fv) { goto L_3006714; }
L_30066A4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3u; r0 = rd8(ea); }
L_30066A8: cyc -= 3; CMN(r1, r0);
L_30066AC: cyc -= 3; if (fz || fn != fv) { goto L_3006714; }
L_30066B0: cyc -= 3; r2 = r2 + r6;
L_30066B4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_30066B8: cyc -= 3; r2 = r2 - r0;
L_30066BC: cyc -= 3; CMP(r2, 0xF0u);
L_30066C0: cyc -= 3; if (fn == fv) { goto L_3006714; }
L_30066C4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2u; r0 = rd8(ea); }
L_30066C8: cyc -= 3; CMN(r2, r0);
L_30066CC: cyc -= 3; if (fz || fn != fv) { goto L_3006714; }
L_30066D0: cyc -= 3; r0 = r1 & 0xFFu;
L_30066D4: cyc -= 3; { u32 sv = r2; u32 sh = sv << 23; r2 = sh; }
L_30066D8: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 7; r0 = r0 | sh; }
L_30066DC: cyc -= 3; r0 = r0 | r8_;
L_30066E0: cyc -= 3; r1 = r3 & 0xC0u;
L_30066E4: cyc -= 3; { u32 sv = r1; u32 sh = sv << 8; r0 = r0 | sh; }
L_30066E8: cyc -= 3; r1 = r3 & 0x3Cu;
L_30066EC: cyc -= 3; { u32 sv = r1; u32 sh = sv << 26; r0 = r0 ^ sh; }
L_30066F0: cyc -= 3; { u32 base = r12; u32 ea = base; r12 = base + 0x4u; w32(ea, r0); }
L_30066F4: cyc -= 3; { u32 base = r10; u32 ea = base - 0x2u; r0 = rd8(ea); }
L_30066F8: cyc -= 3; r0 = r0 + r9;
L_30066FC: cyc -= 3; NZ(r3 & 0x1u);
L_3006700: cyc -= 3; if (!fz) { r0 = r0 & ~0xF000u; }
L_3006704: cyc -= 3; { u32 base = r10; u32 ea = base - 0x1u; r1 = rd8(ea); }
L_3006708: cyc -= 3; { u32 sv = r1; u32 sh = sv << 8; r0 = r0 + sh; }
L_300670C: cyc -= 3; { u32 base = r12; u32 ea = base; r12 = base + 0x4u; w16(ea, r0); }
L_3006710: cyc -= 3; r9 = r9 + 0x10000u;
L_3006714: cyc -= 3; { u32 sv = r9; fc = (sv >> 23) & 1; u32 sh = sv >> 24; r0 = sh; NZ(r0); }
L_3006718: cyc -= 3; if (fc) { goto L_300672C; }
L_300671C: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x3006660u; goto out; } goto L_3006660; } }
L_3006720: cyc -= 3; { u32 sv = r9; u32 sh = sv >> 16; r0 = sh; }
L_3006724: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; w8(ea, r0); }
L_3006728: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_300672C: cyc -= 3; r0 = 0x80u;
L_3006730: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; w8(ea, r0); }
L_3006734: cyc -= 3; { u32 base = r11; u32 ea = base + 0x14u; r13 = ldr32(ea); }
L_3006738: cyc -= 3; { u32 base = r11; u32 ea = base + 0x18u; pc = ldr32(ea) & ~1u; goto out; }
    pc = 0x300673Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9673(void)
{
    REGS();
    switch (pc) {
    case 0x300673Cu: goto L_300673C;
    case 0x3006740u: goto L_3006740;
    case 0x3006744u: goto L_3006744;
    case 0x3006748u: goto L_3006748;
    case 0x300674Cu: goto L_300674C;
    case 0x3006750u: goto L_3006750;
    case 0x3006754u: goto L_3006754;
    case 0x3006758u: goto L_3006758;
    case 0x300675Cu: goto L_300675C;
    case 0x3006760u: goto L_3006760;
    case 0x3006764u: goto L_3006764;
    case 0x3006768u: goto L_3006768;
    case 0x300676Cu: goto L_300676C;
    case 0x3006770u: goto L_3006770;
    case 0x3006774u: goto L_3006774;
    case 0x3006778u: goto L_3006778;
    case 0x300677Cu: goto L_300677C;
    case 0x3006780u: goto L_3006780;
    case 0x3006784u: goto L_3006784;
    case 0x3006788u: goto L_3006788;
    case 0x300678Cu: goto L_300678C;
    case 0x3006790u: goto L_3006790;
    case 0x3006794u: goto L_3006794;
    case 0x3006798u: goto L_3006798;
    case 0x300679Cu: goto L_300679C;
    case 0x30067A0u: goto L_30067A0;
    case 0x30067A4u: goto L_30067A4;
    case 0x30067A8u: goto L_30067A8;
    case 0x30067ACu: goto L_30067AC;
    case 0x30067B0u: goto L_30067B0;
    case 0x30067B4u: goto L_30067B4;
    case 0x30067B8u: goto L_30067B8;
    case 0x30067BCu: goto L_30067BC;
    case 0x30067C0u: goto L_30067C0;
    case 0x30067C4u: goto L_30067C4;
    case 0x30067C8u: goto L_30067C8;
    case 0x30067CCu: goto L_30067CC;
    case 0x30067D0u: goto L_30067D0;
    case 0x30067D4u: goto L_30067D4;
    case 0x30067D8u: goto L_30067D8;
    case 0x30067DCu: goto L_30067DC;
    case 0x30067E0u: goto L_30067E0;
    case 0x30067E4u: goto L_30067E4;
    case 0x30067E8u: goto L_30067E8;
    case 0x30067ECu: goto L_30067EC;
    case 0x30067F0u: goto L_30067F0;
    case 0x30067F4u: goto L_30067F4;
    case 0x30067F8u: goto L_30067F8;
    case 0x30067FCu: goto L_30067FC;
    case 0x3006800u: goto L_3006800;
    case 0x3006804u: goto L_3006804;
    case 0x3006808u: goto L_3006808;
    case 0x300680Cu: goto L_300680C;
    case 0x3006810u: goto L_3006810;
    case 0x3006814u: goto L_3006814;
    case 0x3006818u: goto L_3006818;
    case 0x300681Cu: goto L_300681C;
    case 0x3006820u: goto L_3006820;
    case 0x3006824u: goto L_3006824;
    case 0x3006828u: goto L_3006828;
    case 0x300682Cu: goto L_300682C;
    case 0x3006830u: goto L_3006830;
    case 0x3006834u: goto L_3006834;
    case 0x3006838u: goto L_3006838;
    case 0x300683Cu: goto L_300683C;
    case 0x3006840u: goto L_3006840;
    case 0x3006844u: goto L_3006844;
    case 0x3006848u: goto L_3006848;
    case 0x300684Cu: goto L_300684C;
    case 0x3006850u: goto L_3006850;
    case 0x3006854u: goto L_3006854;
    case 0x3006858u: goto L_3006858;
    case 0x300685Cu: goto L_300685C;
    case 0x3006860u: goto L_3006860;
    case 0x3006864u: goto L_3006864;
    case 0x3006868u: goto L_3006868;
    case 0x300686Cu: goto L_300686C;
    case 0x3006870u: goto L_3006870;
    case 0x3006874u: goto L_3006874;
    case 0x3006878u: goto L_3006878;
    case 0x300687Cu: goto L_300687C;
    case 0x3006880u: goto L_3006880;
    case 0x3006884u: goto L_3006884;
    case 0x3006888u: goto L_3006888;
    case 0x300688Cu: goto L_300688C;
    case 0x3006890u: goto L_3006890;
    case 0x3006894u: goto L_3006894;
    case 0x3006898u: goto L_3006898;
    default: goto bad;
    }
L_300673C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x3Du; r6 = ldrsb(ea); }
L_3006740: cyc -= 3; CMP(r6, 0x0u);
L_3006744: cyc -= 3; if (!fz && fn == fv) { { u32 base = r11; u32 ea = base + 0xEu; r6 = rd8(ea); } }
L_3006748: cyc -= 3; if (fz || fn != fv) { r6 = 0x0u; }
L_300674C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x18u; r12 = ldr32(ea); }
L_3006750: cyc -= 3; { u32 base = r0; u32 ea = base + 0x60u; r9 = ldr16(ea); }
L_3006754: cyc -= 3; { u32 base = r0; u32 ea = base + 0x1Au; r5 = rd8(ea); }
L_3006758: cyc -= 3; r5 = r5 | r6;
L_300675C: cyc -= 3; r5 = r5 & 0xFu;
L_3006760: cyc -= 3; { u32 sv = r5; u32 sh = sv << 12; r9 = r9 | sh; }
L_3006764: cyc -= 3; { u32 base = r0; u32 ea = base + 0x1Bu; r5 = rd8(ea); }
L_3006768: cyc -= 3; r5 = r5 & 0xC0u;
L_300676C: cyc -= 3; { u32 sv = r5; u32 sh = sv << 4; r9 = r9 | sh; }
L_3006770: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r6 = ldrsh(ea); }
L_3006774: cyc -= 3; { u32 base = r0; u32 ea = base + 0x62u; r5 = ldrsb(ea); }
L_3006778: cyc -= 3; r6 = r6 + r5;
L_300677C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r7 = ldrsh(ea); }
L_3006780: cyc -= 3; { u32 base = r0; u32 ea = base + 0x36u; r5 = ldrsh(ea); }
L_3006784: cyc -= 3; r7 = r7 + r5;
L_3006788: cyc -= 3; { u32 base = r0; u32 ea = base + 0x63u; r5 = ldrsb(ea); }
L_300678C: cyc -= 3; r7 = r7 + r5;
L_3006790: cyc -= 3; r5 = r12 & 0x3u;
L_3006794: cyc -= 3; CMP(r5, 0x2u);
L_3006798: cyc -= 3; if (fz) { goto L_30067AC; }
L_300679C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r5 = ldrsh(ea); }
L_30067A0: cyc -= 3; r6 = r6 - r5;
L_30067A4: cyc -= 3; { u32 base = r11; u32 ea = base + 0x6u; r5 = ldrsh(ea); }
L_30067A8: cyc -= 3; r7 = r7 - r5;
L_30067AC: cyc -= 3; r8_ = ldr32(0x30069A4u);
L_30067B0: cyc -= 3; r8_ = r8_ & r12;
L_30067B4: cyc -= 3; { u32 base = r11; u32 ea = base + 0x2u; r5 = rd8(ea); }
L_30067B8: cyc -= 3; { u32 sv = r5; u32 sh = sv << 12; r8_ = r8_ | sh; }
L_30067BC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x5Bu; r5 = rd8(ea); }
L_30067C0: cyc -= 3; r5 = r5 ^ r12;
L_30067C4: cyc -= 3; r5 = r5 & 0xC0u;
L_30067C8: cyc -= 3; { u32 sv = r5; u32 sh = sv << 22; r8_ = r8_ | sh; }
L_30067CC: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_30067D0: cyc -= 3; r10 = r14;
L_30067D4: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Cu; r0 = ldrsh(ea); }
L_30067D8: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Eu; r1 = ldrsh(ea); }
L_30067DC: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r2 = ldrsh(ea); }
L_30067E0: cyc -= 3; r0 = r0 - r2;
L_30067E4: cyc -= 3; { u32 base = r11; u32 ea = base + 0x6u; r3 = ldrsh(ea); }
L_30067E8: cyc -= 3; r1 = r1 - r3;
L_30067EC: cyc -= 3; r2 = 0x0u;
L_30067F0: cyc -= 3; r3 = 0x0u;
L_30067F4: cyc -= 3; { r14 = 0x30067F8u; { pc = 0x3006900u; goto out; } }
L_30067F8: cyc -= 3; r5 = 0x0u;
L_30067FC: cyc -= 3; r4 = ldr32(0x30069A8u);
L_3006800: cyc -= 3; { u32 base = r4; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_3006804: cyc -= 3; CMP(r0, 0x0u);
L_3006808: cyc -= 3; if (fz) { goto L_3006888; }
L_300680C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r6 = ldrsh(ea); }
L_3006810: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r7 = ldrsh(ea); }
L_3006814: cyc -= 3; { u32 base = r4; u32 ea = base + 0x4u; r3 = ldr32(ea); }
L_3006818: cyc -= 3; CMP(r3, 0x0u);
L_300681C: cyc -= 3; if (fz) { goto L_3006838; }
L_3006820: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = ldrsb(ea); }
L_3006824: cyc -= 3; r6 = r6 + r0;
L_3006828: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r0 = ldrsb(ea); }
L_300682C: cyc -= 3; r7 = r7 + r0;
L_3006830: cyc -= 3; r3 = r3 + 0x2u;
L_3006834: cyc -= 3; goto L_3006840;
L_3006838: cyc -= 3; { u32 base = r0; u32 ea = base + 0x48u; r3 = ldr32(ea); }
L_300683C: cyc -= 3; r3 = r3 + 0x6u;
L_3006840: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r0 = ldrsh(ea); }
L_3006844: cyc -= 3; r6 = r6 - r0;
L_3006848: cyc -= 3; { u32 base = r11; u32 ea = base + 0x6u; r0 = ldrsh(ea); }
L_300684C: cyc -= 3; r7 = r7 - r0;
L_3006850: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_3006854: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r1 = rd8(ea); }
L_3006858: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r2 = ldr32(ea); }
L_300685C: cyc -= 3; r2 = r2 & 0x3u;
L_3006860: cyc -= 3; { u32 sv = r2; u32 sh = sv << 28; r3 = sh; }
L_3006864: cyc -= 3; { u32 sv = r2; fc = (sv >> 0) & 1; u32 sh = sv >> 1; r2 = sh; NZ(r2); }
L_3006868: cyc -= 3; if (!fc) { r0 = 0x0u - r0; }
L_300686C: cyc -= 3; if (fc) { r0 = r0 - 0x8u; }
L_3006870: cyc -= 3; if (fz) { r1 = 0x0u - r1; }
L_3006874: cyc -= 3; if (!fz) { r1 = r1 - 0x8u; }
L_3006878: cyc -= 3; r0 = r0 + r6;
L_300687C: cyc -= 3; r1 = r1 + r7;
L_3006880: cyc -= 3; r2 = 0x0u;
L_3006884: cyc -= 3; { r14 = 0x3006888u; { pc = 0x3006900u; goto out; } }
L_3006888: cyc -= 3; r4 = r4 + 0xCu;
L_300688C: cyc -= 3; r5 = r5 + 0x1u;
L_3006890: cyc -= 3; CMP(r5, 0x1Fu);
L_3006894: cyc -= 3; if (!fc || fz) { { if (cyc <= 0) { pc = 0x3006800u; goto out; } goto L_3006800; } }
L_3006898: cyc -= 3; { pc = r10 & ~1u; goto out; }
    pc = 0x300689Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9674(void)
{
    REGS();
    switch (pc) {
    case 0x300689Cu: goto L_300689C;
    case 0x30068A0u: goto L_30068A0;
    case 0x30068A4u: goto L_30068A4;
    case 0x30068A8u: goto L_30068A8;
    case 0x30068ACu: goto L_30068AC;
    case 0x30068B0u: goto L_30068B0;
    case 0x30068B4u: goto L_30068B4;
    case 0x30068B8u: goto L_30068B8;
    case 0x30068BCu: goto L_30068BC;
    case 0x30068C0u: goto L_30068C0;
    case 0x30068C4u: goto L_30068C4;
    case 0x30068C8u: goto L_30068C8;
    case 0x30068CCu: goto L_30068CC;
    case 0x30068D0u: goto L_30068D0;
    case 0x30068D4u: goto L_30068D4;
    case 0x30068D8u: goto L_30068D8;
    case 0x30068DCu: goto L_30068DC;
    case 0x30068E0u: goto L_30068E0;
    case 0x30068E4u: goto L_30068E4;
    case 0x30068E8u: goto L_30068E8;
    case 0x30068ECu: goto L_30068EC;
    case 0x30068F0u: goto L_30068F0;
    case 0x30068F4u: goto L_30068F4;
    case 0x30068F8u: goto L_30068F8;
    case 0x30068FCu: goto L_30068FC;
    default: goto bad;
    }
L_300689C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x48u; r5 = ldr32(ea); }
L_30068A0: cyc -= 3; CMP(r5, 0x0u);
L_30068A4: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_30068A8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x6u; r0 = rd8(ea); }
L_30068AC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x7u; r1 = rd8(ea); }
L_30068B0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r2 = ldr32(ea); }
L_30068B4: cyc -= 3; r2 = r2 & 0x3u;
L_30068B8: cyc -= 3; { u32 sv = r2; u32 sh = sv << 28; r3 = sh; }
L_30068BC: cyc -= 3; { u32 sv = r2; fc = (sv >> 0) & 1; u32 sh = sv >> 1; r2 = sh; NZ(r2); }
L_30068C0: cyc -= 3; if (!fc) { r0 = 0x0u - r0; }
L_30068C4: cyc -= 3; if (fc) { r0 = r0 - 0x8u; }
L_30068C8: cyc -= 3; if (fz) { r1 = 0x0u - r1; }
L_30068CC: cyc -= 3; if (!fz) { r1 = r1 - 0x8u; }
L_30068D0: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r2 = ldrsb(ea); }
L_30068D4: cyc -= 3; r0 = r6 + r0;
L_30068D8: cyc -= 3; r0 = r0 + r2;
L_30068DC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_30068E0: cyc -= 3; r1 = r7 + r1;
L_30068E4: cyc -= 3; r1 = r1 + r2;
L_30068E8: cyc -= 3; r2 = r9;
L_30068EC: cyc -= 3; { pc = 0x3006900u; goto out; }
L_30068F0: cyc -= 3; r0 = r6;
L_30068F4: cyc -= 3; r1 = r7;
L_30068F8: cyc -= 3; r2 = r9;
L_30068FC: cyc -= 3; r3 = 0x0u;
    pc = 0x3006900u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9675(void)
{
    REGS();
    switch (pc) {
    case 0x3006900u: goto L_3006900;
    case 0x3006904u: goto L_3006904;
    case 0x3006908u: goto L_3006908;
    case 0x300690Cu: goto L_300690C;
    case 0x3006910u: goto L_3006910;
    case 0x3006914u: goto L_3006914;
    case 0x3006918u: goto L_3006918;
    case 0x300691Cu: goto L_300691C;
    case 0x3006920u: goto L_3006920;
    case 0x3006924u: goto L_3006924;
    case 0x3006928u: goto L_3006928;
    case 0x300692Cu: goto L_300692C;
    case 0x3006930u: goto L_3006930;
    case 0x3006934u: goto L_3006934;
    case 0x3006938u: goto L_3006938;
    case 0x300693Cu: goto L_300693C;
    case 0x3006940u: goto L_3006940;
    case 0x3006944u: goto L_3006944;
    case 0x3006948u: goto L_3006948;
    case 0x300694Cu: goto L_300694C;
    case 0x3006950u: goto L_3006950;
    case 0x3006954u: goto L_3006954;
    default: goto bad;
    }
L_3006900: cyc -= 3; r12 = r1 + 0x7u;
L_3006904: cyc -= 3; CMP(r12, 0xA8u);
L_3006908: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_300690C: cyc -= 3; r12 = r0 + 0x7u;
L_3006910: cyc -= 3; CMP(r12, 0xF8u);
L_3006914: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_3006918: cyc -= 3; r1 = r1 & 0xFFu;
L_300691C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 23; r0 = sh; }
L_3006920: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 7; r0 = r1 | sh; }
L_3006924: cyc -= 3; r0 = r0 ^ r3;
L_3006928: cyc -= 3; r1 = r2 & 0xC00u;
L_300692C: cyc -= 3; r1 = r1 + 0xFFu;
L_3006930: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r3 = rd8(ea); }
L_3006934: cyc -= 3; r12 = r11 + 0x20u;
L_3006938: cyc -= 3; { u32 sv = r3; u32 sh = sv << 3; r12 = r12 + sh; }
L_300693C: cyc -= 3; { u32 base = r12; u32 ea = base + 0x0u; w32(ea, r0); }
L_3006940: cyc -= 3; { u32 base = r12; u32 ea = base + 0x4u; w16(ea, r1); }
L_3006944: cyc -= 3; r3 = r3 + 0x1u;
L_3006948: cyc -= 3; CMP(r3, 0x80u);
L_300694C: cyc -= 3; if (fc) { { pc = 0x300672Cu; goto out; } }
L_3006950: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; w8(ea, r3); }
L_3006954: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3006958u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9676(void)
{
    REGS();
    switch (pc) {
    case 0x300404Cu: goto L_300404C;
    case 0x300404Eu: goto L_300404E;
    case 0x3004050u: goto L_3004050;
    case 0x3004052u: goto L_3004052;
    case 0x3004054u: goto L_3004054;
    default: goto bad;
    }
L_300404C: cyc -= 2; r3 = rd8(r0 + 5);
L_300404E: cyc -= 2; CMP(r3, 0x0u);
L_3004050: cyc -= 2; if (fz) { pc = 0x3004098u; goto out; }
L_3004052: cyc -= 2; r1 = 0x3004058u;
L_3004054: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x3004056u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9677(void)
{
    REGS();
    switch (pc) {
    case 0x3004058u: goto L_3004058;
    case 0x300405Cu: goto L_300405C;
    case 0x3004060u: goto L_3004060;
    case 0x3004064u: goto L_3004064;
    case 0x3004068u: goto L_3004068;
    case 0x300406Cu: goto L_300406C;
    case 0x3004070u: goto L_3004070;
    case 0x3004074u: goto L_3004074;
    case 0x3004078u: goto L_3004078;
    case 0x300407Cu: goto L_300407C;
    case 0x3004080u: goto L_3004080;
    case 0x3004084u: goto L_3004084;
    case 0x3004088u: goto L_3004088;
    case 0x300408Cu: goto L_300408C;
    case 0x3004090u: goto L_3004090;
    case 0x3004094u: goto L_3004094;
    case 0x3004098u: goto L_3004098;
    case 0x300409Au: goto L_300409A;
    case 0x300409Cu: goto L_300409C;
    case 0x300409Eu: goto L_300409E;
    case 0x30040A0u: goto L_30040A0;
    case 0x30040A2u: goto L_30040A2;
    case 0x30040A4u: goto L_30040A4;
    case 0x30040A6u: goto L_30040A6;
    case 0x30040A8u: goto L_30040A8;
    case 0x30040AAu: goto L_30040AA;
    case 0x30040ACu: goto L_30040AC;
    case 0x30040AEu: goto L_30040AE;
    case 0x30040B0u: goto L_30040B0;
    case 0x30040B2u: goto L_30040B2;
    case 0x30040B4u: goto L_30040B4;
    default: goto bad;
    }
L_3004058: cyc -= 3; CMP(r4, 0x2u);
L_300405C: cyc -= 3; if (fz) { r7 = r0 + 0x350u; }
L_3004060: cyc -= 3; if (!fz) { r7 = r5 + r8_; }
L_3004064: cyc -= 3; r4 = r8_;
L_3004068: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r0 = ldrsb(ea); }
L_300406C: cyc -= 3; { u32 base = r7; u32 ea = base; r7 = base + 0x1u; r1 = ldrsb(ea); }
L_3004070: cyc -= 3; r0 = r0 + r1;
L_3004074: cyc -= 3; r1 = r0 * r3; cyc -= 3;
L_3004078: cyc -= 3; { u32 sv = r1; u32 sh = (u32)((s32)sv >> 8); r0 = sh; }
L_300407C: cyc -= 3; NZ(r0 & 0x80u);
L_3004080: cyc -= 3; if (!fz) { r0 = r0 + 0x1u; }
L_3004084: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x1u; w8(ea, r0); }
L_3004088: cyc -= 3; SUBS(r4, r4, 0x1u);
L_300408C: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x3004068u; goto out; } goto L_3004068; } }
L_3004090: cyc -= 3; r0 = 0x3004098u + 0x1Fu;
L_3004094: cyc -= 3; { pc = r0 & ~1u; goto out; }
L_3004098: cyc -= 2; r0 = 0x0u; NZ(r0);
L_300409A: cyc -= 2; r1 = r8_;
L_300409C: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_300409E: cyc -= 2; if (!fc) goto L_30040A2;
L_30040A0: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040A2: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_30040A4: cyc -= 2; if (!fc) goto L_30040AA;
L_30040A6: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040A8: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040AA: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040AC: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040AE: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040B0: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040B2: cyc -= 2; SUBS(r1, r1, 0x1u);
L_30040B4: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x30040AAu; goto out; } goto L_30040AA; }
    pc = 0x30040B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9678(void)
{
    REGS();
    switch (pc) {
    case 0x30040B6u: goto L_30040B6;
    case 0x30040B8u: goto L_30040B8;
    case 0x30040BAu: goto L_30040BA;
    case 0x30040BCu: goto L_30040BC;
    case 0x30040BEu: goto L_30040BE;
    case 0x30040C0u: goto L_30040C0;
    case 0x30040C2u: goto L_30040C2;
    case 0x30040C4u: goto L_30040C4;
    case 0x30040C6u: goto L_30040C6;
    case 0x30040C8u: goto L_30040C8;
    case 0x30040CAu: goto L_30040CA;
    case 0x30040CCu: goto L_30040CC;
    case 0x30040CEu: goto L_30040CE;
    case 0x30040D0u: goto L_30040D0;
    case 0x30040D2u: goto L_30040D2;
    case 0x30040D4u: goto L_30040D4;
    case 0x30040D6u: goto L_30040D6;
    case 0x30040D8u: goto L_30040D8;
    default: goto bad;
    }
L_30040B6: cyc -= 2; r4 = ldr32(r13 + 24);
L_30040B8: cyc -= 2; r0 = ldr32(r4 + 24);
L_30040BA: cyc -= 2; r12 = r0;
L_30040BC: cyc -= 2; r0 = rd8(r4 + 6);
L_30040BE: cyc -= 2; ADDS(r4, r4, 0x50u);
L_30040C0: cyc -= 2; w32(r13 + 4, r0);
L_30040C2: cyc -= 2; r3 = ldr32(r4 + 36);
L_30040C4: cyc -= 2; r0 = ldr32(r13 + 20);
L_30040C6: cyc -= 2; CMP(r0, 0x0u);
L_30040C8: cyc -= 2; if (fz) { pc = 0x30040E0u; goto out; }
L_30040CA: cyc -= 2; r1 = ldr32(0x30040DCu);
L_30040CC: cyc -= 2; r1 = rd8(r1 + 0);
L_30040CE: cyc -= 2; CMP(r1, 0xA0u);
L_30040D0: cyc -= 2; if (fc) goto L_30040D4;
L_30040D2: cyc -= 2; ADDS(r1, r1, 0xE4u);
L_30040D4: cyc -= 2; CMP(r1, r0);
L_30040D6: cyc -= 2; if (!fc) { pc = 0x30040E0u; goto out; }
L_30040D8: cyc -= 2; { pc = 0x3004362u; goto out; }
    pc = 0x30040DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9679(void)
{
    REGS();
    switch (pc) {
    case 0x30040E0u: goto L_30040E0;
    case 0x30040E2u: goto L_30040E2;
    case 0x30040E4u: goto L_30040E4;
    case 0x30040E6u: goto L_30040E6;
    case 0x30040E8u: goto L_30040E8;
    case 0x30040EAu: goto L_30040EA;
    case 0x30040ECu: goto L_30040EC;
    case 0x30040EEu: goto L_30040EE;
    case 0x30040F0u: goto L_30040F0;
    case 0x30040F2u: goto L_30040F2;
    case 0x30040F4u: goto L_30040F4;
    case 0x30040F6u: goto L_30040F6;
    case 0x30040F8u: goto L_30040F8;
    case 0x30040FAu: goto L_30040FA;
    case 0x30040FCu: goto L_30040FC;
    case 0x30040FEu: goto L_30040FE;
    case 0x3004100u: goto L_3004100;
    case 0x3004102u: goto L_3004102;
    case 0x3004104u: goto L_3004104;
    case 0x3004106u: goto L_3004106;
    case 0x3004108u: goto L_3004108;
    case 0x300410Au: goto L_300410A;
    case 0x300410Cu: goto L_300410C;
    case 0x300410Eu: goto L_300410E;
    case 0x3004110u: goto L_3004110;
    case 0x3004112u: goto L_3004112;
    case 0x3004114u: goto L_3004114;
    case 0x3004116u: goto L_3004116;
    case 0x3004118u: goto L_3004118;
    case 0x300411Au: goto L_300411A;
    case 0x300411Cu: goto L_300411C;
    case 0x300411Eu: goto L_300411E;
    case 0x3004120u: goto L_3004120;
    case 0x3004122u: goto L_3004122;
    case 0x3004124u: goto L_3004124;
    case 0x3004126u: goto L_3004126;
    case 0x3004128u: goto L_3004128;
    case 0x300412Au: goto L_300412A;
    case 0x300412Cu: goto L_300412C;
    case 0x300412Eu: goto L_300412E;
    case 0x3004130u: goto L_3004130;
    case 0x3004132u: goto L_3004132;
    case 0x3004134u: goto L_3004134;
    case 0x3004136u: goto L_3004136;
    case 0x3004138u: goto L_3004138;
    case 0x300413Au: goto L_300413A;
    case 0x300413Cu: goto L_300413C;
    case 0x300413Eu: goto L_300413E;
    case 0x3004140u: goto L_3004140;
    case 0x3004142u: goto L_3004142;
    case 0x3004144u: goto L_3004144;
    case 0x3004146u: goto L_3004146;
    case 0x3004148u: goto L_3004148;
    case 0x300414Au: goto L_300414A;
    case 0x300414Cu: goto L_300414C;
    case 0x300414Eu: goto L_300414E;
    case 0x3004150u: goto L_3004150;
    case 0x3004152u: goto L_3004152;
    case 0x3004154u: goto L_3004154;
    case 0x3004156u: goto L_3004156;
    case 0x3004158u: goto L_3004158;
    case 0x300415Au: goto L_300415A;
    case 0x300415Cu: goto L_300415C;
    case 0x300415Eu: goto L_300415E;
    case 0x3004160u: goto L_3004160;
    case 0x3004162u: goto L_3004162;
    case 0x3004164u: goto L_3004164;
    case 0x3004166u: goto L_3004166;
    case 0x3004168u: goto L_3004168;
    case 0x300416Au: goto L_300416A;
    case 0x300416Cu: goto L_300416C;
    case 0x300416Eu: goto L_300416E;
    case 0x3004170u: goto L_3004170;
    case 0x3004172u: goto L_3004172;
    case 0x3004174u: goto L_3004174;
    case 0x3004176u: goto L_3004176;
    case 0x3004178u: goto L_3004178;
    case 0x300417Au: goto L_300417A;
    case 0x300417Cu: goto L_300417C;
    case 0x300417Eu: goto L_300417E;
    case 0x3004180u: goto L_3004180;
    case 0x3004182u: goto L_3004182;
    case 0x3004184u: goto L_3004184;
    case 0x3004186u: goto L_3004186;
    case 0x3004188u: goto L_3004188;
    case 0x300418Au: goto L_300418A;
    case 0x300418Cu: goto L_300418C;
    case 0x300418Eu: goto L_300418E;
    case 0x3004190u: goto L_3004190;
    case 0x3004192u: goto L_3004192;
    case 0x3004194u: goto L_3004194;
    case 0x3004196u: goto L_3004196;
    case 0x3004198u: goto L_3004198;
    case 0x300419Au: goto L_300419A;
    case 0x300419Cu: goto L_300419C;
    case 0x300419Eu: goto L_300419E;
    case 0x30041A0u: goto L_30041A0;
    case 0x30041A2u: goto L_30041A2;
    case 0x30041A4u: goto L_30041A4;
    case 0x30041A6u: goto L_30041A6;
    case 0x30041A8u: goto L_30041A8;
    case 0x30041AAu: goto L_30041AA;
    case 0x30041ACu: goto L_30041AC;
    case 0x30041AEu: goto L_30041AE;
    case 0x30041B0u: goto L_30041B0;
    case 0x30041B2u: goto L_30041B2;
    case 0x30041B4u: goto L_30041B4;
    case 0x30041B6u: goto L_30041B6;
    case 0x30041B8u: goto L_30041B8;
    default: goto bad;
    }
L_30040E0: cyc -= 2; r6 = rd8(r4 + 0);
L_30040E2: cyc -= 2; r0 = 0xC7u; NZ(r0);
L_30040E4: cyc -= 2; NZ(r0 & r6);
L_30040E6: cyc -= 2; if (!fz) goto L_30040EA;
L_30040E8: cyc -= 2; { pc = 0x3004358u; goto out; }
L_30040EA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_30040EC: cyc -= 2; NZ(r0 & r6);
L_30040EE: cyc -= 2; if (fz) goto L_300411A;
L_30040F0: cyc -= 2; r0 = 0x40u; NZ(r0);
L_30040F2: cyc -= 2; NZ(r0 & r6);
L_30040F4: cyc -= 2; if (!fz) goto L_300412A;
L_30040F6: cyc -= 2; r6 = 0x3u; NZ(r6);
L_30040F8: cyc -= 2; w8(r4 + 0, r6);
L_30040FA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_30040FC: cyc -= 2; ADDS(r0, r0, 0x10u);
L_30040FE: cyc -= 2; w32(r4 + 40, r0);
L_3004100: cyc -= 2; r0 = ldr32(r3 + 12);
L_3004102: cyc -= 2; w32(r4 + 24, r0);
L_3004104: cyc -= 2; r5 = 0x0u; NZ(r5);
L_3004106: cyc -= 2; w8(r4 + 9, r5);
L_3004108: cyc -= 2; w32(r4 + 28, r5);
L_300410A: cyc -= 2; r2 = rd8(r3 + 3);
L_300410C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_300410E: cyc -= 2; NZ(r0 & r2);
L_3004110: cyc -= 2; if (fz) goto L_3004172;
L_3004112: cyc -= 2; r0 = 0x10u; NZ(r0);
L_3004114: cyc -= 2; r6 |= r0; NZ(r6);
L_3004116: cyc -= 2; w8(r4 + 0, r6);
L_3004118: cyc -= 2; goto L_3004172;
L_300411A: cyc -= 2; r5 = rd8(r4 + 9);
L_300411C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_300411E: cyc -= 2; NZ(r0 & r6);
L_3004120: cyc -= 2; if (fz) goto L_3004130;
L_3004122: cyc -= 2; r0 = rd8(r4 + 13);
L_3004124: cyc -= 2; SUBS(r0, r0, 0x1u);
L_3004126: cyc -= 2; w8(r4 + 13, r0);
L_3004128: cyc -= 2; if (fc && !fz) goto L_3004180;
L_300412A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_300412C: cyc -= 2; w8(r4 + 0, r0);
L_300412E: cyc -= 2; { pc = 0x3004358u; goto out; }
L_3004130: cyc -= 2; r0 = 0x40u; NZ(r0);
L_3004132: cyc -= 2; NZ(r0 & r6);
L_3004134: cyc -= 2; if (fz) goto L_3004150;
L_3004136: cyc -= 2; r0 = rd8(r4 + 7);
L_3004138: cyc -= 2; r5 *= r0; NZ(r5); cyc -= 3;
L_300413A: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
L_300413C: cyc -= 2; r0 = rd8(r4 + 12);
L_300413E: cyc -= 2; CMP(r5, r0);
L_3004140: cyc -= 2; if (fc && !fz) goto L_3004180;
L_3004142: cyc -= 2; r5 = rd8(r4 + 12);
L_3004144: cyc -= 2; CMP(r5, 0x0u);
L_3004146: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x300412Au; goto out; } goto L_300412A; }
L_3004148: cyc -= 2; r0 = 0x4u; NZ(r0);
L_300414A: cyc -= 2; r6 |= r0; NZ(r6);
L_300414C: cyc -= 2; w8(r4 + 0, r6);
L_300414E: cyc -= 2; goto L_3004180;
L_3004150: cyc -= 2; r2 = 0x3u; NZ(r2);
L_3004152: cyc -= 2; r2 &= r6; NZ(r2);
L_3004154: cyc -= 2; CMP(r2, 0x2u);
L_3004156: cyc -= 2; if (!fz) goto L_300416E;
L_3004158: cyc -= 2; r0 = rd8(r4 + 5);
L_300415A: cyc -= 2; r5 *= r0; NZ(r5); cyc -= 3;
L_300415C: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
L_300415E: cyc -= 2; r0 = rd8(r4 + 6);
L_3004160: cyc -= 2; CMP(r5, r0);
L_3004162: cyc -= 2; if (fc && !fz) goto L_3004180;
L_3004164: cyc -= 2; ADDS(r5, r0, 0x0u);
L_3004166: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x3004142u; goto out; } goto L_3004142; }
L_3004168: cyc -= 2; SUBS(r6, r6, 0x1u);
L_300416A: cyc -= 2; w8(r4 + 0, r6);
L_300416C: cyc -= 2; goto L_3004180;
L_300416E: cyc -= 2; CMP(r2, 0x3u);
L_3004170: cyc -= 2; if (!fz) goto L_3004180;
L_3004172: cyc -= 2; r0 = rd8(r4 + 4);
L_3004174: cyc -= 2; ADDS(r5, r5, r0);
L_3004176: cyc -= 2; CMP(r5, 0xFFu);
L_3004178: cyc -= 2; if (!fc) goto L_3004180;
L_300417A: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_300417C: cyc -= 2; SUBS(r6, r6, 0x1u);
L_300417E: cyc -= 2; w8(r4 + 0, r6);
L_3004180: cyc -= 2; w8(r4 + 9, r5);
L_3004182: cyc -= 2; r0 = ldr32(r13 + 24);
L_3004184: cyc -= 2; r0 = rd8(r0 + 7);
L_3004186: cyc -= 2; ADDS(r0, r0, 0x1u);
L_3004188: cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
L_300418A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
L_300418C: cyc -= 2; r0 = rd8(r4 + 2);
L_300418E: cyc -= 2; r1 = rd8(r4 + 3);
L_3004190: cyc -= 2; ADDS(r0, r0, r1);
L_3004192: cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
L_3004194: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v >> 9; NZ(r0); }
L_3004196: cyc -= 2; w8(r4 + 10, r0);
L_3004198: cyc -= 2; r0 = 0x10u; NZ(r0);
L_300419A: cyc -= 2; r0 &= r6; NZ(r0);
L_300419C: cyc -= 2; w32(r13 + 16, r0);
L_300419E: cyc -= 2; if (fz) goto L_30041B0;
L_30041A0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_30041A2: cyc -= 2; ADDS(r0, r0, 0x10u);
L_30041A4: cyc -= 2; r1 = ldr32(r3 + 8);
L_30041A6: cyc -= 2; ADDS(r0, r0, r1);
L_30041A8: cyc -= 2; w32(r13 + 12, r0);
L_30041AA: cyc -= 2; r0 = ldr32(r3 + 12);
L_30041AC: cyc -= 2; SUBS(r0, r0, r1);
L_30041AE: cyc -= 2; w32(r13 + 16, r0);
L_30041B0: cyc -= 2; r5 = ldr32(r13 + 8);
L_30041B2: cyc -= 2; r2 = ldr32(r4 + 24);
L_30041B4: cyc -= 2; r3 = ldr32(r4 + 40);
L_30041B6: cyc -= 2; r0 = 0x30041BCu;
L_30041B8: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x30041BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9680(void)
{
    REGS();
    switch (pc) {
    case 0x30041BCu: goto L_30041BC;
    case 0x30041C0u: goto L_30041C0;
    case 0x30041C4u: goto L_30041C4;
    case 0x30041C8u: goto L_30041C8;
    case 0x30041CCu: goto L_30041CC;
    case 0x30041D0u: goto L_30041D0;
    case 0x30041D4u: goto L_30041D4;
    case 0x30041D8u: goto L_30041D8;
    case 0x30041DCu: goto L_30041DC;
    case 0x30041E0u: goto L_30041E0;
    case 0x30041E4u: goto L_30041E4;
    case 0x30041E8u: goto L_30041E8;
    case 0x30041ECu: goto L_30041EC;
    case 0x30041F0u: goto L_30041F0;
    case 0x30041F4u: goto L_30041F4;
    case 0x30041F8u: goto L_30041F8;
    case 0x30041FCu: goto L_30041FC;
    case 0x3004200u: goto L_3004200;
    case 0x3004204u: goto L_3004204;
    case 0x3004208u: goto L_3004208;
    case 0x300420Cu: goto L_300420C;
    case 0x3004210u: goto L_3004210;
    case 0x3004214u: goto L_3004214;
    case 0x3004218u: goto L_3004218;
    case 0x300421Cu: goto L_300421C;
    case 0x3004220u: goto L_3004220;
    case 0x3004224u: goto L_3004224;
    case 0x3004228u: goto L_3004228;
    case 0x300422Cu: goto L_300422C;
    case 0x3004230u: goto L_3004230;
    case 0x3004234u: goto L_3004234;
    case 0x3004238u: goto L_3004238;
    case 0x300423Cu: goto L_300423C;
    case 0x3004240u: goto L_3004240;
    case 0x3004244u: goto L_3004244;
    case 0x3004248u: goto L_3004248;
    case 0x300424Cu: goto L_300424C;
    case 0x3004250u: goto L_3004250;
    case 0x3004254u: goto L_3004254;
    case 0x3004258u: goto L_3004258;
    case 0x300425Cu: goto L_300425C;
    case 0x3004260u: goto L_3004260;
    case 0x3004264u: goto L_3004264;
    case 0x3004268u: goto L_3004268;
    case 0x300426Cu: goto L_300426C;
    case 0x3004270u: goto L_3004270;
    case 0x3004274u: goto L_3004274;
    case 0x3004278u: goto L_3004278;
    case 0x300427Cu: goto L_300427C;
    case 0x3004280u: goto L_3004280;
    case 0x3004284u: goto L_3004284;
    case 0x3004288u: goto L_3004288;
    case 0x300428Cu: goto L_300428C;
    case 0x3004290u: goto L_3004290;
    case 0x3004294u: goto L_3004294;
    case 0x3004298u: goto L_3004298;
    case 0x300429Cu: goto L_300429C;
    case 0x30042A0u: goto L_30042A0;
    case 0x30042A4u: goto L_30042A4;
    case 0x30042A8u: goto L_30042A8;
    case 0x30042ACu: goto L_30042AC;
    case 0x30042B0u: goto L_30042B0;
    case 0x30042B4u: goto L_30042B4;
    case 0x30042B8u: goto L_30042B8;
    case 0x30042BCu: goto L_30042BC;
    case 0x30042C0u: goto L_30042C0;
    case 0x30042C4u: goto L_30042C4;
    case 0x30042C8u: goto L_30042C8;
    case 0x30042CCu: goto L_30042CC;
    case 0x30042D0u: goto L_30042D0;
    case 0x30042D4u: goto L_30042D4;
    case 0x30042D8u: goto L_30042D8;
    case 0x30042DCu: goto L_30042DC;
    case 0x30042E0u: goto L_30042E0;
    case 0x30042E4u: goto L_30042E4;
    case 0x30042E8u: goto L_30042E8;
    case 0x30042ECu: goto L_30042EC;
    case 0x30042F0u: goto L_30042F0;
    case 0x30042F4u: goto L_30042F4;
    case 0x30042F8u: goto L_30042F8;
    case 0x30042FCu: goto L_30042FC;
    case 0x3004300u: goto L_3004300;
    case 0x3004304u: goto L_3004304;
    case 0x3004308u: goto L_3004308;
    case 0x300430Cu: goto L_300430C;
    case 0x3004310u: goto L_3004310;
    case 0x3004314u: goto L_3004314;
    case 0x3004318u: goto L_3004318;
    case 0x300431Cu: goto L_300431C;
    case 0x3004320u: goto L_3004320;
    case 0x3004324u: goto L_3004324;
    case 0x3004328u: goto L_3004328;
    case 0x300432Cu: goto L_300432C;
    case 0x3004330u: goto L_3004330;
    case 0x3004334u: goto L_3004334;
    case 0x3004338u: goto L_3004338;
    case 0x300433Cu: goto L_300433C;
    case 0x3004340u: goto L_3004340;
    case 0x3004344u: goto L_3004344;
    case 0x3004348u: goto L_3004348;
    case 0x300434Cu: goto L_300434C;
    case 0x3004350u: goto L_3004350;
    case 0x3004354u: goto L_3004354;
    default: goto bad;
    }
L_30041BC: cyc -= 3; { u32 base = r13; u32 ea = base + 0x0u; w32(ea, r8_); }
L_30041C0: cyc -= 3; { u32 base = r4; u32 ea = base + 0xAu; r10 = rd8(ea); }
L_30041C4: cyc -= 3; { u32 sv = r10; u32 sh = sv << 16; r10 = sh; }
L_30041C8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_30041CC: cyc -= 3; NZ(r0 & 0x8u);
L_30041D0: cyc -= 3; if (fz) { goto L_30042C4; }
L_30041D4: cyc -= 3; CMP(r2, 0x4u);
L_30041D8: cyc -= 3; if (fz || fn != fv) { goto L_3004230; }
L_30041DC: cyc -= 3; SUBS(r2, r2, r8_);
L_30041E0: cyc -= 3; if (!fz && fn == fv) { r14 = 0x0u; }
L_30041E4: cyc -= 3; if (!fz && fn == fv) { goto L_3004200; }
L_30041E8: cyc -= 3; r14 = r8_;
L_30041EC: cyc -= 3; r2 = r2 + r8_;
L_30041F0: cyc -= 3; r8_ = r2 - 0x4u;
L_30041F4: cyc -= 3; r14 = r14 - r8_;
L_30041F8: cyc -= 3; r2 = r2 & 0x3u; NZ(r2);
L_30041FC: cyc -= 3; if (fz) { r2 = 0x4u; }
L_3004200: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r6 = ldr32(ea); }
L_3004204: cyc -= 3; { u32 base = r3; u32 ea = base; r3 = base + 0x1u; r0 = ldrsb(ea); }
L_3004208: cyc -= 3; r1 = r10 * r0; cyc -= 3;
L_300420C: cyc -= 3; r1 = r1 & ~0xFF0000u;
L_3004210: cyc -= 3; { u32 sv = r6; u32 sh = (sv >> 8) | (sv << 24); r6 = r1 + sh; }
L_3004214: cyc -= 3; ADDS(r5, r5, 0x40000000u);
L_3004218: cyc -= 3; if (!fc) { { if (cyc <= 0) { pc = 0x3004204u; goto out; } goto L_3004204; } }
L_300421C: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_3004220: cyc -= 3; SUBS(r8_, r8_, 0x4u);
L_3004224: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x3004200u; goto out; } goto L_3004200; } }
L_3004228: cyc -= 3; ADDS(r8_, r8_, r14);
L_300422C: cyc -= 3; if (fz) { goto L_3004344; }
L_3004230: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r6 = ldr32(ea); }
L_3004234: cyc -= 3; { u32 base = r3; u32 ea = base; r3 = base + 0x1u; r0 = ldrsb(ea); }
L_3004238: cyc -= 3; r1 = r10 * r0; cyc -= 3;
L_300423C: cyc -= 3; r1 = r1 & ~0xFF0000u;
L_3004240: cyc -= 3; { u32 sv = r6; u32 sh = (sv >> 8) | (sv << 24); r6 = r1 + sh; }
L_3004244: cyc -= 3; SUBS(r2, r2, 0x1u);
L_3004248: cyc -= 3; if (fz) { goto L_3004294; }
L_300424C: cyc -= 3; ADDS(r5, r5, 0x40000000u);
L_3004250: cyc -= 3; if (!fc) { { if (cyc <= 0) { pc = 0x3004234u; goto out; } goto L_3004234; } }
L_3004254: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_3004258: cyc -= 3; SUBS(r8_, r8_, 0x4u);
L_300425C: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x30041D4u; goto out; } goto L_30041D4; } }
L_3004260: cyc -= 3; goto L_3004344;
L_3004264: cyc -= 3; { u32 base = r13; u32 ea = base + 0x18u; r0 = ldr32(ea); }
L_3004268: cyc -= 3; CMP(r0, 0x0u);
L_300426C: cyc -= 3; if (fz) { goto L_3004288; }
L_3004270: cyc -= 3; { u32 base = r13; u32 ea = base + 0x14u; r3 = ldr32(ea); }
L_3004274: cyc -= 3; r9 = 0x0u - r2;
L_3004278: cyc -= 3; ADDS(r2, r0, r2);
L_300427C: cyc -= 3; if (!fz && fn == fv) { goto L_3004318; }
L_3004280: cyc -= 3; r9 = r9 - r0;
L_3004284: cyc -= 3; { if (cyc <= 0) { pc = 0x3004278u; goto out; } goto L_3004278; }
L_3004288: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r12 = rd32(ea); ea += 4; }
L_300428C: cyc -= 3; r2 = 0x0u;
L_3004290: cyc -= 3; goto L_30042A4;
L_3004294: cyc -= 3; { u32 base = r13; u32 ea = base + 0x10u; r2 = ldr32(ea); }
L_3004298: cyc -= 3; CMP(r2, 0x0u);
L_300429C: cyc -= 3; if (!fz) { { u32 base = r13; u32 ea = base + 0xCu; r3 = ldr32(ea); } }
L_30042A0: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x300424Cu; goto out; } goto L_300424C; } }
L_30042A4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; w8(ea, r2); }
L_30042A8: cyc -= 3; { u32 sv = r5; u32 sh = sv >> 30; r0 = sh; }
L_30042AC: cyc -= 3; r5 = r5 & ~0xC0000000u;
L_30042B0: cyc -= 3; r0 = 0x3u - r0;
L_30042B4: cyc -= 3; { u32 sv = r0; u32 sh = sv << 3; r0 = sh; }
L_30042B8: cyc -= 3; { u32 sh = ror_r(r6, r0 & 255, &dummy); r6 = sh; }
L_30042BC: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_30042C0: cyc -= 3; goto L_300434C;
L_30042C4: cyc -= 3; { u32 base = r13, ea = (base - 8) & ~3u, nb = base - 8; (void)nb; w32(ea, r4); ea += 4; w32(ea, r12); ea += 4; r13 = nb; }
L_30042C8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1Cu; r14 = ldr32(ea); }
L_30042CC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x20u; r1 = ldr32(ea); }
L_30042D0: cyc -= 3; r4 = r12 * r1; cyc -= 3;
L_30042D4: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = ldrsb(ea); }
L_30042D8: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r3 = base + 0x1u; r1 = ldrsb(ea); }
L_30042DC: cyc -= 3; r1 = r1 - r0;
L_30042E0: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r6 = ldr32(ea); }
L_30042E4: cyc -= 3; r9 = r14 * r1; cyc -= 3;
L_30042E8: cyc -= 3; { u32 sv = r9; u32 sh = (u32)((s32)sv >> 23); r9 = r0 + sh; }
L_30042EC: cyc -= 3; r12 = r10 * r9; cyc -= 3;
L_30042F0: cyc -= 3; r12 = r12 & ~0xFF0000u;
L_30042F4: cyc -= 3; { u32 sv = r6; u32 sh = (sv >> 8) | (sv << 24); r6 = r12 + sh; }
L_30042F8: cyc -= 3; r14 = r14 + r4;
L_30042FC: cyc -= 3; { u32 sv = r14; fc = (sv >> 22) & 1; u32 sh = sv >> 23; r9 = sh; NZ(r9); }
L_3004300: cyc -= 3; if (fz) { goto L_3004324; }
L_3004304: cyc -= 3; r14 = r14 & ~0x3F800000u;
L_3004308: cyc -= 3; SUBS(r2, r2, r9);
L_300430C: cyc -= 3; if (fz || fn != fv) { { if (cyc <= 0) { pc = 0x3004264u; goto out; } goto L_3004264; } }
L_3004310: cyc -= 3; SUBS(r9, r9, 0x1u);
L_3004314: cyc -= 3; if (fz) { r0 = r0 + r1; }
L_3004318: cyc -= 3; if (!fz) { { u32 base = r3; u32 ea = base + r9; r3 = base + r9; r0 = ldrsb(ea); } }
L_300431C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r3 = base + 0x1u; r1 = ldrsb(ea); }
L_3004320: cyc -= 3; r1 = r1 - r0;
L_3004324: cyc -= 3; ADDS(r5, r5, 0x40000000u);
L_3004328: cyc -= 3; if (!fc) { { if (cyc <= 0) { pc = 0x30042E4u; goto out; } goto L_30042E4; } }
L_300432C: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_3004330: cyc -= 3; SUBS(r8_, r8_, 0x4u);
L_3004334: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x30042E0u; goto out; } goto L_30042E0; } }
L_3004338: cyc -= 3; r3 = r3 - 0x1u;
L_300433C: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r12 = rd32(ea); ea += 4; }
L_3004340: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1Cu; w32(ea, r14); }
L_3004344: cyc -= 3; { u32 base = r4; u32 ea = base + 0x18u; w32(ea, r2); }
L_3004348: cyc -= 3; { u32 base = r4; u32 ea = base + 0x28u; w32(ea, r3); }
L_300434C: cyc -= 3; { u32 base = r13; u32 ea = base + 0x0u; r8_ = ldr32(ea); }
L_3004350: cyc -= 3; r0 = 0x3004358u + 0x1u;
L_3004354: cyc -= 3; { pc = r0 & ~1u; goto out; }
    pc = 0x3004358u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9681(void)
{
    REGS();
    switch (pc) {
    case 0x3004358u: goto L_3004358;
    case 0x300435Au: goto L_300435A;
    case 0x300435Cu: goto L_300435C;
    case 0x300435Eu: goto L_300435E;
    case 0x3004360u: goto L_3004360;
    case 0x3004362u: goto L_3004362;
    case 0x3004364u: goto L_3004364;
    case 0x3004366u: goto L_3004366;
    case 0x3004368u: goto L_3004368;
    case 0x300436Au: goto L_300436A;
    case 0x300436Cu: goto L_300436C;
    case 0x300436Eu: goto L_300436E;
    case 0x3004370u: goto L_3004370;
    case 0x3004372u: goto L_3004372;
    case 0x3004374u: goto L_3004374;
    case 0x3004376u: goto L_3004376;
    default: goto bad;
    }
L_3004358: cyc -= 2; r0 = ldr32(r13 + 4);
L_300435A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_300435C: cyc -= 2; if (fz || fn != fv) goto L_3004362;
L_300435E: cyc -= 2; ADDS(r4, r4, 0x40u);
L_3004360: cyc -= 2; { pc = 0x30040C0u; goto out; }
L_3004362: cyc -= 2; r0 = ldr32(r13 + 24);
L_3004364: cyc -= 2; r3 = ldr32(0x3004378u);
L_3004366: cyc -= 2; w32(r0 + 0, r3);
L_3004368: cyc -= 2; r13 += 28;
L_300436A: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_300436C: cyc -= 2; r8_ = r0;
L_300436E: cyc -= 2; r9 = r1;
L_3004370: cyc -= 2; r10 = r2;
L_3004372: cyc -= 2; r11 = r3;
L_3004374: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_3004376: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x3004378u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9682(void)
{
    REGS();
    switch (pc) {
    case 0x300437Cu: goto L_300437C;
    case 0x300437Eu: goto L_300437E;
    case 0x3004380u: goto L_3004380;
    case 0x3004382u: goto L_3004382;
    case 0x3004384u: goto L_3004384;
    case 0x3004386u: goto L_3004386;
    case 0x3004388u: goto L_3004388;
    case 0x300438Au: goto L_300438A;
    case 0x300438Cu: goto L_300438C;
    case 0x300438Eu: goto L_300438E;
    case 0x3004390u: goto L_3004390;
    default: goto bad;
    }
L_300437C: cyc -= 2; r12 = r4;
L_300437E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_3004380: cyc -= 2; r2 = 0x0u; NZ(r2);
L_3004382: cyc -= 2; r3 = 0x0u; NZ(r3);
L_3004384: cyc -= 2; r4 = 0x0u; NZ(r4);
L_3004386: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
L_3004388: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
L_300438A: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
L_300438C: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
L_300438E: cyc -= 2; r4 = r12;
L_3004390: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x3004392u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9683(void)
{
    REGS();
    switch (pc) {
    case 0x3004394u: goto L_3004394;
    case 0x3004396u: goto L_3004396;
    case 0x3004398u: goto L_3004398;
    case 0x300439Au: goto L_300439A;
    case 0x300439Cu: goto L_300439C;
    case 0x300439Eu: goto L_300439E;
    case 0x30043A0u: goto L_30043A0;
    case 0x30043A2u: goto L_30043A2;
    case 0x30043A4u: goto L_30043A4;
    case 0x30043A6u: goto L_30043A6;
    case 0x30043A8u: goto L_30043A8;
    case 0x30043AAu: goto L_30043AA;
    case 0x30043ACu: goto L_30043AC;
    case 0x30043AEu: goto L_30043AE;
    case 0x30043B0u: goto L_30043B0;
    case 0x30043B2u: goto L_30043B2;
    case 0x30043B4u: goto L_30043B4;
    case 0x30043B6u: goto L_30043B6;
    case 0x30043B8u: goto L_30043B8;
    case 0x30043BAu: goto L_30043BA;
    case 0x30043BCu: goto L_30043BC;
    case 0x30043BEu: goto L_30043BE;
    case 0x30043C0u: goto L_30043C0;
    case 0x30043C2u: goto L_30043C2;
    case 0x30043C4u: goto L_30043C4;
    case 0x30043C6u: goto L_30043C6;
    case 0x30043C8u: goto L_30043C8;
    case 0x30043CAu: goto L_30043CA;
    default: goto bad;
    }
L_3004394: cyc -= 2; r3 = ldr32(r0 + 44);
L_3004396: cyc -= 2; CMP(r3, 0x0u);
L_3004398: cyc -= 2; if (fz) goto L_30043B2;
L_300439A: cyc -= 2; r1 = ldr32(r0 + 52);
L_300439C: cyc -= 2; r2 = ldr32(r0 + 48);
L_300439E: cyc -= 2; CMP(r2, 0x0u);
L_30043A0: cyc -= 2; if (fz) goto L_30043A6;
L_30043A2: cyc -= 2; w32(r2 + 52, r1);
L_30043A4: cyc -= 2; goto L_30043A8;
L_30043A6: cyc -= 2; w32(r3 + 32, r1);
L_30043A8: cyc -= 2; CMP(r1, 0x0u);
L_30043AA: cyc -= 2; if (fz) goto L_30043AE;
L_30043AC: cyc -= 2; w32(r1 + 48, r2);
L_30043AE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_30043B0: cyc -= 2; w32(r0 + 44, r1);
L_30043B2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_30043B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_30043B6: cyc -= 2; ADDS(r5, r1, 0x0u);
L_30043B8: cyc -= 2; r4 = ldr32(r5 + 32);
L_30043BA: cyc -= 2; CMP(r4, 0x0u);
L_30043BC: cyc -= 2; if (fz) { pc = 0x30043E2u; goto out; }
L_30043BE: cyc -= 2; r1 = rd8(r4 + 0);
L_30043C0: cyc -= 2; r0 = 0xC7u; NZ(r0);
L_30043C2: cyc -= 2; NZ(r0 & r1);
L_30043C4: cyc -= 2; if (fz) { pc = 0x30043CCu; goto out; }
L_30043C6: cyc -= 2; r0 = 0x40u; NZ(r0);
L_30043C8: cyc -= 2; r1 |= r0; NZ(r1);
L_30043CA: cyc -= 2; w8(r4 + 0, r1);
    pc = 0x30043CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

