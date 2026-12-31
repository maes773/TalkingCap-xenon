#include "rec.h"

void eu_rec_247(void)
{
    REGS();
    switch (pc) {
    case 0x801A768u: goto L_801A768;
    case 0x801A796u: goto L_801A796;
    case 0x801A7ACu: goto L_801A7AC;
    case 0x801A7B4u: goto L_801A7B4;
    case 0x801A7CAu: goto L_801A7CA;
    case 0x801A7D2u: goto L_801A7D2;
    case 0x801A7DCu: goto L_801A7DC;
    case 0x801A7EAu: goto L_801A7EA;
    case 0x801A7FCu: goto L_801A7FC;
    case 0x801A802u: goto L_801A802;
    case 0x801A808u: goto L_801A808;
    case 0x801A810u: goto L_801A810;
    default: goto bad;
    }
L_801A768: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, 0xAu);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; r3 = r12;
cyc -= 2; r6 = 0x36Fu;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r2);
L_801A796: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz) goto L_801A7AC;
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801A796u; goto out; } goto L_801A796; }
L_801A7AC: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; r3 = 0x372u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r2);
L_801A7B4: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r12;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) goto L_801A7CA;
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r7, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A7B4u; goto out; } goto L_801A7B4; }
L_801A7CA: cyc -= 2; r2 = r10;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_801A7D2;
cyc -= 2; { pc = 0x801A8ECu; goto out; }
L_801A7D2: cyc -= 2; r0 = r9;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF7DCu;
cyc -= 2; { u32 t = r14 + 2844; r14 = 0x801A7DDu; pc = t & ~1u; goto out; }
L_801A7DC: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x369u;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) goto L_801A7EA;
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) { pc = 0x801A8E0u; goto out; }
L_801A7EA: cyc -= 2; { u32 v = r7; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r1 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r1, r2, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (fc) { pc = 0x801A8E2u; goto out; }
L_801A7FC: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801A8E0u; goto out; }
L_801A802: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (fc) { pc = 0x801A8E2u; goto out; }
L_801A808: cyc -= 2; ADDS(r0, r1, r5);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801A802u; goto out; } goto L_801A802; }
L_801A810: cyc -= 2; { pc = 0x801A8E0u; goto out; }
    pc = 0x801A812u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_248(void)
{
    REGS();
    switch (pc) {
    case 0x801A828u: goto L_801A828;
    case 0x801A856u: goto L_801A856;
    case 0x801A86Cu: goto L_801A86C;
    case 0x801A874u: goto L_801A874;
    case 0x801A88Au: goto L_801A88A;
    case 0x801A890u: goto L_801A890;
    case 0x801A89Au: goto L_801A89A;
    case 0x801A8A8u: goto L_801A8A8;
    case 0x801A8B6u: goto L_801A8B6;
    default: goto bad;
    }
L_801A828: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; ADDS(r0, r0, 0xAu);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; r3 = r12;
cyc -= 2; r6 = 0x36Fu;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r2);
L_801A856: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz) goto L_801A86C;
cyc -= 2; SUBS(r1, r1, 0x80u);
cyc -= 2; SUBS(r4, r4, 0x40u);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801A856u; goto out; } goto L_801A856; }
L_801A86C: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; r3 = 0x372u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r2);
L_801A874: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r12;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) goto L_801A88A;
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r7, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A874u; goto out; } goto L_801A874; }
L_801A88A: cyc -= 2; r2 = r10;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x801A8ECu; goto out; }
L_801A890: cyc -= 2; r0 = r9;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF89Au;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x801A89Bu; pc = t & ~1u; goto out; }
L_801A89A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x369u;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) goto L_801A8A8;
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) { pc = 0x801A8E0u; goto out; }
L_801A8A8: cyc -= 2; r1 = 0x2003u;
cyc -= 2; ADDS(r0, r4, r1);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r1, r2, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (fc) { pc = 0x801A8E2u; goto out; }
L_801A8B6: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { pc = 0x801A8DCu; goto out; }
    pc = 0x801A8BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_249(void)
{
    REGS();
    switch (pc) {
    case 0x801A8D0u: goto L_801A8D0;
    case 0x801A8DCu: goto L_801A8DC;
    case 0x801A8E0u: goto L_801A8E0;
    case 0x801A8E2u: goto L_801A8E2;
    case 0x801A8ECu: goto L_801A8EC;
    case 0x801A8EEu: goto L_801A8EE;
    default: goto bad;
    }
L_801A8D0: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (fc) goto L_801A8E2;
cyc -= 2; { u32 v = r5; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
L_801A8DC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801A8D0u; goto out; } goto L_801A8D0; }
L_801A8E0: cyc -= 2; r4 = 0xFFFFu;
L_801A8E2: cyc -= 2; r0 = r10;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801A8EC;
cyc -= 2; { u32 v = r7; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
L_801A8EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801A8EE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801A8F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_250(void)
{
    REGS();
    switch (pc) {
    case 0x801A8FCu: goto L_801A8FC;
    case 0x801A906u: goto L_801A906;
    case 0x801A910u: goto L_801A910;
    case 0x801A916u: goto L_801A916;
    case 0x801A944u: goto L_801A944;
    default: goto bad;
    }
L_801A8FC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x801A9A4u; goto out; }
L_801A906: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x807F910u;
cyc -= 2; { u32 t = r14 + 2588; r14 = 0x801A911u; pc = t & ~1u; goto out; }
L_801A910: cyc -= 2; ADDS(r6, r0, 0x4u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801A958u; goto out; }
L_801A916: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x4055u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x801A950u; goto out; }
L_801A944: cyc -= 2; SUBS(r0, r4, 0x1u);
cyc -= 2; { pc = 0x801A9A6u; goto out; }
    pc = 0x801A948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_251(void)
{
    REGS();
    switch (pc) {
    case 0x801A950u: goto L_801A950;
    default: goto bad;
    }
L_801A950: cyc -= 2; r0 = 0x4056u;
cyc -= 2; { pc = 0x801A996u; goto out; }
    pc = 0x801A954u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_252(void)
{
    REGS();
    switch (pc) {
    case 0x801A958u: goto L_801A958;
    case 0x801A986u: goto L_801A986;
    default: goto bad;
    }
L_801A958: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x4057u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x801A994u; goto out; }
L_801A986: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; { pc = 0x801A9A6u; goto out; }
    pc = 0x801A98Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_253(void)
{
    REGS();
    switch (pc) {
    case 0x801A994u: goto L_801A994;
    case 0x801A996u: goto L_801A996;
    case 0x801A99Au: goto L_801A99A;
    default: goto bad;
    }
L_801A994: cyc -= 2; r0 = 0x4058u;
L_801A996: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x801A9A4u; goto out; }
L_801A99A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { pc = 0x801A9A6u; goto out; }
    pc = 0x801A99Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_254(void)
{
    REGS();
    switch (pc) {
    case 0x801A9A4u: goto L_801A9A4;
    case 0x801A9A6u: goto L_801A9A6;
    default: goto bad;
    }
L_801A9A4: cyc -= 2; r0 = 0xFFFFu;
L_801A9A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801A9A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_255(void)
{
    REGS();
    switch (pc) {
    case 0x801A9ACu: goto L_801A9AC;
    case 0x801A9BAu: goto L_801A9BA;
    case 0x801A9F8u: goto L_801A9F8;
    case 0x801AA08u: goto L_801AA08;
    default: goto bad;
    }
L_801A9AC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r14 = 0x807F9BAu;
cyc -= 2; { u32 t = r14 + 2418; r14 = 0x801A9BBu; pc = t & ~1u; goto out; }
L_801A9BA: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r0 = 0x80B3BD0u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = ldrsh(r2 + r3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r1 = ldrsh(r4 + r7);
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r2 = ldrsh(r2 + r4);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFF9F8u;
cyc -= 2; { u32 t = r14 + 2304; r14 = 0x801A9F9u; pc = t & ~1u; goto out; }
L_801A9F8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r0 = 0x3FFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_801AA08;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x7FFFA08u;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x801AA09u; pc = t & ~1u; goto out; }
L_801AA08: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AA0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_256(void)
{
    REGS();
    switch (pc) {
    case 0x801AA1Cu: goto L_801AA1C;
    case 0x801AA2Cu: goto L_801AA2C;
    default: goto bad;
    }
L_801AA1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r5 = 0xFFFFFCA0u;
cyc -= 2; ADDS(r0, r1, r5);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x801AA6Cu; goto out; }
L_801AA2C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x801AA40u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x801AA36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_257(void)
{
    REGS();
    switch (pc) {
    case 0x801AA54u: goto L_801AA54;
    case 0x801AA5Au: goto L_801AA5A;
    case 0x801AA60u: goto L_801AA60;
    case 0x801AA66u: goto L_801AA66;
    case 0x801AA6Cu: goto L_801AA6C;
    case 0x801AA70u: goto L_801AA70;
    case 0x801AA7Au: goto L_801AA7A;
    default: goto bad;
    }
L_801AA54: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_801AA6C;
cyc -= 2; goto L_801AA70;
L_801AA5A: cyc -= 2; CMP(r3, 0x8u);
cyc -= 2; if (!fz) goto L_801AA6C;
cyc -= 2; goto L_801AA70;
L_801AA60: cyc -= 2; CMP(r3, 0x10u);
cyc -= 2; if (!fz) goto L_801AA6C;
cyc -= 2; goto L_801AA70;
L_801AA66: cyc -= 2; CMP(r3, 0x18u);
cyc -= 2; if (!fz) goto L_801AA6C;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_801AA6C: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x801AA80u; goto out; }
L_801AA70: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x801AA7Au;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x801AA7Bu; pc = t & ~1u; goto out; }
L_801AA7A: cyc -= 2; { pc = 0x801AA82u; goto out; }
    pc = 0x801AA7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_258(void)
{
    REGS();
    switch (pc) {
    case 0x801AA80u: goto L_801AA80;
    case 0x801AA82u: goto L_801AA82;
    case 0x801AA84u: goto L_801AA84;
    case 0x801AA9Cu: goto L_801AA9C;
    case 0x801AAC0u: goto L_801AAC0;
    case 0x801AACAu: goto L_801AACA;
    case 0x801AAD0u: goto L_801AAD0;
    default: goto bad;
    }
L_801AA80: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801AA82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801AA84: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x807FA9Cu;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x801AA9Du; pc = t & ~1u; goto out; }
L_801AA9C: cyc -= 2; r2 = 0x80B3BB0u;
cyc -= 2; { u32 v = r7; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; ADDS(r1, r5, r1);
cyc -= 2; r2 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801AAC0;
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x801AB2Cu; goto out; }
L_801AAC0: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1ACAu;
cyc -= 2; { u32 t = r14 + 1714; r14 = 0x801AACBu; pc = t & ~1u; goto out; }
L_801AACA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x801AB2Cu; goto out; }
L_801AAD0: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r4 + 21, r7);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; r0 = r8_;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; w16(r6 + 44, r3);
cyc -= 2; w16(r6 + 48, r3);
cyc -= 2; w8(r6 + 21, r7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801AB2Eu; goto out; }
    pc = 0x801AB1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_259(void)
{
    REGS();
    switch (pc) {
    case 0x801AB2Cu: goto L_801AB2C;
    case 0x801AB2Eu: goto L_801AB2E;
    case 0x801AB34u: goto L_801AB34;
    case 0x801AB5Eu: goto L_801AB5E;
    case 0x801AB6Cu: goto L_801AB6C;
    case 0x801AB72u: goto L_801AB72;
    default: goto bad;
    }
L_801AB2C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801AB2E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801AB34: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = 0x2025EB0u;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; CMP(r8_, r0);
cyc -= 2; if (!fz) goto L_801AB4E;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_801AB4E: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
cyc -= 2; r7 = 0x3004u;
cyc -= 2; r7 = r7 + r8_;
cyc -= 2; r6 = r8_;
cyc -= 2; ADDS(r6, r6, 0x4u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x3FFFu;
cyc -= 2; r9 = r1;
L_801AB5E: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r10 = r3;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r4, r5, r0);
L_801AB6C: cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; CMP(r0, r9);
cyc -= 2; if (fc && !fz) { pc = 0x801AB84u; goto out; }
L_801AB72: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; { pc = 0x801AB90u; goto out; }
    pc = 0x801AB76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_260(void)
{
    REGS();
    switch (pc) {
    case 0x801AB84u: goto L_801AB84;
    case 0x801AB8Eu: goto L_801AB8E;
    case 0x801AB90u: goto L_801AB90;
    case 0x801ABB4u: goto L_801ABB4;
    default: goto bad;
    }
L_801AB84: cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; w32(r13 + 4, r2);
cyc -= 2; r14 = 0x801AB8Eu;
cyc -= 2; { u32 t = r14 + 262; r14 = 0x801AB8Fu; pc = t & ~1u; goto out; }
L_801AB8E: cyc -= 2; r2 = ldr32(r13 + 4);
L_801AB90: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x7004u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = r8_;
cyc -= 2; ADDS(r1, r3, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r5, r5, 0x4u);
cyc -= 2; r0 = ldr16(r6 + 2);
cyc -= 2; CMP(r0, r9);
cyc -= 2; if (fc && !fz) { pc = 0x801ABBCu; goto out; }
L_801ABB4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; { pc = 0x801ABC8u; goto out; }
    pc = 0x801ABB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_261(void)
{
    REGS();
    switch (pc) {
    case 0x801ABBCu: goto L_801ABBC;
    case 0x801ABC6u: goto L_801ABC6;
    case 0x801ABC8u: goto L_801ABC8;
    case 0x801ABECu: goto L_801ABEC;
    default: goto bad;
    }
L_801ABBC: cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; r1 = ldr16(r7 + 2);
cyc -= 2; w32(r13 + 4, r2);
cyc -= 2; r14 = 0x801ABC6u;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x801ABC7u; pc = t & ~1u; goto out; }
L_801ABC6: cyc -= 2; r2 = ldr32(r13 + 4);
L_801ABC8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x7004u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = r8_;
cyc -= 2; ADDS(r1, r3, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r5, r5, 0x4u);
cyc -= 2; r0 = ldr16(r6 + 4);
cyc -= 2; CMP(r0, r9);
cyc -= 2; if (fc && !fz) { pc = 0x801ABF4u; goto out; }
L_801ABEC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; { pc = 0x801AC00u; goto out; }
    pc = 0x801ABF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_262(void)
{
    REGS();
    switch (pc) {
    case 0x801ABF4u: goto L_801ABF4;
    case 0x801ABFEu: goto L_801ABFE;
    case 0x801AC00u: goto L_801AC00;
    case 0x801AC24u: goto L_801AC24;
    default: goto bad;
    }
L_801ABF4: cyc -= 2; ADDS(r0, r2, 0x2u);
cyc -= 2; r1 = ldr16(r7 + 4);
cyc -= 2; w32(r13 + 4, r2);
cyc -= 2; r14 = 0x801ABFEu;
cyc -= 2; { u32 t = r14 + 150; r14 = 0x801ABFFu; pc = t & ~1u; goto out; }
L_801ABFE: cyc -= 2; r2 = ldr32(r13 + 4);
L_801AC00: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x7004u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = r8_;
cyc -= 2; ADDS(r1, r3, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r5, r5, 0x4u);
cyc -= 2; r0 = ldr16(r6 + 6);
cyc -= 2; CMP(r0, r9);
cyc -= 2; if (fc && !fz) { pc = 0x801AC2Cu; goto out; }
L_801AC24: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; { pc = 0x801AC38u; goto out; }
    pc = 0x801AC28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_263(void)
{
    REGS();
    switch (pc) {
    case 0x801AC2Cu: goto L_801AC2C;
    case 0x801AC36u: goto L_801AC36;
    case 0x801AC38u: goto L_801AC38;
    case 0x801AC70u: goto L_801AC70;
    case 0x801AC82u: goto L_801AC82;
    default: goto bad;
    }
L_801AC2C: cyc -= 2; ADDS(r0, r2, 0x3u);
cyc -= 2; r1 = ldr16(r7 + 6);
cyc -= 2; w32(r13 + 4, r2);
cyc -= 2; r14 = 0x801AC36u;
cyc -= 2; { u32 t = r14 + 94; r14 = 0x801AC37u; pc = t & ~1u; goto out; }
L_801AC36: cyc -= 2; r2 = ldr32(r13 + 4);
L_801AC38: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x7004u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = r8_;
cyc -= 2; ADDS(r1, r3, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r5, r5, 0x4u);
cyc -= 2; ADDS(r6, r6, 0x8u);
cyc -= 2; ADDS(r7, r7, 0x8u);
cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; r0 = r10;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r10 = r0;
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) goto L_801AC70;
cyc -= 2; { pc = 0x801AB6Cu; goto out; }
L_801AC70: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (fc && !fz) goto L_801AC82;
cyc -= 2; { pc = 0x801AB5Eu; goto out; }
L_801AC82: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AC8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_264(void)
{
    REGS();
    switch (pc) {
    case 0x801AC94u: goto L_801AC94;
    case 0x801ACA4u: goto L_801ACA4;
    case 0x801ACAAu: goto L_801ACAA;
    default: goto bad;
    }
L_801AC94: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x200B240u;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r3 = ldr16(r0 + 14);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fc) { pc = 0x801ACC0u; goto out; }
L_801ACA4: cyc -= 2; r5 = ldr16(r2 + 0);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (!fz) { pc = 0x801ACB8u; goto out; }
L_801ACAA: cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; { pc = 0x801ACC2u; goto out; }
    pc = 0x801ACB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_265(void)
{
    REGS();
    switch (pc) {
    case 0x801ACB8u: goto L_801ACB8;
    case 0x801ACC0u: goto L_801ACC0;
    case 0x801ACC2u: goto L_801ACC2;
    case 0x801ACC4u: goto L_801ACC4;
    case 0x801ACE6u: goto L_801ACE6;
    case 0x801ACF0u: goto L_801ACF0;
    default: goto bad;
    }
L_801ACB8: cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fc) { pc = 0x801ACA4u; goto out; }
L_801ACC0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801ACC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801ACC4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 30);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = ldr16(r0 + 32);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc) { pc = 0x801AD88u; goto out; }
L_801ACE6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w32(r13 + 4, r1);
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (fc) { pc = 0x801AD78u; goto out; }
L_801ACF0: cyc -= 2; r5 = 0x80B3BE8u;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r10 = r0;
cyc -= 2; ADDS(r0, r6, 0x1u);
cyc -= 2; r9 = r0;
cyc -= 2; { pc = 0x801AD06u; goto out; }
    pc = 0x801ACFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_266(void)
{
    REGS();
    switch (pc) {
    case 0x801AD04u: goto L_801AD04;
    case 0x801AD06u: goto L_801AD06;
    case 0x801AD18u: goto L_801AD18;
    case 0x801AD1Cu: goto L_801AD1C;
    case 0x801AD2Au: goto L_801AD2A;
    case 0x801AD32u: goto L_801AD32;
    default: goto bad;
    }
L_801AD04: cyc -= 2; ADDS(r5, r5, 0xCu);
L_801AD06: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_801AD32;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFFD18u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x801AD19u; pc = t & ~1u; goto out; }
L_801AD18: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801AD04u; goto out; } goto L_801AD04; }
L_801AD1C: cyc -= 2; r0 = ldr16(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80B3BE0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801AD04u; goto out; } goto L_801AD04; }
L_801AD2A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801AD32u;
cyc -= 2; { u32 t = r14 + 102; r14 = 0x801AD33u; pc = t & ~1u; goto out; }
L_801AD32: cyc -= 2; r5 = 0x80B3BEAu;
cyc -= 2; r7 = 0xFFFFu;
cyc -= 2; { pc = 0x801AD46u; goto out; }
    pc = 0x801AD38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_267(void)
{
    REGS();
    switch (pc) {
    case 0x801AD44u: goto L_801AD44;
    case 0x801AD46u: goto L_801AD46;
    case 0x801AD56u: goto L_801AD56;
    case 0x801AD5Au: goto L_801AD5A;
    case 0x801AD68u: goto L_801AD68;
    case 0x801AD70u: goto L_801AD70;
    case 0x801AD78u: goto L_801AD78;
    case 0x801AD88u: goto L_801AD88;
    default: goto bad;
    }
L_801AD44: cyc -= 2; ADDS(r5, r5, 0xCu);
L_801AD46: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (fz) goto L_801AD70;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x7FFFD56u;
cyc -= 2; { u32 t = r14 + 1442; r14 = 0x801AD57u; pc = t & ~1u; goto out; }
L_801AD56: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801AD44u; goto out; } goto L_801AD44; }
L_801AD5A: cyc -= 2; r0 = ldr16(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80B3BE0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801AD44u; goto out; } goto L_801AD44; }
L_801AD68: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801AD70u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x801AD71u; pc = t & ~1u; goto out; }
L_801AD70: cyc -= 2; r0 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (!fc) { pc = 0x801ACF0u; goto out; }
L_801AD78: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = r8_;
cyc -= 2; SUBS(r6, r0, r1);
cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) { pc = 0x801ACE6u; goto out; }
L_801AD88: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AD94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_268(void)
{
    REGS();
    switch (pc) {
    case 0x801AD98u: goto L_801AD98;
    case 0x801ADA4u: goto L_801ADA4;
    case 0x801ADA8u: goto L_801ADA8;
    case 0x801ADAEu: goto L_801ADAE;
    case 0x801ADEEu: goto L_801ADEE;
    case 0x801ADFCu: goto L_801ADFC;
    default: goto bad;
    }
L_801AD98: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz) { pc = 0x801AE08u; goto out; }
L_801ADA4: cyc -= 2; r14 = 0x805DDA8u;
cyc -= 2; { u32 t = r14 + 856; r14 = 0x801ADA9u; pc = t & ~1u; goto out; }
L_801ADA8: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x801AE52u; goto out; }
L_801ADAE: cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; w8(r5 + 8, r0);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; w8(r5 + 9, r0);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r5 + 46, r1);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r5 + 50, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8015DEEu;
cyc -= 2; { u32 t = r14 + 3206; r14 = 0x801ADEFu; pc = t & ~1u; goto out; }
L_801ADEE: cyc -= 2; r1 = 0x8108938u;
cyc -= 2; r0 = rd8(r5 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805DDFCu;
cyc -= 2; { u32 t = r14 + 1720; r14 = 0x801ADFDu; pc = t & ~1u; goto out; }
L_801ADFC: cyc -= 2; { pc = 0x801AE52u; goto out; }
    pc = 0x801ADFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_269(void)
{
    REGS();
    switch (pc) {
    case 0x801AE08u: goto L_801AE08;
    case 0x801AE0Cu: goto L_801AE0C;
    case 0x801AE52u: goto L_801AE52;
    default: goto bad;
    }
L_801AE08: cyc -= 2; r14 = 0x805DE0Cu;
cyc -= 2; { u32 t = r14 + 1360; r14 = 0x801AE0Du; pc = t & ~1u; goto out; }
L_801AE0C: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_801AE52;
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; w8(r3 + 8, r0);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; w8(r3 + 9, r0);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; w8(r3 + 10, r0);
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; w8(r3 + 11, r0);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r3 + 56, r1);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r3 + 58, r1);
cyc -= 2; r1 = 0x8108938u;
cyc -= 2; r0 = rd8(r3 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x805DE52u;
cyc -= 2; { u32 t = r14 + 1634; r14 = 0x801AE53u; pc = t & ~1u; goto out; }
L_801AE52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AE54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_270(void)
{
    REGS();
    switch (pc) {
    case 0x801AE5Cu: goto L_801AE5C;
    case 0x801AE60u: goto L_801AE60;
    default: goto bad;
    }
L_801AE5C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_801AE60: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801AE6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_271(void)
{
    REGS();
    switch (pc) {
    case 0x801AE70u: goto L_801AE70;
    case 0x801AE7Eu: goto L_801AE7E;
    case 0x801AE86u: goto L_801AE86;
    case 0x801AE8Au: goto L_801AE8A;
    case 0x801AE8Eu: goto L_801AE8E;
    case 0x801AE9Cu: goto L_801AE9C;
    case 0x801AEB0u: goto L_801AEB0;
    case 0x801AEB8u: goto L_801AEB8;
    case 0x801AEBEu: goto L_801AEBE;
    case 0x801AEC6u: goto L_801AEC6;
    case 0x801AEE2u: goto L_801AEE2;
    case 0x801AEEEu: goto L_801AEEE;
    case 0x801AEFCu: goto L_801AEFC;
    case 0x801AF04u: goto L_801AF04;
    case 0x801AF0Au: goto L_801AF0A;
    default: goto bad;
    }
L_801AE70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 52, r0);
cyc -= 2; r14 = 0x807AE7Eu;
cyc -= 2; { u32 t = r14 + 2934; r14 = 0x801AE7Fu; pc = t & ~1u; goto out; }
L_801AE7E: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_801AE86;
cyc -= 2; r14 = 0x807AE86u;
cyc -= 2; { u32 t = r14 + 3194; r14 = 0x801AE87u; pc = t & ~1u; goto out; }
L_801AE86: cyc -= 2; r14 = 0x807FE8Au;
cyc -= 2; { u32 t = r14 + 1322; r14 = 0x801AE8Bu; pc = t & ~1u; goto out; }
L_801AE8A: cyc -= 2; r14 = 0x807FE8Eu;
cyc -= 2; { u32 t = r14 + 330; r14 = 0x801AE8Fu; pc = t & ~1u; goto out; }
L_801AE8E: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801AE9C;
cyc -= 2; r14 = 0x807BE9Cu;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x801AE9Du; pc = t & ~1u; goto out; }
L_801AE9C: cyc -= 2; r4 = 0x2033A90u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801AEB8;
cyc -= 2; r1 = 0x600F000u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r14 = 0x801CEB0u;
cyc -= 2; { u32 t = r14 + 1908; r14 = 0x801AEB1u; pc = t & ~1u; goto out; }
L_801AEB0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x805AEB8u;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x801AEB9u; pc = t & ~1u; goto out; }
L_801AEB8: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x8049EBEu;
cyc -= 2; { u32 t = r14 + 3974; r14 = 0x801AEBFu; pc = t & ~1u; goto out; }
L_801AEBE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801AEC6;
cyc -= 2; r14 = 0x8000EC6u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x801AEC7u; pc = t & ~1u; goto out; }
L_801AEC6: cyc -= 2; r0 = 0x3004030u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801AEE2;
cyc -= 2; r1 = 0x88Cu;
cyc -= 2; ADDS(r0, r4, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_801AEE2;
cyc -= 2; r2 = 0x888u;
cyc -= 2; ADDS(r0, r4, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000EE2u;
cyc -= 2; { u32 t = r14 + 90; r14 = 0x801AEE3u; pc = t & ~1u; goto out; }
L_801AEE2: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801AF38u; goto out; }
L_801AEEE: cyc -= 2; r1 = 0x2025EB0u;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801AEFC;
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r14 = 0x8019EFCu;
cyc -= 2; { u32 t = r14 + 3128; r14 = 0x801AEFDu; pc = t & ~1u; goto out; }
L_801AEFC: cyc -= 2; r1 = 0x200B650u;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801AF3Cu; goto out; }
L_801AF04: cyc -= 2; r0 = 0x2002F00u;
cyc -= 2; r14 = 0x8019F0Au;
cyc -= 2; { u32 t = r14 + 3114; r14 = 0x801AF0Bu; pc = t & ~1u; goto out; }
L_801AF0A: cyc -= 2; { pc = 0x801AF3Cu; goto out; }
    pc = 0x801AF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_272(void)
{
    REGS();
    switch (pc) {
    case 0x801AF38u: goto L_801AF38;
    case 0x801AF3Cu: goto L_801AF3C;
    case 0x801AF40u: goto L_801AF40;
    default: goto bad;
    }
L_801AF38: cyc -= 2; r14 = 0x807AF3Cu;
cyc -= 2; { u32 t = r14 + 4064; r14 = 0x801AF3Du; pc = t & ~1u; goto out; }
L_801AF3C: cyc -= 2; r14 = 0x7FFFF40u;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x801AF41u; pc = t & ~1u; goto out; }
L_801AF40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AF42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_273(void)
{
    REGS();
    switch (pc) {
    case 0x801AF44u: goto L_801AF44;
    case 0x801AF5Au: goto L_801AF5A;
    case 0x801AF68u: goto L_801AF68;
    case 0x801AF72u: goto L_801AF72;
    default: goto bad;
    }
L_801AF44: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_801AF72;
cyc -= 2; ADDS(r7, r1, 0x0u);
L_801AF5A: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r1, r6, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFF68u;
cyc -= 2; { u32 t = r14 + 574; r14 = 0x801AF69u; pc = t & ~1u; goto out; }
L_801AF68: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801AF5Au; goto out; } goto L_801AF5A; }
L_801AF72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AF74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_274(void)
{
    REGS();
    switch (pc) {
    case 0x801AF74u: goto L_801AF74;
    default: goto bad;
    }
L_801AF74: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r0 = 0x3FFFu;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc && !fz) goto L_801AFA6;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801AFA6;
cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r3 = ldr16(r2 + 14);
cyc -= 2; CMP(r3, 0xFFu);
cyc -= 2; if (fc && !fz) goto L_801AFA6;
cyc -= 2; r0 = 0x200B240u;
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r1 + 2, r4);
cyc -= 2; { u32 v = r5; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; w16(r2 + 14, r0);
L_801AFA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AFA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_275(void)
{
    REGS();
    switch (pc) {
    case 0x801AFB8u: goto L_801AFB8;
    case 0x801AFCEu: goto L_801AFCE;
    case 0x801AFD4u: goto L_801AFD4;
    default: goto bad;
    }
L_801AFB8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r4 |= r1; NZ(r4);
cyc -= 2; r2 = 0x200B240u;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = ldr16(r0 + 14);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; CMP(r3, r1);
cyc -= 2; if (fc) { pc = 0x801B00Cu; goto out; }
L_801AFCE: cyc -= 2; r6 = ldr16(r2 + 0);
cyc -= 2; CMP(r4, r6);
cyc -= 2; if (!fz) { pc = 0x801AFECu; goto out; }
L_801AFD4: cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w16(r0 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; { pc = 0x801B00Cu; goto out; }
    pc = 0x801AFE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_276(void)
{
    REGS();
    switch (pc) {
    case 0x801AFECu: goto L_801AFEC;
    case 0x801AFFAu: goto L_801AFFA;
    case 0x801B000u: goto L_801B000;
    case 0x801B002u: goto L_801B002;
    case 0x801B00Cu: goto L_801B00C;
    default: goto bad;
    }
L_801AFEC: cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, r1);
cyc -= 2; if (fc) goto L_801B00C;
cyc -= 2; r6 = ldr16(r2 + 0);
cyc -= 2; CMP(r4, r6);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801AFECu; goto out; } goto L_801AFEC; }
L_801AFFA: cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w16(r0 + 14, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
L_801B000: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801B002: cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; w32(r0 + 0, r1);
L_801B00C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B00Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_277(void)
{
    REGS();
    switch (pc) {
    case 0x801B010u: goto L_801B010;
    case 0x801B018u: goto L_801B018;
    case 0x801B020u: goto L_801B020;
    case 0x801B030u: goto L_801B030;
    case 0x801B03Au: goto L_801B03A;
    default: goto bad;
    }
L_801B010: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
L_801B018: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r3 = 0x2027EB4u;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 30);
L_801B020: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r10 = r1;
cyc -= 2; r0 = ldr16(r0 + 32);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r9 = r0;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; CMP(r7, r9);
cyc -= 2; if (fc) { pc = 0x801B080u; goto out; }
L_801B030: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r0, r7, 0x1u);
cyc -= 2; r8_ = r0;
cyc -= 2; CMP(r2, r10);
cyc -= 2; if (fc) { pc = 0x801B072u; goto out; }
L_801B03A: cyc -= 2; r1 = 0x80B3BF8u;
cyc -= 2; ADDS(r4, r3, 0x1u);
cyc -= 2; ADDS(r5, r2, 0x1u);
cyc -= 2; { pc = 0x801B052u; goto out; }
    pc = 0x801B042u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_278(void)
{
    REGS();
    switch (pc) {
    case 0x801B050u: goto L_801B050;
    case 0x801B052u: goto L_801B052;
    case 0x801B05Eu: goto L_801B05E;
    case 0x801B06Au: goto L_801B06A;
    case 0x801B072u: goto L_801B072;
    case 0x801B080u: goto L_801B080;
    default: goto bad;
    }
L_801B050: cyc -= 2; ADDS(r1, r1, 0x4u);
L_801B052: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801B06A;
cyc -= 2; r6 = rd8(r3 + 0);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801B050u; goto out; } goto L_801B050; }
L_801B05E: cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; { u32 v = r7; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x800006Au;
cyc -= 2; { u32 t = r14 + 316; r14 = 0x801B06Bu; pc = t & ~1u; goto out; }
L_801B06A: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; CMP(r2, r10);
cyc -= 2; if (!fc) { pc = 0x801B03Au; goto out; }
L_801B072: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = r10;
cyc -= 2; SUBS(r3, r0, r1);
cyc -= 2; r7 = r8_;
cyc -= 2; CMP(r7, r9);
cyc -= 2; if (!fc) { pc = 0x801B030u; goto out; }
L_801B080: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B08Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_280(void)
{
    REGS();
    switch (pc) {
    case 0x801B0E4u: goto L_801B0E4;
    case 0x801B0E6u: goto L_801B0E6;
    case 0x801B0EEu: goto L_801B0EE;
    case 0x801B0F0u: goto L_801B0F0;
    case 0x801B0FEu: goto L_801B0FE;
    default: goto bad;
    }
L_801B0E4: cyc -= 2; w16(r4 + 6, r1);
L_801B0E6: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801B094u; goto out; }
L_801B0EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801B0F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_801B112;
cyc -= 2; r14 = 0x80000FEu;
cyc -= 2; { u32 t = r14 + 3482; r14 = 0x801B0FFu; pc = t & ~1u; goto out; }
L_801B0FE: cyc -= 2; r1 = 0x80B3C78u;
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
L_801B112: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B114u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_281(void)
{
    REGS();
    switch (pc) {
    case 0x801B118u: goto L_801B118;
    case 0x801B11Cu: goto L_801B11C;
    case 0x801B132u: goto L_801B132;
    case 0x801B13Au: goto L_801B13A;
    default: goto bad;
    }
L_801B118: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_801B11C: cyc -= 2; r1 = ldr32(r4 + 4);
cyc -= 2; r0 = 0x85A23D0u;
cyc -= 2; ADDS(r5, r1, r0);
cyc -= 2; r2 = rd8(r4 + 2);
cyc -= 2; r3 = ldr16(r4 + 0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801B140u; goto out; }
L_801B132: cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801D13Au;
cyc -= 2; { u32 t = r14 + 1618; r14 = 0x801B13Bu; pc = t & ~1u; goto out; }
L_801B13A: cyc -= 2; { pc = 0x801B14Eu; goto out; }
    pc = 0x801B13Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_282(void)
{
    REGS();
    switch (pc) {
    case 0x801B140u: goto L_801B140;
    case 0x801B14Eu: goto L_801B14E;
    case 0x801B158u: goto L_801B158;
    default: goto bad;
    }
L_801B140: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
cyc -= 2; ADDS(r1, r3, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801D14Eu;
cyc -= 2; { u32 t = r14 + 1366; r14 = 0x801B14Fu; pc = t & ~1u; goto out; }
L_801B14E: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_801B158;
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; { pc = 0x801B11Cu; goto out; }
L_801B158: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B15Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_283(void)
{
    REGS();
    switch (pc) {
    case 0x801B15Cu: goto L_801B15C;
    case 0x801B164u: goto L_801B164;
    case 0x801B172u: goto L_801B172;
    case 0x801B182u: goto L_801B182;
    case 0x801B18Eu: goto L_801B18E;
    default: goto bad;
    }
L_801B15C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801B164u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x801B165u; pc = t & ~1u; goto out; }
L_801B164: cyc -= 2; r5 = 0x2000CC0u;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_801B18E;
cyc -= 2; r7 = 0x80B69A0u;
cyc -= 2; ADDS(r6, r1, 0x0u);
L_801B172: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r5 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r14 = 0x801A182u;
cyc -= 2; { u32 t = r14 + 3950; r14 = 0x801B183u; pc = t & ~1u; goto out; }
L_801B182: cyc -= 2; w16(r5 + 6, r0);
cyc -= 2; ADDS(r5, r5, 0x8u);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801B172u; goto out; } goto L_801B172; }
L_801B18E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_284(void)
{
    REGS();
    switch (pc) {
    case 0x801B19Cu: goto L_801B19C;
    case 0x801B1A4u: goto L_801B1A4;
    case 0x801B1AEu: goto L_801B1AE;
    default: goto bad;
    }
L_801B19C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2000CC0u;
L_801B1A4: cyc -= 2; w32(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801B1A4u; goto out; } goto L_801B1A4; }
L_801B1AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B1B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_285(void)
{
    REGS();
    switch (pc) {
    case 0x801B1B4u: goto L_801B1B4;
    case 0x801B1C8u: goto L_801B1C8;
    case 0x801B1CEu: goto L_801B1CE;
    case 0x801B1D4u: goto L_801B1D4;
    case 0x801B1DAu: goto L_801B1DA;
    case 0x801B1EEu: goto L_801B1EE;
    case 0x801B20Au: goto L_801B20A;
    default: goto bad;
    }
L_801B1B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x80B6EF0u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80001C8u;
cyc -= 2; { u32 t = r14 + 3444; r14 = 0x801B1C9u; pc = t & ~1u; goto out; }
L_801B1C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041CEu;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x801B1CFu; pc = t & ~1u; goto out; }
L_801B1CE: cyc -= 2; r2 = rd8(r4 + 12);
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fz) { pc = 0x801B27Au; goto out; }
L_801B1D4: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x801B210u; goto out; }
L_801B1DA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_801B1E8;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_801B1E8: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801B27Au; goto out; }
L_801B1EE: cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; w32(r4 + 104, r1);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E20Au;
cyc -= 2; { u32 t = r14 + 1306; r14 = 0x801B20Bu; pc = t & ~1u; goto out; }
L_801B20A: cyc -= 2; { pc = 0x801B27Au; goto out; }
    pc = 0x801B20Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_286(void)
{
    REGS();
    switch (pc) {
    case 0x801B210u: goto L_801B210;
    case 0x801B216u: goto L_801B216;
    case 0x801B222u: goto L_801B222;
    case 0x801B256u: goto L_801B256;
    case 0x801B25Cu: goto L_801B25C;
    case 0x801B268u: goto L_801B268;
    case 0x801B26Eu: goto L_801B26E;
    default: goto bad;
    }
L_801B210: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801B27Au; goto out; }
L_801B216: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801B274u; goto out; }
L_801B222: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) goto L_801B230;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_801B230;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 5, r1);
L_801B230: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x3Cu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x13u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E256u;
cyc -= 2; { u32 t = r14 + 1170; r14 = 0x801B257u; pc = t & ~1u; goto out; }
L_801B256: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807825Cu;
cyc -= 2; { u32 t = r14 + 292; r14 = 0x801B25Du; pc = t & ~1u; goto out; }
L_801B25C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1268u;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x801B269u; pc = t & ~1u; goto out; }
L_801B268: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801B26Eu;
cyc -= 2; { u32 t = r14 + 470; r14 = 0x801B26Fu; pc = t & ~1u; goto out; }
L_801B26E: cyc -= 2; { pc = 0x801B27Au; goto out; }
    pc = 0x801B270u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_287(void)
{
    REGS();
    switch (pc) {
    case 0x801B274u: goto L_801B274;
    case 0x801B27Au: goto L_801B27A;
    case 0x801B27Cu: goto L_801B27C;
    case 0x801B2DCu: goto L_801B2DC;
    case 0x801B2E4u: goto L_801B2E4;
    default: goto bad;
    }
L_801B274: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801B27Au;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x801B27Bu; pc = t & ~1u; goto out; }
L_801B27A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801B27C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0x3Au);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_801B2B6;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; goto L_801B2C8;
L_801B2B6: cyc -= 2; CMP(r0, 0xFEu);
cyc -= 2; if (!fz) goto L_801B2C6;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; goto L_801B2CA;
L_801B2C6: cyc -= 2; r0 = 0x96u; NZ(r0);
L_801B2C8: cyc -= 2; w8(r2 + 14, r0);
L_801B2CA: cyc -= 2; r0 = 0x80B6F1Cu;
cyc -= 2; w32(r2 + 72, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 22, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) { pc = 0x801B2ECu; goto out; }
L_801B2DC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x80042E4u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x801B2E5u; pc = t & ~1u; goto out; }
L_801B2E4: cyc -= 2; { pc = 0x801B2F4u; goto out; }
    pc = 0x801B2E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_288(void)
{
    REGS();
    switch (pc) {
    case 0x801B2ECu: goto L_801B2EC;
    case 0x801B2F4u: goto L_801B2F4;
    default: goto bad;
    }
L_801B2EC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; r14 = 0x80042F4u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x801B2F5u; pc = t & ~1u; goto out; }
L_801B2F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B2F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_289(void)
{
    REGS();
    switch (pc) {
    case 0x801B2F8u: goto L_801B2F8;
    case 0x801B300u: goto L_801B300;
    case 0x801B30Au: goto L_801B30A;
    case 0x801B310u: goto L_801B310;
    default: goto bad;
    }
L_801B2F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004300u;
cyc -= 2; { u32 t = r14 + 454; r14 = 0x801B301u; pc = t & ~1u; goto out; }
L_801B300: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801B30A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807830Au;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x801B30Bu; pc = t & ~1u; goto out; }
L_801B30A: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r14 = 0x8053310u;
cyc -= 2; { u32 t = r14 + 3060; r14 = 0x801B311u; pc = t & ~1u; goto out; }
L_801B310: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_801B322;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc) goto L_801B31E;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_801B326;
cyc -= 2; goto L_801B328;
L_801B31E: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; goto L_801B328;
L_801B322: cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; goto L_801B328;
L_801B326: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801B328: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_801B33C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_801B33C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B33Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_290(void)
{
    REGS();
    switch (pc) {
    case 0x801B344u: goto L_801B344;
    case 0x801B354u: goto L_801B354;
    default: goto bad;
    }
L_801B344: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80B6F00u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000354u;
cyc -= 2; { u32 t = r14 + 3048; r14 = 0x801B355u; pc = t & ~1u; goto out; }
L_801B354: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B356u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_291(void)
{
    REGS();
    switch (pc) {
    case 0x801B35Cu: goto L_801B35C;
    case 0x801B368u: goto L_801B368;
    default: goto bad;
    }
L_801B35C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r14 = 0x8079368u;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x801B369u; pc = t & ~1u; goto out; }
L_801B368: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B36Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_292(void)
{
    REGS();
    switch (pc) {
    case 0x801B36Cu: goto L_801B36C;
    default: goto bad;
    }
L_801B36C: cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801B37Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_293(void)
{
    REGS();
    switch (pc) {
    case 0x801B380u: goto L_801B380;
    default: goto bad;
    }
L_801B380: cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801B392u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_294(void)
{
    REGS();
    switch (pc) {
    case 0x801B394u: goto L_801B394;
    default: goto bad;
    }
L_801B394: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (!fc || fz) goto L_801B3AC;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
L_801B3AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B3AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_295(void)
{
    REGS();
    switch (pc) {
    case 0x801B3B0u: goto L_801B3B0;
    case 0x801B3B6u: goto L_801B3B6;
    case 0x801B3B8u: goto L_801B3B8;
    case 0x801B3CCu: goto L_801B3CC;
    default: goto bad;
    }
L_801B3B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D3B6u;
cyc -= 2; { u32 t = r14 + 3666; r14 = 0x801B3B7u; pc = t & ~1u; goto out; }
L_801B3B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801B3B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (!fz) goto L_801B3CC;
cyc -= 2; r14 = 0x805D3CCu;
cyc -= 2; { u32 t = r14 + 3644; r14 = 0x801B3CDu; pc = t & ~1u; goto out; }
L_801B3CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B3CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_296(void)
{
    REGS();
    switch (pc) {
    case 0x801B3D0u: goto L_801B3D0;
    case 0x801B400u: goto L_801B400;
    case 0x801B420u: goto L_801B420;
    default: goto bad;
    }
L_801B3D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; r5 = 0x8u; NZ(r5);
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (fc && !fz) goto L_801B420;
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; r1 = ldr32(r4 + 104);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801B3F0;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; goto L_801B3F4;
L_801B3F0: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
L_801B3F4: cyc -= 2; w32(r4 + 104, r0);
cyc -= 2; r1 = ldr32(r4 + 104);
cyc -= 2; r2 = 0xF0u; NZ(r2);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x1u);
L_801B400: cyc -= 2; CMP(r0, 0x7Fu);
cyc -= 2; if (!fc || fz) goto L_801B40C;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; w32(r4 + 104, r1);
L_801B40C: cyc -= 2; r0 = ldr32(r4 + 104);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x98u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E420u;
cyc -= 2; { u32 t = r14 + 772; r14 = 0x801B421u; pc = t & ~1u; goto out; }
L_801B420: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801B434;
cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; goto L_801B442;
L_801B434: cyc -= 2; r0 = rd8(r4 + 26);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 26, r1);
L_801B442: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B444u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_297(void)
{
    REGS();
    switch (pc) {
    case 0x801B444u: goto L_801B444;
    case 0x801B458u: goto L_801B458;
    case 0x801B45Eu: goto L_801B45E;
    case 0x801B472u: goto L_801B472;
    case 0x801B478u: goto L_801B478;
    case 0x801B47Eu: goto L_801B47E;
    default: goto bad;
    }
L_801B444: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x10u; NZ(r6);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r9 = r0;
cyc -= 2; r8_ = r9;
L_801B458: cyc -= 2; r4 = 0x10u; NZ(r4);
cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; SUBS(r7, r7, 0x10u);
L_801B45E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r2, r2, r4);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r3 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r3, r3, r6);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8008472u;
cyc -= 2; { u32 t = r14 + 956; r14 = 0x801B473u; pc = t & ~1u; goto out; }
L_801B472: cyc -= 2; SUBS(r4, r4, 0x10u);
cyc -= 2; CMP(r4, r8_);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x801B45Eu; goto out; } goto L_801B45E; }
L_801B478: cyc -= 2; ADDS(r6, r7, 0x0u);
cyc -= 2; CMP(r6, r9);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x801B458u; goto out; } goto L_801B458; }
L_801B47E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_298(void)
{
    REGS();
    switch (pc) {
    case 0x801B488u: goto L_801B488;
    case 0x801B49Cu: goto L_801B49C;
    case 0x801B4A6u: goto L_801B4A6;
    case 0x801B4ACu: goto L_801B4AC;
    default: goto bad;
    }
L_801B488: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80B6F24u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800049Cu;
cyc -= 2; { u32 t = r14 + 2720; r14 = 0x801B49Du; pc = t & ~1u; goto out; }
L_801B49C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (fz) { pc = 0x801B4D8u; goto out; }
L_801B4A6: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x801B4BCu; goto out; }
L_801B4AC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; { pc = 0x801B4C2u; goto out; }
    pc = 0x801B4B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_299(void)
{
    REGS();
    switch (pc) {
    case 0x801B4BCu: goto L_801B4BC;
    case 0x801B4C2u: goto L_801B4C2;
    case 0x801B4D8u: goto L_801B4D8;
    case 0x801B4ECu: goto L_801B4EC;
    default: goto bad;
    }
L_801B4BC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r2 = 0xFFFFE000u;
L_801B4C2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805E4D8u;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x801B4D9u; pc = t & ~1u; goto out; }
L_801B4D8: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801B4EC;
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r14 = 0x80044ECu;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x801B4EDu; pc = t & ~1u; goto out; }
L_801B4EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B4EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_300(void)
{
    REGS();
    switch (pc) {
    case 0x801B4F4u: goto L_801B4F4;
    case 0x801B55Au: goto L_801B55A;
    default: goto bad;
    }
L_801B4F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; w32(r3 + 44, r4);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8126904u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801B550;
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= ~r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_801B550: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz) { pc = 0x801B570u; goto out; }
L_801B55A: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; { pc = 0x801B578u; goto out; }
    pc = 0x801B564u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_301(void)
{
    REGS();
    switch (pc) {
    case 0x801B570u: goto L_801B570;
    case 0x801B578u: goto L_801B578;
    case 0x801B5AEu: goto L_801B5AE;
    case 0x801B5B4u: goto L_801B5B4;
    case 0x801B5BAu: goto L_801B5BA;
    default: goto bad;
    }
L_801B570: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_801B578: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r3 + 13);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_801B588;
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; goto L_801B58E;
L_801B588: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
L_801B58E: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_801B5A4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
L_801B5A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80AD5AEu;
cyc -= 2; { u32 t = r14 + 470; r14 = 0x801B5AFu; pc = t & ~1u; goto out; }
L_801B5AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80175B4u;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x801B5B5u; pc = t & ~1u; goto out; }
L_801B5B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801B5BAu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x801B5BBu; pc = t & ~1u; goto out; }
L_801B5BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B5BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_302(void)
{
    REGS();
    switch (pc) {
    case 0x801B5BCu: goto L_801B5BC;
    case 0x801B5C4u: goto L_801B5C4;
    case 0x801B5F0u: goto L_801B5F0;
    case 0x801B602u: goto L_801B602;
    case 0x801B626u: goto L_801B626;
    case 0x801B62Eu: goto L_801B62E;
    default: goto bad;
    }
L_801B5BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r14 = 0x801B5C4u;
cyc -= 2; { u32 t = r14 + 632; r14 = 0x801B5C5u; pc = t & ~1u; goto out; }
L_801B5C4: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801B5E0;
cyc -= 2; r0 = rd8(r1 + 26);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801B5E0;
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) goto L_801B5EC;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_801B5F0;
L_801B5E0: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) goto L_801B5EC;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 44, r0);
L_801B5EC: cyc -= 2; r14 = 0x805D5F0u;
cyc -= 2; { u32 t = r14 + 3096; r14 = 0x801B5F1u; pc = t & ~1u; goto out; }
L_801B5F0: cyc -= 2; r7 = 0x3001160u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801B638u; goto out; }
L_801B602: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz) goto L_801B610;
cyc -= 2; r2 = 0x6u; NZ(r2);
L_801B610: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r0 = rd8(r6 + 30);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_801B626;
cyc -= 2; w8(r6 + 30, r1);
cyc -= 2; r1 = rd8(r6 + 30);
cyc -= 2; r2 = ldr16(r6 + 18);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8003626u;
cyc -= 2; { u32 t = r14 + 3394; r14 = 0x801B627u; pc = t & ~1u; goto out; }
L_801B626: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x807862Eu;
cyc -= 2; { u32 t = r14 + 642; r14 = 0x801B62Fu; pc = t & ~1u; goto out; }
L_801B62E: cyc -= 2; { pc = 0x801B6ACu; goto out; }
    pc = 0x801B630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_303(void)
{
    REGS();
    switch (pc) {
    case 0x801B638u: goto L_801B638;
    case 0x801B6A2u: goto L_801B6A2;
    case 0x801B6ACu: goto L_801B6AC;
    default: goto bad;
    }
L_801B638: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; r0 = 0xD5u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r6 + 16);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w8(r6 + 16, r0);
cyc -= 2; SUBS(r1, r1, 0x24u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; w16(r6 + 18, r0);
cyc -= 2; r1 = rd8(r6 + 24);
cyc -= 2; SUBS(r0, r0, 0xE7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; r1 = rd8(r6 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x80B6F4Eu;
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r3 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r6 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r6 + 50, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80036A2u;
cyc -= 2; { u32 t = r14 + 3158; r14 = 0x801B6A3u; pc = t & ~1u; goto out; }
L_801B6A2: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w32(r0 + 44, r5);
cyc -= 2; r1 = rd8(r0 + 4);
cyc -= 2; r4 |= r1; NZ(r4);
cyc -= 2; w8(r0 + 4, r4);
L_801B6AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B6AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_304(void)
{
    REGS();
    switch (pc) {
    case 0x801B6B8u: goto L_801B6B8;
    case 0x801B6C0u: goto L_801B6C0;
    case 0x801B6CAu: goto L_801B6CA;
    case 0x801B6D4u: goto L_801B6D4;
    case 0x801B6E0u: goto L_801B6E0;
    case 0x801B6F2u: goto L_801B6F2;
    default: goto bad;
    }
L_801B6B8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801B6C0u;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x801B6C1u; pc = t & ~1u; goto out; }
L_801B6C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz) { pc = 0x801B714u; goto out; }
L_801B6CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801B714u; goto out; }
L_801B6D4: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r1 = rd8(r3 + 13);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801B714u; goto out; }
L_801B6E0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = rd8(r3 + 13);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r3 = 0x1Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) { pc = 0x801B700u; goto out; }
L_801B6F2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { pc = 0x801B708u; goto out; }
    pc = 0x801B6FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_305(void)
{
    REGS();
    switch (pc) {
    case 0x801B700u: goto L_801B700;
    case 0x801B708u: goto L_801B708;
    case 0x801B714u: goto L_801B714;
    case 0x801B71Au: goto L_801B71A;
    case 0x801B722u: goto L_801B722;
    case 0x801B762u: goto L_801B762;
    case 0x801B76Au: goto L_801B76A;
    case 0x801B772u: goto L_801B772;
    case 0x801B778u: goto L_801B778;
    case 0x801B7A8u: goto L_801B7A8;
    case 0x801B7B2u: goto L_801B7B2;
    default: goto bad;
    }
L_801B700: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x40u);
L_801B708: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r4 + 21, r0);
L_801B714: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E71Au;
cyc -= 2; { u32 t = r14 + 2498; r14 = 0x801B71Bu; pc = t & ~1u; goto out; }
L_801B71A: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801B722u;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x801B723u; pc = t & ~1u; goto out; }
L_801B722: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801B736;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
L_801B736: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r4 + r6);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x7FFF762u;
cyc -= 2; { u32 t = r14 + 3030; r14 = 0x801B763u; pc = t & ~1u; goto out; }
L_801B762: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801B774;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801B7C8u; goto out; }
L_801B76A: cyc -= 2; r1 = 0x8003EDCu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003772u;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x801B773u; pc = t & ~1u; goto out; }
L_801B772: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801B774: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801B7C8u; goto out; }
L_801B778: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (fc && !fz) goto L_801B78C;
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 36, r0);
L_801B78C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801B794;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_801B794: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801B7A4;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_801B7A4: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x801B7DCu; goto out; }
L_801B7A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz) { pc = 0x801B7C4u; goto out; }
L_801B7B2: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; { pc = 0x801B7CAu; goto out; }
    pc = 0x801B7B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_306(void)
{
    REGS();
    switch (pc) {
    case 0x801B7C4u: goto L_801B7C4;
    case 0x801B7C8u: goto L_801B7C8;
    case 0x801B7CAu: goto L_801B7CA;
    case 0x801B7DCu: goto L_801B7DC;
    default: goto bad;
    }
L_801B7C4: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; goto L_801B7CA;
L_801B7C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801B7CA: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_801B7DC;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
L_801B7DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B7DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_307(void)
{
    REGS();
    switch (pc) {
    case 0x801B7E0u: goto L_801B7E0;
    case 0x801B7E8u: goto L_801B7E8;
    case 0x801B7FAu: goto L_801B7FA;
    case 0x801B816u: goto L_801B816;
    case 0x801B81Eu: goto L_801B81E;
    case 0x801B82Au: goto L_801B82A;
    case 0x801B832u: goto L_801B832;
    default: goto bad;
    }
L_801B7E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x801B7E8u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x801B7E9u; pc = t & ~1u; goto out; }
L_801B7E8: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801B7F4;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; goto L_801B832;
L_801B7F4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801B7FAu;
cyc -= 2; { u32 t = r14 + 162; r14 = 0x801B7FBu; pc = t & ~1u; goto out; }
L_801B7FA: cyc -= 2; r2 = ldr16(r5 + 36);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x27Fu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_801B80C;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r5 + 36, r0);
L_801B80C: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8003816u;
cyc -= 2; { u32 t = r14 + 3654; r14 = 0x801B817u; pc = t & ~1u; goto out; }
L_801B816: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E81Eu;
cyc -= 2; { u32 t = r14 + 2238; r14 = 0x801B81Fu; pc = t & ~1u; goto out; }
L_801B81E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x800382Au;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x801B82Bu; pc = t & ~1u; goto out; }
L_801B82A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801B832;
cyc -= 2; r14 = 0x805D832u;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x801B833u; pc = t & ~1u; goto out; }
L_801B832: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B834u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_308(void)
{
    REGS();
    switch (pc) {
    case 0x801B83Cu: goto L_801B83C;
    case 0x801B846u: goto L_801B846;
    case 0x801B86Cu: goto L_801B86C;
    default: goto bad;
    }
L_801B83C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r14 = 0x8053846u;
cyc -= 2; { u32 t = r14 + 1726; r14 = 0x801B847u; pc = t & ~1u; goto out; }
L_801B846: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_801B858;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc) goto L_801B854;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_801B85C;
cyc -= 2; goto L_801B85E;
L_801B854: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; goto L_801B85E;
L_801B858: cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; goto L_801B85E;
L_801B85C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801B85E: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x90u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801B88Cu; goto out; }
L_801B86C: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = rd8(r3 + 10);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 10, r0);
cyc -= 2; r0 = rd8(r3 + 11);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r3 + 11, r1);
cyc -= 2; { pc = 0x801B89Au; goto out; }
    pc = 0x801B886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_309(void)
{
    REGS();
    switch (pc) {
    case 0x801B88Cu: goto L_801B88C;
    case 0x801B89Au: goto L_801B89A;
    case 0x801B89Cu: goto L_801B89C;
    case 0x801B8ACu: goto L_801B8AC;
    case 0x801B8CAu: goto L_801B8CA;
    default: goto bad;
    }
L_801B88C: cyc -= 2; r1 = rd8(r3 + 10);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 10, r1);
cyc -= 2; r1 = rd8(r3 + 11);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 11, r0);
L_801B89A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801B89C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801B8AC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038ACu;
cyc -= 2; { u32 t = r14 + 3336; r14 = 0x801B8ADu; pc = t & ~1u; goto out; }
L_801B8AC: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r3 = 0x80B6F56u;
cyc -= 2; ADDS(r1, r0, r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80078CAu;
cyc -= 2; { u32 t = r14 + 3920; r14 = 0x801B8CBu; pc = t & ~1u; goto out; }
L_801B8CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B8CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_310(void)
{
    REGS();
    switch (pc) {
    case 0x801B8D0u: goto L_801B8D0;
    case 0x801B8E0u: goto L_801B8E0;
    default: goto bad;
    }
L_801B8D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80B6F68u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80008E0u;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x801B8E1u; pc = t & ~1u; goto out; }
L_801B8E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B8E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_311(void)
{
    REGS();
    switch (pc) {
    case 0x801B8E8u: goto L_801B8E8;
    case 0x801B8F4u: goto L_801B8F4;
    case 0x801B914u: goto L_801B914;
    case 0x801B91Au: goto L_801B91A;
    case 0x801B920u: goto L_801B920;
    case 0x801B926u: goto L_801B926;
    default: goto bad;
    }
L_801B8E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801B92Cu; goto out; }
L_801B8F4: cyc -= 2; w32(r1 + 44, r4);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80AC914u;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x801B915u; pc = t & ~1u; goto out; }
L_801B914: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807891Au;
cyc -= 2; { u32 t = r14 + 3306; r14 = 0x801B91Bu; pc = t & ~1u; goto out; }
L_801B91A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016920u;
cyc -= 2; { u32 t = r14 + 3460; r14 = 0x801B921u; pc = t & ~1u; goto out; }
L_801B920: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801B926u;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x801B927u; pc = t & ~1u; goto out; }
L_801B926: cyc -= 2; { pc = 0x801B930u; goto out; }
    pc = 0x801B928u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_312(void)
{
    REGS();
    switch (pc) {
    case 0x801B92Cu: goto L_801B92C;
    case 0x801B930u: goto L_801B930;
    default: goto bad;
    }
L_801B92C: cyc -= 2; r14 = 0x805D930u;
cyc -= 2; { u32 t = r14 + 2264; r14 = 0x801B931u; pc = t & ~1u; goto out; }
L_801B930: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B932u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_313(void)
{
    REGS();
    switch (pc) {
    case 0x801B934u: goto L_801B934;
    case 0x801B93Eu: goto L_801B93E;
    case 0x801B942u: goto L_801B942;
    default: goto bad;
    }
L_801B934: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r2 = ldr32(r1 + 44);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x801B948u; goto out; }
L_801B93E: cyc -= 2; r14 = 0x805D942u;
cyc -= 2; { u32 t = r14 + 2246; r14 = 0x801B943u; pc = t & ~1u; goto out; }
L_801B942: cyc -= 2; { pc = 0x801B96Cu; goto out; }
    pc = 0x801B944u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_314(void)
{
    REGS();
    switch (pc) {
    case 0x801B948u: goto L_801B948;
    case 0x801B954u: goto L_801B954;
    case 0x801B96Cu: goto L_801B96C;
    default: goto bad;
    }
L_801B948: cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801B956;
cyc -= 2; w32(r1 + 44, r0);
cyc -= 2; r14 = 0x805D954u;
cyc -= 2; { u32 t = r14 + 2228; r14 = 0x801B955u; pc = t & ~1u; goto out; }
L_801B954: cyc -= 2; goto L_801B96C;
L_801B956: cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x801B96Cu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x801B96Du; pc = t & ~1u; goto out; }
L_801B96C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B96Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_315(void)
{
    REGS();
    switch (pc) {
    case 0x801B970u: goto L_801B970;
    case 0x801B97Eu: goto L_801B97E;
    default: goto bad;
    }
L_801B970: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801B998u; goto out; }
L_801B97E: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x42u);
cyc -= 2; { pc = 0x801B9A6u; goto out; }
    pc = 0x801B992u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_316(void)
{
    REGS();
    switch (pc) {
    case 0x801B998u: goto L_801B998;
    case 0x801B9A6u: goto L_801B9A6;
    case 0x801B9BCu: goto L_801B9BC;
    case 0x801B9CCu: goto L_801B9CC;
    default: goto bad;
    }
L_801B998: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = rd8(r3 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_801B9A6: cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) { pc = 0x801B9D4u; goto out; }
L_801B9BC: cyc -= 2; r0 = rd8(r3 + 30);
cyc -= 2; ADDS(r0, r0, 0x2Eu);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039CCu;
cyc -= 2; { u32 t = r14 + 2460; r14 = 0x801B9CDu; pc = t & ~1u; goto out; }
L_801B9CC: cyc -= 2; { pc = 0x801B9D8u; goto out; }
    pc = 0x801B9CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_317(void)
{
    REGS();
    switch (pc) {
    case 0x801B9D4u: goto L_801B9D4;
    case 0x801B9D8u: goto L_801B9D8;
    case 0x801BA0Cu: goto L_801BA0C;
    case 0x801BA14u: goto L_801BA14;
    default: goto bad;
    }
L_801B9D4: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_801B9D8: cyc -= 2; r3 = rd8(r4 + 20);
cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x80B6F78u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r0 = 0x80B6F70u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; r3 = rd8(r3 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8007A0Cu;
cyc -= 2; { u32 t = r14 + 3598; r14 = 0x801BA0Du; pc = t & ~1u; goto out; }
L_801BA0C: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077A14u;
cyc -= 2; { u32 t = r14 + 3740; r14 = 0x801BA15u; pc = t & ~1u; goto out; }
L_801BA14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801BA16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_318(void)
{
    REGS();
    switch (pc) {
    case 0x801BA28u: goto L_801BA28;
    case 0x801BA36u: goto L_801BA36;
    case 0x801BA38u: goto L_801BA38;
    case 0x801BA48u: goto L_801BA48;
    default: goto bad;
    }
L_801BA28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r14 = 0x8016A36u;
cyc -= 2; { u32 t = r14 + 3398; r14 = 0x801BA37u; pc = t & ~1u; goto out; }
L_801BA36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801BA38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80B6F98u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A48u;
cyc -= 2; { u32 t = r14 + 1268; r14 = 0x801BA49u; pc = t & ~1u; goto out; }
L_801BA48: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801BA4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_319(void)
{
    REGS();
    switch (pc) {
    case 0x801BA50u: goto L_801BA50;
    case 0x801BA78u: goto L_801BA78;
    default: goto bad;
    }
L_801BA50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x36u);
cyc -= 2; if (!fz) goto L_801BA62;
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; goto L_801BA6C;
L_801BA62: cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x9Au);
cyc -= 2; r0 = rd8(r0 + 0);
L_801BA6C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Fu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (fc && !fz) { pc = 0x801BB3Au; goto out; }
L_801BA78: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x801BA8Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x801BA82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_320(void)
{
    REGS();
    switch (pc) {
    case 0x801BAD4u: goto L_801BAD4;
    case 0x801BADAu: goto L_801BADA;
    case 0x801BADEu: goto L_801BADE;
    case 0x801BB00u: goto L_801BB00;
    case 0x801BB20u: goto L_801BB20;
    case 0x801BB28u: goto L_801BB28;
    default: goto bad;
    }
L_801BAD4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EADAu;
cyc -= 2; { u32 t = r14 + 2878; r14 = 0x801BADBu; pc = t & ~1u; goto out; }
L_801BADA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801BB5Eu; goto out; }
L_801BADE: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Cu);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
L_801BB00: cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0x52u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016B20u;
cyc -= 2; { u32 t = r14 + 2948; r14 = 0x801BB21u; pc = t & ~1u; goto out; }
L_801BB20: cyc -= 2; r0 = 0xEEu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1B28u;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x801BB29u; pc = t & ~1u; goto out; }
L_801BB28: cyc -= 2; { pc = 0x801BB42u; goto out; }
    pc = 0x801BB2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_321(void)
{
    REGS();
    switch (pc) {
    case 0x801BB30u: goto L_801BB30;
    case 0x801BB3Au: goto L_801BB3A;
    case 0x801BB42u: goto L_801BB42;
    case 0x801BB58u: goto L_801BB58;
    case 0x801BB5Eu: goto L_801BB5E;
    default: goto bad;
    }
L_801BB30: cyc -= 2; r0 = 0xD5u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_801BB42;
L_801BB3A: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
L_801BB42: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w32(r0 + 44, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80ACB58u;
cyc -= 2; { u32 t = r14 + 3116; r14 = 0x801BB59u; pc = t & ~1u; goto out; }
L_801BB58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801BB5Eu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x801BB5Fu; pc = t & ~1u; goto out; }
L_801BB5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801BB60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_322(void)
{
    REGS();
    switch (pc) {
    case 0x801BB64u: goto L_801BB64;
    case 0x801BB8Cu: goto L_801BB8C;
    case 0x801BB96u: goto L_801BB96;
    case 0x801BB9Cu: goto L_801BB9C;
    case 0x801BBA0u: goto L_801BBA0;
    case 0x801BBA8u: goto L_801BBA8;
    case 0x801BBB4u: goto L_801BBB4;
    default: goto bad;
    }
L_801BB64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 44);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz) goto L_801BBA0;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_801BB9C;
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) goto L_801BB9C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; SUBS(r4, r4, 0x1Cu);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8053B8Cu;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x801BB8Du; pc = t & ~1u; goto out; }
L_801BB8C: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r14 = 0x80A6B96u;
cyc -= 2; { u32 t = r14 + 2146; r14 = 0x801BB97u; pc = t & ~1u; goto out; }
L_801BB96: cyc -= 2; r0 = 0x109u;
cyc -= 2; r14 = 0x80A1B9Cu;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x801BB9Du; pc = t & ~1u; goto out; }
L_801BB9C: cyc -= 2; r14 = 0x805DBA0u;
cyc -= 2; { u32 t = r14 + 1640; r14 = 0x801BBA1u; pc = t & ~1u; goto out; }
L_801BBA0: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801BBA8u;
cyc -= 2; { u32 t = r14 + 632; r14 = 0x801BBA9u; pc = t & ~1u; goto out; }
L_801BBA8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (fc && !fz) { pc = 0x801BC3Cu; goto out; }
L_801BBB4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x801BBD0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x801BBBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_323(void)
{
    REGS();
    switch (pc) {
    case 0x801BC18u: goto L_801BC18;
    case 0x801BC1Eu: goto L_801BC1E;
    case 0x801BC20u: goto L_801BC20;
    case 0x801BC2Cu: goto L_801BC2C;
    case 0x801BC36u: goto L_801BC36;
    default: goto bad;
    }
L_801BC18: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801BC1Eu;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x801BC1Fu; pc = t & ~1u; goto out; }
L_801BC1E: cyc -= 2; { pc = 0x801BC42u; goto out; }
L_801BC20: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x801BC42u; goto out; }
L_801BC2C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801BC36u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x801BC37u; pc = t & ~1u; goto out; }
L_801BC36: cyc -= 2; { pc = 0x801BC42u; goto out; }
    pc = 0x801BC38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_324(void)
{
    REGS();
    switch (pc) {
    case 0x801BC3Cu: goto L_801BC3C;
    case 0x801BC42u: goto L_801BC42;
    case 0x801BC44u: goto L_801BC44;
    case 0x801BC4Au: goto L_801BC4A;
    case 0x801BC4Cu: goto L_801BC4C;
    case 0x801BC5Eu: goto L_801BC5E;
    default: goto bad;
    }
L_801BC3C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801BC42u;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x801BC43u; pc = t & ~1u; goto out; }
L_801BC42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801BC44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801BC4Au;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x801BC4Bu; pc = t & ~1u; goto out; }
L_801BC4A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801BC4C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = 0x20u; NZ(r6);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x21u);
cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (fc && !fz) { pc = 0x801BCD0u; goto out; }
L_801BC5E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x801BC6Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x801BC68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_325(void)
{
    REGS();
    switch (pc) {
    case 0x801BCA4u: goto L_801BCA4;
    case 0x801BCA6u: goto L_801BCA6;
    case 0x801BCAAu: goto L_801BCAA;
    case 0x801BCAEu: goto L_801BCAE;
    case 0x801BCB2u: goto L_801BCB2;
    case 0x801BCD0u: goto L_801BCD0;
    case 0x801BCD6u: goto L_801BCD6;
    case 0x801BCE4u: goto L_801BCE4;
    default: goto bad;
    }
L_801BCA4: cyc -= 2; r6 = 0x23u; NZ(r6);
L_801BCA6: cyc -= 2; r5 = 0x28u; NZ(r5);
cyc -= 2; goto L_801BCD0;
L_801BCAA: cyc -= 2; r5 = 0x50u; NZ(r5);
cyc -= 2; goto L_801BCD0;
L_801BCAE: cyc -= 2; r5 = 0xA0u; NZ(r5);
cyc -= 2; goto L_801BCD0;
L_801BCB2: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xB3u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0xC6u);
cyc -= 2; r0 = 0xE1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r14 = 0x80A1CD0u;
cyc -= 2; { u32 t = r14 + 3504; r14 = 0x801BCD1u; pc = t & ~1u; goto out; }
L_801BCD0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8051CD6u;
cyc -= 2; { u32 t = r14 + 1510; r14 = 0x801BCD7u; pc = t & ~1u; goto out; }
L_801BCD6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x1Cu);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8053CE4u;
cyc -= 2; { u32 t = r14 + 792; r14 = 0x801BCE5u; pc = t & ~1u; goto out; }
L_801BCE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801BCE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_326(void)
{
    REGS();
    switch (pc) {
    case 0x801BCECu: goto L_801BCEC;
    case 0x801BCFAu: goto L_801BCFA;
    case 0x801BD12u: goto L_801BD12;
    case 0x801BD1Au: goto L_801BD1A;
    default: goto bad;
    }
L_801BCEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x801BDA4u; goto out; }
L_801BCFA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x36u);
cyc -= 2; if (fz) goto L_801BD12;
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x1Cu);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x8053D12u;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x801BD13u; pc = t & ~1u; goto out; }
L_801BD12: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x26u);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (fc && !fz) { pc = 0x801BDA4u; goto out; }
L_801BD1A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x801BD2Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x801BD24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_327(void)
{
    REGS();
    switch (pc) {
    case 0x801BD5Cu: goto L_801BD5C;
    case 0x801BD68u: goto L_801BD68;
    case 0x801BD6Au: goto L_801BD6A;
    case 0x801BD76u: goto L_801BD76;
    case 0x801BD78u: goto L_801BD78;
    case 0x801BD84u: goto L_801BD84;
    case 0x801BD8Au: goto L_801BD8A;
    case 0x801BD8Cu: goto L_801BD8C;
    case 0x801BDA4u: goto L_801BDA4;
    case 0x801BDAEu: goto L_801BDAE;
    case 0x801BDB8u: goto L_801BDB8;
    case 0x801BDBCu: goto L_801BDBC;
    default: goto bad;
    }
L_801BD5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x68u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1D68u;
cyc -= 2; { u32 t = r14 + 1084; r14 = 0x801BD69u; pc = t & ~1u; goto out; }
L_801BD68: cyc -= 2; goto L_801BDA4;
L_801BD6A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x68u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x80A1D76u;
cyc -= 2; { u32 t = r14 + 1070; r14 = 0x801BD77u; pc = t & ~1u; goto out; }
L_801BD76: cyc -= 2; goto L_801BDA4;
L_801BD78: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x68u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x80A1D84u;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x801BD85u; pc = t & ~1u; goto out; }
L_801BD84: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x8051D8Au;
cyc -= 2; { u32 t = r14 + 1330; r14 = 0x801BD8Bu; pc = t & ~1u; goto out; }
L_801BD8A: cyc -= 2; goto L_801BDA4;
L_801BD8C: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xB2u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0xC4u);
cyc -= 2; r0 = 0xE1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1CFu;
cyc -= 2; r14 = 0x80A1DA4u;
cyc -= 2; { u32 t = r14 + 3292; r14 = 0x801BDA5u; pc = t & ~1u; goto out; }
L_801BDA4: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x801BDE6u; goto out; }
L_801BDAE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x26u);
cyc -= 2; if (fz) { pc = 0x801BDCCu; goto out; }
L_801BDB8: cyc -= 2; CMP(r0, 0x27u);
cyc -= 2; if (fz) { pc = 0x801BDDAu; goto out; }
L_801BDBC: cyc -= 2; { pc = 0x801BDE6u; goto out; }
    pc = 0x801BDBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_328(void)
{
    REGS();
    switch (pc) {
    case 0x801BDCCu: goto L_801BDCC;
    case 0x801BDD8u: goto L_801BDD8;
    case 0x801BDDAu: goto L_801BDDA;
    case 0x801BDE6u: goto L_801BDE6;
    case 0x801BDF0u: goto L_801BDF0;
    case 0x801BDFAu: goto L_801BDFA;
    case 0x801BDFEu: goto L_801BDFE;
    default: goto bad;
    }
L_801BDCC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x68u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1DD8u;
cyc -= 2; { u32 t = r14 + 972; r14 = 0x801BDD9u; pc = t & ~1u; goto out; }
L_801BDD8: cyc -= 2; goto L_801BDE6;
L_801BDDA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x68u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x80A1DE6u;
cyc -= 2; { u32 t = r14 + 958; r14 = 0x801BDE7u; pc = t & ~1u; goto out; }
L_801BDE6: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x801BE1Eu; goto out; }
L_801BDF0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x26u);
cyc -= 2; if (fz) { pc = 0x801BE04u; goto out; }
L_801BDFA: cyc -= 2; CMP(r0, 0x27u);
cyc -= 2; if (fz) { pc = 0x801BE12u; goto out; }
L_801BDFE: cyc -= 2; { pc = 0x801BE1Eu; goto out; }
    pc = 0x801BE00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_329(void)
{
    REGS();
    switch (pc) {
    case 0x801BE04u: goto L_801BE04;
    case 0x801BE10u: goto L_801BE10;
    case 0x801BE12u: goto L_801BE12;
    case 0x801BE1Eu: goto L_801BE1E;
    case 0x801BE20u: goto L_801BE20;
    case 0x801BE42u: goto L_801BE42;
    case 0x801BE68u: goto L_801BE68;
    default: goto bad;
    }
L_801BE04: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x68u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1E10u;
cyc -= 2; { u32 t = r14 + 916; r14 = 0x801BE11u; pc = t & ~1u; goto out; }
L_801BE10: cyc -= 2; goto L_801BE1E;
L_801BE12: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x68u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1E1Eu;
cyc -= 2; { u32 t = r14 + 902; r14 = 0x801BE1Fu; pc = t & ~1u; goto out; }
L_801BE1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801BE20: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = rd8(r5 + 30);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_801BE42;
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E42u;
cyc -= 2; { u32 t = r14 + 1318; r14 = 0x801BE43u; pc = t & ~1u; goto out; }
L_801BE42: cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077E68u;
cyc -= 2; { u32 t = r14 + 2632; r14 = 0x801BE69u; pc = t & ~1u; goto out; }
L_801BE68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801BE6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_330(void)
{
    REGS();
    switch (pc) {
    case 0x801BE70u: goto L_801BE70;
    case 0x801BE96u: goto L_801BE96;
    case 0x801BEA2u: goto L_801BEA2;
    case 0x801BEB4u: goto L_801BEB4;
    default: goto bad;
    }
L_801BE70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x49u);
cyc -= 2; if (fz) goto L_801BE8C;
cyc -= 2; CMP(r1, 0x4Du);
cyc -= 2; if (fz) goto L_801BE98;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_801BEA2;
L_801BE8C: cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801AE96u;
cyc -= 2; { u32 t = r14 + 2962; r14 = 0x801BE97u; pc = t & ~1u; goto out; }
L_801BE96: cyc -= 2; goto L_801BEA2;
L_801BE98: cyc -= 2; r0 = 0x27u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801AEA2u;
cyc -= 2; { u32 t = r14 + 2950; r14 = 0x801BEA3u; pc = t & ~1u; goto out; }
L_801BEA2: cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; SUBS(r0, r0, 0x1Bu);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80B6FB2u;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x801BEC0u; goto out; }
L_801BEB4: cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { pc = 0x801BEC4u; goto out; }
    pc = 0x801BEBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_331(void)
{
    REGS();
    switch (pc) {
    case 0x801BEC0u: goto L_801BEC0;
    case 0x801BEC4u: goto L_801BEC4;
    case 0x801BF0Eu: goto L_801BF0E;
    default: goto bad;
    }
L_801BEC0: cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 0);
L_801BEC4: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 3);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_801BF16;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) goto L_801BF1C;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80B6FA0u;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_801BF02;
cyc -= 2; SUBS(r1, 0u, r1);
L_801BF02: cyc -= 2; r2 = rd8(r2 + 1);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFF0Eu;
cyc -= 2; { u32 t = r14 + 1006; r14 = 0x801BF0Fu; pc = t & ~1u; goto out; }
L_801BF0E: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) goto L_801BF16;
cyc -= 2; r0 = 0x26u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
L_801BF16: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) goto L_801BF26;
L_801BF1C: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
L_801BF26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801BF28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_332(void)
{
    REGS();
    switch (pc) {
    case 0x801BF30u: goto L_801BF30;
    case 0x801BF8Cu: goto L_801BF8C;
    case 0x801BFB8u: goto L_801BFB8;
    case 0x801C00Cu: goto L_801C00C;
    case 0x801C01Eu: goto L_801C01E;
    default: goto bad;
    }
L_801BF30: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; r7 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801BF9A;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r7 + r1);
cyc -= 2; r5 = 0x80B7294u;
cyc -= 2; r1 = rd8(r7 + 20);
cyc -= 2; r2 = 0xEu; NZ(r2);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; ADDS(r1, r2, r5);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r7 + r6);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; ADDS(r2, r2, r5);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFF8Cu;
cyc -= 2; { u32 t = r14 + 876; r14 = 0x801BF8Du; pc = t & ~1u; goto out; }
L_801BF8C: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 12, r0);
L_801BF9A: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r9 = r2;
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; r6 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r10 = r3;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801C0ACu; goto out; }
L_801BFB8: cyc -= 2; r1 = ldr16(r6 + 2);
cyc -= 2; r0 = r10;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801C012;
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r7 + r4);
cyc -= 2; r5 = 0x80B7294u;
cyc -= 2; r9 = r5;
cyc -= 2; r1 = rd8(r7 + 20);
cyc -= 2; r2 = 0xEu; NZ(r2);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; ADDS(r1, r2, r5);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r7 + r5);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r2 = r2 + r9;
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x800000Cu;
cyc -= 2; { u32 t = r14 + 748; r14 = 0x801C00Du; pc = t & ~1u; goto out; }
L_801C00C: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; w16(r1 + 0, r0);
L_801C012: cyc -= 2; r3 = ldr16(r6 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801C03Cu; goto out; }
L_801C01E: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x801C10Cu; goto out; }
    pc = 0x801C028u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_333(void)
{
    REGS();
    switch (pc) {
    case 0x801C03Cu: goto L_801C03C;
    case 0x801C096u: goto L_801C096;
    case 0x801C0ACu: goto L_801C0AC;
    case 0x801C0FCu: goto L_801C0FC;
    case 0x801C10Cu: goto L_801C10C;
    case 0x801C15Au: goto L_801C15A;
    case 0x801C18Eu: goto L_801C18E;
    case 0x801C1C2u: goto L_801C1C2;
    case 0x801C1F6u: goto L_801C1F6;
    default: goto bad;
    }
L_801C03C: cyc -= 2; r2 = ldr16(r6 + 2);
cyc -= 2; r6 = 0x10u; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801C052;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
L_801C052: cyc -= 2; r5 = 0x20u; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801C066;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
L_801C066: cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801C0A6;
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fc || fz) goto L_801C10C;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801C092;
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
L_801C092: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
L_801C096: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801C10C;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_801C10C;
L_801C0A6: cyc -= 2; r2 = r8_;
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; goto L_801C10C;
L_801C0AC: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r7 + r3);
cyc -= 2; r4 = 0x80B7294u;
cyc -= 2; r10 = r4;
cyc -= 2; r2 = rd8(r7 + 20);
cyc -= 2; r3 = 0xEu; NZ(r3);
cyc -= 2; r3 &= r2; NZ(r3);
cyc -= 2; ADDS(r2, r3, r4);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r7 + r6);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; r3 = r3 + r10;
cyc -= 2; r3 = rd8(r3 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x807B0FCu;
cyc -= 2; { u32 t = r14 + 256; r14 = 0x801C0FDu; pc = t & ~1u; goto out; }
L_801C0FC: cyc -= 2; r0 = r9;
cyc -= 2; r1 = rd8(r0 + 26);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = r9;
cyc -= 2; w8(r1 + 26, r0);
cyc -= 2; r14 = 0x805E10Cu;
cyc -= 2; { u32 t = r14 + 252; r14 = 0x801C10Du; pc = t & ~1u; goto out; }
L_801C10C: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801C1F6;
cyc -= 2; r2 = 0x6Cu; NZ(r2);
cyc -= 2; r2 = r2 + r8_;
cyc -= 2; r9 = r2;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r7 + r3);
cyc -= 2; r6 = 0x80B7294u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r6 + r2);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r7 + r3);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r6 + r3);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r8_ = r8_ + r2;
cyc -= 2; r3 = r8_;
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r14 = 0x807B15Au;
cyc -= 2; { u32 t = r14 + 162; r14 = 0x801C15Bu; pc = t & ~1u; goto out; }
L_801C15A: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r2 = ldrsb(r6 + r2);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r7 + r3);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r3 = ldrsb(r6 + r3);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r3 = r8_;
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r14 = 0x807B18Eu;
cyc -= 2; { u32 t = r14 + 110; r14 = 0x801C18Fu; pc = t & ~1u; goto out; }
L_801C18E: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r2 = ldrsb(r6 + r2);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r7 + r3);
cyc -= 2; r3 = 0x5u; NZ(r3);
cyc -= 2; r3 = ldrsb(r6 + r3);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r3 = r8_;
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r14 = 0x807B1C2u;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x801C1C3u; pc = t & ~1u; goto out; }
L_801C1C2: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r2 = ldrsb(r6 + r2);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r7 + r3);
cyc -= 2; r3 = 0x7u; NZ(r3);
cyc -= 2; r3 = ldrsb(r6 + r3);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r4 = r8_;
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807B1F6u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x801C1F7u; pc = t & ~1u; goto out; }
L_801C1F6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_335(void)
{
    REGS();
    switch (pc) {
    case 0x801C240u: goto L_801C240;
    case 0x801C246u: goto L_801C246;
    case 0x801C280u: goto L_801C280;
    case 0x801C286u: goto L_801C286;
    default: goto bad;
    }
L_801C240: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x3001010u;
L_801C246: cyc -= 2; { u32 v = r5; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 = 0x200AF34u;
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
    if (port_hide_ui(rd8(r3 + 1))) goto L_801C280;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_801C280;
cyc -= 2; r0 = ldr16(r3 + 12);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 14);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; r2 = rd8(r3 + 1);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r0 = 0x80C86B4u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; w16(r4 + 6, r0);
cyc -= 2; r0 = rd8(r3 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; r1 = ldr16(r3 + 26);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r14 = 0x80AC280u;
cyc -= 2; { u32 t = r14 + 3896; r14 = 0x801C281u; pc = t & ~1u; goto out; }
L_801C280: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x17u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801C246u; goto out; } goto L_801C246; }
L_801C286: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_337(void)
{
    REGS();
    switch (pc) {
    case 0x801C328u: goto L_801C328;
    case 0x801C33Au: goto L_801C33A;
    default: goto bad;
    }
L_801C328: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r5 = v << 5; NZ(r5); }
cyc -= 2; r1 = 0x6010000u;
cyc -= 2; ADDS(r4, r5, r1);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x80B033Au;
cyc -= 2; { u32 t = r14 + 1778; r14 = 0x801C33Bu; pc = t & ~1u; goto out; }
L_801C33A: cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fc || fz) goto L_801C340;
cyc -= 2; r0 = 0x9u; NZ(r0);
L_801C340: cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r3 = 0x85C3B30u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; w32(r2 + 4, r4);
cyc -= 2; r4 = 0x84000008u;
cyc -= 2; w32(r2 + 8, r4);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; ADDS(r1, r1, 0xAu);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w32(r2 + 0, r1);
cyc -= 2; r1 = 0x6010020u;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; w32(r2 + 4, r0);
cyc -= 2; w32(r2 + 8, r4);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C366u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_338(void)
{
    REGS();
    switch (pc) {
    case 0x801C37Cu: goto L_801C37C;
    case 0x801C38Eu: goto L_801C38E;
    case 0x801C392u: goto L_801C392;
    case 0x801C396u: goto L_801C396;
    case 0x801C39Au: goto L_801C39A;
    case 0x801C3A0u: goto L_801C3A0;
    default: goto bad;
    }
L_801C37C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x200AF00u;
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r14 = 0x801C38Eu;
cyc -= 2; { u32 t = r14 + 858; r14 = 0x801C38Fu; pc = t & ~1u; goto out; }
L_801C38E: cyc -= 2; r14 = 0x801C392u;
cyc -= 2; { u32 t = r14 + 1282; r14 = 0x801C393u; pc = t & ~1u; goto out; }
L_801C392: cyc -= 2; r14 = 0x801C396u;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x801C397u; pc = t & ~1u; goto out; }
L_801C396: cyc -= 2; r14 = 0x801C39Au;
cyc -= 2; { u32 t = r14 + 1594; r14 = 0x801C39Bu; pc = t & ~1u; goto out; }
L_801C39A: cyc -= 2; w8(r4 + 0, r5);
cyc -= 2; r14 = 0x801B3A0u;
cyc -= 2; { u32 t = r14 + 3692; r14 = 0x801C3A1u; pc = t & ~1u; goto out; }
L_801C3A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C3A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_339(void)
{
    REGS();
    switch (pc) {
    case 0x801C3A8u: goto L_801C3A8;
    case 0x801C3AEu: goto L_801C3AE;
    default: goto bad;
    }
L_801C3A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801C3C8u; goto out; }
L_801C3AE: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAAu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r6 = v >> 1; NZ(r6); }
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; r4 = ldr16(r0 + 0);
cyc -= 2; r5 = 0x200AF00u;
cyc -= 2; { pc = 0x801C3D0u; goto out; }
    pc = 0x801C3C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_340(void)
{
    REGS();
    switch (pc) {
    case 0x801C3C8u: goto L_801C3C8;
    case 0x801C3D0u: goto L_801C3D0;
    case 0x801C3DAu: goto L_801C3DA;
    case 0x801C3EEu: goto L_801C3EE;
    case 0x801C3F4u: goto L_801C3F4;
    case 0x801C400u: goto L_801C400;
    case 0x801C436u: goto L_801C436;
    case 0x801C43Au: goto L_801C43A;
    case 0x801C43Eu: goto L_801C43E;
    case 0x801C442u: goto L_801C442;
    case 0x801C464u: goto L_801C464;
    case 0x801C46Cu: goto L_801C46C;
    case 0x801C474u: goto L_801C474;
    case 0x801C47Cu: goto L_801C47C;
    case 0x801C484u: goto L_801C484;
    case 0x801C48Cu: goto L_801C48C;
    case 0x801C494u: goto L_801C494;
    case 0x801C49Cu: goto L_801C49C;
    case 0x801C4A4u: goto L_801C4A4;
    default: goto bad;
    }
L_801C3C8: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; r6 = rd8(r0 + 3);
cyc -= 2; r4 = ldr16(r0 + 14);
cyc -= 2; ADDS(r5, r0, 0x0u);
L_801C3D0: cyc -= 2; r1 = 0xCDu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801D3DAu;
cyc -= 2; { u32 t = r14 + 654; r14 = 0x801C3DBu; pc = t & ~1u; goto out; }
L_801C3DA: cyc -= 2; w8(r5 + 3, r6);
cyc -= 2; w16(r5 + 14, r4);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; w8(r5 + 4, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r14 = 0x801D3EEu;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x801C3EFu; pc = t & ~1u; goto out; }
L_801C3EE: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x801D3F4u;
cyc -= 2; { u32 t = r14 + 1072; r14 = 0x801C3F5u; pc = t & ~1u; goto out; }
L_801C3F4: cyc -= 2; r4 = 0x2034CB0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D400u;
cyc -= 2; { u32 t = r14 + 616; r14 = 0x801C401u; pc = t & ~1u; goto out; }
L_801C400: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; w32(r1 + 16, r4);
cyc -= 2; r0 = 0x1F0Cu;
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x3000000u;
cyc -= 2; r2 = 0x427u;
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r3 = 0x426u;
cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x42Eu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; w8(r5 + 19, r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; w8(r5 + 8, r0);
cyc -= 2; r14 = 0x801C436u;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x801C437u; pc = t & ~1u; goto out; }
L_801C436: cyc -= 2; r14 = 0x801C43Au;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x801C43Bu; pc = t & ~1u; goto out; }
L_801C43A: cyc -= 2; r14 = 0x801C43Eu;
cyc -= 2; { u32 t = r14 + 1110; r14 = 0x801C43Fu; pc = t & ~1u; goto out; }
L_801C43E: cyc -= 2; r14 = 0x801C442u;
cyc -= 2; { u32 t = r14 + 1426; r14 = 0x801C443u; pc = t & ~1u; goto out; }
L_801C442: cyc -= 2; r0 = 0xD0u; NZ(r0);
cyc -= 2; w16(r5 + 22, r0);
cyc -= 2; r0 = 0xB8u; NZ(r0);
cyc -= 2; w16(r5 + 24, r0);
cyc -= 2; r0 = 0xD8u; NZ(r0);
cyc -= 2; w16(r5 + 26, r0);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; w16(r5 + 28, r0);
cyc -= 2; w16(r5 + 30, r0);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w16(r5 + 32, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x34u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r14 = 0x801D464u;
cyc -= 2; { u32 t = r14 + 516; r14 = 0x801C465u; pc = t & ~1u; goto out; }
L_801C464: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x801C46Cu;
cyc -= 2; { u32 t = r14 + 1592; r14 = 0x801C46Du; pc = t & ~1u; goto out; }
L_801C46C: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801C474u;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x801C475u; pc = t & ~1u; goto out; }
L_801C474: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801C47Cu;
cyc -= 2; { u32 t = r14 + 1576; r14 = 0x801C47Du; pc = t & ~1u; goto out; }
L_801C47C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801C484u;
cyc -= 2; { u32 t = r14 + 1568; r14 = 0x801C485u; pc = t & ~1u; goto out; }
L_801C484: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801C48Cu;
cyc -= 2; { u32 t = r14 + 1560; r14 = 0x801C48Du; pc = t & ~1u; goto out; }
L_801C48C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801C494u;
cyc -= 2; { u32 t = r14 + 1552; r14 = 0x801C495u; pc = t & ~1u; goto out; }
L_801C494: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801C49Cu;
cyc -= 2; { u32 t = r14 + 1544; r14 = 0x801C49Du; pc = t & ~1u; goto out; }
L_801C49C: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801C4A4u;
cyc -= 2; { u32 t = r14 + 1536; r14 = 0x801C4A5u; pc = t & ~1u; goto out; }
L_801C4A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C4A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_341(void)
{
    REGS();
    switch (pc) {
    case 0x801C4CCu: goto L_801C4CC;
    default: goto bad;
    }
L_801C4CC: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801C4D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_342(void)
{
    REGS();
    switch (pc) {
    case 0x801C4D8u: goto L_801C4D8;
    default: goto bad;
    }
L_801C4D8: cyc -= 2; r1 = 0x200AF00u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; w8(r1 + 10, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801C4E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_343(void)
{
    REGS();
    switch (pc) {
    case 0x801C4E8u: goto L_801C4E8;
    case 0x801C4F8u: goto L_801C4F8;
    case 0x801C500u: goto L_801C500;
    default: goto bad;
    }
L_801C4E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x200AF00u;
cyc -= 2; r1 = rd8(r2 + 1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801C534u; goto out; }
L_801C4F8: cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801C500;
cyc -= 2; { pc = 0x801C608u; goto out; }
L_801C500: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r6 + 10, r0);
cyc -= 2; r3 = 0x2035160u;
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; w16(r3 + 2, r0);
cyc -= 2; w16(r3 + 4, r0);
cyc -= 2; w16(r3 + 6, r0);
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; w16(r4 + 6, r0);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
cyc -= 2; { pc = 0x801C608u; goto out; }
    pc = 0x801C526u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_344(void)
{
    REGS();
    switch (pc) {
    case 0x801C534u: goto L_801C534;
    case 0x801C53Au: goto L_801C53A;
    default: goto bad;
    }
L_801C534: cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801C598u; goto out; }
L_801C53A: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r6 + 10, r0);
cyc -= 2; r3 = 0x2035160u;
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; r1 = 0x80FCAD4u;
cyc -= 2; r2 = 0x2002A40u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w16(r3 + 2, r0);
cyc -= 2; ADDS(r0, r1, 0x2u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; ADDS(r0, r1, 0x3u);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; r1 = 0xF070u;
cyc -= 2; w16(r3 + 4, r1);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; ADDS(r0, r1, 0x2u);
cyc -= 2; w16(r3 + 6, r0);
cyc -= 2; ADDS(r0, r1, 0x3u);
cyc -= 2; w16(r4 + 6, r0);
cyc -= 2; ADDS(r0, r1, 0x4u);
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; ADDS(r0, r1, 0x5u);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; { pc = 0x801C59Cu; goto out; }
    pc = 0x801C584u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_345(void)
{
    REGS();
    switch (pc) {
    case 0x801C598u: goto L_801C598;
    case 0x801C59Cu: goto L_801C59C;
    case 0x801C5ACu: goto L_801C5AC;
    case 0x801C5B0u: goto L_801C5B0;
    default: goto bad;
    }
L_801C598: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 = 0x2002A40u;
L_801C59C: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; r1 = ldr16(r5 + 14);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz) { pc = 0x801C5C2u; goto out; }
L_801C5AC: cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fc) { pc = 0x801C5BCu; goto out; }
L_801C5B0: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w16(r5 + 14, r0);
cyc -= 2; { pc = 0x801C5C0u; goto out; }
    pc = 0x801C5B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_346(void)
{
    REGS();
    switch (pc) {
    case 0x801C5BCu: goto L_801C5BC;
    case 0x801C5C0u: goto L_801C5C0;
    case 0x801C5C2u: goto L_801C5C2;
    case 0x801C5DCu: goto L_801C5DC;
    case 0x801C600u: goto L_801C600;
    case 0x801C608u: goto L_801C608;
    default: goto bad;
    }
L_801C5BC: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w16(r6 + 14, r0);
L_801C5C0: cyc -= 2; r4 = 0x2u; NZ(r4);
L_801C5C2: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (fz) goto L_801C5DC;
cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fz) goto L_801C604;
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801C5DC;
cyc -= 2; r0 = 0x6Fu; NZ(r0);
cyc -= 2; r14 = 0x80A25DCu;
cyc -= 2; { u32 t = r14 + 1188; r14 = 0x801C5DDu; pc = t & ~1u; goto out; }
L_801C5DC: cyc -= 2; r4 = 0x200AF00u;
cyc -= 2; r3 = ldr16(r4 + 14);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x80FCAD4u;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fc && !fz) goto L_801C5F6;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_801C5F6: cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r14 = 0x801C600u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x801C601u; pc = t & ~1u; goto out; }
L_801C600: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r4, r0, 0x1u);
L_801C604: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; w8(r0 + 12, r4);
L_801C608: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C60Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_347(void)
{
    REGS();
    switch (pc) {
    case 0x801C618u: goto L_801C618;
    case 0x801C642u: goto L_801C642;
    case 0x801C660u: goto L_801C660;
    default: goto bad;
    }
L_801C618: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r7 = 0x85C4030u;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_801C628;
cyc -= 2; r0 = 0xFFFFFD80u;
cyc -= 2; ADDS(r7, r7, r0);
L_801C628: cyc -= 2; r0 = 0x3FFu;
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r6 = v << 5; NZ(r6); }
cyc -= 2; r0 = 0x600C000u;
cyc -= 2; ADDS(r4, r6, r0);
cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (fz) goto L_801C658;
cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (!fz) goto L_801C674;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x64u; NZ(r1);
cyc -= 2; r14 = 0x80B0642u;
cyc -= 2; { u32 t = r14 + 1002; r14 = 0x801C643u; pc = t & ~1u; goto out; }
L_801C642: cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r0, r7, r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; w32(r1 + 4, r4);
cyc -= 2; r0 = 0x84000010u;
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; r0 = 0x600C040u;
cyc -= 2; ADDS(r4, r6, r0);
L_801C658: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x80B0660u;
cyc -= 2; { u32 t = r14 + 972; r14 = 0x801C661u; pc = t & ~1u; goto out; }
L_801C660: cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r0, r7, r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; w32(r1 + 4, r4);
cyc -= 2; r0 = 0x84000010u;
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; ADDS(r4, r4, 0x40u);
L_801C674: cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; { u32 v = r5; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r0, r7, r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; w32(r1 + 4, r4);
cyc -= 2; r0 = 0x84000010u;
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C686u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_348(void)
{
    REGS();
    switch (pc) {
    case 0x801C6A4u: goto L_801C6A4;
    case 0x801C6C2u: goto L_801C6C2;
    case 0x801C6D6u: goto L_801C6D6;
    default: goto bad;
    }
L_801C6A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x200AF00u;
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801C6DA;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (!fc || fz) goto L_801C6BC;
cyc -= 2; r2 = 0x2u; NZ(r2);
L_801C6BC: cyc -= 2; r0 = 0x2034CF0u;
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_801C6C2: cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; w32(r0 + 4, r1);
cyc -= 2; w32(r0 + 8, r1);
cyc -= 2; w32(r0 + 12, r1);
cyc -= 2; w32(r0 + 16, r1);
cyc -= 2; w32(r0 + 20, r1);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x801C6C2u; goto out; } goto L_801C6C2; }
L_801C6D6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r3 + 14, r0);
L_801C6DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C6DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_349(void)
{
    REGS();
    switch (pc) {
    case 0x801C6E8u: goto L_801C6E8;
    case 0x801C6FAu: goto L_801C6FA;
    case 0x801C6FEu: goto L_801C6FE;
    case 0x801C702u: goto L_801C702;
    default: goto bad;
    }
L_801C6E8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r2 = 0x200AF00u;
cyc -= 2; r1 = rd8(r2 + 1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801C708u; goto out; }
L_801C6FA: cyc -= 2; r14 = 0x801C6FEu;
cyc -= 2; { u32 t = r14 + 350; r14 = 0x801C6FFu; pc = t & ~1u; goto out; }
L_801C6FE: cyc -= 2; r14 = 0x801B702u;
cyc -= 2; { u32 t = r14 + 4002; r14 = 0x801C703u; pc = t & ~1u; goto out; }
L_801C702: cyc -= 2; { pc = 0x801C83Au; goto out; }
    pc = 0x801C704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_350(void)
{
    REGS();
    switch (pc) {
    case 0x801C708u: goto L_801C708;
    case 0x801C71Eu: goto L_801C71E;
    case 0x801C722u: goto L_801C722;
    case 0x801C72Cu: goto L_801C72C;
    default: goto bad;
    }
L_801C708: cyc -= 2; r5 = 0x2002A40u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
cyc -= 2; r0 = rd8(r2 + 4);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_801C722;
cyc -= 2; w8(r2 + 4, r4);
cyc -= 2; r14 = 0x801C71Eu;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x801C71Fu; pc = t & ~1u; goto out; }
L_801C71E: cyc -= 2; r14 = 0x801B722u;
cyc -= 2; { u32 t = r14 + 3970; r14 = 0x801C723u; pc = t & ~1u; goto out; }
L_801C722: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAAu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x801C734u; goto out; }
L_801C72C: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; { pc = 0x801C736u; goto out; }
    pc = 0x801C730u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_351(void)
{
    REGS();
    switch (pc) {
    case 0x801C734u: goto L_801C734;
    case 0x801C736u: goto L_801C736;
    case 0x801C754u: goto L_801C754;
    case 0x801C758u: goto L_801C758;
    case 0x801C76Au: goto L_801C76A;
    case 0x801C778u: goto L_801C778;
    default: goto bad;
    }
L_801C734: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801C736: cyc -= 2; CMP(r1, r4);
cyc -= 2; if (fz || fn != fv) goto L_801C73C;
cyc -= 2; ADDS(r1, r4, 0x0u);
L_801C73C: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; r2 = rd8(r0 + 3);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fz) goto L_801C750;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fz || fn != fv) goto L_801C750;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_801C750: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (fz) { pc = 0x801C788u; goto out; }
L_801C754: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fz) { pc = 0x801C78Eu; goto out; }
L_801C758: cyc -= 2; r0 = rd8(r7 + 5);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r7 + 5, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801C784u; goto out; }
L_801C76A: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_801C778;
cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; r14 = 0x80A2778u;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x801C779u; pc = t & ~1u; goto out; }
L_801C778: cyc -= 2; r0 = rd8(r7 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 3, r0);
cyc -= 2; { pc = 0x801C792u; goto out; }
    pc = 0x801C780u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_352(void)
{
    REGS();
    switch (pc) {
    case 0x801C784u: goto L_801C784;
    case 0x801C788u: goto L_801C788;
    case 0x801C78Eu: goto L_801C78E;
    case 0x801C792u: goto L_801C792;
    case 0x801C83Au: goto L_801C83A;
    default: goto bad;
    }
L_801C784: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; goto L_801C792;
L_801C788: cyc -= 2; r0 = rd8(r7 + 3);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 3, r0);
L_801C78E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r7 + 5, r0);
L_801C792: cyc -= 2; r0 = rd8(r7 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801C79C;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_801C83A;
L_801C79C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r7 + 2, r0);
cyc -= 2; r0 = rd8(r7 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
cyc -= 2; CMP(r3, 0xAu);
cyc -= 2; if (fz || fn != fv) goto L_801C7B2;
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r6, r3, 0x0u);
cyc -= 2; SUBS(r6, r6, 0xAu);
cyc -= 2; goto L_801C7B6;
L_801C7B2: cyc -= 2; r8_ = r3;
cyc -= 2; r6 = 0x0u; NZ(r6);
L_801C7B6: cyc -= 2; r0 = rd8(r7 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r4 = v >> 2; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; CMP(r4, 0xAu);
cyc -= 2; if (fz || fn != fv) goto L_801C7C2;
cyc -= 2; r4 = 0xAu; NZ(r4);
L_801C7C2: cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; SUBS(r2, r2, 0xAu);
cyc -= 2; r0 = 0x80C8654u;
cyc -= 2; r12 = r0;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_801C7F0;
cyc -= 2; r5 = 0x2034D30u;
cyc -= 2; r1 = 0xF010u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; SUBS(r0, r0, r6);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r12;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x2u);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w32(r1 + 8, r2);
cyc -= 2; r0 = ldr32(r1 + 8);
L_801C7F0: cyc -= 2; r5 = 0x2034CF0u;
cyc -= 2; r2 = 0xF010u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r2 = r8_;
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r12;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x2u);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; w32(r1 + 8, r4);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; r0 = rd8(r7 + 3);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_801C834;
cyc -= 2; CMP(r3, 0x9u);
cyc -= 2; if (fz || fn != fv) goto L_801C826;
cyc -= 2; SUBS(r3, r3, 0xAu);
cyc -= 2; ADDS(r5, r5, 0x40u);
L_801C826: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; ADDS(r1, r1, 0x11u);
cyc -= 2; r3 = 0xFFFFF000u;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w16(r0 + 2, r1);
L_801C834: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
L_801C83A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_353(void)
{
    REGS();
    switch (pc) {
    case 0x801C85Cu: goto L_801C85C;
    default: goto bad;
    }
L_801C85C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x200AF00u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801C886;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r1 + 6, r2);
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; r1 = 0x2034D30u;
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (!fc || fz) goto L_801C874;
cyc -= 2; ADDS(r1, r1, 0x40u);
L_801C874: cyc -= 2; w32(r1 + 0, r2);
cyc -= 2; w32(r1 + 4, r2);
cyc -= 2; w32(r1 + 8, r2);
cyc -= 2; w32(r1 + 12, r2);
cyc -= 2; w32(r1 + 16, r2);
cyc -= 2; w32(r1 + 20, r2);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
L_801C886: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_354(void)
{
    REGS();
    switch (pc) {
    case 0x801C894u: goto L_801C894;
    case 0x801C8B4u: goto L_801C8B4;
    case 0x801C8B8u: goto L_801C8B8;
    default: goto bad;
    }
L_801C894: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r5 = 0x200AF00u;
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801C8B0;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA0u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_801C8B0: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801C8C4u; goto out; }
L_801C8B4: cyc -= 2; r14 = 0x801B8B8u;
cyc -= 2; { u32 t = r14 + 4004; r14 = 0x801C8B9u; pc = t & ~1u; goto out; }
L_801C8B8: cyc -= 2; { pc = 0x801C9BCu; goto out; }
    pc = 0x801C8BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_355(void)
{
    REGS();
    switch (pc) {
    case 0x801C8C4u: goto L_801C8C4;
    case 0x801C8DEu: goto L_801C8DE;
    case 0x801C900u: goto L_801C900;
    case 0x801C952u: goto L_801C952;
    case 0x801C956u: goto L_801C956;
    case 0x801C960u: goto L_801C960;
    default: goto bad;
    }
L_801C8C4: cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; r4 = 0x2034D30u;
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (!fc || fz) goto L_801C8CE;
cyc -= 2; ADDS(r4, r4, 0x40u);
L_801C8CE: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA4u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r0, r0, 0x13u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x80B08DEu;
cyc -= 2; { u32 t = r14 + 334; r14 = 0x801C8DFu; pc = t & ~1u; goto out; }
L_801C8DE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x28u);
cyc -= 2; if (!fc || fz) goto L_801C8E6;
cyc -= 2; r1 = 0x28u; NZ(r1);
L_801C8E6: cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801C8F2;
cyc -= 2; r0 = rd8(r5 + 7);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_801C948;
L_801C8F2: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w8(r5 + 6, r6);
cyc -= 2; w8(r5 + 7, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80B0900u;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x801C901u; pc = t & ~1u; goto out; }
L_801C900: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0xF016u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r1 = 0xF416u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; w16(r4 + 22, r0);
cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80C867Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x2u);
cyc -= 2; w32(r2 + 4, r0);
cyc -= 2; r0 = 0x8000000Au;
cyc -= 2; w32(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_801C944;
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x17u);
cyc -= 2; r3 = 0x3FFu;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0xF0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 2, r0);
L_801C944: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; w16(r0 + 14, r6);
L_801C948: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA0u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x801C99Au; goto out; }
L_801C952: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fn != fv) { pc = 0x801C99Au; goto out; }
L_801C956: cyc -= 2; r2 = 0x200AF00u;
cyc -= 2; r1 = rd8(r2 + 9);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) { pc = 0x801C98Cu; goto out; }
L_801C960: cyc -= 2; ADDS(r0, r1, 0x2u);
cyc -= 2; { pc = 0x801C98Eu; goto out; }
    pc = 0x801C964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_356(void)
{
    REGS();
    switch (pc) {
    case 0x801C98Cu: goto L_801C98C;
    case 0x801C98Eu: goto L_801C98E;
    case 0x801C99Au: goto L_801C99A;
    case 0x801C9B8u: goto L_801C9B8;
    case 0x801C9BCu: goto L_801C9BC;
    default: goto bad;
    }
L_801C98C: cyc -= 2; ADDS(r0, r1, 0x1u);
L_801C98E: cyc -= 2; w8(r2 + 9, r0);
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; goto L_801C99E;
L_801C99A: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r4 = 0x200AF00u;
L_801C99E: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz) goto L_801C9BC;
cyc -= 2; w8(r4 + 8, r3);
cyc -= 2; r4 = 0x600C2C0u;
cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; r2 = 0x80C86A4u;
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; w32(r1 + 4, r4);
cyc -= 2; r0 = 0x84000030u;
L_801C9B8: cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; r0 = ldr32(r1 + 8);
L_801C9BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C9BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_357(void)
{
    REGS();
    switch (pc) {
    case 0x801C9D4u: goto L_801C9D4;
    case 0x801C9E6u: goto L_801C9E6;
    case 0x801C9EAu: goto L_801C9EA;
    case 0x801C9F0u: goto L_801C9F0;
    default: goto bad;
    }
L_801C9D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x200AF00u;
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801C9EA;
cyc -= 2; r14 = 0x80519E6u;
cyc -= 2; { u32 t = r14 + 2394; r14 = 0x801C9E7u; pc = t & ~1u; goto out; }
L_801C9E6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801CA24u; goto out; }
L_801C9EA: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801CA88u; goto out; }
L_801C9F0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r2 = 0x20350E2u;
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; w16(r2 + 2, r0);
cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; w16(r2 + 6, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
cyc -= 2; { pc = 0x801CA88u; goto out; }
    pc = 0x801CA18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_358(void)
{
    REGS();
    switch (pc) {
    case 0x801CA24u: goto L_801CA24;
    case 0x801CA88u: goto L_801CA88;
    default: goto bad;
    }
L_801CA24: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801CA56;
cyc -= 2; r2 = 0x20350E2u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r3 = 0xF01Cu;
cyc -= 2; w16(r2 + 0, r3);
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; w16(r2 + 2, r0);
cyc -= 2; ADDS(r0, r3, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x3u);
cyc -= 2; w16(r1 + 2, r0);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; w16(r2 + 4, r3);
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; ADDS(r0, r3, 0x2u);
cyc -= 2; w16(r2 + 6, r0);
cyc -= 2; ADDS(r0, r3, 0x3u);
cyc -= 2; w16(r1 + 6, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
L_801CA56: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r3 = 0x2033A90u;
cyc -= 2; r1 = rd8(r3 + 3);
cyc -= 2; r5 = 0x45Cu;
cyc -= 2; ADDS(r2, r0, r5);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r4 + 18);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_801CA70;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801CA88;
L_801CA70: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r3 + 3);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 18, r0);
cyc -= 2; r1 = rd8(r4 + 18);
cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x801BA88u;
cyc -= 2; { u32 t = r14 + 2960; r14 = 0x801CA89u; pc = t & ~1u; goto out; }
L_801CA88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CA8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_359(void)
{
    REGS();
    switch (pc) {
    case 0x801CAA4u: goto L_801CAA4;
    case 0x801CAB8u: goto L_801CAB8;
    case 0x801CAC6u: goto L_801CAC6;
    default: goto bad;
    }
L_801CAA4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r7 = 0x200AF34u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = 0x80C86B4u;
cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r4, r0, r1);
L_801CAB8: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r7);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801CAE8u; goto out; }
L_801CAC6: cyc -= 2; w8(r1 + 1, r5);
cyc -= 2; w8(r1 + 2, r6);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r0 = r12;
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; w16(r1 + 26, r0);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; { pc = 0x801CAEEu; goto out; }
    pc = 0x801CADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_360(void)
{
    REGS();
    switch (pc) {
    case 0x801CAE8u: goto L_801CAE8;
    case 0x801CAEEu: goto L_801CAEE;
    case 0x801CAF0u: goto L_801CAF0;
    case 0x801CB06u: goto L_801CB06;
    case 0x801CB08u: goto L_801CB08;
    case 0x801CB30u: goto L_801CB30;
    default: goto bad;
    }
L_801CAE8: cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x17u);
cyc -= 2; if (!fc || fz) { pc = 0x801CAB8u; goto out; }
L_801CAEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801CAF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; w32(r0 + 20, r1);
cyc -= 2; r2 = rd8(r1 + 1);
cyc -= 2; w8(r0 + 17, r2);
cyc -= 2; r2 = rd8(r1 + 2);
cyc -= 2; w8(r0 + 18, r2);
cyc -= 2; r2 = rd8(r1 + 3);
cyc -= 2; w8(r0 + 19, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x801CB06u;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x801CB07u; pc = t & ~1u; goto out; }
L_801CB06: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801CB08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 17);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 17, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801CB30;
cyc -= 2; r1 = ldr32(r2 + 20);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_801CB28;
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r1, r1, r0);
L_801CB28: cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x801BB30u;
cyc -= 2; { u32 t = r14 + 4032; r14 = 0x801CB31u; pc = t & ~1u; goto out; }
L_801CB30: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CB32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_361(void)
{
    REGS();
    switch (pc) {
    case 0x801CB34u: goto L_801CB34;
    case 0x801CB50u: goto L_801CB50;
    default: goto bad;
    }
L_801CB34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80C86B4u;
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; r0 = rd8(r2 + 16);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz) goto L_801CB50;
cyc -= 2; w8(r2 + 16, r3);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x801CB50u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x801CB51u; pc = t & ~1u; goto out; }
L_801CB50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CB52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_362(void)
{
    REGS();
    switch (pc) {
    case 0x801CB58u: goto L_801CB58;
    case 0x801CB62u: goto L_801CB62;
    case 0x801CB80u: goto L_801CB80;
    default: goto bad;
    }
L_801CB58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801CBAEu; goto out; }
L_801CB62: cyc -= 2; r1 = ldr16(r1 + 6);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x8002A5Cu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r3 + 16);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r2 = ldr32(r1 + 4);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 8);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801CB90u; goto out; }
L_801CB80: cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { pc = 0x801CBACu; goto out; }
    pc = 0x801CB8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_363(void)
{
    REGS();
    switch (pc) {
    case 0x801CB90u: goto L_801CB90;
    case 0x801CBACu: goto L_801CBAC;
    case 0x801CBAEu: goto L_801CBAE;
    case 0x801CBB0u: goto L_801CBB0;
    case 0x801CBC0u: goto L_801CBC0;
    default: goto bad;
    }
L_801CB90: cyc -= 2; r0 = rd8(r3 + 25);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) goto L_801CB9C;
cyc -= 2; r0 = ldr32(r3 + 28);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_801CBAC;
L_801CB9C: cyc -= 2; w32(r3 + 28, r1);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
L_801CBAC: cyc -= 2; w8(r3 + 25, r2);
L_801CBAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801CBB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80C8764u;
cyc -= 2; r1 = rd8(r0 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000BC0u;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x801CBC1u; pc = t & ~1u; goto out; }
L_801CBC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CBC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_364(void)
{
    REGS();
    switch (pc) {
    case 0x801CBC8u: goto L_801CBC8;
    case 0x801CBFAu: goto L_801CBFA;
    default: goto bad;
    }
L_801CBC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x200AF00u;
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x16u);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; w16(r0 + 12, r1);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r3, r3, 0x1Cu);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r1, r1, 0x20u);
cyc -= 2; w16(r0 + 14, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 4, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; r14 = 0x801BBFAu;
cyc -= 2; { u32 t = r14 + 3898; r14 = 0x801CBFBu; pc = t & ~1u; goto out; }
L_801CBFA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CBFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_365(void)
{
    REGS();
    switch (pc) {
    case 0x801CC00u: goto L_801CC00;
    case 0x801CC0Cu: goto L_801CC0C;
    case 0x801CC12u: goto L_801CC12;
    case 0x801CC2Eu: goto L_801CC2E;
    default: goto bad;
    }
L_801CC00: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 2);
cyc -= 2; r6 = 0x8u; NZ(r6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801CC48u; goto out; }
L_801CC0C: cyc -= 2; r6 = 0x4u; NZ(r6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801CC48u; goto out; }
L_801CC12: cyc -= 2; r3 = 0x200AF00u;
cyc -= 2; r0 = rd8(r3 + 1);
cyc -= 2; r2 = rd8(r5 + 1);
cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801CC2E;
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801CC48u; goto out; }
L_801CC2E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x1Cu);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x28u);
cyc -= 2; { pc = 0x801CC56u; goto out; }
    pc = 0x801CC40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_366(void)
{
    REGS();
    switch (pc) {
    case 0x801CC48u: goto L_801CC48;
    case 0x801CC56u: goto L_801CC56;
    case 0x801CC70u: goto L_801CC70;
    case 0x801CCA4u: goto L_801CCA4;
    default: goto bad;
    }
L_801CC48: cyc -= 2; r1 = 0x200AF00u;
cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0x1Cu);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
L_801CC56: cyc -= 2; r2 = 0xEu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r4, r1, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_801CC64;
cyc -= 2; SUBS(r4, 0u, r4);
L_801CC64: cyc -= 2; CMP(r6, r4);
cyc -= 2; if (!fz && fn == fv) goto L_801CC6A;
cyc -= 2; ADDS(r4, r6, 0x0u);
L_801CC6A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8000C70u;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x801CC71u; pc = t & ~1u; goto out; }
L_801CC70: cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_801CC7C;
cyc -= 2; r0 = ldr16(r5 + 14);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 14, r0);
L_801CC7C: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x16u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = ldrsh(r1 + r0);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r4, r1, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_801CC98;
cyc -= 2; SUBS(r4, 0u, r4);
L_801CC98: cyc -= 2; CMP(r6, r4);
cyc -= 2; if (!fz && fn == fv) goto L_801CC9E;
cyc -= 2; ADDS(r4, r6, 0x0u);
L_801CC9E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8000CA4u;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x801CCA5u; pc = t & ~1u; goto out; }
L_801CCA4: cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_801CCB0;
cyc -= 2; r0 = ldr16(r5 + 12);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 12, r0);
L_801CCB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CCB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_367(void)
{
    REGS();
    switch (pc) {
    case 0x801CCB8u: goto L_801CCB8;
    case 0x801CCD6u: goto L_801CCD6;
    default: goto bad;
    }
L_801CCB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; r5 = 0x2002A40u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xB4u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8053CD6u;
cyc -= 2; { u32 t = r14 + 906; r14 = 0x801CCD7u; pc = t & ~1u; goto out; }
L_801CCD6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801CCE0;
cyc -= 2; ADDS(r0, r5, r4);
cyc -= 2; ADDS(r0, r0, 0x9Au);
cyc -= 2; r4 = rd8(r0 + 0);
L_801CCE0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CCE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_368(void)
{
    REGS();
    switch (pc) {
    case 0x801CCE8u: goto L_801CCE8;
    case 0x801CCFCu: goto L_801CCFC;
    case 0x801CD02u: goto L_801CD02;
    case 0x801CD18u: goto L_801CD18;
    case 0x801CD32u: goto L_801CD32;
    case 0x801CD36u: goto L_801CD36;
    case 0x801CD3Au: goto L_801CD3A;
    case 0x801CD4Au: goto L_801CD4A;
    default: goto bad;
    }
L_801CCE8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801BCFCu;
cyc -= 2; { u32 t = r14 + 4028; r14 = 0x801CCFDu; pc = t & ~1u; goto out; }
L_801CCFC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x801CDC8u; goto out; }
L_801CD02: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_801CD18;
cyc -= 2; w8(r4 + 8, r1);
cyc -= 2; r0 = 0x80FD51Cu;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801BD18u;
cyc -= 2; { u32 t = r14 + 3544; r14 = 0x801CD19u; pc = t & ~1u; goto out; }
L_801CD18: cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r6 = v >> 31; NZ(r6); }
cyc -= 2; r3 = 0x200AF13u;
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_801CD2C;
cyc -= 2; ADDS(r3, r3, 0x1u);
L_801CD2C: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fn != fv) { pc = 0x801CD98u; goto out; }
L_801CD32: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz || fn != fv) { pc = 0x801CD60u; goto out; }
L_801CD36: cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x801CD98u; goto out; }
L_801CD3A: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xADu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) { pc = 0x801CD84u; goto out; }
L_801CD4A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { pc = 0x801CD84u; goto out; }
    pc = 0x801CD52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_369(void)
{
    REGS();
    switch (pc) {
    case 0x801CD60u: goto L_801CD60;
    default: goto bad;
    }
L_801CD60: cyc -= 2; r5 = 0x2002A40u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_801CD74;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r3 + 0, r0);
L_801CD74: cyc -= 2; r1 = 0x80FCAE4u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAEu);
cyc -= 2; { pc = 0x801CD8Au; goto out; }
    pc = 0x801CD7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_370(void)
{
    REGS();
    switch (pc) {
    case 0x801CD84u: goto L_801CD84;
    case 0x801CD8Au: goto L_801CD8A;
    default: goto bad;
    }
L_801CD84: cyc -= 2; r1 = 0x80FCAE8u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAFu);
L_801CD8A: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { pc = 0x801CD9Cu; goto out; }
    pc = 0x801CD92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_371(void)
{
    REGS();
    switch (pc) {
    case 0x801CD98u: goto L_801CD98;
    case 0x801CD9Cu: goto L_801CD9C;
    case 0x801CDACu: goto L_801CDAC;
    case 0x801CDC8u: goto L_801CDC8;
    default: goto bad;
    }
L_801CD98: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
L_801CD9C: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fc && !fz) goto L_801CDA4;
cyc -= 2; r1 = 0x4u; NZ(r1);
L_801CDA4: cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x801CDACu;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x801CDADu; pc = t & ~1u; goto out; }
L_801CDAC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_801CDC8;
cyc -= 2; r0 = ldr16(r1 + 12);
cyc -= 2; w16(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r1 + 14);
cyc -= 2; w16(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801BDC8u;
cyc -= 2; { u32 t = r14 + 3392; r14 = 0x801CDC9u; pc = t & ~1u; goto out; }
L_801CDC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CDCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_372(void)
{
    REGS();
    switch (pc) {
    case 0x801CDCCu: goto L_801CDCC;
    case 0x801CDD8u: goto L_801CDD8;
    case 0x801CDDEu: goto L_801CDDE;
    case 0x801CDE2u: goto L_801CDE2;
    case 0x801CDEAu: goto L_801CDEA;
    case 0x801CDEEu: goto L_801CDEE;
    default: goto bad;
    }
L_801CDCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; r1 = 0x200AF00u;
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fz) { pc = 0x801CE0Cu; goto out; }
L_801CDD8: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; r2 = rd8(r0 + 0);
L_801CDDE: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801CE06u; goto out; }
L_801CDE2: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 24);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x801CE00u; goto out; }
L_801CDEA: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x801CE04u; goto out; }
L_801CDEE: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Cu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { pc = 0x801CE06u; goto out; }
    pc = 0x801CDF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_373(void)
{
    REGS();
    switch (pc) {
    case 0x801CE00u: goto L_801CE00;
    case 0x801CE04u: goto L_801CE04;
    case 0x801CE06u: goto L_801CE06;
    case 0x801CE0Cu: goto L_801CE0C;
    case 0x801CE3Au: goto L_801CE3A;
    case 0x801CE40u: goto L_801CE40;
    default: goto bad;
    }
L_801CE00: cyc -= 2; r2 = 0xBu; NZ(r2);
cyc -= 2; goto L_801CE06;
L_801CE04: cyc -= 2; r2 = 0xAu; NZ(r2);
L_801CE06: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x32u);
cyc -= 2; w8(r0 + 0, r2);
L_801CE0C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_801CE56;
cyc -= 2; r1 = 0x80C876Cu;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x801BE3Au;
cyc -= 2; { u32 t = r14 + 3322; r14 = 0x801CE3Bu; pc = t & ~1u; goto out; }
L_801CE3A: cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; r14 = 0x801CE40u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x801CE41u; pc = t & ~1u; goto out; }
L_801CE40: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_801CE56;
cyc -= 2; r0 = ldr16(r1 + 12);
cyc -= 2; w16(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r1 + 14);
cyc -= 2; w16(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_801CE56: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CE58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_374(void)
{
    REGS();
    switch (pc) {
    case 0x801CE5Cu: goto L_801CE5C;
    case 0x801CE68u: goto L_801CE68;
    case 0x801CE72u: goto L_801CE72;
    case 0x801CE78u: goto L_801CE78;
    default: goto bad;
    }
L_801CE5C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r3 = 0x200AF34u;
cyc -= 2; ADDS(r2, r3, 0x0u);
L_801CE68: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801CE80u; goto out; }
L_801CE72: cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) { pc = 0x801CE80u; goto out; }
L_801CE78: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; { pc = 0x801CE8Cu; goto out; }
    pc = 0x801CE7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_375(void)
{
    REGS();
    switch (pc) {
    case 0x801CE80u: goto L_801CE80;
    case 0x801CE8Au: goto L_801CE8A;
    case 0x801CE8Cu: goto L_801CE8C;
    default: goto bad;
    }
L_801CE80: cyc -= 2; ADDS(r2, r2, 0x20u);
cyc -= 2; ADDS(r3, r3, 0x20u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x17u);
cyc -= 2; if (!fc || fz) { pc = 0x801CE68u; goto out; }
L_801CE8A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801CE8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CE8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_376(void)
{
    REGS();
    switch (pc) {
    case 0x801CE90u: goto L_801CE90;
    case 0x801CEECu: goto L_801CEEC;
    default: goto bad;
    }
L_801CE90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; w8(r3 + 0, r4);
cyc -= 2; r2 = 0x200AF00u;
cyc -= 2; r1 = rd8(r2 + 1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801CEEC;
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801CEEC;
cyc -= 2; r2 = rd8(r2 + 3);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_801CEEC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; ADDS(r0, r2, 0x3u);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x3u);
cyc -= 2; r4 = 0xCu; NZ(r4);
cyc -= 2; CMP(r2, 0x28u);
cyc -= 2; if (!fc || fz) goto L_801CED6;
cyc -= 2; r4 = 0x14u; NZ(r4);
cyc -= 2; SUBS(r1, r1, 0x50u);
L_801CED6: cyc -= 2; w16(r3 + 12, r1);
cyc -= 2; w16(r3 + 14, r4);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_801CEE4;
cyc -= 2; r1 = 0x4u; NZ(r1);
L_801CEE4: cyc -= 2; ADDS(r1, r1, 0x71u);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x801BEECu;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x801CEEDu; pc = t & ~1u; goto out; }
L_801CEEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CEEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_377(void)
{
    REGS();
    switch (pc) {
    case 0x801CEF8u: goto L_801CEF8;
    case 0x801CF08u: goto L_801CF08;
    default: goto bad;
    }
L_801CEF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80C8774u;
cyc -= 2; r1 = rd8(r0 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000F08u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x801CF09u; pc = t & ~1u; goto out; }
L_801CF08: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CF0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_378(void)
{
    REGS();
    switch (pc) {
    case 0x801CF10u: goto L_801CF10;
    case 0x801CF46u: goto L_801CF46;
    default: goto bad;
    }
L_801CF10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x24u);
cyc -= 2; r4 = rd8(r1 + 0);
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz) goto L_801CF46;
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w16(r3 + 12, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; w16(r3 + 14, r0);
cyc -= 2; w8(r3 + 6, r1);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r3 + 1, r0);
cyc -= 2; w8(r3 + 4, r4);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = 0x80C87BCu;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x801BF46u;
cyc -= 2; { u32 t = r14 + 2986; r14 = 0x801CF47u; pc = t & ~1u; goto out; }
L_801CF46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CF48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_379(void)
{
    REGS();
    switch (pc) {
    case 0x801CF50u: goto L_801CF50;
    case 0x801CF70u: goto L_801CF70;
    case 0x801CF8Au: goto L_801CF8A;
    default: goto bad;
    }
L_801CF50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x80C8780u;
cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r5 + 6, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r4 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DF70u;
cyc -= 2; { u32 t = r14 + 2052; r14 = 0x801CF71u; pc = t & ~1u; goto out; }
L_801CF70: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_801CF8A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 4, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x24u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x173u;
cyc -= 2; r14 = 0x80A1F8Au;
cyc -= 2; { u32 t = r14 + 2806; r14 = 0x801CF8Bu; pc = t & ~1u; goto out; }
L_801CF8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CF8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_380(void)
{
    REGS();
    switch (pc) {
    case 0x801CF98u: goto L_801CF98;
    case 0x801CFB4u: goto L_801CFB4;
    default: goto bad;
    }
L_801CF98: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x24u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) goto L_801CFB4;
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801CFCCu; goto out; }
L_801CFB4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { pc = 0x801CFDCu; goto out; }
    pc = 0x801CFC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_381(void)
{
    REGS();
    switch (pc) {
    case 0x801CFCCu: goto L_801CFCC;
    case 0x801CFD2u: goto L_801CFD2;
    case 0x801CFDCu: goto L_801CFDC;
    default: goto bad;
    }
L_801CFCC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801BFD2u;
cyc -= 2; { u32 t = r14 + 2870; r14 = 0x801CFD3u; pc = t & ~1u; goto out; }
L_801CFD2: cyc -= 2; r0 = rd8(r4 + 19);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_801CFDC;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
L_801CFDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CFDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_382(void)
{
    REGS();
    switch (pc) {
    case 0x801CFE0u: goto L_801CFE0;
    case 0x801CFE2u: goto L_801CFE2;
    case 0x801CFECu: goto L_801CFEC;
    case 0x801CFEEu: goto L_801CFEE;
    case 0x801CFF4u: goto L_801CFF4;
    case 0x801CFFAu: goto L_801CFFA;
    case 0x801D000u: goto L_801D000;
    default: goto bad;
    }
L_801CFE0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801CFE2: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x2001A00u;
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r14 = 0x801CFECu;
cyc -= 2; { u32 t = r14 + 1660; r14 = 0x801CFEDu; pc = t & ~1u; goto out; }
L_801CFEC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801CFEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801CFF4u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x801CFF5u; pc = t & ~1u; goto out; }
L_801CFF4: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x5u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801CFEEu; goto out; } goto L_801CFEE; }
L_801CFFA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801D000u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x801D001u; pc = t & ~1u; goto out; }
L_801D000: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_383(void)
{
    REGS();
    switch (pc) {
    case 0x801D008u: goto L_801D008;
    default: goto bad;
    }
L_801D008: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x2001A00u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; w8(r0 + 1, r1);
cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; w16(r0 + 2, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801D02Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_384(void)
{
    REGS();
    switch (pc) {
    case 0x801D038u: goto L_801D038;
    case 0x801D03Au: goto L_801D03A;
    case 0x801D04Eu: goto L_801D04E;
    case 0x801D052u: goto L_801D052;
    case 0x801D058u: goto L_801D058;
    default: goto bad;
    }
L_801D038: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801D03A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_801D046;
cyc -= 2; r1 = 0xFu; NZ(r1);
L_801D046: cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x801D060u; goto out; }
L_801D04E: cyc -= 2; r14 = 0x801D052u;
cyc -= 2; { u32 t = r14 + 818; r14 = 0x801D053u; pc = t & ~1u; goto out; }
L_801D052: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r14 = 0x801C058u;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x801D059u; pc = t & ~1u; goto out; }
L_801D058: cyc -= 2; { pc = 0x801D072u; goto out; }
    pc = 0x801D05Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_385(void)
{
    REGS();
    switch (pc) {
    case 0x801D060u: goto L_801D060;
    case 0x801D072u: goto L_801D072;
    default: goto bad;
    }
L_801D060: cyc -= 2; r3 = 0x2001A3Cu;
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_801D072;
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; w8(r3 + 1, r2);
cyc -= 2; w16(r3 + 2, r2);
L_801D072: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D074u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_386(void)
{
    REGS();
    switch (pc) {
    case 0x801D078u: goto L_801D078;
    case 0x801D08Eu: goto L_801D08E;
    case 0x801D0B2u: goto L_801D0B2;
    case 0x801D0BCu: goto L_801D0BC;
    case 0x801D0C2u: goto L_801D0C2;
    case 0x801D0F0u: goto L_801D0F0;
    case 0x801D0F6u: goto L_801D0F6;
    case 0x801D118u: goto L_801D118;
    case 0x801D120u: goto L_801D120;
    case 0x801D128u: goto L_801D128;
    default: goto bad;
    }
L_801D078: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x801D08Eu;
cyc -= 2; { u32 t = r14 + 178; r14 = 0x801D08Fu; pc = t & ~1u; goto out; }
L_801D08E: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) goto L_801D120;
cyc -= 2; CMP(r6, 0x15u);
cyc -= 2; if (fc && !fz) goto L_801D09C;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; goto L_801D0AC;
L_801D09C: cyc -= 2; r0 = 0x81329B4u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x16u);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r4 = rd8(r1 + 3);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
L_801D0AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D0B2u;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x801D0B3u; pc = t & ~1u; goto out; }
L_801D0B2: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) goto L_801D0C8;
cyc -= 2; r14 = 0x801D0BCu;
cyc -= 2; { u32 t = r14 + 712; r14 = 0x801D0BDu; pc = t & ~1u; goto out; }
L_801D0BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D0C2u;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x801D0C3u; pc = t & ~1u; goto out; }
L_801D0C2: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn != fv) goto L_801D120;
L_801D0C8: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x2001A00u;
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 2, r6);
cyc -= 2; w8(r3 + 1, r0);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_801D118;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r10 = r0;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = 0xFu; NZ(r0);
L_801D0F0: cyc -= 2; r9 = r0;
cyc -= 2; r12 = r2;
cyc -= 2; r7 = 0x2u; NZ(r7);
L_801D0F6: cyc -= 2; ADDS(r3, r3, 0x4u);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r3 + 2, r1);
cyc -= 2; r0 = r10;
cyc -= 2; w8(r3 + 1, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = r9;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r7; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D0F6u; goto out; } goto L_801D0F6; }
L_801D118: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x801D120u;
cyc -= 2; { u32 t = r14 + 480; r14 = 0x801D121u; pc = t & ~1u; goto out; }
L_801D120: cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x801D128u;
cyc -= 2; { u32 t = r14 + 172; r14 = 0x801D129u; pc = t & ~1u; goto out; }
L_801D128: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D136u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_387(void)
{
    REGS();
    switch (pc) {
    case 0x801D140u: goto L_801D140;
    case 0x801D14Au: goto L_801D14A;
    case 0x801D154u: goto L_801D154;
    case 0x801D15Au: goto L_801D15A;
    case 0x801D162u: goto L_801D162;
    default: goto bad;
    }
L_801D140: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x5u);
cyc -= 2; if (fc && !fz) goto L_801D14E;
cyc -= 2; goto L_801D166;
L_801D14A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; goto L_801D166;
L_801D14E: cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 = 0x2001A00u;
cyc -= 2; ADDS(r0, r0, 0x18u);
L_801D154: cyc -= 2; r3 = ldr16(r0 + 2);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801D14Au; goto out; } goto L_801D14A; }
L_801D15A: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801D154u; goto out; } goto L_801D154; }
L_801D162: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_801D166: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_388(void)
{
    REGS();
    switch (pc) {
    case 0x801D16Cu: goto L_801D16C;
    case 0x801D17Au: goto L_801D17A;
    case 0x801D182u: goto L_801D182;
    case 0x801D188u: goto L_801D188;
    default: goto bad;
    }
L_801D16C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r0 = 0x2001A00u;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x18u);
L_801D17A: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801D190u; goto out; }
L_801D182: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (fc && !fz) { pc = 0x801D192u; goto out; }
L_801D188: cyc -= 2; { pc = 0x801D1B8u; goto out; }
    pc = 0x801D18Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_389(void)
{
    REGS();
    switch (pc) {
    case 0x801D190u: goto L_801D190;
    case 0x801D192u: goto L_801D192;
    case 0x801D19Au: goto L_801D19A;
    case 0x801D1A4u: goto L_801D1A4;
    case 0x801D1AEu: goto L_801D1AE;
    case 0x801D1B2u: goto L_801D1B2;
    case 0x801D1B8u: goto L_801D1B8;
    default: goto bad;
    }
L_801D190: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801D192: cyc -= 2; ADDS(r3, r3, 0x4u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (!fc || fz) { pc = 0x801D17Au; goto out; }
L_801D19A: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r0 = 0x2001A00u;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x18u);
L_801D1A4: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x801D1C4u; goto out; }
L_801D1AE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x801D1C4u; goto out; }
L_801D1B2: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (fc && !fz) { pc = 0x801D1C6u; goto out; }
L_801D1B8: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; SUBS(r0, r2, r0);
cyc -= 2; { pc = 0x801D1D2u; goto out; }
    pc = 0x801D1BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_390(void)
{
    REGS();
    switch (pc) {
    case 0x801D1C4u: goto L_801D1C4;
    case 0x801D1C6u: goto L_801D1C6;
    case 0x801D1CEu: goto L_801D1CE;
    case 0x801D1D2u: goto L_801D1D2;
    case 0x801D1D4u: goto L_801D1D4;
    case 0x801D24Au: goto L_801D24A;
    case 0x801D262u: goto L_801D262;
    default: goto bad;
    }
L_801D1C4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801D1C6: cyc -= 2; ADDS(r3, r3, 0x4u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (!fc || fz) { pc = 0x801D1A4u; goto out; }
L_801D1CE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_801D1D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801D1D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn == fv) goto L_801D1E0;
cyc -= 2; r3 = 0x0u; NZ(r3);
L_801D1E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x7Eu);
cyc -= 2; if (!fc || fz) goto L_801D1F6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x27u);
cyc -= 2; w8(r0 + 0, r3);
L_801D1F6: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 26);
cyc -= 2; r5 = 0x10u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x2001A00u;
cyc -= 2; ADDS(r4, r1, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_801D262;
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r3 = v >> 28; NZ(r3); }
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_801D262;
cyc -= 2; r7 = 0xFu; NZ(r7);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; r5 = 0x2u; NZ(r5);
L_801D24A: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D24Au; goto out; } goto L_801D24A; }
L_801D262: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D264u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_391(void)
{
    REGS();
    switch (pc) {
    case 0x801D268u: goto L_801D268;
    case 0x801D278u: goto L_801D278;
    default: goto bad;
    }
L_801D268: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x27u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x801D278u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x801D279u; pc = t & ~1u; goto out; }
L_801D278: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D27Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_392(void)
{
    REGS();
    switch (pc) {
    case 0x801D27Cu: goto L_801D27C;
    case 0x801D2A8u: goto L_801D2A8;
    case 0x801D2BCu: goto L_801D2BC;
    default: goto bad;
    }
L_801D27C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x2001A00u;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_801D2BC;
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 1, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801D2BC;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r3 = v >> 28; NZ(r3); }
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r6 = 0x10u; NZ(r6);
cyc -= 2; SUBS(r6, 0u, r6);
cyc -= 2; r4 = 0x1u; NZ(r4);
L_801D2A8: cyc -= 2; w8(r2 + 1, r5);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D2A8u; goto out; } goto L_801D2A8; }
L_801D2BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D2BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_393(void)
{
    REGS();
    switch (pc) {
    case 0x801D2C4u: goto L_801D2C4;
    case 0x801D2E6u: goto L_801D2E6;
    default: goto bad;
    }
L_801D2C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x27u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x2001A00u;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_801D2E6;
cyc -= 2; w16(r1 + 2, r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x801D2E6u;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x801D2E7u; pc = t & ~1u; goto out; }
L_801D2E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D2E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_394(void)
{
    REGS();
    switch (pc) {
    case 0x801D2ECu: goto L_801D2EC;
    case 0x801D2F6u: goto L_801D2F6;
    case 0x801D2FEu: goto L_801D2FE;
    case 0x801D300u: goto L_801D300;
    case 0x801D318u: goto L_801D318;
    case 0x801D31Cu: goto L_801D31C;
    case 0x801D32Eu: goto L_801D32E;
    default: goto bad;
    }
L_801D2EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x801C2F6u;
cyc -= 2; { u32 t = r14 + 3954; r14 = 0x801D2F7u; pc = t & ~1u; goto out; }
L_801D2F6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x801C2FEu;
cyc -= 2; { u32 t = r14 + 3450; r14 = 0x801D2FFu; pc = t & ~1u; goto out; }
L_801D2FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801D300: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x200B644u;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x10u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; CMP(r3, 0x5u);
cyc -= 2; if (!fc || fz) { pc = 0x801D374u; goto out; }
L_801D318: cyc -= 2; CMP(r3, 0x15u);
cyc -= 2; if (!fz) { pc = 0x801D338u; goto out; }
L_801D31C: cyc -= 2; r2 = 0x20176A0u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x801D32Eu;
cyc -= 2; { u32 t = r14 + 758; r14 = 0x801D32Fu; pc = t & ~1u; goto out; }
L_801D32E: cyc -= 2; { pc = 0x801D374u; goto out; }
    pc = 0x801D330u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_395(void)
{
    REGS();
    switch (pc) {
    case 0x801D338u: goto L_801D338;
    case 0x801D33Cu: goto L_801D33C;
    case 0x801D34Cu: goto L_801D34C;
    default: goto bad;
    }
L_801D338: cyc -= 2; CMP(r3, 0x14u);
cyc -= 2; if (fc && !fz) { pc = 0x801D354u; goto out; }
L_801D33C: cyc -= 2; SUBS(r0, r3, 0x6u);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = 0x20176A0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x801D34Cu;
cyc -= 2; { u32 t = r14 + 1088; r14 = 0x801D34Du; pc = t & ~1u; goto out; }
L_801D34C: cyc -= 2; { pc = 0x801D374u; goto out; }
    pc = 0x801D34Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_396(void)
{
    REGS();
    switch (pc) {
    case 0x801D354u: goto L_801D354;
    case 0x801D374u: goto L_801D374;
    default: goto bad;
    }
L_801D354: cyc -= 2; r1 = 0x81329B4u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x16u);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r1 = 0xFFFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x85A23D0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801D374u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x801D375u; pc = t & ~1u; goto out; }
L_801D374: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_397(void)
{
    REGS();
    switch (pc) {
    case 0x801D384u: goto L_801D384;
    case 0x801D38Eu: goto L_801D38E;
    case 0x801D3B0u: goto L_801D3B0;
    default: goto bad;
    }
L_801D384: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 16;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = 0x2001A00u;
L_801D38E: cyc -= 2; r4 = r13;
cyc -= 2; ADDS(r0, r4, r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_801D3A8;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_801D3A8;
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; w8(r1 + 1, r3);
cyc -= 2; w16(r1 + 2, r3);
L_801D3A8: cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801D38Eu; goto out; } goto L_801D38E; }
L_801D3B0: cyc -= 2; r4 = 0x6u; NZ(r4);
cyc -= 2; { pc = 0x801D3C8u; goto out; }
    pc = 0x801D3B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_398(void)
{
    REGS();
    switch (pc) {
    case 0x801D3B8u: goto L_801D3B8;
    case 0x801D3C8u: goto L_801D3C8;
    case 0x801D3CEu: goto L_801D3CE;
    case 0x801D3DAu: goto L_801D3DA;
    case 0x801D3DCu: goto L_801D3DC;
    case 0x801D3E4u: goto L_801D3E4;
    case 0x801D3EAu: goto L_801D3EA;
    case 0x801D402u: goto L_801D402;
    case 0x801D47Cu: goto L_801D47C;
    case 0x801D482u: goto L_801D482;
    default: goto bad;
    }
L_801D3B8: cyc -= 2; CMP(r4, r1);
cyc -= 2; if (fz || fn != fv) goto L_801D3C8;
cyc -= 2; r2 = r13;
cyc -= 2; ADDS(r0, r2, r4);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D3C8u;
cyc -= 2; { u32 t = r14 + 252; r14 = 0x801D3C9u; pc = t & ~1u; goto out; }
L_801D3C8: cyc -= 2; ADDS(r0, r4, 0x1u);
cyc -= 2; r14 = 0x801D3CEu;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x801D3CFu; pc = t & ~1u; goto out; }
L_801D3CE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_801D3E4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801C3DAu;
cyc -= 2; { u32 t = r14 + 3474; r14 = 0x801D3DBu; pc = t & ~1u; goto out; }
L_801D3DA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801D3DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D3B8u; goto out; } goto L_801D3B8; }
L_801D3E4: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r4 = 0x3003D70u;
cyc -= 2; r12 = r4;
L_801D3EA: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r3, r0, r2);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr32(r3 + 4);
cyc -= 2; ADDS(r5, r1, 0x1u);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_801D47C;
cyc -= 2; r7 = 0x10u; NZ(r7);
cyc -= 2; SUBS(r7, 0u, r7);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = 0x20000C0u;
L_801D402: cyc -= 2; r0 = rd8(r3 + 8);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz) goto L_801D476;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x28u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x7Eu);
cyc -= 2; if (fc && !fz) goto L_801D444;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; r0 = rd8(r1 + 21);
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x25u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x35u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 0, r0);
L_801D444: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x27u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = rd8(r3 + 26);
cyc -= 2; { u32 v = r2; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 26, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 = r1 + r13;
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 26, r0);
L_801D476: cyc -= 2; r3 = ldr32(r3 + 4);
cyc -= 2; CMP(r4, r3);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D402u; goto out; } goto L_801D402; }
L_801D47C: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801D3EAu; goto out; } goto L_801D3EA; }
L_801D482: cyc -= 2; r13 += 16;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_399(void)
{
    REGS();
    switch (pc) {
    case 0x801D490u: goto L_801D490;
    case 0x801D498u: goto L_801D498;
    case 0x801D49Eu: goto L_801D49E;
    case 0x801D4ACu: goto L_801D4AC;
    case 0x801D4B0u: goto L_801D4B0;
    case 0x801D4B2u: goto L_801D4B2;
    default: goto bad;
    }
L_801D490: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (fc && !fz) { pc = 0x801D4C0u; goto out; }
L_801D498: cyc -= 2; r1 = 0x2001A00u;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r1);
L_801D49E: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_801D4B0;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz || fn != fv) { pc = 0x801D4B8u; goto out; }
L_801D4AC: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) { pc = 0x801D4B8u; goto out; }
L_801D4B0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801D4B2: cyc -= 2; { pc = 0x801D4C2u; goto out; }
    pc = 0x801D4B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_400(void)
{
    REGS();
    switch (pc) {
    case 0x801D4B8u: goto L_801D4B8;
    case 0x801D4C0u: goto L_801D4C0;
    case 0x801D4C2u: goto L_801D4C2;
    case 0x801D4C4u: goto L_801D4C4;
    case 0x801D4FEu: goto L_801D4FE;
    case 0x801D500u: goto L_801D500;
    case 0x801D51Eu: goto L_801D51E;
    case 0x801D530u: goto L_801D530;
    default: goto bad;
    }
L_801D4B8: cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (!fc || fz) { pc = 0x801D49Eu; goto out; }
L_801D4C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801D4C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801D4C4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r0 = 0x2001A00u;
cyc -= 2; r8_ = r0;
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) goto L_801D530;
cyc -= 2; r2 = 0x20176A0u;
cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r7, r0, r2);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r8_ = r8_ + r0;
cyc -= 2; { u32 v = r6; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r6, r0, r2);
L_801D4FE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801D500: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r8_ = r1;
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
cyc -= 2; w8(r4 + 0, r3);
cyc -= 2; w8(r4 + 1, r3);
cyc -= 2; w16(r4 + 2, r3);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x801D51Eu;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x801D51Fu; pc = t & ~1u; goto out; }
L_801D51E: cyc -= 2; ADDS(r6, r6, 0x20u);
cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r7, r7, 0x20u);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D500u; goto out; } goto L_801D500; }
L_801D530: cyc -= 2; r0 = 0x200B644u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r2 = 0xFFFF0000u;
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_401(void)
{
    REGS();
    switch (pc) {
    case 0x801D554u: goto L_801D554;
    case 0x801D55Eu: goto L_801D55E;
    case 0x801D566u: goto L_801D566;
    case 0x801D574u: goto L_801D574;
    case 0x801D582u: goto L_801D582;
    case 0x801D590u: goto L_801D590;
    case 0x801D5A0u: goto L_801D5A0;
    case 0x801D5ACu: goto L_801D5AC;
    case 0x801D5B8u: goto L_801D5B8;
    default: goto bad;
    }
L_801D554: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x5F5E0FFu;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) { pc = 0x801D5D8u; goto out; }
L_801D55E: cyc -= 2; r1 = 0x989680u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80B0566u;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x801D567u; pc = t & ~1u; goto out; }
L_801D566: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 4) & 1; r4 = v << 28; NZ(r4); }
cyc -= 2; r2 = 0xF4240u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80B0574u;
cyc -= 2; { u32 t = r14 + 1208; r14 = 0x801D575u; pc = t & ~1u; goto out; }
L_801D574: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r2 = 0x186A0u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80B0582u;
cyc -= 2; { u32 t = r14 + 1194; r14 = 0x801D583u; pc = t & ~1u; goto out; }
L_801D582: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r2 = 0x2710u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80B0590u;
cyc -= 2; { u32 t = r14 + 1180; r14 = 0x801D591u; pc = t & ~1u; goto out; }
L_801D590: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r2 = 0xFAu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80B05A0u;
cyc -= 2; { u32 t = r14 + 1164; r14 = 0x801D5A1u; pc = t & ~1u; goto out; }
L_801D5A0: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x64u; NZ(r1);
cyc -= 2; r14 = 0x80B05ACu;
cyc -= 2; { u32 t = r14 + 1152; r14 = 0x801D5ADu; pc = t & ~1u; goto out; }
L_801D5AC: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x80B05B8u;
cyc -= 2; { u32 t = r14 + 1140; r14 = 0x801D5B9u; pc = t & ~1u; goto out; }
L_801D5B8: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r4, r4, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { pc = 0x801D5DAu; goto out; }
    pc = 0x801D5C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_402(void)
{
    REGS();
    switch (pc) {
    case 0x801D5D8u: goto L_801D5D8;
    case 0x801D5DAu: goto L_801D5DA;
    default: goto bad;
    }
L_801D5D8: cyc -= 2; r0 = 0x99999999u;
L_801D5DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D5DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_403(void)
{
    REGS();
    switch (pc) {
    case 0x801D5E0u: goto L_801D5E0;
    default: goto bad;
    }
L_801D5E0: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801D5F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_404(void)
{
    REGS();
    switch (pc) {
    case 0x801D5F4u: goto L_801D5F4;
    case 0x801D60Cu: goto L_801D60C;
    default: goto bad;
    }
L_801D5F4: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
cyc -= 2; ADDS(r3, r0, r2);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r2 = lsl_r(r2, r1 & 255, &fc); NZ(r2);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_801D60C: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
cyc -= 2; ADDS(r3, r0, r2);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r2 = lsl_r(r2, r1 & 255, &fc); NZ(r2);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= ~r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801D624u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_405(void)
{
    REGS();
    switch (pc) {
    case 0x801D624u: goto L_801D624;
    default: goto bad;
    }
L_801D624: cyc -= 2; r13 -= 4;
cyc -= 2; r3 = r13;
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; r3 = 0x40000D4u;
cyc -= 2; r0 = r13;
cyc -= 2; w32(r3 + 0, r0);
cyc -= 2; w32(r3 + 4, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w32(r3 + 8, r2);
cyc -= 2; r0 = ldr32(r3 + 8);
cyc -= 2; r13 += 4;
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801D642u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_406(void)
{
    REGS();
    switch (pc) {
    case 0x801D648u: goto L_801D648;
    default: goto bad;
    }
L_801D648: cyc -= 2; r13 -= 4;
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r3 = 0x40000D4u;
cyc -= 2; r0 = r13;
cyc -= 2; w32(r3 + 0, r0);
cyc -= 2; w32(r3 + 4, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
cyc -= 2; r0 = 0x85u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w32(r3 + 8, r2);
cyc -= 2; r0 = ldr32(r3 + 8);
cyc -= 2; r13 += 4;
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801D664u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_407(void)
{
    REGS();
    switch (pc) {
    case 0x801D668u: goto L_801D668;
    case 0x801D68Au: goto L_801D68A;
    case 0x801D694u: goto L_801D694;
    case 0x801D696u: goto L_801D696;
    case 0x801D6A0u: goto L_801D6A0;
    default: goto bad;
    }
L_801D668: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_801D682;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_801D68C;
cyc -= 2; goto L_801D696;
L_801D682: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x801C68Au;
cyc -= 2; { u32 t = r14 + 4030; r14 = 0x801D68Bu; pc = t & ~1u; goto out; }
L_801D68A: cyc -= 2; goto L_801D6A0;
L_801D68C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x801C694u;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x801D695u; pc = t & ~1u; goto out; }
L_801D694: cyc -= 2; goto L_801D6A0;
L_801D696: cyc -= 2; w8(r3 + 0, r4);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D696u; goto out; } goto L_801D696; }
L_801D6A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D6A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_408(void)
{
    REGS();
    switch (pc) {
    case 0x801D6A4u: goto L_801D6A4;
    case 0x801D6BCu: goto L_801D6BC;
    case 0x801D6BEu: goto L_801D6BE;
    default: goto bad;
    }
L_801D6A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; r2 |= r4; NZ(r2);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_801D6BE;
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) { pc = 0x801D6D0u; goto out; }
L_801D6BC: cyc -= 2; { pc = 0x801D6E8u; goto out; }
L_801D6BE: cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; w32(r2 + 0, r3);
cyc -= 2; w32(r2 + 4, r1);
cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { pc = 0x801D6DCu; goto out; }
    pc = 0x801D6CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_409(void)
{
    REGS();
    switch (pc) {
    case 0x801D6D0u: goto L_801D6D0;
    case 0x801D6DCu: goto L_801D6DC;
    default: goto bad;
    }
L_801D6D0: cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; w32(r2 + 0, r3);
cyc -= 2; w32(r2 + 4, r1);
cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_801D6DC: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; { pc = 0x801D6F6u; goto out; }
    pc = 0x801D6E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_410(void)
{
    REGS();
    switch (pc) {
    case 0x801D6E8u: goto L_801D6E8;
    case 0x801D6F6u: goto L_801D6F6;
    case 0x801D6F8u: goto L_801D6F8;
    case 0x801D708u: goto L_801D708;
    default: goto bad;
    }
L_801D6E8: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D6E8u; goto out; } goto L_801D6E8; }
L_801D6F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801D6F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x4000130u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x3FFu;
cyc -= 2; r1 &= ~r0; NZ(r1);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r14 = 0x801D708u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x801D709u; pc = t & ~1u; goto out; }
L_801D708: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D70Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_411(void)
{
    REGS();
    switch (pc) {
    case 0x801D718u: goto L_801D718;
    default: goto bad;
    }
L_801D718: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r3 &= ~r0; NZ(r3);
cyc -= 2; w16(r2 + 2, r3);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_801D742;
cyc -= 2; r0 = rd8(r2 + 7);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801D73C;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; w16(r2 + 4, r1);
cyc -= 2; goto L_801D748;
L_801D73C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; goto L_801D748;
L_801D742: cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; w16(r2 + 4, r3);
L_801D748: cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D74Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_412(void)
{
    REGS();
    switch (pc) {
    case 0x801D74Cu: goto L_801D74C;
    case 0x801D756u: goto L_801D756;
    case 0x801D772u: goto L_801D772;
    case 0x801D77Cu: goto L_801D77C;
    default: goto bad;
    }
L_801D74C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FED88u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr32(r0 + 0);
L_801D756: cyc -= 2; r3 = rd8(r4 + 2);
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_801D764;
cyc -= 2; r2 = 0x10u; NZ(r2);
L_801D764: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = 0x85A23D0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x801D772u;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x801D773u; pc = t & ~1u; goto out; }
L_801D772: cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801D788u; goto out; }
L_801D77C: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; { if (cyc <= 0) { pc = 0x801D756u; goto out; } goto L_801D756; }
    pc = 0x801D780u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_413(void)
{
    REGS();
    switch (pc) {
    case 0x801D788u: goto L_801D788;
    default: goto bad;
    }
L_801D788: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D78Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_414(void)
{
    REGS();
    switch (pc) {
    case 0x801D78Cu: goto L_801D78C;
    case 0x801D7A0u: goto L_801D7A0;
    case 0x801D7AAu: goto L_801D7AA;
    case 0x801D7B6u: goto L_801D7B6;
    default: goto bad;
    }
L_801D78C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r5 = v << 5; NZ(r5); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = lsl_r(r3, r1 & 255, &fc); NZ(r3);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; r4 = 0x200B644u;
cyc -= 2; r7 = 0x20176A0u;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_801D7AA;
L_801D7A0: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x801D7A0u; goto out; } goto L_801D7A0; }
L_801D7AA: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r2 = 0x40000D4u;
L_801D7B6: cyc -= 2; w32(r2 + 0, r6);
cyc -= 2; w32(r2 + 4, r0);
cyc -= 2; { u32 v = r5; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D7C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_415(void)
{
    REGS();
    switch (pc) {
    case 0x801D7D4u: goto L_801D7D4;
    default: goto bad;
    }
L_801D7D4: cyc -= 2; r3 = 0x20176A0u;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r2 = 0x200B644u;
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801D7ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_416(void)
{
    REGS();
    switch (pc) {
    case 0x801D7F4u: goto L_801D7F4;
    case 0x801D7FCu: goto L_801D7FC;
    default: goto bad;
    }
L_801D7F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x801D80Cu; goto out; }
L_801D7FC: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0xE0FFu;
cyc -= 2; { pc = 0x801D810u; goto out; }
    pc = 0x801D802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_417(void)
{
    REGS();
    switch (pc) {
    case 0x801D80Cu: goto L_801D80C;
    case 0x801D810u: goto L_801D810;
    case 0x801D81Au: goto L_801D81A;
    default: goto bad;
    }
L_801D80C: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0xFFFFu;
L_801D810: cyc -= 2; w16(r1 + 6, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x801C81Au;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x801D81Bu; pc = t & ~1u; goto out; }
L_801D81A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D81Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_418(void)
{
    REGS();
    switch (pc) {
    case 0x801D824u: goto L_801D824;
    case 0x801D834u: goto L_801D834;
    case 0x801D840u: goto L_801D840;
    case 0x801D844u: goto L_801D844;
    case 0x801D848u: goto L_801D848;
    default: goto bad;
    }
L_801D824: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8100204u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 14) & 1; r6 = v << 18; NZ(r6); }
cyc -= 2; r5 = 0x40000D4u;
L_801D834: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0xDu);
cyc -= 2; if (fz) { pc = 0x801D8CCu; goto out; }
L_801D840: cyc -= 2; CMP(r1, 0xDu);
cyc -= 2; if (fc && !fz) { pc = 0x801D854u; goto out; }
L_801D844: cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (fz) { pc = 0x801D87Au; goto out; }
L_801D848: cyc -= 2; { pc = 0x801D86Eu; goto out; }
    pc = 0x801D84Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_419(void)
{
    REGS();
    switch (pc) {
    case 0x801D854u: goto L_801D854;
    case 0x801D86Eu: goto L_801D86E;
    case 0x801D87Au: goto L_801D87A;
    case 0x801D890u: goto L_801D890;
    case 0x801D896u: goto L_801D896;
    case 0x801D89Cu: goto L_801D89C;
    default: goto bad;
    }
L_801D854: cyc -= 2; CMP(r1, 0xEu);
cyc -= 2; if (fz) goto L_801D85E;
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (fz) goto L_801D866;
cyc -= 2; goto L_801D86E;
L_801D85E: cyc -= 2; r0 = rd8(r6 + 7);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_801D876;
cyc -= 2; goto L_801D87A;
L_801D866: cyc -= 2; r0 = rd8(r6 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801D876;
cyc -= 2; goto L_801D87A;
L_801D86E: cyc -= 2; r0 = rd8(r6 + 7);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_801D876;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_801D876: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x801D8C0u; goto out; }
L_801D87A: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0xFFFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x85A23D0u;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r1 = ldr32(r4 + 4);
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x801D8B4u; goto out; }
L_801D890: cyc -= 2; r0 = 0x5FFFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) { pc = 0x801D8ACu; goto out; }
L_801D896: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80B089Cu;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x801D89Du; pc = t & ~1u; goto out; }
L_801D89C: cyc -= 2; { pc = 0x801D8C0u; goto out; }
    pc = 0x801D89Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_420(void)
{
    REGS();
    switch (pc) {
    case 0x801D8ACu: goto L_801D8AC;
    case 0x801D8B2u: goto L_801D8B2;
    case 0x801D8B4u: goto L_801D8B4;
    case 0x801D8C0u: goto L_801D8C0;
    case 0x801D8CCu: goto L_801D8CC;
    default: goto bad;
    }
L_801D8AC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80B08B2u;
cyc -= 2; { u32 t = r14 + 394; r14 = 0x801D8B3u; pc = t & ~1u; goto out; }
L_801D8B2: cyc -= 2; goto L_801D8C0;
L_801D8B4: cyc -= 2; w32(r5 + 0, r2);
cyc -= 2; w32(r5 + 4, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w32(r5 + 8, r0);
cyc -= 2; r0 = ldr32(r5 + 8);
L_801D8C0: cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r4, r4, 0xCu);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801D834u; goto out; }
L_801D8CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D8CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_421(void)
{
    REGS();
    switch (pc) {
    case 0x801D8D0u: goto L_801D8D0;
    case 0x801D8FCu: goto L_801D8FC;
    case 0x801D90Eu: goto L_801D90E;
    default: goto bad;
    }
L_801D8D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r12 = r1;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801D8EA;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r12 = r0;
L_801D8EA: cyc -= 2; r0 = 0x7FFFu;
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; r2 |= r6; NZ(r2);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; r0 = r12;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_801D8FC: cyc -= 2; w32(r1 + 0, r4);
cyc -= 2; w32(r1 + 4, r5);
cyc -= 2; w32(r1 + 8, r2);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; ADDS(r4, r4, r7);
cyc -= 2; ADDS(r5, r5, r6);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D8FCu; goto out; } goto L_801D8FC; }
L_801D90E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D910u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_422(void)
{
    REGS();
    switch (pc) {
    case 0x801D918u: goto L_801D918;
    default: goto bad;
    }
L_801D918: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r12 = r12 + r0;
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r1 = r12;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r12 = r1;
cyc -= 2; r6 = 0x2035540u;
cyc -= 2; r9 = r6;
cyc -= 2; r7 = ldr16(r6 + 0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
cyc -= 2; r3 = r3 + r9;
cyc -= 2; SUBS(r4, r3, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; { pc = 0x801D95Eu; goto out; }
    pc = 0x801D944u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_423(void)
{
    REGS();
    switch (pc) {
    case 0x801D948u: goto L_801D948;
    case 0x801D95Eu: goto L_801D95E;
    case 0x801D97Cu: goto L_801D97C;
    case 0x801D980u: goto L_801D980;
    case 0x801D98Au: goto L_801D98A;
    default: goto bad;
    }
L_801D948: cyc -= 2; CMP(r1, r4);
cyc -= 2; if (fc && !fz) goto L_801D950;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fc || fz) goto L_801D98A;
L_801D950: cyc -= 2; CMP(r4, r1);
cyc -= 2; if (fc && !fz) goto L_801D958;
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fc || fz) goto L_801D98A;
L_801D958: cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_801D95E: cyc -= 2; CMP(r2, r7);
cyc -= 2; if (fc) goto L_801D982;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r6 = 0x2035540u;
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; CMP(r1, r4);
cyc -= 2; if (fc && !fz) goto L_801D978;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc || fz) goto L_801D98A;
L_801D978: cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x801D948u; goto out; } goto L_801D948; }
L_801D97C: cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x801D948u; goto out; } goto L_801D948; }
L_801D980: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801D982: cyc -= 2; { u32 v = r7; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r10 = r0;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801DA10u; goto out; }
L_801D98A: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; { u32 v = r7; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
cyc -= 2; r10 = r6;
cyc -= 2; { pc = 0x801D9A8u; goto out; }
    pc = 0x801D994u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_424(void)
{
    REGS();
    switch (pc) {
    case 0x801D998u: goto L_801D998;
    case 0x801D99Au: goto L_801D99A;
    case 0x801D9A8u: goto L_801D9A8;
    case 0x801D9B6u: goto L_801D9B6;
    case 0x801D9C6u: goto L_801D9C6;
    default: goto bad;
    }
L_801D998: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801D99A: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; CMP(r8_, r7);
cyc -= 2; if (fc) { pc = 0x801DA0Cu; goto out; }
L_801D9A8: cyc -= 2; r1 = r8_;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r6 = 0x2035540u;
cyc -= 2; ADDS(r3, r0, r6);
cyc -= 2; r0 = r12;
L_801D9B6: cyc -= 2; SUBS(r4, r3, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = r10;
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r0 = r0 + r9;
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x801D99Au; goto out; } goto L_801D99A; }
L_801D9C6: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; { pc = 0x801D9E6u; goto out; }
    pc = 0x801D9CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_425(void)
{
    REGS();
    switch (pc) {
    case 0x801D9D0u: goto L_801D9D0;
    case 0x801D9D8u: goto L_801D9D8;
    case 0x801D9E0u: goto L_801D9E0;
    case 0x801D9E6u: goto L_801D9E6;
    case 0x801D9FEu: goto L_801D9FE;
    case 0x801DA02u: goto L_801DA02;
    case 0x801DA06u: goto L_801DA06;
    case 0x801DA0Cu: goto L_801DA0C;
    case 0x801DA10u: goto L_801DA10;
    case 0x801DA30u: goto L_801DA30;
    default: goto bad;
    }
L_801D9D0: cyc -= 2; CMP(r1, r4);
cyc -= 2; if (fc && !fz) goto L_801D9D8;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fc || fz) { pc = 0x801D998u; goto out; }
L_801D9D8: cyc -= 2; CMP(r4, r1);
cyc -= 2; if (fc && !fz) goto L_801D9E0;
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fc || fz) { pc = 0x801D998u; goto out; }
L_801D9E0: cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_801D9E6: cyc -= 2; CMP(r2, r7);
cyc -= 2; if (fc) goto L_801DA08;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; CMP(r1, r4);
cyc -= 2; if (fc && !fz) goto L_801D9FE;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc) { pc = 0x801D998u; goto out; }
L_801D9FE: cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fc) { if (cyc <= 0) { pc = 0x801D9D0u; goto out; } goto L_801D9D0; }
L_801DA02: cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x801D9D0u; goto out; } goto L_801D9D0; }
L_801DA06: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801DA08: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x801D99Au; goto out; }
L_801DA0C: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x801DA38u; goto out; }
L_801DA10: cyc -= 2; r0 = 0x2035542u;
cyc -= 2; r1 = r10;
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; SUBS(r3, r0, 0x2u);
cyc -= 2; SUBS(r1, r4, r3);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r0 = r0 + r10;
cyc -= 2; r1 = r1 + r12;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r7, 0x1u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r12;
cyc -= 2; r14 = 0x801CA30u;
cyc -= 2; { u32 t = r14 + 3128; r14 = 0x801DA31u; pc = t & ~1u; goto out; }
L_801DA30: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { pc = 0x801DA3Au; goto out; }
    pc = 0x801DA34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_426(void)
{
    REGS();
    switch (pc) {
    case 0x801DA38u: goto L_801DA38;
    case 0x801DA3Au: goto L_801DA3A;
    case 0x801DA44u: goto L_801DA44;
    case 0x801DA50u: goto L_801DA50;
    case 0x801DA5Cu: goto L_801DA5C;
    case 0x801DA62u: goto L_801DA62;
    default: goto bad;
    }
L_801DA38: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801DA3A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801DA44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x2035540u;
cyc -= 2; SUBS(r1, r0, r3);
cyc -= 2; r0 = 0xFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x801DAACu; goto out; }
L_801DA50: cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; r5 = ldr16(r4 + 0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r2, r5);
cyc -= 2; if (fc) { pc = 0x801DAACu; goto out; }
L_801DA5C: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x801DA84u; goto out; }
L_801DA62: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r1, r3, 0x2u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 2, r1);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; { pc = 0x801DAACu; goto out; }
    pc = 0x801DA7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_427(void)
{
    REGS();
    switch (pc) {
    case 0x801DA84u: goto L_801DA84;
    case 0x801DA92u: goto L_801DA92;
    case 0x801DAACu: goto L_801DAAC;
    default: goto bad;
    }
L_801DA84: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, r5);
cyc -= 2; if (fc) goto L_801DAAC;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801DA84u; goto out; } goto L_801DA84; }
L_801DA92: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r3 = 0x203553Eu;
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; w16(r3 + 2, r0);
L_801DAAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DAAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_428(void)
{
    REGS();
    switch (pc) {
    case 0x801DAB4u: goto L_801DAB4;
    case 0x801DAC0u: goto L_801DAC0;
    default: goto bad;
    }
L_801DAB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2035540u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x801CAC0u;
cyc -= 2; { u32 t = r14 + 2984; r14 = 0x801DAC1u; pc = t & ~1u; goto out; }
L_801DAC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DAC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_429(void)
{
    REGS();
    switch (pc) {
    case 0x801DAC8u: goto L_801DAC8;
    case 0x801DB08u: goto L_801DB08;
    case 0x801DB0Cu: goto L_801DB0C;
    case 0x801DB14u: goto L_801DB14;
    case 0x801DB1Eu: goto L_801DB1E;
    default: goto bad;
    }
L_801DAC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3003DE0u;
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r5 = 0x3000F50u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Du);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r1 = 0x40000B0u;
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; r0 = 0xC5FFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; r0 = 0x7FFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; r14 = 0x801DB08u;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x801DB09u; pc = t & ~1u; goto out; }
L_801DB08: cyc -= 2; r14 = 0x801DB0Cu;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x801DB0Du; pc = t & ~1u; goto out; }
L_801DB0C: cyc -= 2; r0 = 0x600C000u;
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x801CB14u;
cyc -= 2; { u32 t = r14 + 2900; r14 = 0x801DB15u; pc = t & ~1u; goto out; }
L_801DB14: cyc -= 2; r0 = 0x2034CB0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801CB1Eu;
cyc -= 2; { u32 t = r14 + 2890; r14 = 0x801DB1Fu; pc = t & ~1u; goto out; }
L_801DB1E: cyc -= 2; w16(r5 + 14, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DB22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_430(void)
{
    REGS();
    switch (pc) {
    case 0x801DB48u: goto L_801DB48;
    case 0x801DB58u: goto L_801DB58;
    case 0x801DB66u: goto L_801DB66;
    default: goto bad;
    }
L_801DB48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3000020u;
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r4 = 0xA8u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; ADDS(r2, r4, 0x0u);
L_801DB58: cyc -= 2; w16(r3 + 0, r2);
cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801DB58u; goto out; } goto L_801DB58; }
L_801DB66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DB68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_431(void)
{
    REGS();
    switch (pc) {
    case 0x801DB6Cu: goto L_801DB6C;
    case 0x801DB78u: goto L_801DB78;
    default: goto bad;
    }
L_801DB6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3000F50u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7Cu; NZ(r1);
cyc -= 2; r14 = 0x801CB78u;
cyc -= 2; { u32 t = r14 + 2800; r14 = 0x801DB79u; pc = t & ~1u; goto out; }
L_801DB78: cyc -= 2; r0 = 0x2034CB0u;
cyc -= 2; w32(r4 + 16, r0);
cyc -= 2; r0 = 0x1F0Cu;
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = 0x2021F30u;
cyc -= 2; w32(r4 + 28, r0);
cyc -= 2; r0 = 0x1C01u;
cyc -= 2; w16(r4 + 20, r0);
cyc -= 2; r0 = 0x20344B0u;
cyc -= 2; w32(r4 + 40, r0);
cyc -= 2; r0 = 0x1D02u;
cyc -= 2; w16(r4 + 32, r0);
cyc -= 2; r0 = 0x2001A40u;
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r0 = 0x1E03u;
cyc -= 2; w16(r4 + 44, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r4 + 6, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DBA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_432(void)
{
    REGS();
    switch (pc) {
    case 0x801DBCCu: goto L_801DBCC;
    default: goto bad;
    }
L_801DBCC: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr16(r0 + 30);
cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v >> 11; NZ(r0); }
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801DBD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_433(void)
{
    REGS();
    switch (pc) {
    case 0x801DBD8u: goto L_801DBD8;
    case 0x801DBEEu: goto L_801DBEE;
    default: goto bad;
    }
L_801DBD8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801CBEEu;
cyc -= 2; { u32 t = r14 + 2682; r14 = 0x801DBEFu; pc = t & ~1u; goto out; }
L_801DBEE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; r0 = ldr16(r2 + 28);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; r0 = ldr16(r2 + 30);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; ADDS(r5, r5, 0x3u);
cyc -= 2; r1 = 0x80C9378u;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r6 = ldr32(r4 + 0);
cyc -= 2; { pc = 0x801DD72u; goto out; }
    pc = 0x801DC1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_434(void)
{
    REGS();
    switch (pc) {
    case 0x801DC28u: goto L_801DC28;
    case 0x801DC32u: goto L_801DC32;
    case 0x801DC3Cu: goto L_801DC3C;
    case 0x801DC42u: goto L_801DC42;
    case 0x801DC48u: goto L_801DC48;
    case 0x801DC52u: goto L_801DC52;
    case 0x801DC58u: goto L_801DC58;
    case 0x801DC5Eu: goto L_801DC5E;
    case 0x801DC64u: goto L_801DC64;
    case 0x801DC68u: goto L_801DC68;
    case 0x801DC72u: goto L_801DC72;
    case 0x801DC78u: goto L_801DC78;
    case 0x801DC96u: goto L_801DC96;
    case 0x801DCB6u: goto L_801DCB6;
    default: goto bad;
    }
L_801DC28: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r1 = rd8(r6 + 1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x804AC32u;
cyc -= 2; { u32 t = r14 + 486; r14 = 0x801DC33u; pc = t & ~1u; goto out; }
L_801DC32: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_801DC3C;
cyc -= 2; ADDS(r6, r6, 0x8u);
cyc -= 2; { pc = 0x801DD72u; goto out; }
L_801DC3C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x801DC42u;
cyc -= 2; { u32 t = r14 + 774; r14 = 0x801DC43u; pc = t & ~1u; goto out; }
L_801DC42: cyc -= 2; r8_ = r0;
cyc -= 2; r14 = 0x8051C48u;
cyc -= 2; { u32 t = r14 + 1904; r14 = 0x801DC49u; pc = t & ~1u; goto out; }
L_801DC48: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r9 = r1;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801DCE6u; goto out; }
L_801DC52: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801DCE6u; goto out; }
L_801DC58: cyc -= 2; r3 = 0xFCu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r7 = 0x7FFu;
L_801DC5E: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x801DCDEu; goto out; }
L_801DC64: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fn != fv) { pc = 0x801DCDEu; goto out; }
L_801DC68: cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r0 = r8_;
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x807BC72u;
cyc -= 2; { u32 t = r14 + 2242; r14 = 0x801DC73u; pc = t & ~1u; goto out; }
L_801DC72: cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801DCDEu; goto out; }
L_801DC78: cyc -= 2; r0 = 0x811D95Cu;
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = rd8(r6 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x801DCC4u; goto out; }
L_801DC96: cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r1 &= r7; NZ(r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = ldr16(r2 + 2);
L_801DCB6: cyc -= 2; r1 &= r7; NZ(r1);
cyc -= 2; { pc = 0x801DCD6u; goto out; }
    pc = 0x801DCBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_435(void)
{
    REGS();
    switch (pc) {
    case 0x801DCC4u: goto L_801DCC4;
    case 0x801DCD6u: goto L_801DCD6;
    case 0x801DCDEu: goto L_801DCDE;
    case 0x801DCE6u: goto L_801DCE6;
    case 0x801DCEAu: goto L_801DCEA;
    case 0x801DD02u: goto L_801DD02;
    case 0x801DD72u: goto L_801DD72;
    case 0x801DD7Au: goto L_801DD7A;
    default: goto bad;
    }
L_801DCC4: cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; r1 = ldr16(r4 + 6);
L_801DCD6: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; ADDS(r5, r5, 0x3u);
L_801DCDE: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801DC5Eu; goto out; }
L_801DCE6: cyc -= 2; r14 = 0x8051CEAu;
cyc -= 2; { u32 t = r14 + 1742; r14 = 0x801DCEBu; pc = t & ~1u; goto out; }
L_801DCEA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801DD4E;
cyc -= 2; r1 = rd8(r6 + 2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801DD4E;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r14 = 0x807BD02u;
cyc -= 2; { u32 t = r14 + 2386; r14 = 0x801DD03u; pc = t & ~1u; goto out; }
L_801DD02: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801DD4E;
cyc -= 2; r0 = 0x811D95Cu;
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = rd8(r6 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_801DD30;
cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_801DD30: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = (u32)((s32)v >> 7); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r2 = ldr16(r2 + 2);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = (u32)((s32)v >> 7); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; ADDS(r5, r5, 0x3u);
L_801DD4E: cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r1 = ldr16(r2 + 22);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_801DD70;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; r0 = ldr16(r2 + 26);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; ADDS(r5, r5, 0x3u);
L_801DD70: cyc -= 2; r6 = r9;
L_801DD72: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801DD7A;
cyc -= 2; { pc = 0x801DC28u; goto out; }
L_801DD7A: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DD84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_436(void)
{
    REGS();
    switch (pc) {
    case 0x801DD90u: goto L_801DD90;
    default: goto bad;
    }
L_801DD90: cyc -= 2; r2 = 0x811D95Cu;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; ADDS(r3, r3, r2);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x85Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; w16(r2 + 4, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr16(r3 + 2);
cyc -= 2; w16(r1 + 6, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801DDB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_437(void)
{
    REGS();
    switch (pc) {
    case 0x801DDC0u: goto L_801DDC0;
    case 0x801DDC4u: goto L_801DDC4;
    case 0x801DDCEu: goto L_801DDCE;
    default: goto bad;
    }
L_801DDC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x201AEE0u;
L_801DDC4: cyc -= 2; r1 = 0x6006000u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r14 = 0x8000DCEu;
cyc -= 2; { u32 t = r14 + 272; r14 = 0x801DDCFu; pc = t & ~1u; goto out; }
L_801DDCE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DDD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_438(void)
{
    REGS();
    switch (pc) {
    case 0x801DDD8u: goto L_801DDD8;
    case 0x801DDEAu: goto L_801DDEA;
    case 0x801DDF0u: goto L_801DDF0;
    case 0x801DE0Cu: goto L_801DE0C;
    default: goto bad;
    }
L_801DDD8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 20;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8051DEAu;
cyc -= 2; { u32 t = r14 + 1218; r14 = 0x801DDEBu; pc = t & ~1u; goto out; }
L_801DDEA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801DDF0;
cyc -= 2; { pc = 0x801DF22u; goto out; }
L_801DDF0: cyc -= 2; r1 = 0x80C9378u;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r14 = 0x801CE0Cu;
cyc -= 2; { u32 t = r14 + 2140; r14 = 0x801DE0Du; pc = t & ~1u; goto out; }
L_801DE0C: cyc -= 2; { pc = 0x801DF1Au; goto out; }
    pc = 0x801DE0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_439(void)
{
    REGS();
    switch (pc) {
    case 0x801DE1Cu: goto L_801DE1C;
    case 0x801DE26u: goto L_801DE26;
    case 0x801DE2Eu: goto L_801DE2E;
    case 0x801DE46u: goto L_801DE46;
    default: goto bad;
    }
L_801DE1C: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x8049E26u;
cyc -= 2; { u32 t = r14 + 4082; r14 = 0x801DE27u; pc = t & ~1u; goto out; }
L_801DE26: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801DE2Eu;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x801DE2Fu; pc = t & ~1u; goto out; }
L_801DE2E: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 12, r0);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r3 = ldr16(r0 + 32);
cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x801DE54u; goto out; }
L_801DE46: cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; { pc = 0x801DE6Eu; goto out; }
    pc = 0x801DE4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_440(void)
{
    REGS();
    switch (pc) {
    case 0x801DE54u: goto L_801DE54;
    case 0x801DE58u: goto L_801DE58;
    case 0x801DE68u: goto L_801DE68;
    case 0x801DE6Eu: goto L_801DE6E;
    case 0x801DED8u: goto L_801DED8;
    case 0x801DEEEu: goto L_801DEEE;
    case 0x801DEFAu: goto L_801DEFA;
    case 0x801DF00u: goto L_801DF00;
    case 0x801DF0Cu: goto L_801DF0C;
    case 0x801DF12u: goto L_801DF12;
    case 0x801DF18u: goto L_801DF18;
    case 0x801DF1Au: goto L_801DF1A;
    case 0x801DF22u: goto L_801DF22;
    default: goto bad;
    }
L_801DE54: cyc -= 2; r14 = 0x8051E58u;
cyc -= 2; { u32 t = r14 + 1424; r14 = 0x801DE59u; pc = t & ~1u; goto out; }
L_801DE58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801DE60;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w32(r13 + 12, r0);
L_801DE60: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x801DE68u;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x801DE69u; pc = t & ~1u; goto out; }
L_801DE68: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801DE70;
cyc -= 2; r3 = 0x3u; NZ(r3);
L_801DE6E: cyc -= 2; w32(r13 + 12, r3);
L_801DE70: cyc -= 2; r1 = rd8(r4 + 2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801DE7E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 12, r0);
L_801DE7E: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; w32(r13 + 16, r3);
cyc -= 2; r0 = ldr32(r13 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801DF18;
cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; r1 = 0x8323FECu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; w32(r2 + 4, r0);
cyc -= 2; r0 = 0x84000100u;
cyc -= 2; w32(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r0 = 0x811D95Cu;
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; r1 = 0x7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; r0 = ldr16(r2 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r7 = v >> 4; NZ(r7); }
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r10 = r0;
cyc -= 2; ADDS(r0, r7, 0x3u);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w32(r13 + 8, r0);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; CMP(r6, r10);
cyc -= 2; if (fc) goto L_801DF18;
L_801DED8: cyc -= 2; r3 = ldr32(r13 + 8);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r1 *= r3; NZ(r1); cyc -= 3;
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r8_ = r1;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r0, r6, 0x1u);
cyc -= 2; r9 = r0;
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (fc) goto L_801DF12;
L_801DEEE: cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; ADDS(r4, r3, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x801DEFAu;
cyc -= 2; { u32 t = r14 + 158; r14 = 0x801DEFBu; pc = t & ~1u; goto out; }
L_801DEFA: cyc -= 2; r1 = ldr32(r13 + 12);
cyc -= 2; r14 = 0x801DF00u;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x801DF01u; pc = t & ~1u; goto out; }
L_801DF00: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = ldr32(r13 + 4);
cyc -= 2; ADDS(r1, r3, r6);
cyc -= 2; r14 = 0x801DF0Cu;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x801DF0Du; pc = t & ~1u; goto out; }
L_801DF0C: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x801DEEEu; goto out; } goto L_801DEEE; }
L_801DF12: cyc -= 2; r6 = r9;
cyc -= 2; CMP(r6, r10);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x801DED8u; goto out; } goto L_801DED8; }
L_801DF18: cyc -= 2; r4 = ldr32(r13 + 16);
L_801DF1A: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801DF22;
cyc -= 2; { pc = 0x801DE1Cu; goto out; }
L_801DF22: cyc -= 2; r13 += 20;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DF2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_441(void)
{
    REGS();
    switch (pc) {
    case 0x801DF48u: goto L_801DF48;
    case 0x801DF5Eu: goto L_801DF5E;
    case 0x801DF60u: goto L_801DF60;
    default: goto bad;
    }
L_801DF48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_801DF58;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; goto L_801DF5E;
L_801DF58: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r14 = 0x8051F5Eu;
cyc -= 2; { u32 t = r14 + 2450; r14 = 0x801DF5Fu; pc = t & ~1u; goto out; }
L_801DF5E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801DF60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r3 = v >> 3; NZ(r3); }
cyc -= 2; ADDS(r4, r4, r3);
cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r4 = v << 5; NZ(r4); }
cyc -= 2; r3 = 0x201AEE0u;
cyc -= 2; ADDS(r4, r4, r3);
cyc -= 2; r3 = 0x7u; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r4, r4, r1);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r2 = lsl_r(r2, r0 & 255, &fc); NZ(r2);
cyc -= 2; r1 = 0x80C8B88u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r4 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DF8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_442(void)
{
    REGS();
    switch (pc) {
    case 0x801DF98u: goto L_801DF98;
    default: goto bad;
    }
L_801DF98: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; { u32 v = r3; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= ~r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801DFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_443(void)
{
    REGS();
    switch (pc) {
    case 0x801DFB0u: goto L_801DFB0;
    case 0x801DFC8u: goto L_801DFC8;
    case 0x801DFD2u: goto L_801DFD2;
    case 0x801DFDAu: goto L_801DFDA;
    case 0x801DFDCu: goto L_801DFDC;
    case 0x801DFE0u: goto L_801DFE0;
    case 0x801DFE8u: goto L_801DFE8;
    default: goto bad;
    }
L_801DFB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_801DFC0;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc) goto L_801DFC6;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_801DFC4;
cyc -= 2; goto L_801DFC6;
L_801DFC0: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; goto L_801DFC6;
L_801DFC4: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801DFC6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801DFC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801DFE2;
cyc -= 2; goto L_801DFE8;
L_801DFD2: cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807BFDAu;
cyc -= 2; { u32 t = r14 + 1370; r14 = 0x801DFDBu; pc = t & ~1u; goto out; }
L_801DFDA: cyc -= 2; goto L_801DFEA;
L_801DFDC: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801DFD2u; goto out; } goto L_801DFD2; }
L_801DFE0: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801DFE2: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801DFDCu; goto out; } goto L_801DFDC; }
L_801DFE8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801DFEA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DFECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_444(void)
{
    REGS();
    switch (pc) {
    case 0x801DFECu: goto L_801DFEC;
    case 0x801E002u: goto L_801E002;
    case 0x801E004u: goto L_801E004;
    default: goto bad;
    }
L_801DFEC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r6, r3, 0x0u);
cyc -= 2; r7 = 0x2022740u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x801D004u;
L_801E002: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x801E005u; pc = t & ~1u; goto out; }
L_801E004: cyc -= 2; w16(r7 + 6, r4);
cyc -= 2; w16(r7 + 8, r5);
cyc -= 2; w16(r7 + 10, r6);
cyc -= 2; r0 = r8_;
cyc -= 2; w32(r7 + 12, r0);
cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; w8(r7 + 3, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_801E030;
cyc -= 2; r1 = rd8(r1 + 17);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; w8(r7 + 4, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r1 + 17, r0);
L_801E030: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E03Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_445(void)
{
    REGS();
    switch (pc) {
    case 0x801E044u: goto L_801E044;
    case 0x801E056u: goto L_801E056;
    default: goto bad;
    }
L_801E044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80C93D4u;
cyc -= 2; r4 = 0x2022740u;
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000056u;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x801E057u; pc = t & ~1u; goto out; }
L_801E056: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E05Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_446(void)
{
    REGS();
    switch (pc) {
    case 0x801E064u: goto L_801E064;
    case 0x801E06Eu: goto L_801E06E;
    default: goto bad;
    }
L_801E064: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2022740u;
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; r14 = 0x801E06Eu;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x801E06Fu; pc = t & ~1u; goto out; }
L_801E06E: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E078u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_447(void)
{
    REGS();
    switch (pc) {
    case 0x801E07Cu: goto L_801E07C;
    case 0x801E092u: goto L_801E092;
    case 0x801E0A2u: goto L_801E0A2;
    default: goto bad;
    }
L_801E07C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801E0A2;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A6092u;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x801E093u; pc = t & ~1u; goto out; }
L_801E092: cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 1, r1);
cyc -= 2; r0 = 0x6Bu; NZ(r0);
cyc -= 2; r14 = 0x80A20A2u;
cyc -= 2; { u32 t = r14 + 2526; r14 = 0x801E0A3u; pc = t & ~1u; goto out; }
L_801E0A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E0A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_448(void)
{
    REGS();
    switch (pc) {
    case 0x801E0ACu: goto L_801E0AC;
    case 0x801E0B6u: goto L_801E0B6;
    case 0x801E0BAu: goto L_801E0BA;
    default: goto bad;
    }
L_801E0AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x5u);
cyc -= 2; if (fz) { pc = 0x801E0C0u; goto out; }
L_801E0B6: cyc -= 2; CMP(r1, 0x6u);
cyc -= 2; if (fz) { pc = 0x801E0C4u; goto out; }
L_801E0BA: cyc -= 2; { pc = 0x801E0D0u; goto out; }
    pc = 0x801E0BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_449(void)
{
    REGS();
    switch (pc) {
    case 0x801E0C0u: goto L_801E0C0;
    case 0x801E0C4u: goto L_801E0C4;
    case 0x801E0C8u: goto L_801E0C8;
    case 0x801E0CAu: goto L_801E0CA;
    case 0x801E0D0u: goto L_801E0D0;
    default: goto bad;
    }
L_801E0C0: cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; goto L_801E0C6;
L_801E0C4: cyc -= 2; r0 = ldr16(r0 + 10);
L_801E0C6: cyc -= 2; r14 = 0x801E0CAu;
L_801E0C8: cyc -= 2; { u32 t = r14 + 78; r14 = 0x801E0CBu; pc = t & ~1u; goto out; }
L_801E0CA: cyc -= 2; r1 = 0x2022740u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
L_801E0D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E0D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_450(void)
{
    REGS();
    switch (pc) {
    case 0x801E0D8u: goto L_801E0D8;
    default: goto bad;
    }
L_801E0D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801E10C;
cyc -= 2; r4 = 0x2022740u;
cyc -= 2; r3 = ldr32(r4 + 12);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_801E100;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 17, r0);
L_801E100: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_801E10A;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_801E10A: cyc -= 2; w8(r4 + 0, r1);
L_801E10C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E10Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_451(void)
{
    REGS();
    switch (pc) {
    case 0x801E118u: goto L_801E118;
    case 0x801E120u: goto L_801E120;
    case 0x801E128u: goto L_801E128;
    case 0x801E12Eu: goto L_801E12E;
    default: goto bad;
    }
L_801E118: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x801E13Au; goto out; }
L_801E120: cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r1 = ldr32(r0 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x801E134u; goto out; }
L_801E128: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x805512Eu;
cyc -= 2; { u32 t = r14 + 3562; r14 = 0x801E12Fu; pc = t & ~1u; goto out; }
L_801E12E: cyc -= 2; { pc = 0x801E13Au; goto out; }
    pc = 0x801E130u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_452(void)
{
    REGS();
    switch (pc) {
    case 0x801E134u: goto L_801E134;
    case 0x801E13Au: goto L_801E13A;
    case 0x801E13Cu: goto L_801E13C;
    default: goto bad;
    }
L_801E134: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x805513Au;
cyc -= 2; { u32 t = r14 + 3518; r14 = 0x801E13Bu; pc = t & ~1u; goto out; }
L_801E13A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801E13C: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r0 = 0x9FFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801E14Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_453(void)
{
    REGS();
    switch (pc) {
    case 0x801E158u: goto L_801E158;
    default: goto bad;
    }
L_801E158: cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; r0 = 0x3F37u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; SUBS(r1, r1, 0x6u);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801E184u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_454(void)
{
    REGS();
    switch (pc) {
    case 0x801E18Cu: goto L_801E18C;
    case 0x801E194u: goto L_801E194;
    default: goto bad;
    }
L_801E18C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801E194u;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x801E195u; pc = t & ~1u; goto out; }
L_801E194: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E196u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_455(void)
{
    REGS();
    switch (pc) {
    case 0x801E198u: goto L_801E198;
    case 0x801E1BCu: goto L_801E1BC;
    case 0x801E1C6u: goto L_801E1C6;
    case 0x801E1D8u: goto L_801E1D8;
    default: goto bad;
    }
L_801E198: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r8_ = r1;
cyc -= 2; r9 = r2;
cyc -= 2; r5 = 0x3003DE4u;
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r4 = 0x2017AA0u;
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801D1BCu;
cyc -= 2; { u32 t = r14 + 1196; r14 = 0x801E1BDu; pc = t & ~1u; goto out; }
L_801E1BC: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x801E1C6u;
cyc -= 2; { u32 t = r14 + 258; r14 = 0x801E1C7u; pc = t & ~1u; goto out; }
L_801E1C6: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = 0x4000040u;
cyc -= 2; r2 = 0xA2600001u;
cyc -= 2; r14 = 0x80551D8u;
cyc -= 2; { u32 t = r14 + 3028; r14 = 0x801E1D9u; pc = t & ~1u; goto out; }
L_801E1D8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E1E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_456(void)
{
    REGS();
    switch (pc) {
    case 0x801E1F0u: goto L_801E1F0;
    default: goto bad;
    }
L_801E1F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r12 = r2;
cyc -= 2; r3 = ldr16(r2 + 0);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; r3 = r12;
cyc -= 2; w16(r3 + 0, r2);
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r2, r2, 0x60u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x5Cu);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_457(void)
{
    REGS();
    switch (pc) {
    case 0x801E224u: goto L_801E224;
    case 0x801E248u: goto L_801E248;
    case 0x801E250u: goto L_801E250;
    case 0x801E25Au: goto L_801E25A;
    case 0x801E26Cu: goto L_801E26C;
    default: goto bad;
    }
L_801E224: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; r9 = r1;
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r6 = 0x3003DE4u;
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r5 = 0x2017AA0u;
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801D248u;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x801E249u; pc = t & ~1u; goto out; }
L_801E248: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801E250u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x801E251u; pc = t & ~1u; goto out; }
L_801E250: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = r9;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x801E25Au;
cyc -= 2; { u32 t = r14 + 110; r14 = 0x801E25Bu; pc = t & ~1u; goto out; }
L_801E25A: cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = 0x4000040u;
cyc -= 2; r2 = 0xA2600001u;
cyc -= 2; r14 = 0x805526Cu;
cyc -= 2; { u32 t = r14 + 2880; r14 = 0x801E26Du; pc = t & ~1u; goto out; }
L_801E26C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E274u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_458(void)
{
    REGS();
    switch (pc) {
    case 0x801E284u: goto L_801E284;
    case 0x801E29Au: goto L_801E29A;
    case 0x801E29Cu: goto L_801E29C;
    case 0x801E2A8u: goto L_801E2A8;
    default: goto bad;
    }
L_801E284: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x2018EE0u;
cyc -= 2; ADDS(r5, r1, r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; SUBS(r1, r0, r4);
cyc -= 2; CMP(r3, r2);
cyc -= 2; if (!fz && fn == fv) { pc = 0x801E2C6u; goto out; }
L_801E29A: cyc -= 2; ADDS(r4, r4, r5);
L_801E29C: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; w16(r4 + 0, r3);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x801E2B4u; goto out; }
L_801E2A8: cyc -= 2; ADDS(r1, r1, 0x6u);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { pc = 0x801E2C0u; goto out; }
    pc = 0x801E2B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_459(void)
{
    REGS();
    switch (pc) {
    case 0x801E2B4u: goto L_801E2B4;
    case 0x801E2C0u: goto L_801E2C0;
    case 0x801E2C6u: goto L_801E2C6;
    case 0x801E2C8u: goto L_801E2C8;
    default: goto bad;
    }
L_801E2B4: cyc -= 2; ADDS(r1, r1, 0xAu);
cyc -= 2; SUBS(r0, r3, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; SUBS(r4, r4, 0x2u);
cyc -= 2; SUBS(r2, r2, 0x1u);
L_801E2C0: cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, r2);
cyc -= 2; if (fz || fn != fv) { pc = 0x801E29Cu; goto out; }
L_801E2C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801E2C8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = 0x3003DE4u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v << 9; NZ(r2); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r3 = 0x2017AA0u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r9 = r5;
cyc -= 2; r0 = 0x2018EE0u;
cyc -= 2; r8_ = r0;
cyc -= 2; { pc = 0x801E342u; goto out; }
    pc = 0x801E2F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_460(void)
{
    REGS();
    switch (pc) {
    case 0x801E300u: goto L_801E300;
    case 0x801E342u: goto L_801E342;
    case 0x801E34Au: goto L_801E34A;
    default: goto bad;
    }
L_801E300: cyc -= 2; r1 = r8_;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; r7 = 0x2u; NZ(r7);
cyc -= 2; r8_ = r8_ + r7;
cyc -= 2; r3 = r12;
cyc -= 2; SUBS(r1, r3, r0);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_801E316;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_801E316: cyc -= 2; CMP(r3, 0xEFu);
cyc -= 2; if (fz || fn != fv) goto L_801E31C;
cyc -= 2; r3 = 0xF0u; NZ(r3);
L_801E31C: cyc -= 2; r7 = r9;
cyc -= 2; { u32 v = r7; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x9Fu);
cyc -= 2; if (fc && !fz) goto L_801E32A;
cyc -= 2; w8(r4 + 0, r3);
cyc -= 2; w8(r4 + 1, r1);
L_801E32A: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x9Fu);
cyc -= 2; if (fc && !fz) goto L_801E336;
cyc -= 2; w8(r2 + 0, r3);
cyc -= 2; w8(r2 + 1, r1);
L_801E336: cyc -= 2; SUBS(r4, r4, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r9 = r9 + r0;
cyc -= 2; ADDS(r5, r5, 0x1u);
L_801E342: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801E300u; goto out; } goto L_801E300; }
L_801E34A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E352u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_461(void)
{
    REGS();
    switch (pc) {
    case 0x801E354u: goto L_801E354;
    case 0x801E37Eu: goto L_801E37E;
    case 0x801E382u: goto L_801E382;
    case 0x801E396u: goto L_801E396;
    case 0x801E3AAu: goto L_801E3AA;
    case 0x801E3B4u: goto L_801E3B4;
    case 0x801E3C4u: goto L_801E3C4;
    case 0x801E3DCu: goto L_801E3DC;
    default: goto bad;
    }
L_801E354: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 32;
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; w32(r13 + 4, r1);
cyc -= 2; r10 = r2;
cyc -= 2; r9 = r3;
cyc -= 2; r0 = 0x3003DE4u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 = 0x2017AA0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801D37Eu;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x801E37Fu; pc = t & ~1u; goto out; }
L_801E37E: cyc -= 2; CMP(r10, r9);
cyc -= 2; if (fn == fv) { pc = 0x801E414u; goto out; }
L_801E382: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r8_ = r10;
cyc -= 2; r7 = r8_;
cyc -= 2; r0 = r8_;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; SUBS(r5, r0, r1);
cyc -= 2; CMP(r6, r8_);
cyc -= 2; if (fz || fn != fv) goto L_801E396;
cyc -= 2; { pc = 0x801E496u; goto out; }
L_801E396: cyc -= 2; r1 = r8_;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r4 = 0x2018EE0u;
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w32(r13 + 16, r0);
cyc -= 2; r1 = r9;
cyc -= 2; r0 = r8_;
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; w32(r13 + 20, r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
L_801E3AA: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = r10;
cyc -= 2; w32(r13 + 24, r3);
cyc -= 2; r14 = 0x80B03B4u;
cyc -= 2; { u32 t = r14 + 1656; r14 = 0x801E3B5u; pc = t & ~1u; goto out; }
L_801E3B4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; w32(r13 + 28, r4);
cyc -= 2; r0 = ldr32(r13 + 20);
cyc -= 2; r1 = r10;
cyc -= 2; r14 = 0x80B03C4u;
cyc -= 2; { u32 t = r14 + 1640; r14 = 0x801E3C5u; pc = t & ~1u; goto out; }
L_801E3C4: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r4 = 0x2018EE0u;
cyc -= 2; ADDS(r1, r2, r4);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r13 + 28);
cyc -= 2; r1 = ldr32(r13 + 16);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r3 = ldr32(r13 + 24);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x801E3F0u; goto out; }
L_801E3DC: cyc -= 2; ADDS(r0, r5, 0x6u);
cyc -= 2; ADDS(r5, r0, r2);
cyc -= 2; { pc = 0x801E40Au; goto out; }
    pc = 0x801E3E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_462(void)
{
    REGS();
    switch (pc) {
    case 0x801E3F0u: goto L_801E3F0;
    case 0x801E40Au: goto L_801E40A;
    case 0x801E412u: goto L_801E412;
    case 0x801E414u: goto L_801E414;
    case 0x801E426u: goto L_801E426;
    case 0x801E438u: goto L_801E438;
    case 0x801E442u: goto L_801E442;
    case 0x801E452u: goto L_801E452;
    case 0x801E46Au: goto L_801E46A;
    default: goto bad;
    }
L_801E3F0: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAu);
cyc -= 2; SUBS(r0, r6, r7);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r5, r1, r0);
cyc -= 2; r4 = ldr32(r13 + 16);
cyc -= 2; SUBS(r4, r4, 0x4u);
cyc -= 2; w32(r13 + 16, r4);
cyc -= 2; r0 = ldr32(r13 + 20);
cyc -= 2; r1 = r9;
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r13 + 20, r0);
cyc -= 2; SUBS(r7, r7, 0x1u);
L_801E40A: cyc -= 2; r3 = r3 + r9;
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, r7);
cyc -= 2; if (fz || fn != fv) { pc = 0x801E3AAu; goto out; }
L_801E412: cyc -= 2; { pc = 0x801E496u; goto out; }
L_801E414: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r8_ = r9;
cyc -= 2; r7 = r8_;
cyc -= 2; r4 = r8_;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; SUBS(r5, r0, r1);
cyc -= 2; CMP(r6, r8_);
cyc -= 2; if (!fz && fn == fv) { pc = 0x801E496u; goto out; }
L_801E426: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x2018EE0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r13 + 8, r0);
cyc -= 2; r0 = r10;
cyc -= 2; r4 = r8_;
cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
cyc -= 2; w32(r13 + 12, r4);
cyc -= 2; r3 = 0x0u; NZ(r3);
L_801E438: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; w32(r13 + 24, r3);
cyc -= 2; r14 = 0x80B0442u;
cyc -= 2; { u32 t = r14 + 1514; r14 = 0x801E443u; pc = t & ~1u; goto out; }
L_801E442: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; w32(r13 + 28, r4);
cyc -= 2; r0 = ldr32(r13 + 12);
cyc -= 2; r1 = r9;
cyc -= 2; r14 = 0x80B0452u;
cyc -= 2; { u32 t = r14 + 1498; r14 = 0x801E453u; pc = t & ~1u; goto out; }
L_801E452: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r4 = 0x2018EE0u;
cyc -= 2; ADDS(r1, r2, r4);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r13 + 28);
cyc -= 2; r1 = ldr32(r13 + 8);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r3 = ldr32(r13 + 24);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x801E474u; goto out; }
L_801E46A: cyc -= 2; ADDS(r0, r5, 0x6u);
cyc -= 2; ADDS(r5, r0, r2);
cyc -= 2; { pc = 0x801E48Eu; goto out; }
    pc = 0x801E470u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_463(void)
{
    REGS();
    switch (pc) {
    case 0x801E474u: goto L_801E474;
    case 0x801E48Eu: goto L_801E48E;
    case 0x801E496u: goto L_801E496;
    case 0x801E4A0u: goto L_801E4A0;
    case 0x801E4B6u: goto L_801E4B6;
    default: goto bad;
    }
L_801E474: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAu);
cyc -= 2; SUBS(r0, r6, r7);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r5, r1, r0);
cyc -= 2; r4 = ldr32(r13 + 8);
cyc -= 2; SUBS(r4, r4, 0x4u);
cyc -= 2; w32(r13 + 8, r4);
cyc -= 2; r0 = ldr32(r13 + 12);
cyc -= 2; r1 = r10;
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r13 + 12, r0);
cyc -= 2; SUBS(r7, r7, 0x1u);
L_801E48E: cyc -= 2; r3 = r3 + r10;
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, r7);
cyc -= 2; if (fz || fn != fv) { pc = 0x801E438u; goto out; }
L_801E496: cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; r2 = r8_;
cyc -= 2; r14 = 0x801D4A0u;
cyc -= 2; { u32 t = r14 + 3624; r14 = 0x801E4A1u; pc = t & ~1u; goto out; }
L_801E4A0: cyc -= 2; r0 = 0x3003DE4u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 = 0x2017AA0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x4000040u;
cyc -= 2; r2 = 0xA2600001u;
cyc -= 2; r14 = 0x80554B6u;
cyc -= 2; { u32 t = r14 + 2294; r14 = 0x801E4B7u; pc = t & ~1u; goto out; }
L_801E4B6: cyc -= 2; r13 += 32;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E4C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_464(void)
{
    REGS();
    switch (pc) {
    case 0x801E4D4u: goto L_801E4D4;
    case 0x801E4E8u: goto L_801E4E8;
    case 0x801E4F4u: goto L_801E4F4;
    case 0x801E5A2u: goto L_801E5A2;
    case 0x801E5B2u: goto L_801E5B2;
    case 0x801E5C2u: goto L_801E5C2;
    case 0x801E5D8u: goto L_801E5D8;
    case 0x801E5E4u: goto L_801E5E4;
    case 0x801E5E8u: goto L_801E5E8;
    case 0x801E5EEu: goto L_801E5EE;
    case 0x801E608u: goto L_801E608;
    case 0x801E60Cu: goto L_801E60C;
    case 0x801E616u: goto L_801E616;
    default: goto bad;
    }
L_801E4D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; r8_ = r0;
cyc -= 2; w32(r13 + 4, r1);
cyc -= 2; r9 = r2;
cyc -= 2; ADDS(r5, r3, 0x0u);
L_801E4E8: cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; r2 = 0xF0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r1 = 0x2018EE0u;
cyc -= 2; r14 = 0x801D4F4u;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x801E4F5u; pc = t & ~1u; goto out; }
L_801E4F4: cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; SUBS(r3, r3, 0x40u);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r3 &= r2; NZ(r3);
cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = ldrsh(r0 + r4);
cyc -= 2; r4 = r9;
cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r4 = r8_;
cyc -= 2; ADDS(r7, r4, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; r4 = r9;
cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r3 = ldr32(r13 + 4);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r10 = r3;
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x68u);
cyc -= 2; r3 &= r2; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = ldrsh(r0 + r4);
cyc -= 2; r4 = r9;
cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r4 = r8_;
cyc -= 2; ADDS(r6, r4, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; r4 = r9;
cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r3 = ldr32(r13 + 4);
cyc -= 2; ADDS(r4, r3, r0);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; SUBS(r3, r3, 0xE8u);
cyc -= 2; r3 &= r2; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; r2 = r9;
cyc -= 2; r2 *= r0; NZ(r2); cyc -= 3;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r5, r2, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; r1 = r9;
cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r2 = ldr32(r13 + 4);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r8_ = r2;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = r10;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x801E5A2u;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x801E5A3u; pc = t & ~1u; goto out; }
L_801E5A2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = r10;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r3 = r8_;
cyc -= 2; r14 = 0x801E5B2u;
cyc -= 2; { u32 t = r14 + 210; r14 = 0x801E5B3u; pc = t & ~1u; goto out; }
L_801E5B2: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r3 = r8_;
cyc -= 2; r14 = 0x801E5C2u;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x801E5C3u; pc = t & ~1u; goto out; }
L_801E5C2: cyc -= 2; r5 = 0x3003DE4u;
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r6 = 0x2017AA0u;
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801D5D8u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x801E5D9u; pc = t & ~1u; goto out; }
L_801E5D8: cyc -= 2; r2 = 0x2018EE0u;
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r6);
L_801E5E4: cyc -= 2; r3 = 0xA0u; NZ(r3);
cyc -= 2; r10 = r3;
L_801E5E8: cyc -= 2; r7 = ldr32(r2 + 0);
cyc -= 2; r6 = ldr32(r2 + 4);
cyc -= 2; r5 = ldr32(r2 + 8);
L_801E5EE: cyc -= 2; ADDS(r2, r2, 0xCu);
cyc -= 2; CMP(r7, r6);
cyc -= 2; if (fz || fn != fv) goto L_801E5FA;
cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; ADDS(r6, r4, 0x0u);
L_801E5FA: cyc -= 2; CMP(r7, r5);
cyc -= 2; if (fz || fn != fv) goto L_801E604;
cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
L_801E604: cyc -= 2; CMP(r6, r5);
cyc -= 2; if (fz || fn != fv) goto L_801E60E;
L_801E608: cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r6, r5, 0x0u);
L_801E60C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_801E60E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r7, r0);
cyc -= 2; if (fz) { pc = 0x801E630u; goto out; }
L_801E616: cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; w8(r1 + 1, r7);
cyc -= 2; { pc = 0x801E642u; goto out; }
    pc = 0x801E61Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_465(void)
{
    REGS();
    switch (pc) {
    case 0x801E630u: goto L_801E630;
    case 0x801E642u: goto L_801E642;
    case 0x801E650u: goto L_801E650;
    case 0x801E666u: goto L_801E666;
    case 0x801E66Au: goto L_801E66A;
    default: goto bad;
    }
L_801E630: cyc -= 2; CMP(r6, r7);
cyc -= 2; if (fz) goto L_801E63A;
cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; w8(r1 + 1, r6);
cyc -= 2; goto L_801E642;
L_801E63A: cyc -= 2; CMP(r5, r7);
cyc -= 2; if (fz) goto L_801E642;
cyc -= 2; w8(r1 + 1, r7);
cyc -= 2; w8(r1 + 0, r7);
L_801E642: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; r10 = r10 + r4;
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = r10;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x801E5E8u; goto out; }
L_801E650: cyc -= 2; r0 = 0x3003DE4u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 = 0x2017AA0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x4000040u;
cyc -= 2; r2 = 0xA2600001u;
cyc -= 2; r14 = 0x8055666u;
cyc -= 2; { u32 t = r14 + 1862; r14 = 0x801E667u; pc = t & ~1u; goto out; }
L_801E666: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_801E66A: cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E672u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_466(void)
{
    REGS();
    switch (pc) {
    case 0x801E684u: goto L_801E684;
    case 0x801E6BCu: goto L_801E6BC;
    case 0x801E6DAu: goto L_801E6DA;
    case 0x801E6E0u: goto L_801E6E0;
    case 0x801E6EEu: goto L_801E6EE;
    case 0x801E6FAu: goto L_801E6FA;
    default: goto bad;
    }
L_801E684: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r3, 0x0u);
cyc -= 2; r7 = 0x2018EE0u;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_801E696;
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fn != fv) goto L_801E6FA;
L_801E696: cyc -= 2; CMP(r4, 0x9Fu);
cyc -= 2; if (fz || fn != fv) goto L_801E69E;
cyc -= 2; CMP(r6, 0x9Fu);
cyc -= 2; if (!fz && fn == fv) goto L_801E6FA;
L_801E69E: cyc -= 2; CMP(r4, r6);
cyc -= 2; if (fz || fn != fv) goto L_801E6AE;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
L_801E6AE: cyc -= 2; CMP(r4, r6);
cyc -= 2; if (fz) goto L_801E6FA;
cyc -= 2; SUBS(r0, r2, r5);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; SUBS(r1, r6, r4);
cyc -= 2; r14 = 0x80B06BCu;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x801E6BDu; pc = t & ~1u; goto out; }
L_801E6BC: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_801E6CC;
cyc -= 2; SUBS(r0, 0u, r4);
cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
L_801E6CC: cyc -= 2; CMP(r6, 0x9Fu);
cyc -= 2; if (fz || fn != fv) goto L_801E6D2;
cyc -= 2; r6 = 0x9Fu; NZ(r6);
L_801E6D2: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r13 + 20);
L_801E6DA: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r7, r0, r7);
L_801E6E0: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) goto L_801E6E6;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_801E6E6: cyc -= 2; CMP(r5, 0xF0u);
cyc -= 2; if (fz || fn != fv) goto L_801E6EC;
cyc -= 2; r5 = 0xF0u; NZ(r5);
L_801E6EC: cyc -= 2; w32(r7 + 0, r5);
L_801E6EE: cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r7, r7, 0xCu);
cyc -= 2; CMP(r4, r6);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x801E6E0u; goto out; } goto L_801E6E0; }
L_801E6FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E6FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_467(void)
{
    REGS();
    switch (pc) {
    case 0x801E700u: goto L_801E700;
    case 0x801E710u: goto L_801E710;
    case 0x801E712u: goto L_801E712;
    case 0x801E722u: goto L_801E722;
    case 0x801E728u: goto L_801E728;
    case 0x801E74Au: goto L_801E74A;
    case 0x801E75Au: goto L_801E75A;
    default: goto bad;
    }
L_801E700: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r0, r4, 0x1u);
cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (fc && !fz) goto L_801E75A;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r5 = 0x2022740u;
cyc -= 2; r3 = 0x2002C01u;
L_801E710: cyc -= 2; r2 = 0xF1u; NZ(r2);
L_801E712: cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; CMP(r4, r6);
cyc -= 2; if (!fz) goto L_801E71C;
cyc -= 2; w8(r0 + 0, r2);
L_801E71C: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x7Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801E712u; goto out; } goto L_801E712; }
L_801E722: cyc -= 2; r0 = ldr32(r5 + 12);
cyc -= 2; r14 = 0x8001728u;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x801E729u; pc = t & ~1u; goto out; }
L_801E728: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; CMP(r0, 0x7Eu);
cyc -= 2; if (fc && !fz) goto L_801E742;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r2 = 0x1C1u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0xF1u);
cyc -= 2; if (!fz) goto L_801E742;
cyc -= 2; r0 = 0xF2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_801E742: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; r2 = 0xF1u; NZ(r2);
cyc -= 2; ADDS(r0, r0, 0xBu);
L_801E74A: cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; CMP(r4, r3);
cyc -= 2; if (!fz) goto L_801E752;
cyc -= 2; w8(r0 + 0, r2);
L_801E752: cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x1Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801E74Au; goto out; } goto L_801E74A; }
L_801E75A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E75Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_468(void)
{
    REGS();
    switch (pc) {
    case 0x801E770u: goto L_801E770;
    case 0x801E778u: goto L_801E778;
    case 0x801E786u: goto L_801E786;
    case 0x801E79Cu: goto L_801E79C;
    case 0x801E7A6u: goto L_801E7A6;
    default: goto bad;
    }
L_801E770: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E778u;
cyc -= 2; { u32 t = r14 + 236; r14 = 0x801E779u; pc = t & ~1u; goto out; }
L_801E778: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x65u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fc && !fz) goto L_801E7C8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E786u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x801E787u; pc = t & ~1u; goto out; }
L_801E786: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_801E7A6;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r3 = 0x8Cu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r2, r0, r3);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801E7A6;
L_801E79C: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801E79Cu; goto out; } goto L_801E79C; }
L_801E7A6: cyc -= 2; CMP(r1, 0x11u);
cyc -= 2; if (fc && !fz) goto L_801E7C8;
cyc -= 2; r2 = 0x2002A40u;
cyc -= 2; r3 = 0x8Cu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r0, r2, r3);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r3, r3, 0x13u);
cyc -= 2; ADDS(r0, r2, r3);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (fz || fn != fv) goto L_801E7C6;
cyc -= 2; r0 = 0x63u; NZ(r0);
L_801E7C6: cyc -= 2; w8(r1 + 0, r0);
L_801E7C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E7CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_469(void)
{
    REGS();
    switch (pc) {
    case 0x801E7D0u: goto L_801E7D0;
    case 0x801E7D6u: goto L_801E7D6;
    default: goto bad;
    }
L_801E7D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801E7D6u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x801E7D7u; pc = t & ~1u; goto out; }
L_801E7D6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_801E7FC;
cyc -= 2; r2 = 0x2002A40u;
cyc -= 2; r3 = 0x12Bu;
cyc -= 2; ADDS(r0, r2, r3);
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_801E7FA;
cyc -= 2; r4 = 0x8Cu; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r0, r2, r4);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_801E7FA: cyc -= 2; w8(r3 + 0, r0);
L_801E7FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E7FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_470(void)
{
    REGS();
    switch (pc) {
    case 0x801E808u: goto L_801E808;
    case 0x801E80Eu: goto L_801E80E;
    case 0x801E814u: goto L_801E814;
    default: goto bad;
    }
L_801E808: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801E80Eu;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x801E80Fu; pc = t & ~1u; goto out; }
L_801E80E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x801E828u; goto out; }
L_801E814: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r2 = 0x12Bu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { pc = 0x801E82Au; goto out; }
    pc = 0x801E820u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_471(void)
{
    REGS();
    switch (pc) {
    case 0x801E828u: goto L_801E828;
    case 0x801E82Au: goto L_801E82A;
    case 0x801E82Cu: goto L_801E82C;
    case 0x801E836u: goto L_801E836;
    case 0x801E83Cu: goto L_801E83C;
    default: goto bad;
    }
L_801E828: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801E82A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801E82C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (fc && !fz) { pc = 0x801E844u; goto out; }
L_801E836: cyc -= 2; r0 = 0x2002C81u;
cyc -= 2; r14 = 0x801C83Cu;
cyc -= 2; { u32 t = r14 + 3492; r14 = 0x801E83Du; pc = t & ~1u; goto out; }
L_801E83C: cyc -= 2; { pc = 0x801E846u; goto out; }
    pc = 0x801E83Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_472(void)
{
    REGS();
    switch (pc) {
    case 0x801E844u: goto L_801E844;
    case 0x801E846u: goto L_801E846;
    case 0x801E848u: goto L_801E848;
    case 0x801E852u: goto L_801E852;
    case 0x801E858u: goto L_801E858;
    default: goto bad;
    }
L_801E844: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801E846: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801E848: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (fc && !fz) { pc = 0x801E860u; goto out; }
L_801E852: cyc -= 2; r0 = 0x2002C8Eu;
cyc -= 2; r14 = 0x801C858u;
cyc -= 2; { u32 t = r14 + 3464; r14 = 0x801E859u; pc = t & ~1u; goto out; }
L_801E858: cyc -= 2; { pc = 0x801E862u; goto out; }
    pc = 0x801E85Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_473(void)
{
    REGS();
    switch (pc) {
    case 0x801E860u: goto L_801E860;
    case 0x801E862u: goto L_801E862;
    case 0x801E864u: goto L_801E864;
    case 0x801E874u: goto L_801E874;
    case 0x801E888u: goto L_801E888;
    case 0x801E8A4u: goto L_801E8A4;
    case 0x801E8BEu: goto L_801E8BE;
    case 0x801E8C8u: goto L_801E8C8;
    case 0x801E8D8u: goto L_801E8D8;
    default: goto bad;
    }
L_801E860: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801E862: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801E864: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r1 = 0x2002B54u;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r2, r1, 0x4u);
L_801E874: cyc -= 2; r0 = rd8(r2 + 19);
cyc -= 2; ADDS(r3, r1, 0x4u);
cyc -= 2; r10 = r3;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801E880;
cyc -= 2; w8(r2 + 0, r0);
L_801E880: cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x12u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801E874u; goto out; } goto L_801E874; }
L_801E888: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 22, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r9 = r0;
cyc -= 2; r3 = 0x18u; NZ(r3);
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; r8_ = r3;
cyc -= 2; ADDS(r7, r1, 0x4u);
cyc -= 2; ADDS(r6, r1, 0x5u);
L_801E8A4: cyc -= 2; r1 = r10;
cyc -= 2; ADDS(r0, r1, r5);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x65u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fc || fz) goto L_801E8C8;
cyc -= 2; r4 = 0x12u; NZ(r4);
cyc -= 2; SUBS(r4, r4, r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x801C8BEu;
cyc -= 2; { u32 t = r14 + 3558; r14 = 0x801E8BFu; pc = t & ~1u; goto out; }
L_801E8BE: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = r9;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x801C8C8u;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x801E8C9u; pc = t & ~1u; goto out; }
L_801E8C8: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r9 = r9 + r3;
cyc -= 2; r8_ = r8_ + r3;
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x11u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801E8A4u; goto out; } goto L_801E8A4; }
L_801E8D8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E8E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_474(void)
{
    REGS();
    switch (pc) {
    case 0x801E8E8u: goto L_801E8E8;
    case 0x801E8F0u: goto L_801E8F0;
    case 0x801E8F8u: goto L_801E8F8;
    default: goto bad;
    }
L_801E8E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r3 = 0x2002B58u;
L_801E8F0: cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) { pc = 0x801E900u; goto out; }
L_801E8F8: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { pc = 0x801E90Au; goto out; }
    pc = 0x801E8FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_475(void)
{
    REGS();
    switch (pc) {
    case 0x801E900u: goto L_801E900;
    case 0x801E906u: goto L_801E906;
    case 0x801E90Au: goto L_801E90A;
    case 0x801E90Cu: goto L_801E90C;
    case 0x801E910u: goto L_801E910;
    case 0x801E916u: goto L_801E916;
    case 0x801E91Au: goto L_801E91A;
    case 0x801E920u: goto L_801E920;
    case 0x801E924u: goto L_801E924;
    case 0x801E93Cu: goto L_801E93C;
    default: goto bad;
    }
L_801E900: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x11u);
cyc -= 2; if (!fc || fz) { pc = 0x801E8F0u; goto out; }
L_801E906: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_801E90A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801E90C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0xAu; NZ(r4);
L_801E910: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D916u;
cyc -= 2; { u32 t = r14 + 3862; r14 = 0x801E917u; pc = t & ~1u; goto out; }
L_801E916: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801E98Eu; goto out; }
L_801E91A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D920u;
cyc -= 2; { u32 t = r14 + 3880; r14 = 0x801E921u; pc = t & ~1u; goto out; }
L_801E920: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801E98Eu; goto out; }
L_801E924: cyc -= 2; r1 = 0x80C93E4u;
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80FD864u;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r0 = rd8(r2 + 16);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x801E97Au; goto out; }
L_801E93C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x801E954u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x801E946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_476(void)
{
    REGS();
    switch (pc) {
    case 0x801E968u: goto L_801E968;
    case 0x801E96Cu: goto L_801E96C;
    case 0x801E970u: goto L_801E970;
    case 0x801E974u: goto L_801E974;
    case 0x801E978u: goto L_801E978;
    case 0x801E97Au: goto L_801E97A;
    case 0x801E982u: goto L_801E982;
    case 0x801E98Eu: goto L_801E98E;
    case 0x801E994u: goto L_801E994;
    default: goto bad;
    }
L_801E968: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; goto L_801E97A;
L_801E96C: cyc -= 2; r5 = rd8(r2 + 17);
cyc -= 2; goto L_801E97A;
L_801E970: cyc -= 2; r5 = 0xFu; NZ(r5);
cyc -= 2; goto L_801E97A;
L_801E974: cyc -= 2; r5 = 0x10u; NZ(r5);
cyc -= 2; goto L_801E97A;
L_801E978: cyc -= 2; r5 = 0x11u; NZ(r5);
L_801E97A: cyc -= 2; r1 = ldr16(r2 + 18);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807B982u;
cyc -= 2; { u32 t = r14 + 3014; r14 = 0x801E983u; pc = t & ~1u; goto out; }
L_801E982: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801E98E;
cyc -= 2; r0 = 0x2002C8Eu;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801C98Eu;
cyc -= 2; { u32 t = r14 + 3174; r14 = 0x801E98Fu; pc = t & ~1u; goto out; }
L_801E98E: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x64u);
cyc -= 2; if (!fc || fz) { pc = 0x801E910u; goto out; }
L_801E994: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E996u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_477(void)
{
    REGS();
    switch (pc) {
    case 0x801E99Cu: goto L_801E99C;
    case 0x801E9A6u: goto L_801E9A6;
    case 0x801E9B6u: goto L_801E9B6;
    case 0x801E9BAu: goto L_801E9BA;
    case 0x801E9C4u: goto L_801E9C4;
    case 0x801E9D6u: goto L_801E9D6;
    case 0x801E9DAu: goto L_801E9DA;
    case 0x801E9DEu: goto L_801E9DE;
    case 0x801E9E2u: goto L_801E9E2;
    default: goto bad;
    }
L_801E99C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r14 = 0x80019A6u;
cyc -= 2; { u32 t = r14 + 3380; r14 = 0x801E9A7u; pc = t & ~1u; goto out; }
L_801E9A6: cyc -= 2; r8_ = r0;
cyc -= 2; r1 = 0x8001E74u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r7 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x67u; NZ(r0);
cyc -= 2; r14 = 0x807B9B6u;
cyc -= 2; { u32 t = r14 + 2802; r14 = 0x801E9B7u; pc = t & ~1u; goto out; }
L_801E9B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801EA56u; goto out; }
L_801E9BA: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; r2 = rd8(r1 + 8);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fc && !fz) { pc = 0x801EA56u; goto out; }
L_801E9C4: cyc -= 2; r2 = 0x1C1u;
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; SUBS(r2, r2, 0x80u);
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r6, r7);
L_801E9D6: cyc -= 2; CMP(r5, 0xF1u);
cyc -= 2; if (fz) { pc = 0x801E9F6u; goto out; }
L_801E9DA: cyc -= 2; CMP(r5, 0xF1u);
cyc -= 2; if (fc && !fz) { pc = 0x801E9F0u; goto out; }
L_801E9DE: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x801E9F6u; goto out; }
L_801E9E2: cyc -= 2; { pc = 0x801EA10u; goto out; }
    pc = 0x801E9E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_478(void)
{
    REGS();
    switch (pc) {
    case 0x801E9F0u: goto L_801E9F0;
    case 0x801E9F6u: goto L_801E9F6;
    case 0x801EA06u: goto L_801EA06;
    case 0x801EA10u: goto L_801EA10;
    case 0x801EA1Au: goto L_801EA1A;
    case 0x801EA24u: goto L_801EA24;
    case 0x801EA2Au: goto L_801EA2A;
    case 0x801EA32u: goto L_801EA32;
    case 0x801EA4Au: goto L_801EA4A;
    case 0x801EA52u: goto L_801EA52;
    case 0x801EA56u: goto L_801EA56;
    default: goto bad;
    }
L_801E9F0: cyc -= 2; CMP(r5, 0xF2u);
cyc -= 2; if (fz) goto L_801EA0A;
cyc -= 2; goto L_801EA10;
L_801E9F6: cyc -= 2; r5 = rd8(r4 + 5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_801EA10;
cyc -= 2; CMP(r5, 0xFFu);
cyc -= 2; if (fz) goto L_801EA14;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801DA06u;
cyc -= 2; { u32 t = r14 + 3622; r14 = 0x801EA07u; pc = t & ~1u; goto out; }
L_801EA06: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801EA10;
L_801EA0A: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; r5 = rd8(r4 + 5);
L_801EA10: cyc -= 2; CMP(r5, 0xFFu);
cyc -= 2; if (!fz) goto L_801EA1C;
L_801EA14: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x801EA1Au;
cyc -= 2; { u32 t = r14 + 90; r14 = 0x801EA1Bu; pc = t & ~1u; goto out; }
L_801EA1A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801EA1C: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_801EA32;
cyc -= 2; CMP(r5, 0xF2u);
cyc -= 2; if (fz) { pc = 0x801E9D6u; goto out; }
L_801EA24: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801DA2Au;
cyc -= 2; { u32 t = r14 + 3586; r14 = 0x801EA2Bu; pc = t & ~1u; goto out; }
L_801EA2A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801EA34;
cyc -= 2; r5 = 0xF1u; NZ(r5);
cyc -= 2; { pc = 0x801E9D6u; goto out; }
L_801EA32: cyc -= 2; r5 = 0xF3u; NZ(r5);
L_801EA34: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r2 = 0x1C1u;
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; SUBS(r2, r2, 0x80u);
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; r14 = 0x8000A4Au;
cyc -= 2; { u32 t = r14 + 1102; r14 = 0x801EA4Bu; pc = t & ~1u; goto out; }
L_801EA4A: cyc -= 2; r4 = rd8(r7 + 1);
cyc -= 2; r1 = 0x64u; NZ(r1);
cyc -= 2; r14 = 0x8000A52u;
cyc -= 2; { u32 t = r14 + 1246; r14 = 0x801EA53u; pc = t & ~1u; goto out; }
L_801EA52: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc && !fz) { pc = 0x801EA64u; goto out; }
L_801EA56: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x801EA6Eu; goto out; }
    pc = 0x801EA5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_479(void)
{
    REGS();
    switch (pc) {
    case 0x801EA64u: goto L_801EA64;
    case 0x801EA6Eu: goto L_801EA6E;
    case 0x801EA74u: goto L_801EA74;
    case 0x801EA7Au: goto L_801EA7A;
    case 0x801EA80u: goto L_801EA80;
    case 0x801EA84u: goto L_801EA84;
    case 0x801EA90u: goto L_801EA90;
    case 0x801EA94u: goto L_801EA94;
    default: goto bad;
    }
L_801EA64: cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (!fc || fz) goto L_801EA6C;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_801EA6C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EA6E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801EA74: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8000A7Au;
cyc -= 2; { u32 t = r14 + 1054; r14 = 0x801EA7Bu; pc = t & ~1u; goto out; }
L_801EA7A: cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; r14 = 0x8000A80u;
cyc -= 2; { u32 t = r14 + 1200; r14 = 0x801EA81u; pc = t & ~1u; goto out; }
L_801EA80: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x0u; NZ(r6);
L_801EA84: cyc -= 2; r0 = 0x80C9844u;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801DA90u;
cyc -= 2; { u32 t = r14 + 3484; r14 = 0x801EA91u; pc = t & ~1u; goto out; }
L_801EA90: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801EA9Cu; goto out; }
L_801EA94: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { pc = 0x801EAAEu; goto out; }
    pc = 0x801EA98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_480(void)
{
    REGS();
    switch (pc) {
    case 0x801EA9Cu: goto L_801EA9C;
    case 0x801EAA4u: goto L_801EAA4;
    case 0x801EAACu: goto L_801EAAC;
    case 0x801EAAEu: goto L_801EAAE;
    case 0x801EAB0u: goto L_801EAB0;
    case 0x801EABAu: goto L_801EABA;
    case 0x801EAC8u: goto L_801EAC8;
    default: goto bad;
    }
L_801EA9C: cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; r14 = 0x8000AA4u;
cyc -= 2; { u32 t = r14 + 1164; r14 = 0x801EAA5u; pc = t & ~1u; goto out; }
L_801EAA4: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x11u);
cyc -= 2; if (!fc || fz) { pc = 0x801EA84u; goto out; }
L_801EAAC: cyc -= 2; r0 = 0xF2u; NZ(r0);
L_801EAAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801EAB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80C9858u;
cyc -= 2; r14 = 0x8000ABAu;
cyc -= 2; { u32 t = r14 + 2092; r14 = 0x801EABBu; pc = t & ~1u; goto out; }
L_801EABA: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049AC8u;
cyc -= 2; { u32 t = r14 + 3072; r14 = 0x801EAC9u; pc = t & ~1u; goto out; }
L_801EAC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EACAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_481(void)
{
    REGS();
    switch (pc) {
    case 0x801EAD0u: goto L_801EAD0;
    case 0x801EAE0u: goto L_801EAE0;
    default: goto bad;
    }
L_801EAD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80C9870u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000AE0u;
cyc -= 2; { u32 t = r14 + 1116; r14 = 0x801EAE1u; pc = t & ~1u; goto out; }
L_801EAE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EAE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_482(void)
{
    REGS();
    switch (pc) {
    case 0x801EAE8u: goto L_801EAE8;
    case 0x801EAEAu: goto L_801EAEA;
    case 0x801EAFCu: goto L_801EAFC;
    case 0x801EB04u: goto L_801EB04;
    default: goto bad;
    }
L_801EAE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801EAEA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801EAFC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049AFCu;
cyc -= 2; { u32 t = r14 + 3100; r14 = 0x801EAFDu; pc = t & ~1u; goto out; }
L_801EAFC: cyc -= 2; r1 = 0x80C9858u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049B04u;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x801EB05u; pc = t & ~1u; goto out; }
L_801EB04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EB06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_483(void)
{
    REGS();
    switch (pc) {
    case 0x801EB0Cu: goto L_801EB0C;
    case 0x801EB1Cu: goto L_801EB1C;
    case 0x801EB28u: goto L_801EB28;
    default: goto bad;
    }
L_801EB0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801EB1E;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8049B1Cu;
cyc -= 2; { u32 t = r14 + 2516; r14 = 0x801EB1Du; pc = t & ~1u; goto out; }
L_801EB1C: cyc -= 2; goto L_801EB28;
L_801EB1E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0xF1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049B28u;
cyc -= 2; { u32 t = r14 + 2516; r14 = 0x801EB29u; pc = t & ~1u; goto out; }
L_801EB28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EB2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_484(void)
{
    REGS();
    switch (pc) {
    case 0x801EB2Cu: goto L_801EB2C;
    case 0x801EB3Cu: goto L_801EB3C;
    case 0x801EB46u: goto L_801EB46;
    case 0x801EB4Eu: goto L_801EB4E;
    case 0x801EB60u: goto L_801EB60;
    default: goto bad;
    }
L_801EB2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_801EB50;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EB3Cu;
cyc -= 2; { u32 t = r14 + 1060; r14 = 0x801EB3Du; pc = t & ~1u; goto out; }
L_801EB3C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801EB50;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801EB46u;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x801EB47u; pc = t & ~1u; goto out; }
L_801EB46: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B4Eu;
cyc -= 2; { u32 t = r14 + 1962; r14 = 0x801EB4Fu; pc = t & ~1u; goto out; }
L_801EB4E: cyc -= 2; goto L_801EB60;
L_801EB50: cyc -= 2; r0 = 0x80C9880u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000B60u;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x801EB61u; pc = t & ~1u; goto out; }
L_801EB60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EB62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_485(void)
{
    REGS();
    switch (pc) {
    case 0x801EB68u: goto L_801EB68;
    default: goto bad;
    }
L_801EB68: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801EB72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_486(void)
{
    REGS();
    switch (pc) {
    case 0x801EB74u: goto L_801EB74;
    case 0x801EB7Au: goto L_801EB7A;
    case 0x801EB7Cu: goto L_801EB7C;
    case 0x801EB82u: goto L_801EB82;
    case 0x801EB84u: goto L_801EB84;
    case 0x801EB94u: goto L_801EB94;
    default: goto bad;
    }
L_801EB74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806EB7Au;
cyc -= 2; { u32 t = r14 + 942; r14 = 0x801EB7Bu; pc = t & ~1u; goto out; }
L_801EB7A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801EB7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806EB82u;
cyc -= 2; { u32 t = r14 + 674; r14 = 0x801EB83u; pc = t & ~1u; goto out; }
L_801EB82: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801EB84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003B94u;
cyc -= 2; { u32 t = r14 + 1914; r14 = 0x801EB95u; pc = t & ~1u; goto out; }
L_801EB94: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EB96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_487(void)
{
    REGS();
    switch (pc) {
    case 0x801EB98u: goto L_801EB98;
    default: goto bad;
    }
L_801EB98: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801EB9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_488(void)
{
    REGS();
    switch (pc) {
    case 0x801EB9Cu: goto L_801EB9C;
    case 0x801EBC8u: goto L_801EBC8;
    case 0x801EBD0u: goto L_801EBD0;
    case 0x801EBD8u: goto L_801EBD8;
    case 0x801EBDAu: goto L_801EBDA;
    case 0x801EBEAu: goto L_801EBEA;
    case 0x801EBF2u: goto L_801EBF2;
    default: goto bad;
    }
L_801EB9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_801EBC0;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r2, r2, 0x3Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_801EBC6;
L_801EBC0: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r1);
L_801EBC6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801EBC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049BD0u;
cyc -= 2; { u32 t = r14 + 2156; r14 = 0x801EBD1u; pc = t & ~1u; goto out; }
L_801EBD0: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_801EBDE;
cyc -= 2; r14 = 0x8000BDAu;
L_801EBD8: cyc -= 2; { u32 t = r14 + 702; r14 = 0x801EBDBu; pc = t & ~1u; goto out; }
L_801EBDA: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_801EBDE: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; w8(r4 + 28, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801EBEAu;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x801EBEBu; pc = t & ~1u; goto out; }
L_801EBEA: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BF2u;
cyc -= 2; { u32 t = r14 + 1798; r14 = 0x801EBF3u; pc = t & ~1u; goto out; }
L_801EBF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EBF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_489(void)
{
    REGS();
    switch (pc) {
    case 0x801EBF4u: goto L_801EBF4;
    case 0x801EBF6u: goto L_801EBF6;
    case 0x801EC0Cu: goto L_801EC0C;
    case 0x801EC1Eu: goto L_801EC1E;
    case 0x801EC24u: goto L_801EC24;
    default: goto bad;
    }
L_801EBF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801EBF6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801EC1E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000C0Cu;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x801EC0Du; pc = t & ~1u; goto out; }
L_801EC0C: cyc -= 2; r2 = 0x80C9898u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801EC1Eu;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x801EC1Fu; pc = t & ~1u; goto out; }
L_801EC1E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C24u;
cyc -= 2; { u32 t = r14 + 1768; r14 = 0x801EC25u; pc = t & ~1u; goto out; }
L_801EC24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EC26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_490(void)
{
    REGS();
    switch (pc) {
    case 0x801EC2Cu: goto L_801EC2C;
    case 0x801EC34u: goto L_801EC34;
    case 0x801EC3Au: goto L_801EC3A;
    case 0x801EC46u: goto L_801EC46;
    case 0x801EC4Cu: goto L_801EC4C;
    case 0x801EC50u: goto L_801EC50;
    case 0x801EC5Cu: goto L_801EC5C;
    case 0x801EC64u: goto L_801EC64;
    case 0x801EC70u: goto L_801EC70;
    default: goto bad;
    }
L_801EC2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80ADC34u;
cyc -= 2; { u32 t = r14 + 2228; r14 = 0x801EC35u; pc = t & ~1u; goto out; }
L_801EC34: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003C3Au;
cyc -= 2; { u32 t = r14 + 1746; r14 = 0x801EC3Bu; pc = t & ~1u; goto out; }
L_801EC3A: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801EC7Eu; goto out; }
L_801EC46: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801EC4Cu;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x801EC4Du; pc = t & ~1u; goto out; }
L_801EC4C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801EC78u; goto out; }
L_801EC50: cyc -= 2; r1 = 0x80C989Cu;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; r14 = 0x8000C5Cu;
cyc -= 2; { u32 t = r14 + 572; r14 = 0x801EC5Du; pc = t & ~1u; goto out; }
L_801EC5C: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc && !fz) { pc = 0x801EC78u; goto out; }
L_801EC64: cyc -= 2; w8(r5 + 12, r1);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003C70u;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x801EC71u; pc = t & ~1u; goto out; }
L_801EC70: cyc -= 2; { pc = 0x801EC7Eu; goto out; }
    pc = 0x801EC72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_491(void)
{
    REGS();
    switch (pc) {
    case 0x801EC78u: goto L_801EC78;
    case 0x801EC7Eu: goto L_801EC7E;
    case 0x801EC80u: goto L_801EC80;
    case 0x801EC88u: goto L_801EC88;
    case 0x801ECA0u: goto L_801ECA0;
    case 0x801ECCAu: goto L_801ECCA;
    case 0x801ECCCu: goto L_801ECCC;
    case 0x801ECD8u: goto L_801ECD8;
    case 0x801ECE4u: goto L_801ECE4;
    case 0x801ECECu: goto L_801ECEC;
    default: goto bad;
    }
L_801EC78: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801EC7Eu;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x801EC7Fu; pc = t & ~1u; goto out; }
L_801EC7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801EC80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003C88u;
cyc -= 2; { u32 t = r14 + 1668; r14 = 0x801EC89u; pc = t & ~1u; goto out; }
L_801EC88: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801ECD8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049CA0u;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x801ECA1u; pc = t & ~1u; goto out; }
L_801ECA0: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_801ECD8;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; r0 = 0x80C989Eu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r3 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = 0xFFFDu;
cyc -= 2; w16(r2 + 54, r0);
L_801ECCA: cyc -= 2; r1 = rd8(r5 + 0);
L_801ECCC: cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x18Du;
cyc -= 2; r14 = 0x8003CD8u;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x801ECD9u; pc = t & ~1u; goto out; }
L_801ECD8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_801ECE4: cyc -= 2; if (fz) goto L_801ECEC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801ECECu;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x801ECEDu; pc = t & ~1u; goto out; }
L_801ECEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801ECEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_492(void)
{
    REGS();
    switch (pc) {
    case 0x801ECFCu: goto L_801ECFC;
    case 0x801ED08u: goto L_801ED08;
    default: goto bad;
    }
L_801ECFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000D08u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x801ED09u; pc = t & ~1u; goto out; }
L_801ED08: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801ED12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_493(void)
{
    REGS();
    switch (pc) {
    case 0x801ED14u: goto L_801ED14;
    case 0x801ED1Eu: goto L_801ED1E;
    case 0x801ED24u: goto L_801ED24;
    case 0x801ED32u: goto L_801ED32;
    case 0x801ED42u: goto L_801ED42;
    case 0x801ED46u: goto L_801ED46;
    case 0x801ED4Au: goto L_801ED4A;
    case 0x801ED4Cu: goto L_801ED4C;
    case 0x801ED50u: goto L_801ED50;
    case 0x801ED58u: goto L_801ED58;
    case 0x801ED5Eu: goto L_801ED5E;
    case 0x801ED64u: goto L_801ED64;
    default: goto bad;
    }
L_801ED14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x801ED7Eu; goto out; }
L_801ED1E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048D24u;
cyc -= 2; { u32 t = r14 + 3992; r14 = 0x801ED25u; pc = t & ~1u; goto out; }
L_801ED24: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801ED4C;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_801ED46;
cyc -= 2; r14 = 0x8000D32u;
cyc -= 2; { u32 t = r14 + 358; r14 = 0x801ED33u; pc = t & ~1u; goto out; }
L_801ED32: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_801ED46;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048D42u;
cyc -= 2; { u32 t = r14 + 4022; r14 = 0x801ED43u; pc = t & ~1u; goto out; }
L_801ED42: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801EDC4u; goto out; }
L_801ED46: cyc -= 2; r14 = 0x8000D4Au;
cyc -= 2; { u32 t = r14 + 334; r14 = 0x801ED4Bu; pc = t & ~1u; goto out; }
L_801ED4A: cyc -= 2; { pc = 0x801EDD0u; goto out; }
L_801ED4C: cyc -= 2; r14 = 0x8000D50u;
cyc -= 2; { u32 t = r14 + 328; r14 = 0x801ED51u; pc = t & ~1u; goto out; }
L_801ED50: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x801ED78u; goto out; }
L_801ED58: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048D5Eu;
cyc -= 2; { u32 t = r14 + 3746; r14 = 0x801ED5Fu; pc = t & ~1u; goto out; }
L_801ED5E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000D64u;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x801ED65u; pc = t & ~1u; goto out; }
L_801ED64: cyc -= 2; r2 = 0x80C98A6u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { pc = 0x801EDD0u; goto out; }
    pc = 0x801ED72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_494(void)
{
    REGS();
    switch (pc) {
    case 0x801ED78u: goto L_801ED78;
    case 0x801ED7Cu: goto L_801ED7C;
    case 0x801ED7Eu: goto L_801ED7E;
    case 0x801ED86u: goto L_801ED86;
    case 0x801ED8Au: goto L_801ED8A;
    case 0x801ED90u: goto L_801ED90;
    case 0x801ED98u: goto L_801ED98;
    case 0x801ED9Au: goto L_801ED9A;
    case 0x801ED9Eu: goto L_801ED9E;
    case 0x801EDA6u: goto L_801EDA6;
    case 0x801EDACu: goto L_801EDAC;
    case 0x801EDB2u: goto L_801EDB2;
    default: goto bad;
    }
L_801ED78: cyc -= 2; r14 = 0x8000D7Cu;
cyc -= 2; { u32 t = r14 + 284; r14 = 0x801ED7Du; pc = t & ~1u; goto out; }
L_801ED7C: cyc -= 2; { pc = 0x801EDD0u; goto out; }
L_801ED7E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048D86u;
cyc -= 2; { u32 t = r14 + 3954; r14 = 0x801ED87u; pc = t & ~1u; goto out; }
L_801ED86: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801EDC4u; goto out; }
L_801ED8A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048D90u;
cyc -= 2; { u32 t = r14 + 3884; r14 = 0x801ED91u; pc = t & ~1u; goto out; }
L_801ED90: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801ED9A;
cyc -= 2; r14 = 0x8000D98u;
cyc -= 2; { u32 t = r14 + 256; r14 = 0x801ED99u; pc = t & ~1u; goto out; }
L_801ED98: cyc -= 2; { pc = 0x801EDD0u; goto out; }
L_801ED9A: cyc -= 2; r14 = 0x8000D9Eu;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x801ED9Fu; pc = t & ~1u; goto out; }
L_801ED9E: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x801EDC4u; goto out; }
L_801EDA6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048DACu;
cyc -= 2; { u32 t = r14 + 3668; r14 = 0x801EDADu; pc = t & ~1u; goto out; }
L_801EDAC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000DB2u;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x801EDB3u; pc = t & ~1u; goto out; }
L_801EDB2: cyc -= 2; r2 = 0x80C98A6u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { pc = 0x801EDD0u; goto out; }
    pc = 0x801EDC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_495(void)
{
    REGS();
    switch (pc) {
    case 0x801EDC4u: goto L_801EDC4;
    case 0x801EDC8u: goto L_801EDC8;
    case 0x801EDCEu: goto L_801EDCE;
    case 0x801EDD0u: goto L_801EDD0;
    case 0x801EDE4u: goto L_801EDE4;
    default: goto bad;
    }
L_801EDC4: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
L_801EDC8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003DCEu;
cyc -= 2; { u32 t = r14 + 2190; r14 = 0x801EDCFu; pc = t & ~1u; goto out; }
L_801EDCE: cyc -= 2; ADDS(r0, r0, 0x4u);
L_801EDD0: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003DE4u;
cyc -= 2; { u32 t = r14 + 1300; r14 = 0x801EDE5u; pc = t & ~1u; goto out; }
L_801EDE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EDE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_496(void)
{
    REGS();
    switch (pc) {
    case 0x801EDECu: goto L_801EDEC;
    case 0x801EDF6u: goto L_801EDF6;
    case 0x801EE02u: goto L_801EE02;
    default: goto bad;
    }
L_801EDEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8048DF6u;
cyc -= 2; { u32 t = r14 + 3354; r14 = 0x801EDF7u; pc = t & ~1u; goto out; }
L_801EDF6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_801EE12;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E02u;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x801EE03u; pc = t & ~1u; goto out; }
L_801EE02: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r4 = rd8(r4 + 21);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_801EE12;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_801EE14;
L_801EE12: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801EE14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EE16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_497(void)
{
    REGS();
    switch (pc) {
    case 0x801EE18u: goto L_801EE18;
    case 0x801EE20u: goto L_801EE20;
    case 0x801EE26u: goto L_801EE26;
    case 0x801EE2Au: goto L_801EE2A;
    case 0x801EE38u: goto L_801EE38;
    default: goto bad;
    }
L_801EE18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8000E20u;
cyc -= 2; { u32 t = r14 + 1284; r14 = 0x801EE21u; pc = t & ~1u; goto out; }
L_801EE20: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x801EE9Eu; goto out; }
L_801EE26: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (fz) { pc = 0x801EE40u; goto out; }
L_801EE2A: cyc -= 2; r0 = 0x8001310u;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000E38u;
cyc -= 2; { u32 t = r14 + 260; r14 = 0x801EE39u; pc = t & ~1u; goto out; }
L_801EE38: cyc -= 2; { pc = 0x801EEE0u; goto out; }
    pc = 0x801EE3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_498(void)
{
    REGS();
    switch (pc) {
    case 0x801EE40u: goto L_801EE40;
    case 0x801EE94u: goto L_801EE94;
    case 0x801EE9Cu: goto L_801EE9C;
    case 0x801EE9Eu: goto L_801EE9E;
    case 0x801EEACu: goto L_801EEAC;
    case 0x801EEB8u: goto L_801EEB8;
    case 0x801EEC0u: goto L_801EEC0;
    case 0x801EECEu: goto L_801EECE;
    default: goto bad;
    }
L_801EE40: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_801EE9E;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_801EE9E;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_801EE66;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801EE6C;
cyc -= 2; goto L_801EE9E;
L_801EE66: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_801EE96;
cyc -= 2; goto L_801EE9E;
L_801EE6C: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801EE9E;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003E94u;
cyc -= 2; { u32 t = r14 + 1124; r14 = 0x801EE95u; pc = t & ~1u; goto out; }
L_801EE94: cyc -= 2; goto L_801EE9E;
L_801EE96: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003E9Cu;
cyc -= 2; { u32 t = r14 + 1444; r14 = 0x801EE9Du; pc = t & ~1u; goto out; }
L_801EE9C: cyc -= 2; { pc = 0x801EEE0u; goto out; }
L_801EE9E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r4 = 0x80C9944u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8001EACu;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x801EEADu; pc = t & ~1u; goto out; }
L_801EEAC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000EB8u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x801EEB9u; pc = t & ~1u; goto out; }
L_801EEB8: cyc -= 2; r0 = ldr32(r5 + 104);
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (!fz) { pc = 0x801EED4u; goto out; }
L_801EEC0: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049ECEu;
cyc -= 2; { u32 t = r14 + 2042; r14 = 0x801EECFu; pc = t & ~1u; goto out; }
L_801EECE: cyc -= 2; { pc = 0x801EEE0u; goto out; }
    pc = 0x801EED0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_499(void)
{
    REGS();
    switch (pc) {
    case 0x801EED4u: goto L_801EED4;
    case 0x801EEDCu: goto L_801EEDC;
    case 0x801EEE0u: goto L_801EEE0;
    default: goto bad;
    }
L_801EED4: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_801EEE0;
cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EEDC: cyc -= 2; r14 = 0x801EEE0u;
cyc -= 2; { u32 t = r14 + 3152; r14 = 0x801EEE1u; pc = t & ~1u; goto out; }
L_801EEE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EEE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_500(void)
{
    REGS();
    switch (pc) {
    case 0x801EEE4u: goto L_801EEE4;
    case 0x801EEEEu: goto L_801EEEE;
    case 0x801EEF8u: goto L_801EEF8;
    case 0x801EEFCu: goto L_801EEFC;
    case 0x801EEFEu: goto L_801EEFE;
    case 0x801EF04u: goto L_801EF04;
    default: goto bad;
    }
L_801EEE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x801EF0Cu; goto out; }
L_801EEEE: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_801EEF8;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801EEFE;
cyc -= 2; { pc = 0x801EF38u; goto out; }
L_801EEF8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x801EF28u; goto out; }
L_801EEFC: cyc -= 2; { pc = 0x801EF38u; goto out; }
L_801EEFE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801EF04u;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x801EF05u; pc = t & ~1u; goto out; }
L_801EF04: cyc -= 2; r0 = 0x80C995Cu;
cyc -= 2; { pc = 0x801EF14u; goto out; }
    pc = 0x801EF08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_501(void)
{
    REGS();
    switch (pc) {
    case 0x801EF0Cu: goto L_801EF0C;
    case 0x801EF12u: goto L_801EF12;
    case 0x801EF14u: goto L_801EF14;
    case 0x801EF22u: goto L_801EF22;
    default: goto bad;
    }
L_801EF0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801EF12u;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x801EF13u; pc = t & ~1u; goto out; }
L_801EF12: cyc -= 2; r0 = 0x80C9984u;
L_801EF14: cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000F22u;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x801EF23u; pc = t & ~1u; goto out; }
L_801EF22: cyc -= 2; { pc = 0x801EF38u; goto out; }
    pc = 0x801EF24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_502(void)
{
    REGS();
    switch (pc) {
    case 0x801EF28u: goto L_801EF28;
    case 0x801EF38u: goto L_801EF38;
    default: goto bad;
    }
L_801EF28: cyc -= 2; r0 = 0x80C99B0u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000F38u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x801EF39u; pc = t & ~1u; goto out; }
L_801EF38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EF3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_503(void)
{
    REGS();
    switch (pc) {
    case 0x801EF40u: goto L_801EF40;
    case 0x801EF82u: goto L_801EF82;
    case 0x801EF8Au: goto L_801EF8A;
    case 0x801EF92u: goto L_801EF92;
    case 0x801EFA6u: goto L_801EFA6;
    case 0x801EFAEu: goto L_801EFAE;
    case 0x801EFB6u: goto L_801EFB6;
    case 0x801EFC0u: goto L_801EFC0;
    case 0x801EFD0u: goto L_801EFD0;
    default: goto bad;
    }
L_801EF40: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_801EF68;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x8Eu);
cyc -= 2; if (fz) goto L_801EF58;
cyc -= 2; CMP(r0, 0x95u);
cyc -= 2; if (!fz) goto L_801EF68;
L_801EF58: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
L_801EF68: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_801EFB0;
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x94u);
cyc -= 2; if (!fz) goto L_801EF94;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801EF82u;
cyc -= 2; { u32 t = r14 + 3042; r14 = 0x801EF83u; pc = t & ~1u; goto out; }
L_801EF82: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049F8Au;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x801EF8Bu; pc = t & ~1u; goto out; }
L_801EF8A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003F92u;
cyc -= 2; { u32 t = r14 + 870; r14 = 0x801EF93u; pc = t & ~1u; goto out; }
L_801EF92: cyc -= 2; goto L_801EFC0;
L_801EF94: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, r6);
cyc -= 2; if (fz) goto L_801EFC4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801EFA6u;
cyc -= 2; { u32 t = r14 + 3006; r14 = 0x801EFA7u; pc = t & ~1u; goto out; }
L_801EFA6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003FAEu;
cyc -= 2; { u32 t = r14 + 842; r14 = 0x801EFAFu; pc = t & ~1u; goto out; }
L_801EFAE: cyc -= 2; goto L_801EFC4;
L_801EFB0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049FB6u;
cyc -= 2; { u32 t = r14 + 1922; r14 = 0x801EFB7u; pc = t & ~1u; goto out; }
L_801EFB6: cyc -= 2; w32(r4 + 32, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8003FC0u;
cyc -= 2; { u32 t = r14 + 824; r14 = 0x801EFC1u; pc = t & ~1u; goto out; }
L_801EFC0: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
L_801EFC4: cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r1 = 0x80C9944u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049FD0u;
cyc -= 2; { u32 t = r14 + 1916; r14 = 0x801EFD1u; pc = t & ~1u; goto out; }
L_801EFD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EFD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_504(void)
{
    REGS();
    switch (pc) {
    case 0x801EFD8u: goto L_801EFD8;
    case 0x801EFE0u: goto L_801EFE0;
    case 0x801EFE2u: goto L_801EFE2;
    case 0x801EFF6u: goto L_801EFF6;
    case 0x801EFFEu: goto L_801EFFE;
    case 0x801F000u: goto L_801F000;
    case 0x801F010u: goto L_801F010;
    case 0x801F018u: goto L_801F018;
    case 0x801F020u: goto L_801F020;
    case 0x801F022u: goto L_801F022;
    case 0x801F028u: goto L_801F028;
    default: goto bad;
    }
L_801EFD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806DFE0u;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x801EFE1u; pc = t & ~1u; goto out; }
L_801EFE0: cyc -= 2; CMP(r0, 0x0u);
L_801EFE2: cyc -= 2; if (!fz) goto L_801F000;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F000;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049FF6u;
cyc -= 2; { u32 t = r14 + 1826; r14 = 0x801EFF7u; pc = t & ~1u; goto out; }
L_801EFF6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003FFEu;
cyc -= 2; { u32 t = r14 + 762; r14 = 0x801EFFFu; pc = t & ~1u; goto out; }
L_801EFFE: cyc -= 2; goto L_801F028;
L_801F000: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_801F018;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F010u;
cyc -= 2; { u32 t = r14 + 2900; r14 = 0x801F011u; pc = t & ~1u; goto out; }
L_801F010: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8004018u;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x801F019u; pc = t & ~1u; goto out; }
L_801F018: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004022u;
L_801F020: cyc -= 2; { u32 t = r14 + 58; r14 = 0x801F023u; pc = t & ~1u; goto out; }
L_801F022: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004028u;
cyc -= 2; { u32 t = r14 + 740; r14 = 0x801F029u; pc = t & ~1u; goto out; }
L_801F028: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F02Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_505(void)
{
    REGS();
    switch (pc) {
    case 0x801F02Cu: goto L_801F02C;
    case 0x801F03Eu: goto L_801F03E;
    case 0x801F044u: goto L_801F044;
    default: goto bad;
    }
L_801F02C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_801F03E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800403Eu;
cyc -= 2; { u32 t = r14 + 718; r14 = 0x801F03Fu; pc = t & ~1u; goto out; }
L_801F03E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8001044u;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x801F045u; pc = t & ~1u; goto out; }
L_801F044: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F046u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_506(void)
{
    REGS();
    switch (pc) {
    case 0x801F048u: goto L_801F048;
    case 0x801F054u: goto L_801F054;
    case 0x801F05Au: goto L_801F05A;
    case 0x801F066u: goto L_801F066;
    case 0x801F076u: goto L_801F076;
    case 0x801F082u: goto L_801F082;
    default: goto bad;
    }
L_801F048: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x8004054u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x801F055u; pc = t & ~1u; goto out; }
L_801F054: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800405Au;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x801F05Bu; pc = t & ~1u; goto out; }
L_801F05A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F068;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A066u;
cyc -= 2; { u32 t = r14 + 1162; r14 = 0x801F067u; pc = t & ~1u; goto out; }
L_801F066: cyc -= 2; goto L_801F082;
L_801F068: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_801F078;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xF2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x804A076u;
cyc -= 2; { u32 t = r14 + 1158; r14 = 0x801F077u; pc = t & ~1u; goto out; }
L_801F076: cyc -= 2; goto L_801F082;
L_801F078: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xF1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x804A082u;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x801F083u; pc = t & ~1u; goto out; }
L_801F082: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F084u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_507(void)
{
    REGS();
    switch (pc) {
    case 0x801F084u: goto L_801F084;
    case 0x801F09Au: goto L_801F09A;
    case 0x801F0A0u: goto L_801F0A0;
    default: goto bad;
    }
L_801F084: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F09A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800409Au;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x801F09Bu; pc = t & ~1u; goto out; }
L_801F09A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80010A0u;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x801F0A1u; pc = t & ~1u; goto out; }
L_801F0A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F0A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_508(void)
{
    REGS();
    switch (pc) {
    case 0x801F0A4u: goto L_801F0A4;
    case 0x801F0ACu: goto L_801F0AC;
    default: goto bad;
    }
L_801F0A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804A0ACu;
cyc -= 2; { u32 t = r14 + 912; r14 = 0x801F0ADu; pc = t & ~1u; goto out; }
L_801F0AC: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r4, r4, 0x82u);
cyc -= 2; w8(r4 + 0, r2);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F0C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_509(void)
{
    REGS();
    switch (pc) {
    case 0x801F0C4u: goto L_801F0C4;
    default: goto bad;
    }
L_801F0C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801F0C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_510(void)
{
    REGS();
    switch (pc) {
    case 0x801F0C8u: goto L_801F0C8;
    case 0x801F0D0u: goto L_801F0D0;
    case 0x801F0E6u: goto L_801F0E6;
    case 0x801F0E8u: goto L_801F0E8;
    case 0x801F0F2u: goto L_801F0F2;
    case 0x801F0FCu: goto L_801F0FC;
    case 0x801F0FEu: goto L_801F0FE;
    case 0x801F106u: goto L_801F106;
    case 0x801F12Au: goto L_801F12A;
    default: goto bad;
    }
L_801F0C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80040D0u;
cyc -= 2; { u32 t = r14 + 572; r14 = 0x801F0D1u; pc = t & ~1u; goto out; }
L_801F0D0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F12A;
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r14 = 0x80000E8u;
L_801F0E6: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x801F0E9u; pc = t & ~1u; goto out; }
L_801F0E8: cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r14 = 0x80000F2u;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x801F0F3u; pc = t & ~1u; goto out; }
L_801F0F2: cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80490FCu;
cyc -= 2; { u32 t = r14 + 2980; r14 = 0x801F0FDu; pc = t & ~1u; goto out; }
L_801F0FC: cyc -= 2; w8(r5 + 21, r0);
L_801F0FE: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
L_801F106: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800412Au;
cyc -= 2; { u32 t = r14 + 462; r14 = 0x801F12Bu; pc = t & ~1u; goto out; }
L_801F12A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F12Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_511(void)
{
    REGS();
    switch (pc) {
    case 0x801F12Cu: goto L_801F12C;
    case 0x801F134u: goto L_801F134;
    case 0x801F13Eu: goto L_801F13E;
    case 0x801F156u: goto L_801F156;
    case 0x801F15Eu: goto L_801F15E;
    case 0x801F164u: goto L_801F164;
    case 0x801F17Au: goto L_801F17A;
    case 0x801F188u: goto L_801F188;
    case 0x801F194u: goto L_801F194;
    case 0x801F19Cu: goto L_801F19C;
    case 0x801F1ACu: goto L_801F1AC;
    default: goto bad;
    }
L_801F12C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801F134u;
cyc -= 2; { u32 t = r14 + 2712; r14 = 0x801F135u; pc = t & ~1u; goto out; }
L_801F134: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F140;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F13Eu;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x801F13Fu; pc = t & ~1u; goto out; }
L_801F13E: cyc -= 2; goto L_801F1AC;
L_801F140: cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F158;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049156u;
cyc -= 2; { u32 t = r14 + 2890; r14 = 0x801F157u; pc = t & ~1u; goto out; }
L_801F156: cyc -= 2; w8(r4 + 21, r0);
L_801F158: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE15Eu;
cyc -= 2; { u32 t = r14 + 906; r14 = 0x801F15Fu; pc = t & ~1u; goto out; }
L_801F15E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004164u;
cyc -= 2; { u32 t = r14 + 424; r14 = 0x801F165u; pc = t & ~1u; goto out; }
L_801F164: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F1AC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r14 = 0x804917Au;
cyc -= 2; { u32 t = r14 + 2822; r14 = 0x801F17Bu; pc = t & ~1u; goto out; }
L_801F17A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F18A;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F188u;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x801F189u; pc = t & ~1u; goto out; }
L_801F188: cyc -= 2; goto L_801F1AC;
L_801F18A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x48u; NZ(r2);
cyc -= 2; r14 = 0x8049194u;
cyc -= 2; { u32 t = r14 + 2796; r14 = 0x801F195u; pc = t & ~1u; goto out; }
L_801F194: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F1A6;
cyc -= 2; r14 = 0x800019Cu;
cyc -= 2; { u32 t = r14 + 3324; r14 = 0x801F19Du; pc = t & ~1u; goto out; }
L_801F19C: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_801F1AC;
L_801F1A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F1ACu;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x801F1ADu; pc = t & ~1u; goto out; }
L_801F1AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F1AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_512(void)
{
    REGS();
    switch (pc) {
    case 0x801F1B0u: goto L_801F1B0;
    case 0x801F1CAu: goto L_801F1CA;
    case 0x801F1DEu: goto L_801F1DE;
    case 0x801F1E4u: goto L_801F1E4;
    case 0x801F1EAu: goto L_801F1EA;
    case 0x801F1ECu: goto L_801F1EC;
    case 0x801F1EEu: goto L_801F1EE;
    case 0x801F1F0u: goto L_801F1F0;
    case 0x801F1F6u: goto L_801F1F6;
    case 0x801F1F8u: goto L_801F1F8;
    case 0x801F1FAu: goto L_801F1FA;
    case 0x801F200u: goto L_801F200;
    case 0x801F208u: goto L_801F208;
    case 0x801F214u: goto L_801F214;
    case 0x801F21Eu: goto L_801F21E;
    case 0x801F226u: goto L_801F226;
    default: goto bad;
    }
L_801F1B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F1FA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F1DE;
L_801F1CA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0xD1u);
cyc -= 2; r14 = 0x80041DEu;
cyc -= 2; { u32 t = r14 + 834; r14 = 0x801F1DFu; pc = t & ~1u; goto out; }
L_801F1DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE1E4u;
cyc -= 2; { u32 t = r14 + 860; r14 = 0x801F1E5u; pc = t & ~1u; goto out; }
L_801F1E4: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F1EA: cyc -= 2; r14 = 0x80031EEu;
L_801F1EC: cyc -= 2; { u32 t = r14 + 3694; r14 = 0x801F1EFu; pc = t & ~1u; goto out; }
L_801F1EE: cyc -= 2; CMP(r0, 0x0u);
L_801F1F0: cyc -= 2; if (!fz) goto L_801F200;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041F8u;
L_801F1F6: cyc -= 2; { u32 t = r14 + 276; r14 = 0x801F1F9u; pc = t & ~1u; goto out; }
L_801F1F8: cyc -= 2; goto L_801F200;
L_801F1FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004200u;
cyc -= 2; { u32 t = r14 + 268; r14 = 0x801F201u; pc = t & ~1u; goto out; }
L_801F200: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F208: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F226;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F214u;
cyc -= 2; { u32 t = r14 + 2488; r14 = 0x801F215u; pc = t & ~1u; goto out; }
L_801F214: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F220;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F21Eu;
cyc -= 2; { u32 t = r14 + 266; r14 = 0x801F21Fu; pc = t & ~1u; goto out; }
L_801F21E: cyc -= 2; goto L_801F226;
L_801F220: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F226u;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x801F227u; pc = t & ~1u; goto out; }
L_801F226: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F228u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_513(void)
{
    REGS();
    switch (pc) {
    case 0x801F228u: goto L_801F228;
    case 0x801F244u: goto L_801F244;
    case 0x801F24Cu: goto L_801F24C;
    default: goto bad;
    }
L_801F228: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F246;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049244u;
cyc -= 2; { u32 t = r14 + 2652; r14 = 0x801F245u; pc = t & ~1u; goto out; }
L_801F244: cyc -= 2; w8(r4 + 21, r0);
L_801F246: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800424Cu;
cyc -= 2; { u32 t = r14 + 192; r14 = 0x801F24Du; pc = t & ~1u; goto out; }
L_801F24C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F24Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_514(void)
{
    REGS();
    switch (pc) {
    case 0x801F250u: goto L_801F250;
    case 0x801F258u: goto L_801F258;
    case 0x801F26Cu: goto L_801F26C;
    default: goto bad;
    }
L_801F250: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004258u;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x801F259u; pc = t & ~1u; goto out; }
L_801F258: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F26C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F26Cu;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x801F26Du; pc = t & ~1u; goto out; }
L_801F26C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F26Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_515(void)
{
    REGS();
    switch (pc) {
    case 0x801F270u: goto L_801F270;
    case 0x801F28Au: goto L_801F28A;
    case 0x801F292u: goto L_801F292;
    case 0x801F298u: goto L_801F298;
    case 0x801F29Eu: goto L_801F29E;
    case 0x801F2C4u: goto L_801F2C4;
    default: goto bad;
    }
L_801F270: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F28C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804928Au;
cyc -= 2; { u32 t = r14 + 2582; r14 = 0x801F28Bu; pc = t & ~1u; goto out; }
L_801F28A: cyc -= 2; w8(r4 + 21, r0);
L_801F28C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE292u;
cyc -= 2; { u32 t = r14 + 1070; r14 = 0x801F293u; pc = t & ~1u; goto out; }
L_801F292: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004298u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x801F299u; pc = t & ~1u; goto out; }
L_801F298: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F29Eu;
cyc -= 2; { u32 t = r14 + 2350; r14 = 0x801F29Fu; pc = t & ~1u; goto out; }
L_801F29E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F2CA;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F2CA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F2C6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80042C4u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x801F2C5u; pc = t & ~1u; goto out; }
L_801F2C4: cyc -= 2; goto L_801F2CA;
L_801F2C6: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_801F2CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F2CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_516(void)
{
    REGS();
    switch (pc) {
    case 0x801F2CCu: goto L_801F2CC;
    case 0x801F2D4u: goto L_801F2D4;
    case 0x801F2D6u: goto L_801F2D6;
    case 0x801F2E6u: goto L_801F2E6;
    case 0x801F2E8u: goto L_801F2E8;
    case 0x801F2F0u: goto L_801F2F0;
    case 0x801F2F2u: goto L_801F2F2;
    case 0x801F2F4u: goto L_801F2F4;
    case 0x801F2F6u: goto L_801F2F6;
    case 0x801F2F8u: goto L_801F2F8;
    case 0x801F304u: goto L_801F304;
    case 0x801F30Au: goto L_801F30A;
    case 0x801F31Eu: goto L_801F31E;
    case 0x801F324u: goto L_801F324;
    default: goto bad;
    }
L_801F2CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80042D4u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x801F2D5u; pc = t & ~1u; goto out; }
L_801F2D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F2D6: cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F2F6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_801F2E6: cyc -= 2; r1 = rd8(r4 + 24);
L_801F2E8: cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F2F0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801F2F2: cyc -= 2; r14 = 0x80042F6u;
L_801F2F4: cyc -= 2; { u32 t = r14 + 2; r14 = 0x801F2F7u; pc = t & ~1u; goto out; }
L_801F2F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801F2F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x8003304u;
cyc -= 2; { u32 t = r14 + 3416; r14 = 0x801F305u; pc = t & ~1u; goto out; }
L_801F304: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800430Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x801F30Bu; pc = t & ~1u; goto out; }
L_801F30A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F324;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F31Eu;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x801F31Fu; pc = t & ~1u; goto out; }
L_801F31E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A324u;
cyc -= 2; { u32 t = r14 + 1044; r14 = 0x801F325u; pc = t & ~1u; goto out; }
L_801F324: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F326u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_517(void)
{
    REGS();
    switch (pc) {
    case 0x801F328u: goto L_801F328;
    case 0x801F33Cu: goto L_801F33C;
    default: goto bad;
    }
L_801F328: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x800333Cu;
cyc -= 2; { u32 t = r14 + 4028; r14 = 0x801F33Du; pc = t & ~1u; goto out; }
L_801F33C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F33Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_518(void)
{
    REGS();
    switch (pc) {
    case 0x801F340u: goto L_801F340;
    case 0x801F35Cu: goto L_801F35C;
    default: goto bad;
    }
L_801F340: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r1 = 0x5Cu; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800335Cu;
cyc -= 2; { u32 t = r14 + 3996; r14 = 0x801F35Du; pc = t & ~1u; goto out; }
L_801F35C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F35Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_519(void)
{
    REGS();
    switch (pc) {
    case 0x801F360u: goto L_801F360;
    case 0x801F36Cu: goto L_801F36C;
    case 0x801F378u: goto L_801F378;
    case 0x801F382u: goto L_801F382;
    case 0x801F3A8u: goto L_801F3A8;
    default: goto bad;
    }
L_801F360: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x800036Cu;
cyc -= 2; { u32 t = r14 + 2860; r14 = 0x801F36Du; pc = t & ~1u; goto out; }
L_801F36C: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r14 = 0x8000378u;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x801F379u; pc = t & ~1u; goto out; }
L_801F378: cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049382u;
cyc -= 2; { u32 t = r14 + 2334; r14 = 0x801F383u; pc = t & ~1u; goto out; }
L_801F382: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80033A8u;
cyc -= 2; { u32 t = r14 + 3920; r14 = 0x801F3A9u; pc = t & ~1u; goto out; }
L_801F3A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F3AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_520(void)
{
    REGS();
    switch (pc) {
    case 0x801F3ACu: goto L_801F3AC;
    case 0x801F3C2u: goto L_801F3C2;
    case 0x801F3DAu: goto L_801F3DA;
    case 0x801F3E8u: goto L_801F3E8;
    case 0x801F3F2u: goto L_801F3F2;
    case 0x801F3FCu: goto L_801F3FC;
    case 0x801F3FEu: goto L_801F3FE;
    case 0x801F404u: goto L_801F404;
    case 0x801F40Au: goto L_801F40A;
    case 0x801F414u: goto L_801F414;
    case 0x801F426u: goto L_801F426;
    default: goto bad;
    }
L_801F3AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz) goto L_801F426;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F426;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80493C2u;
cyc -= 2; { u32 t = r14 + 2358; r14 = 0x801F3C3u; pc = t & ~1u; goto out; }
L_801F3C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F408;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x82u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F3DE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x48u; NZ(r2);
cyc -= 2; r14 = 0x80493DAu;
cyc -= 2; { u32 t = r14 + 2214; r14 = 0x801F3DBu; pc = t & ~1u; goto out; }
L_801F3DA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F400;
L_801F3DE: cyc -= 2; r2 = rd8(r4 + 12);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz) goto L_801F426;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_801F3E8: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_801F3F2: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r5 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80033FEu;
L_801F3FC: cyc -= 2; { u32 t = r14 + 3834; r14 = 0x801F3FFu; pc = t & ~1u; goto out; }
L_801F3FE: cyc -= 2; goto L_801F426;
L_801F400: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x3u);
L_801F404: cyc -= 2; if (!fz) goto L_801F426;
cyc -= 2; goto L_801F40E;
L_801F408: cyc -= 2; r0 = rd8(r4 + 12);
L_801F40A: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_801F416;
L_801F40E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E414u;
cyc -= 2; { u32 t = r14 + 3860; r14 = 0x801F415u; pc = t & ~1u; goto out; }
L_801F414: cyc -= 2; goto L_801F426;
L_801F416: cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_801F426;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8003426u;
cyc -= 2; { u32 t = r14 + 3794; r14 = 0x801F427u; pc = t & ~1u; goto out; }
L_801F426: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F428u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_521(void)
{
    REGS();
    switch (pc) {
    case 0x801F428u: goto L_801F428;
    case 0x801F430u: goto L_801F430;
    case 0x801F43Au: goto L_801F43A;
    case 0x801F460u: goto L_801F460;
    case 0x801F484u: goto L_801F484;
    default: goto bad;
    }
L_801F428: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x804A430u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x801F431u; pc = t & ~1u; goto out; }
L_801F430: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r14 = 0x800043Au;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x801F43Bu; pc = t & ~1u; goto out; }
L_801F43A: cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F484;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049460u;
cyc -= 2; { u32 t = r14 + 2112; r14 = 0x801F461u; pc = t & ~1u; goto out; }
L_801F460: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003484u;
cyc -= 2; { u32 t = r14 + 3700; r14 = 0x801F485u; pc = t & ~1u; goto out; }
L_801F484: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_522(void)
{
    REGS();
    switch (pc) {
    case 0x801F488u: goto L_801F488;
    case 0x801F48Eu: goto L_801F48E;
    case 0x801F490u: goto L_801F490;
    case 0x801F498u: goto L_801F498;
    case 0x801F4B6u: goto L_801F4B6;
    case 0x801F4DCu: goto L_801F4DC;
    case 0x801F4E4u: goto L_801F4E4;
    default: goto bad;
    }
L_801F488: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x800348Eu;
cyc -= 2; { u32 t = r14 + 3710; r14 = 0x801F48Fu; pc = t & ~1u; goto out; }
L_801F48E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801F490: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003498u;
cyc -= 2; { u32 t = r14 + 3700; r14 = 0x801F499u; pc = t & ~1u; goto out; }
L_801F498: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F4E4;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80494B6u;
cyc -= 2; { u32 t = r14 + 2026; r14 = 0x801F4B7u; pc = t & ~1u; goto out; }
L_801F4B6: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_801F4DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80034E4u;
cyc -= 2; { u32 t = r14 + 3604; r14 = 0x801F4E5u; pc = t & ~1u; goto out; }
L_801F4E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F4E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_523(void)
{
    REGS();
    switch (pc) {
    case 0x801F4E8u: goto L_801F4E8;
    case 0x801F4EEu: goto L_801F4EE;
    case 0x801F4F0u: goto L_801F4F0;
    case 0x801F4F6u: goto L_801F4F6;
    case 0x801F4FAu: goto L_801F4FA;
    case 0x801F4FCu: goto L_801F4FC;
    default: goto bad;
    }
L_801F4E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80034F0u;
L_801F4EE: cyc -= 2; { u32 t = r14 + 3612; r14 = 0x801F4F1u; pc = t & ~1u; goto out; }
L_801F4F0: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
L_801F4F6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
L_801F4FA: cyc -= 2; if (!fz) goto L_801F500;
L_801F4FC: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_801F500: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F502u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_524(void)
{
    REGS();
    switch (pc) {
    case 0x801F504u: goto L_801F504;
    case 0x801F506u: goto L_801F506;
    case 0x801F508u: goto L_801F508;
    case 0x801F50Cu: goto L_801F50C;
    case 0x801F536u: goto L_801F536;
    case 0x801F53Eu: goto L_801F53E;
    case 0x801F550u: goto L_801F550;
    case 0x801F560u: goto L_801F560;
    case 0x801F56Eu: goto L_801F56E;
    case 0x801F576u: goto L_801F576;
    case 0x801F57Cu: goto L_801F57C;
    default: goto bad;
    }
L_801F504: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801F506: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F508: cyc -= 2; r14 = 0x801F50Cu;
cyc -= 2; { u32 t = r14 + 1728; r14 = 0x801F50Du; pc = t & ~1u; goto out; }
L_801F50C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F518;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_801F558;
L_801F518: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r5 &= r1; NZ(r5);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_801F562;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r14 = 0x8049536u;
cyc -= 2; { u32 t = r14 + 1866; r14 = 0x801F537u; pc = t & ~1u; goto out; }
L_801F536: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F562;
cyc -= 2; r14 = 0x800053Eu;
cyc -= 2; { u32 t = r14 + 2394; r14 = 0x801F53Fu; pc = t & ~1u; goto out; }
L_801F53E: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_801F552;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F550u;
cyc -= 2; { u32 t = r14 + 1680; r14 = 0x801F551u; pc = t & ~1u; goto out; }
L_801F550: cyc -= 2; goto L_801F57C;
L_801F552: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = 0x78u; NZ(r0);
L_801F558: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F560u;
cyc -= 2; { u32 t = r14 + 460; r14 = 0x801F561u; pc = t & ~1u; goto out; }
L_801F560: cyc -= 2; goto L_801F57C;
L_801F562: cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (!fz) goto L_801F570;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804956Eu;
cyc -= 2; { u32 t = r14 + 1842; r14 = 0x801F56Fu; pc = t & ~1u; goto out; }
L_801F56E: cyc -= 2; w8(r4 + 21, r0);
L_801F570: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD576u;
cyc -= 2; { u32 t = r14 + 3954; r14 = 0x801F577u; pc = t & ~1u; goto out; }
L_801F576: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800357Cu;
cyc -= 2; { u32 t = r14 + 3472; r14 = 0x801F57Du; pc = t & ~1u; goto out; }
L_801F57C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F57Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_525(void)
{
    REGS();
    switch (pc) {
    case 0x801F580u: goto L_801F580;
    case 0x801F5AEu: goto L_801F5AE;
    case 0x801F5B4u: goto L_801F5B4;
    case 0x801F5BEu: goto L_801F5BE;
    case 0x801F5C8u: goto L_801F5C8;
    case 0x801F5D0u: goto L_801F5D0;
    case 0x801F5E4u: goto L_801F5E4;
    case 0x801F5E6u: goto L_801F5E6;
    case 0x801F5E8u: goto L_801F5E8;
    case 0x801F5F2u: goto L_801F5F2;
    case 0x801F5F6u: goto L_801F5F6;
    case 0x801F5FAu: goto L_801F5FA;
    case 0x801F600u: goto L_801F600;
    case 0x801F604u: goto L_801F604;
    case 0x801F60Au: goto L_801F60A;
    case 0x801F614u: goto L_801F614;
    default: goto bad;
    }
L_801F580: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F5CA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F5AE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x5Bu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0xD0u);
cyc -= 2; r14 = 0x80035AEu;
cyc -= 2; { u32 t = r14 + 3954; r14 = 0x801F5AFu; pc = t & ~1u; goto out; }
L_801F5AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD5B4u;
cyc -= 2; { u32 t = r14 + 3980; r14 = 0x801F5B5u; pc = t & ~1u; goto out; }
L_801F5B4: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035BEu;
cyc -= 2; { u32 t = r14 + 2718; r14 = 0x801F5BFu; pc = t & ~1u; goto out; }
L_801F5BE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F5D0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035C8u;
cyc -= 2; { u32 t = r14 + 3396; r14 = 0x801F5C9u; pc = t & ~1u; goto out; }
L_801F5C8: cyc -= 2; goto L_801F5D0;
L_801F5CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035D0u;
cyc -= 2; { u32 t = r14 + 3388; r14 = 0x801F5D1u; pc = t & ~1u; goto out; }
L_801F5D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F614;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F5E4u;
cyc -= 2; { u32 t = r14 + 1512; r14 = 0x801F5E5u; pc = t & ~1u; goto out; }
L_801F5E4: cyc -= 2; CMP(r0, 0x0u);
L_801F5E6: cyc -= 2; if (fz) goto L_801F5F8;
L_801F5E8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F5F2: cyc -= 2; r14 = 0x801F5F6u;
cyc -= 2; { u32 t = r14 + 310; r14 = 0x801F5F7u; pc = t & ~1u; goto out; }
L_801F5F6: cyc -= 2; goto L_801F614;
L_801F5F8: cyc -= 2; r0 = 0x6u; NZ(r0);
L_801F5FA: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_801F600: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
L_801F604: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_801F60A: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003614u;
cyc -= 2; { u32 t = r14 + 3300; r14 = 0x801F615u; pc = t & ~1u; goto out; }
L_801F614: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F616u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_526(void)
{
    REGS();
    switch (pc) {
    case 0x801F618u: goto L_801F618;
    case 0x801F632u: goto L_801F632;
    case 0x801F634u: goto L_801F634;
    case 0x801F63Cu: goto L_801F63C;
    case 0x801F65Au: goto L_801F65A;
    case 0x801F680u: goto L_801F680;
    default: goto bad;
    }
L_801F618: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F62C;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_801F62C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8003632u;
cyc -= 2; { u32 t = r14 + 3290; r14 = 0x801F633u; pc = t & ~1u; goto out; }
L_801F632: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801F634: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800363Cu;
cyc -= 2; { u32 t = r14 + 3280; r14 = 0x801F63Du; pc = t & ~1u; goto out; }
L_801F63C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F680;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804965Au;
cyc -= 2; { u32 t = r14 + 1606; r14 = 0x801F65Bu; pc = t & ~1u; goto out; }
L_801F65A: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003680u;
cyc -= 2; { u32 t = r14 + 3192; r14 = 0x801F681u; pc = t & ~1u; goto out; }
L_801F680: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F682u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_527(void)
{
    REGS();
    switch (pc) {
    case 0x801F684u: goto L_801F684;
    case 0x801F69Cu: goto L_801F69C;
    case 0x801F6AEu: goto L_801F6AE;
    case 0x801F6B6u: goto L_801F6B6;
    case 0x801F6BCu: goto L_801F6BC;
    case 0x801F6C4u: goto L_801F6C4;
    default: goto bad;
    }
L_801F684: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x83u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F696;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
L_801F696: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F69Cu;
cyc -= 2; { u32 t = r14 + 1328; r14 = 0x801F69Du; pc = t & ~1u; goto out; }
L_801F69C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F6A6;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F6BE;
L_801F6A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80496AEu;
cyc -= 2; { u32 t = r14 + 1522; r14 = 0x801F6AFu; pc = t & ~1u; goto out; }
L_801F6AE: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE6B6u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x801F6B7u; pc = t & ~1u; goto out; }
L_801F6B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036BCu;
cyc -= 2; { u32 t = r14 + 3152; r14 = 0x801F6BDu; pc = t & ~1u; goto out; }
L_801F6BC: cyc -= 2; goto L_801F6C4;
L_801F6BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F6C4u;
cyc -= 2; { u32 t = r14 + 128; r14 = 0x801F6C5u; pc = t & ~1u; goto out; }
L_801F6C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F6C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_528(void)
{
    REGS();
    switch (pc) {
    case 0x801F6C8u: goto L_801F6C8;
    case 0x801F6D0u: goto L_801F6D0;
    case 0x801F6DCu: goto L_801F6DC;
    case 0x801F6E2u: goto L_801F6E2;
    case 0x801F6E8u: goto L_801F6E8;
    case 0x801F6EAu: goto L_801F6EA;
    case 0x801F6EEu: goto L_801F6EE;
    case 0x801F6F0u: goto L_801F6F0;
    case 0x801F6F2u: goto L_801F6F2;
    case 0x801F6F4u: goto L_801F6F4;
    case 0x801F6F6u: goto L_801F6F6;
    case 0x801F6F8u: goto L_801F6F8;
    case 0x801F6FEu: goto L_801F6FE;
    case 0x801F700u: goto L_801F700;
    case 0x801F706u: goto L_801F706;
    case 0x801F722u: goto L_801F722;
    case 0x801F72Au: goto L_801F72A;
    default: goto bad;
    }
L_801F6C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80036D0u;
cyc -= 2; { u32 t = r14 + 3132; r14 = 0x801F6D1u; pc = t & ~1u; goto out; }
L_801F6D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_801F6DC: cyc -= 2; if (fz) goto L_801F6F2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_801F6E2: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
L_801F6E8: cyc -= 2; w8(r4 + 24, r0);
L_801F6EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
L_801F6EE: cyc -= 2; r14 = 0x80036F2u;
L_801F6F0: cyc -= 2; { u32 t = r14 + 3078; r14 = 0x801F6F3u; pc = t & ~1u; goto out; }
L_801F6F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801F6F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F6F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F6F8: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x8003700u;
L_801F6FE: cyc -= 2; { u32 t = r14 + 2396; r14 = 0x801F701u; pc = t & ~1u; goto out; }
L_801F700: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003706u;
cyc -= 2; { u32 t = r14 + 3078; r14 = 0x801F707u; pc = t & ~1u; goto out; }
L_801F706: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F72A;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A722u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x801F723u; pc = t & ~1u; goto out; }
L_801F722: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800372Au;
cyc -= 2; { u32 t = r14 + 3022; r14 = 0x801F72Bu; pc = t & ~1u; goto out; }
L_801F72A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F72Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_529(void)
{
    REGS();
    switch (pc) {
    case 0x801F72Cu: goto L_801F72C;
    case 0x801F740u: goto L_801F740;
    default: goto bad;
    }
L_801F72C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003740u;
cyc -= 2; { u32 t = r14 + 3000; r14 = 0x801F741u; pc = t & ~1u; goto out; }
L_801F740: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F742u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_530(void)
{
    REGS();
    switch (pc) {
    case 0x801F744u: goto L_801F744;
    case 0x801F75Cu: goto L_801F75C;
    default: goto bad;
    }
L_801F744: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x6u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x800375Cu;
cyc -= 2; { u32 t = r14 + 2972; r14 = 0x801F75Du; pc = t & ~1u; goto out; }
L_801F75C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F75Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_531(void)
{
    REGS();
    switch (pc) {
    case 0x801F760u: goto L_801F760;
    case 0x801F776u: goto L_801F776;
    case 0x801F794u: goto L_801F794;
    case 0x801F7B2u: goto L_801F7B2;
    case 0x801F7C0u: goto L_801F7C0;
    case 0x801F7D2u: goto L_801F7D2;
    default: goto bad;
    }
L_801F760: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz) goto L_801F7D2;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F7D2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049776u;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x801F777u; pc = t & ~1u; goto out; }
L_801F776: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F7B4;
cyc -= 2; r6 = rd8(r4 + 12);
cyc -= 2; CMP(r6, 0x1u);
cyc -= 2; if (!fz) goto L_801F7D2;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x82u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F798;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x48u; NZ(r2);
cyc -= 2; r14 = 0x8049794u;
cyc -= 2; { u32 t = r14 + 1260; r14 = 0x801F795u; pc = t & ~1u; goto out; }
L_801F794: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F7D2;
L_801F798: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r5 + 0, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80037B2u;
cyc -= 2; { u32 t = r14 + 2886; r14 = 0x801F7B3u; pc = t & ~1u; goto out; }
L_801F7B2: cyc -= 2; goto L_801F7D2;
L_801F7B4: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_801F7C2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E7C0u;
cyc -= 2; { u32 t = r14 + 3948; r14 = 0x801F7C1u; pc = t & ~1u; goto out; }
L_801F7C0: cyc -= 2; goto L_801F7D2;
L_801F7C2: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_801F7D2;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80037D2u;
cyc -= 2; { u32 t = r14 + 2854; r14 = 0x801F7D3u; pc = t & ~1u; goto out; }
L_801F7D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F7D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_532(void)
{
    REGS();
    switch (pc) {
    case 0x801F7D4u: goto L_801F7D4;
    case 0x801F7DCu: goto L_801F7DC;
    case 0x801F7E6u: goto L_801F7E6;
    case 0x801F7E8u: goto L_801F7E8;
    case 0x801F7EAu: goto L_801F7EA;
    case 0x801F7EEu: goto L_801F7EE;
    case 0x801F7F0u: goto L_801F7F0;
    case 0x801F7F2u: goto L_801F7F2;
    case 0x801F7F4u: goto L_801F7F4;
    case 0x801F7F8u: goto L_801F7F8;
    case 0x801F7FCu: goto L_801F7FC;
    case 0x801F800u: goto L_801F800;
    case 0x801F802u: goto L_801F802;
    case 0x801F81Au: goto L_801F81A;
    case 0x801F83Au: goto L_801F83A;
    default: goto bad;
    }
L_801F7D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80497DCu;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x801F7DDu; pc = t & ~1u; goto out; }
L_801F7DC: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x80007E6u;
cyc -= 2; { u32 t = r14 + 1714; r14 = 0x801F7E7u; pc = t & ~1u; goto out; }
L_801F7E6: cyc -= 2; w8(r4 + 14, r0);
L_801F7E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F7EA: cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
L_801F7EE: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_801F7F0: cyc -= 2; w8(r0 + 0, r1);
L_801F7F2: cyc -= 2; ADDS(r4, r4, 0x82u);
L_801F7F4: cyc -= 2; w8(r4 + 0, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801F7F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F7FC: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049802u;
L_801F800: cyc -= 2; { u32 t = r14 + 1270; r14 = 0x801F803u; pc = t & ~1u; goto out; }
L_801F802: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F83A;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x82u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F81E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x48u; NZ(r2);
cyc -= 2; r14 = 0x804981Au;
cyc -= 2; { u32 t = r14 + 1126; r14 = 0x801F81Bu; pc = t & ~1u; goto out; }
L_801F81A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F83A;
L_801F81E: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800383Au;
cyc -= 2; { u32 t = r14 + 2750; r14 = 0x801F83Bu; pc = t & ~1u; goto out; }
L_801F83A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F83Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

