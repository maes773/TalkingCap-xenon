#include "rec.h"

void eu_rec_2292(void)
{
    REGS();
    switch (pc) {
    case 0x80407D0u: goto L_80407D0;
    case 0x80407D4u: goto L_80407D4;
    case 0x80407D6u: goto L_80407D6;
    default: goto bad;
    }
L_80407D0: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x1Fu);
L_80407D4: cyc -= 2; w8(r7 + 21, r0);
L_80407D6: cyc -= 2; r0 = rd8(r7 + 21);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r7 + 21, r1);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80407EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2293(void)
{
    REGS();
    switch (pc) {
    case 0x80407ECu: goto L_80407EC;
    case 0x8040800u: goto L_8040800;
    case 0x8040802u: goto L_8040802;
    case 0x8040804u: goto L_8040804;
    case 0x8040806u: goto L_8040806;
    case 0x8040808u: goto L_8040808;
    case 0x804080Au: goto L_804080A;
    case 0x804080Cu: goto L_804080C;
    case 0x804080Eu: goto L_804080E;
    case 0x8040812u: goto L_8040812;
    case 0x804081Au: goto L_804081A;
    case 0x8040826u: goto L_8040826;
    default: goto bad;
    }
L_80407EC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040802;
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x75u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x76u);
L_8040800: cyc -= 2; goto L_8040826;
L_8040802: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8040804: cyc -= 2; ADDS(r4, r4, 0x75u);
L_8040806: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8040808: cyc -= 2; ADDS(r5, r5, 0x76u);
L_804080A: cyc -= 2; r7 = 0x80D02A0u;
L_804080C: cyc -= 2; r6 = 0x3Cu; NZ(r6);
L_804080E: cyc -= 2; r14 = 0x8000812u;
cyc -= 2; { u32 t = r14 + 1670; r14 = 0x8040813u; pc = t & ~1u; goto out; }
L_8040812: cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r1 = rd8(r0 + 0);
L_804081A: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8040822;
cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8040822: cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x804080Eu; goto out; } goto L_804080E; }
L_8040826: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804082Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2294(void)
{
    REGS();
    switch (pc) {
    case 0x8040834u: goto L_8040834;
    case 0x804083Cu: goto L_804083C;
    case 0x8040860u: goto L_8040860;
    case 0x8040864u: goto L_8040864;
    case 0x804086Cu: goto L_804086C;
    case 0x8040872u: goto L_8040872;
    case 0x8040884u: goto L_8040884;
    case 0x8040888u: goto L_8040888;
    case 0x804088Cu: goto L_804088C;
    case 0x8040890u: goto L_8040890;
    case 0x8040894u: goto L_8040894;
    default: goto bad;
    }
L_8040834: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800083Cu;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x804083Du; pc = t & ~1u; goto out; }
L_804083C: cyc -= 2; r1 = 0x3Eu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r1, 0x2Eu);
cyc -= 2; if (fc && !fz) goto L_8040848;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_8040848: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x87u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040858;
cyc -= 2; r2 = 0x0u; NZ(r2);
L_8040858: cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz) { pc = 0x80408A4u; goto out; }
L_8040860: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80408AAu; goto out; }
L_8040864: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x800086Cu;
cyc -= 2; { u32 t = r14 + 1732; r14 = 0x804086Du; pc = t & ~1u; goto out; }
L_804086C: cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r14 = 0x8000872u;
cyc -= 2; { u32 t = r14 + 1574; r14 = 0x8040873u; pc = t & ~1u; goto out; }
L_8040872: cyc -= 2; r1 = 0xF8u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r0 = 0x80D02B0u;
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x804089Cu; goto out; }
L_8040884: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fn != fv) { pc = 0x80408AAu; goto out; }
L_8040888: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80408AAu; goto out; }
L_804088C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fn != fv) { pc = 0x80408AAu; goto out; }
L_8040890: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80408AAu; goto out; }
L_8040894: cyc -= 2; { pc = 0x80408A8u; goto out; }
    pc = 0x8040896u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2295(void)
{
    REGS();
    switch (pc) {
    case 0x804089Cu: goto L_804089C;
    case 0x80408A4u: goto L_80408A4;
    case 0x80408A8u: goto L_80408A8;
    case 0x80408AAu: goto L_80408AA;
    default: goto bad;
    }
L_804089C: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80408A8;
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; goto L_80408AA;
L_80408A4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_80408A8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80408AA: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80408AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2296(void)
{
    REGS();
    switch (pc) {
    case 0x80408B0u: goto L_80408B0;
    case 0x80408CAu: goto L_80408CA;
    case 0x80408D0u: goto L_80408D0;
    case 0x80408E0u: goto L_80408E0;
    case 0x80408EAu: goto L_80408EA;
    case 0x80408F4u: goto L_80408F4;
    case 0x80408FAu: goto L_80408FA;
    case 0x80408FEu: goto L_80408FE;
    case 0x8040900u: goto L_8040900;
    case 0x8040902u: goto L_8040902;
    case 0x8040904u: goto L_8040904;
    case 0x8040906u: goto L_8040906;
    case 0x8040908u: goto L_8040908;
    case 0x8040914u: goto L_8040914;
    case 0x8040916u: goto L_8040916;
    case 0x8040928u: goto L_8040928;
    case 0x8040936u: goto L_8040936;
    default: goto bad;
    }
L_80408B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_80408EA;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80408CA;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80408D0;
cyc -= 2; { pc = 0x8040968u; goto out; }
L_80408CA: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_8040904;
cyc -= 2; { pc = 0x8040968u; goto out; }
L_80408D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) { pc = 0x8040968u; goto out; }
L_80408E0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r3 = r12;
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; { pc = 0x8040968u; goto out; }
L_80408EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8040968u; goto out; }
L_80408F4: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
L_80408FA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x77u);
L_80408FE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8040900: cyc -= 2; w8(r1 + 0, r0);
L_8040902: cyc -= 2; { pc = 0x8040968u; goto out; }
L_8040904: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040906: cyc -= 2; ADDS(r1, r1, 0x77u);
L_8040908: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
L_8040914: cyc -= 2; if (!fz) { pc = 0x8040968u; goto out; }
L_8040916: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x76u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x804093Cu; goto out; }
L_8040928: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; r0 = 0x155u;
cyc -= 2; r14 = 0x80A2936u;
cyc -= 2; { u32 t = r14 + 330; r14 = 0x8040937u; pc = t & ~1u; goto out; }
L_8040936: cyc -= 2; { pc = 0x8040968u; goto out; }
    pc = 0x8040938u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2297(void)
{
    REGS();
    switch (pc) {
    case 0x804093Cu: goto L_804093C;
    case 0x8040968u: goto L_8040968;
    case 0x8040982u: goto L_8040982;
    case 0x80409AAu: goto L_80409AA;
    case 0x80409B0u: goto L_80409B0;
    default: goto bad;
    }
L_804093C: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r3 = r12;
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0xB2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2968u;
cyc -= 2; { u32 t = r14 + 280; r14 = 0x8040969u; pc = t & ~1u; goto out; }
L_8040968: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8040984;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80409C8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD982u;
cyc -= 2; { u32 t = r14 + 3434; r14 = 0x8040983u; pc = t & ~1u; goto out; }
L_8040982: cyc -= 2; goto L_80409C8;
L_8040984: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80409B0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80409B0;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807F9AAu;
cyc -= 2; { u32 t = r14 + 2458; r14 = 0x80409ABu; pc = t & ~1u; goto out; }
L_80409AA: cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A29B0u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x80409B1u; pc = t & ~1u; goto out; }
L_80409B0: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x8Au);
cyc -= 2; if (!fz) goto L_80409C8;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA0u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) goto L_80409C8;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80409C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80409CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2298(void)
{
    REGS();
    switch (pc) {
    case 0x80409D4u: goto L_80409D4;
    case 0x80409F0u: goto L_80409F0;
    case 0x80409F8u: goto L_80409F8;
    case 0x80409FCu: goto L_80409FC;
    case 0x80409FEu: goto L_80409FE;
    case 0x8040A02u: goto L_8040A02;
    case 0x8040A04u: goto L_8040A04;
    case 0x8040A08u: goto L_8040A08;
    case 0x8040A0Au: goto L_8040A0A;
    default: goto bad;
    }
L_80409D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r6 = v << 24; NZ(r6); }
cyc -= 2; { u32 v = r6; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80409F0;
cyc -= 2; r0 = 0x1A9u;
cyc -= 2; r14 = 0x80A29F0u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x80409F1u; pc = t & ~1u; goto out; }
L_80409F0: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8040A2Au; goto out; }
L_80409F8: cyc -= 2; { u32 v = r6; fc = (v >> 25) & 1; r4 = v >> 26; NZ(r4); }
cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80409FC: cyc -= 2; r2 = ldrsh(r5 + r0);
L_80409FE: cyc -= 2; ADDS(r0, r4, 0x4u);
cyc -= 2; r1 = 0x8u; NZ(r1);
L_8040A02: cyc -= 2; r0 &= r1; NZ(r0);
L_8040A04: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8040A10u; goto out; }
L_8040A08: cyc -= 2; SUBS(r0, r2, 0x1u);
L_8040A0A: cyc -= 2; { pc = 0x8040A12u; goto out; }
    pc = 0x8040A0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2299(void)
{
    REGS();
    switch (pc) {
    case 0x8040A10u: goto L_8040A10;
    case 0x8040A12u: goto L_8040A12;
    case 0x8040A18u: goto L_8040A18;
    case 0x8040A2Au: goto L_8040A2A;
    case 0x8040A2Cu: goto L_8040A2C;
    case 0x8040A50u: goto L_8040A50;
    case 0x8040A5Au: goto L_8040A5A;
    case 0x8040A5Eu: goto L_8040A5E;
    case 0x8040A66u: goto L_8040A66;
    case 0x8040A72u: goto L_8040A72;
    case 0x8040A80u: goto L_8040A80;
    default: goto bad;
    }
L_8040A10: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8040A12: cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
L_8040A18: cyc -= 2; ADDS(r0, r4, 0x2u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040A26;
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; goto L_8040A28;
L_8040A26: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8040A28: cyc -= 2; w16(r5 + 50, r0);
L_8040A2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8040A2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8040A5E;
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040A5E;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8040A50;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x803EA50u;
cyc -= 2; { u32 t = r14 + 2988; r14 = 0x8040A51u; pc = t & ~1u; goto out; }
L_8040A50: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1A5Au;
cyc -= 2; { u32 t = r14 + 1902; r14 = 0x8040A5Bu; pc = t & ~1u; goto out; }
L_8040A5A: cyc -= 2; r14 = 0x805DA5Eu;
cyc -= 2; { u32 t = r14 + 1962; r14 = 0x8040A5Fu; pc = t & ~1u; goto out; }
L_8040A5E: cyc -= 2; r4 = 0x80D04F0u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8001A66u;
cyc -= 2; { u32 t = r14 + 3550; r14 = 0x8040A67u; pc = t & ~1u; goto out; }
L_8040A66: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000A72u;
cyc -= 2; { u32 t = r14 + 1226; r14 = 0x8040A73u; pc = t & ~1u; goto out; }
L_8040A72: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049A80u;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8040A81u; pc = t & ~1u; goto out; }
L_8040A80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040A82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2300(void)
{
    REGS();
    switch (pc) {
    case 0x8040A88u: goto L_8040A88;
    case 0x8040A98u: goto L_8040A98;
    default: goto bad;
    }
L_8040A88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D0508u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A98u;
cyc -= 2; { u32 t = r14 + 1188; r14 = 0x8040A99u; pc = t & ~1u; goto out; }
L_8040A98: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040A9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2301(void)
{
    REGS();
    switch (pc) {
    case 0x8040AA0u: goto L_8040AA0;
    case 0x8040AC8u: goto L_8040AC8;
    case 0x8040ACEu: goto L_8040ACE;
    case 0x8040AD4u: goto L_8040AD4;
    case 0x8040AF2u: goto L_8040AF2;
    case 0x8040AF6u: goto L_8040AF6;
    case 0x8040B02u: goto L_8040B02;
    case 0x8040B06u: goto L_8040B06;
    case 0x8040B08u: goto L_8040B08;
    case 0x8040B0Au: goto L_8040B0A;
    case 0x8040B0Eu: goto L_8040B0E;
    case 0x8040B12u: goto L_8040B12;
    case 0x8040B1Cu: goto L_8040B1C;
    case 0x8040B26u: goto L_8040B26;
    case 0x8040B3Cu: goto L_8040B3C;
    case 0x8040B44u: goto L_8040B44;
    case 0x8040B72u: goto L_8040B72;
    case 0x8040BA8u: goto L_8040BA8;
    default: goto bad;
    }
L_8040AA0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8040AD4;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AC8u;
cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8040AC9u; pc = t & ~1u; goto out; }
L_8040AC8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040ACEu;
cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8040ACFu; pc = t & ~1u; goto out; }
L_8040ACE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EAD4u;
cyc -= 2; { u32 t = r14 + 2856; r14 = 0x8040AD5u; pc = t & ~1u; goto out; }
L_8040AD4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x25u);
cyc -= 2; if (!fz) goto L_8040AF8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (!fz) goto L_8040B12;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
L_8040AF2: cyc -= 2; r14 = 0x8003AF6u;
cyc -= 2; { u32 t = r14 + 2050; r14 = 0x8040AF7u; pc = t & ~1u; goto out; }
L_8040AF6: cyc -= 2; goto L_8040BA0;
L_8040AF8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x80u);
L_8040B02: cyc -= 2; if (!fz) goto L_8040B12;
cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040B06: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8040B08: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8040B0A: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040B0E: cyc -= 2; r14 = 0x8040B12u;
cyc -= 2; { u32 t = r14 + 1306; r14 = 0x8040B13u; pc = t & ~1u; goto out; }
L_8040B12: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x9Du);
cyc -= 2; if (!fz) goto L_8040B1E;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8040B1C: cyc -= 2; w32(r4 + 32, r0);
L_8040B1E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
L_8040B26: cyc -= 2; if (fz) goto L_8040B44;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x7u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B3Cu;
cyc -= 2; { u32 t = r14 + 1980; r14 = 0x8040B3Du; pc = t & ~1u; goto out; }
L_8040B3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049B44u;
cyc -= 2; { u32 t = r14 + 3028; r14 = 0x8040B45u; pc = t & ~1u; goto out; }
L_8040B44: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_8040BA0;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040B74;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x7u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B72u;
cyc -= 2; { u32 t = r14 + 1926; r14 = 0x8040B73u; pc = t & ~1u; goto out; }
L_8040B72: cyc -= 2; goto L_8040B9C;
L_8040B74: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8040B88;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8040B88: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8040B9C: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; w8(r5 + 0, r0);
L_8040BA0: cyc -= 2; r1 = 0x80D04F0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049BA8u;
cyc -= 2; { u32 t = r14 + 2980; r14 = 0x8040BA9u; pc = t & ~1u; goto out; }
L_8040BA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040BAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2302(void)
{
    REGS();
    switch (pc) {
    case 0x8040BB0u: goto L_8040BB0;
    case 0x8040BB8u: goto L_8040BB8;
    case 0x8040BBEu: goto L_8040BBE;
    case 0x8040BD2u: goto L_8040BD2;
    case 0x8040BFCu: goto L_8040BFC;
    case 0x8040C06u: goto L_8040C06;
    case 0x8040C0Au: goto L_8040C0A;
    case 0x8040C0Cu: goto L_8040C0C;
    case 0x8040C10u: goto L_8040C10;
    case 0x8040C16u: goto L_8040C16;
    default: goto bad;
    }
L_8040BB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003BB8u;
cyc -= 2; { u32 t = r14 + 1876; r14 = 0x8040BB9u; pc = t & ~1u; goto out; }
L_8040BB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000BBEu;
cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8040BBFu; pc = t & ~1u; goto out; }
L_8040BBE: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040C08;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040C30;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
L_8040BD2: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040C30;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040C30;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8040C30;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; SUBS(r1, r1, 0x7u);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8040BFC: cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C06u;
cyc -= 2; { u32 t = r14 + 1778; r14 = 0x8040C07u; pc = t & ~1u; goto out; }
L_8040C06: cyc -= 2; goto L_8040C30;
L_8040C08: cyc -= 2; r2 = rd8(r4 + 24);
L_8040C0A: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8040C0C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8040C10: cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
L_8040C16: cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r3 &= r2; NZ(r3);
cyc -= 2; r3 |= r1; NZ(r3);
cyc -= 2; w8(r4 + 24, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040C30;
cyc -= 2; r3 &= r5; NZ(r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; w8(r4 + 24, r3);
L_8040C30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2303(void)
{
    REGS();
    switch (pc) {
    case 0x8040C34u: goto L_8040C34;
    case 0x8040C50u: goto L_8040C50;
    case 0x8040C56u: goto L_8040C56;
    case 0x8040C7Cu: goto L_8040C7C;
    case 0x8040C8Cu: goto L_8040C8C;
    default: goto bad;
    }
L_8040C34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_8040C50;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x7u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C50u;
cyc -= 2; { u32 t = r14 + 1704; r14 = 0x8040C51u; pc = t & ~1u; goto out; }
L_8040C50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C56u;
cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8040C57u; pc = t & ~1u; goto out; }
L_8040C56: cyc -= 2; r1 = ldr16(r4 + 54);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040C64;
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r4 + 54, r0);
L_8040C64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040C8C;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C7Cu;
cyc -= 2; { u32 t = r14 + 1660; r14 = 0x8040C7Du; pc = t & ~1u; goto out; }
L_8040C7C: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040C8Cu;
cyc -= 2; { u32 t = r14 + 940; r14 = 0x8040C8Du; pc = t & ~1u; goto out; }
L_8040C8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040C8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2304(void)
{
    REGS();
    switch (pc) {
    case 0x8040C94u: goto L_8040C94;
    case 0x8040C9Cu: goto L_8040C9C;
    case 0x8040CA0u: goto L_8040CA0;
    case 0x8040CB0u: goto L_8040CB0;
    default: goto bad;
    }
L_8040C94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EC9Cu;
cyc -= 2; { u32 t = r14 + 708; r14 = 0x8040C9Du; pc = t & ~1u; goto out; }
L_8040C9C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8040CB8u; goto out; }
L_8040CA0: cyc -= 2; r0 = 0x80D0534u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000CB0u;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x8040CB1u; pc = t & ~1u; goto out; }
L_8040CB0: cyc -= 2; { pc = 0x8040CCAu; goto out; }
    pc = 0x8040CB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2305(void)
{
    REGS();
    switch (pc) {
    case 0x8040CB8u: goto L_8040CB8;
    case 0x8040CBEu: goto L_8040CBE;
    case 0x8040CCAu: goto L_8040CCA;
    case 0x8040CCCu: goto L_8040CCC;
    case 0x8040CE2u: goto L_8040CE2;
    default: goto bad;
    }
L_8040CB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040CBEu;
cyc -= 2; { u32 t = r14 + 878; r14 = 0x8040CBFu; pc = t & ~1u; goto out; }
L_8040CBE: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CCAu;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8040CCBu; pc = t & ~1u; goto out; }
L_8040CCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8040CCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r1 = rd8(r1 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; r14 = 0x8003CE2u;
cyc -= 2; { u32 t = r14 + 1558; r14 = 0x8040CE3u; pc = t & ~1u; goto out; }
L_8040CE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040CE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2306(void)
{
    REGS();
    switch (pc) {
    case 0x8040CE8u: goto L_8040CE8;
    case 0x8040CF0u: goto L_8040CF0;
    case 0x8040CF6u: goto L_8040CF6;
    case 0x8040CF8u: goto L_8040CF8;
    case 0x8040D00u: goto L_8040D00;
    case 0x8040D02u: goto L_8040D02;
    case 0x8040D04u: goto L_8040D04;
    case 0x8040D06u: goto L_8040D06;
    case 0x8040D14u: goto L_8040D14;
    case 0x8040D16u: goto L_8040D16;
    case 0x8040D36u: goto L_8040D36;
    case 0x8040D3Cu: goto L_8040D3C;
    default: goto bad;
    }
L_8040CE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003CF0u;
cyc -= 2; { u32 t = r14 + 1564; r14 = 0x8040CF1u; pc = t & ~1u; goto out; }
L_8040CF0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806ECF6u;
cyc -= 2; { u32 t = r14 + 562; r14 = 0x8040CF7u; pc = t & ~1u; goto out; }
L_8040CF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8040CF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003D00u;
cyc -= 2; { u32 t = r14 + 1548; r14 = 0x8040D01u; pc = t & ~1u; goto out; }
L_8040D00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040D02: cyc -= 2; r14 = 0x806ED06u;
L_8040D04: cyc -= 2; { u32 t = r14 + 286; r14 = 0x8040D07u; pc = t & ~1u; goto out; }
L_8040D06: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040D3C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1D14u;
cyc -= 2; { u32 t = r14 + 1204; r14 = 0x8040D15u; pc = t & ~1u; goto out; }
L_8040D14: cyc -= 2; CMP(r0, 0x0u);
L_8040D16: cyc -= 2; if (fz) goto L_8040D2A;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8040D2A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040D38;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049D36u;
cyc -= 2; { u32 t = r14 + 1978; r14 = 0x8040D37u; pc = t & ~1u; goto out; }
L_8040D36: cyc -= 2; goto L_8040D3C;
L_8040D38: cyc -= 2; r14 = 0x805DD3Cu;
cyc -= 2; { u32 t = r14 + 1228; r14 = 0x8040D3Du; pc = t & ~1u; goto out; }
L_8040D3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040D3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2307(void)
{
    REGS();
    switch (pc) {
    case 0x8040D40u: goto L_8040D40;
    case 0x8040D48u: goto L_8040D48;
    case 0x8040D4Cu: goto L_8040D4C;
    case 0x8040D86u: goto L_8040D86;
    case 0x8040D90u: goto L_8040D90;
    default: goto bad;
    }
L_8040D40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049D48u;
cyc -= 2; { u32 t = r14 + 1780; r14 = 0x8040D49u; pc = t & ~1u; goto out; }
L_8040D48: cyc -= 2; r14 = 0x8000D4Cu;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x8040D4Du; pc = t & ~1u; goto out; }
L_8040D4C: cyc -= 2; r2 = 0x1Eu; NZ(r2);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 28, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Au);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040D8A;
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r14 = 0x804AD86u;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x8040D87u; pc = t & ~1u; goto out; }
L_8040D86: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; goto L_8040D90;
L_8040D8A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040D90u;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x8040D91u; pc = t & ~1u; goto out; }
L_8040D90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040D92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2308(void)
{
    REGS();
    switch (pc) {
    case 0x8040D94u: goto L_8040D94;
    case 0x8040D9Cu: goto L_8040D9C;
    default: goto bad;
    }
L_8040D94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8040D9Cu;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x8040D9Du; pc = t & ~1u; goto out; }
L_8040D9C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040DA8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8040DA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040DAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2309(void)
{
    REGS();
    switch (pc) {
    case 0x8040DACu: goto L_8040DAC;
    case 0x8040DC2u: goto L_8040DC2;
    case 0x8040DC8u: goto L_8040DC8;
    default: goto bad;
    }
L_8040DAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040DC8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040DC2u;
cyc -= 2; { u32 t = r14 + 782; r14 = 0x8040DC3u; pc = t & ~1u; goto out; }
L_8040DC2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040DC8u;
cyc -= 2; { u32 t = r14 + 872; r14 = 0x8040DC9u; pc = t & ~1u; goto out; }
L_8040DC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040DCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2310(void)
{
    REGS();
    switch (pc) {
    case 0x8040DCCu: goto L_8040DCC;
    case 0x8040DD4u: goto L_8040DD4;
    case 0x8040DEEu: goto L_8040DEE;
    case 0x8040DF6u: goto L_8040DF6;
    case 0x8040E00u: goto L_8040E00;
    case 0x8040E0Cu: goto L_8040E0C;
    default: goto bad;
    }
L_8040DCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003DD4u;
cyc -= 2; { u32 t = r14 + 1336; r14 = 0x8040DD5u; pc = t & ~1u; goto out; }
L_8040DD4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040E0C;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r14 = 0x8000DEEu;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x8040DEFu; pc = t & ~1u; goto out; }
L_8040DEE: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r1 = 0x30u; NZ(r1);
L_8040DF6: cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; ADDS(r0, r0, 0x78u);
L_8040E00: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040E0Cu;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x8040E0Du; pc = t & ~1u; goto out; }
L_8040E0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040E0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2311(void)
{
    REGS();
    switch (pc) {
    case 0x8040E10u: goto L_8040E10;
    case 0x8040E14u: goto L_8040E14;
    case 0x8040E18u: goto L_8040E18;
    case 0x8040E22u: goto L_8040E22;
    case 0x8040E28u: goto L_8040E28;
    case 0x8040E3Au: goto L_8040E3A;
    case 0x8040E3Cu: goto L_8040E3C;
    case 0x8040E44u: goto L_8040E44;
    case 0x8040E4Cu: goto L_8040E4C;
    case 0x8040E5Cu: goto L_8040E5C;
    case 0x8040E74u: goto L_8040E74;
    case 0x8040E98u: goto L_8040E98;
    default: goto bad;
    }
L_8040E10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040E14: cyc -= 2; r14 = 0x8040E18u;
cyc -= 2; { u32 t = r14 + 604; r14 = 0x8040E19u; pc = t & ~1u; goto out; }
L_8040E18: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040E3A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EE22u;
cyc -= 2; { u32 t = r14 + 1658; r14 = 0x8040E23u; pc = t & ~1u; goto out; }
L_8040E22: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E28u;
cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8040E29u; pc = t & ~1u; goto out; }
L_8040E28: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040E3A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040E3Au;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x8040E3Bu; pc = t & ~1u; goto out; }
L_8040E3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8040E3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003E44u;
cyc -= 2; { u32 t = r14 + 1224; r14 = 0x8040E45u; pc = t & ~1u; goto out; }
L_8040E44: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048E4Cu;
cyc -= 2; { u32 t = r14 + 3668; r14 = 0x8040E4Du; pc = t & ~1u; goto out; }
L_8040E4C: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8040E92;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EE5Cu;
cyc -= 2; { u32 t = r14 + 1824; r14 = 0x8040E5Du; pc = t & ~1u; goto out; }
L_8040E5C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040E98;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000E74u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x8040E75u; pc = t & ~1u; goto out; }
L_8040E74: cyc -= 2; r2 = 0xE0u; NZ(r2);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8040E98;
L_8040E92: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040E98u;
cyc -= 2; { u32 t = r14 + 404; r14 = 0x8040E99u; pc = t & ~1u; goto out; }
L_8040E98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040E9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2312(void)
{
    REGS();
    switch (pc) {
    case 0x8040E9Cu: goto L_8040E9C;
    case 0x8040EA4u: goto L_8040EA4;
    case 0x8040EAAu: goto L_8040EAA;
    case 0x8040EB4u: goto L_8040EB4;
    case 0x8040EB6u: goto L_8040EB6;
    case 0x8040EBCu: goto L_8040EBC;
    case 0x8040EC0u: goto L_8040EC0;
    case 0x8040ED0u: goto L_8040ED0;
    case 0x8040EF0u: goto L_8040EF0;
    case 0x8040EF8u: goto L_8040EF8;
    case 0x8040EFEu: goto L_8040EFE;
    case 0x8040F00u: goto L_8040F00;
    case 0x8040F02u: goto L_8040F02;
    case 0x8040F04u: goto L_8040F04;
    default: goto bad;
    }
L_8040E9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003EA4u;
cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8040EA5u; pc = t & ~1u; goto out; }
L_8040EA4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EEAAu;
cyc -= 2; { u32 t = r14 + 1550; r14 = 0x8040EABu; pc = t & ~1u; goto out; }
L_8040EAA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040EB6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040EB4u;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x8040EB5u; pc = t & ~1u; goto out; }
L_8040EB4: cyc -= 2; { pc = 0x8040F18u; goto out; }
L_8040EB6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8048EBCu;
cyc -= 2; { u32 t = r14 + 3156; r14 = 0x8040EBDu; pc = t & ~1u; goto out; }
L_8040EBC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8040F10u; goto out; }
L_8040EC0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8040F10u; goto out; }
L_8040ED0: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r2 = 0x80D0540u;
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8040EF8;
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EF0u;
cyc -= 2; { u32 t = r14 + 1900; r14 = 0x8040EF1u; pc = t & ~1u; goto out; }
L_8040EF0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EF8u;
cyc -= 2; { u32 t = r14 + 1846; r14 = 0x8040EF9u; pc = t & ~1u; goto out; }
L_8040EF8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EEFEu;
cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8040EFFu; pc = t & ~1u; goto out; }
L_8040EFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040F00: cyc -= 2; r14 = 0x80ADF04u;
L_8040F02: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8040F05u; pc = t & ~1u; goto out; }
L_8040F04: cyc -= 2; { pc = 0x8040F18u; goto out; }
    pc = 0x8040F06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2313(void)
{
    REGS();
    switch (pc) {
    case 0x8040F10u: goto L_8040F10;
    case 0x8040F18u: goto L_8040F18;
    default: goto bad;
    }
L_8040F10: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8040F18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040F1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2314(void)
{
    REGS();
    switch (pc) {
    case 0x8040F1Cu: goto L_8040F1C;
    case 0x8040F1Eu: goto L_8040F1E;
    case 0x8040F24u: goto L_8040F24;
    case 0x8040F34u: goto L_8040F34;
    case 0x8040F46u: goto L_8040F46;
    case 0x8040F48u: goto L_8040F48;
    case 0x8040F50u: goto L_8040F50;
    case 0x8040F56u: goto L_8040F56;
    case 0x8040F78u: goto L_8040F78;
    default: goto bad;
    }
L_8040F1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040F1E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003F24u;
cyc -= 2; { u32 t = r14 + 1000; r14 = 0x8040F25u; pc = t & ~1u; goto out; }
L_8040F24: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040F46;
cyc -= 2; r14 = 0x7FFFF34u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8040F35u; pc = t & ~1u; goto out; }
L_8040F34: cyc -= 2; r1 = 0xF8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040F46u;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x8040F47u; pc = t & ~1u; goto out; }
L_8040F46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8040F48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803EF50u;
cyc -= 2; { u32 t = r14 + 1784; r14 = 0x8040F51u; pc = t & ~1u; goto out; }
L_8040F50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F56u;
cyc -= 2; { u32 t = r14 + 950; r14 = 0x8040F57u; pc = t & ~1u; goto out; }
L_8040F56: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040F78;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003F78u;
cyc -= 2; { u32 t = r14 + 896; r14 = 0x8040F79u; pc = t & ~1u; goto out; }
L_8040F78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040F7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2315(void)
{
    REGS();
    switch (pc) {
    case 0x8040F7Cu: goto L_8040F7C;
    case 0x8040F84u: goto L_8040F84;
    case 0x8040F98u: goto L_8040F98;
    case 0x8040F9Cu: goto L_8040F9C;
    case 0x8040FC8u: goto L_8040FC8;
    case 0x8040FFCu: goto L_8040FFC;
    case 0x8041002u: goto L_8041002;
    default: goto bad;
    }
L_8040F7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003F84u;
cyc -= 2; { u32 t = r14 + 904; r14 = 0x8040F85u; pc = t & ~1u; goto out; }
L_8040F84: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040F98;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EF98u;
cyc -= 2; { u32 t = r14 + 1592; r14 = 0x8040F99u; pc = t & ~1u; goto out; }
L_8040F98: cyc -= 2; r14 = 0x8077F9Cu;
cyc -= 2; { u32 t = r14 + 4044; r14 = 0x8040F9Du; pc = t & ~1u; goto out; }
L_8040F9C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040FAA;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 0, r0);
L_8040FAA: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040FBA;
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_8040FBA: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0xDFu);
cyc -= 2; if (!fc || fz) { pc = 0x8041008u; goto out; }
L_8040FC8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040FFCu;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x8040FFDu; pc = t & ~1u; goto out; }
L_8040FFC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F002u;
cyc -= 2; { u32 t = r14 + 1530; r14 = 0x8041003u; pc = t & ~1u; goto out; }
L_8041002: cyc -= 2; { pc = 0x804100Eu; goto out; }
    pc = 0x8041004u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2316(void)
{
    REGS();
    switch (pc) {
    case 0x8041008u: goto L_8041008;
    case 0x804100Eu: goto L_804100E;
    case 0x8041010u: goto L_8041010;
    case 0x8041018u: goto L_8041018;
    case 0x8041028u: goto L_8041028;
    case 0x804102Au: goto L_804102A;
    case 0x804102Cu: goto L_804102C;
    case 0x8041036u: goto L_8041036;
    default: goto bad;
    }
L_8041008: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F00Eu;
cyc -= 2; { u32 t = r14 + 1594; r14 = 0x804100Fu; pc = t & ~1u; goto out; }
L_804100E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041010: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004018u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x8041019u; pc = t & ~1u; goto out; }
L_8041018: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804102A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804102Au;
L_8041028: cyc -= 2; { u32 t = r14 + 2; r14 = 0x804102Bu; pc = t & ~1u; goto out; }
L_804102A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804102C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r14 = 0x803F036u;
cyc -= 2; { u32 t = r14 + 1026; r14 = 0x8041037u; pc = t & ~1u; goto out; }
L_8041036: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041038u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2317(void)
{
    REGS();
    switch (pc) {
    case 0x8041038u: goto L_8041038;
    case 0x8041042u: goto L_8041042;
    case 0x8041058u: goto L_8041058;
    default: goto bad;
    }
L_8041038: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
L_8041042: cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x25u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x3004040u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041054;
cyc -= 2; r5 = 0x3Cu; NZ(r5);
L_8041054: cyc -= 2; r14 = 0x8000058u;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x8041059u; pc = t & ~1u; goto out; }
L_8041058: cyc -= 2; r2 = 0x80D0544u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804106Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2318(void)
{
    REGS();
    switch (pc) {
    case 0x8041074u: goto L_8041074;
    case 0x8041088u: goto L_8041088;
    case 0x8041090u: goto L_8041090;
    case 0x8041094u: goto L_8041094;
    case 0x804109Au: goto L_804109A;
    case 0x80410A8u: goto L_80410A8;
    case 0x80410B6u: goto L_80410B6;
    case 0x80410BAu: goto L_80410BA;
    case 0x80410C0u: goto L_80410C0;
    default: goto bad;
    }
L_8041074: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041088;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x80410CCu; goto out; }
L_8041088: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049090u;
cyc -= 2; { u32 t = r14 + 3176; r14 = 0x8041091u; pc = t & ~1u; goto out; }
L_8041090: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80410CCu; goto out; }
L_8041094: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F09Au;
cyc -= 2; { u32 t = r14 + 1786; r14 = 0x804109Bu; pc = t & ~1u; goto out; }
L_804109A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80410BA;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz || fn != fv) { pc = 0x80410CCu; goto out; }
L_80410A8: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x70u; NZ(r2);
cyc -= 2; r3 = 0x48u; NZ(r3);
cyc -= 2; r14 = 0x80040B6u;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x80410B7u; pc = t & ~1u; goto out; }
L_80410B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80410CCu; goto out; }
L_80410BA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80400C0u;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x80410C1u; pc = t & ~1u; goto out; }
L_80410C0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80410CEu; goto out; }
    pc = 0x80410C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2319(void)
{
    REGS();
    switch (pc) {
    case 0x80410CCu: goto L_80410CC;
    case 0x80410CEu: goto L_80410CE;
    case 0x80410D0u: goto L_80410D0;
    case 0x80410E8u: goto L_80410E8;
    default: goto bad;
    }
L_80410CC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80410CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80410D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x7u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80040E8u;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x80410E9u; pc = t & ~1u; goto out; }
L_80410E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80410EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2320(void)
{
    REGS();
    switch (pc) {
    case 0x80410ECu: goto L_80410EC;
    case 0x80410F6u: goto L_80410F6;
    case 0x80410FAu: goto L_80410FA;
    case 0x8041102u: goto L_8041102;
    case 0x8041104u: goto L_8041104;
    case 0x8041108u: goto L_8041108;
    case 0x8041114u: goto L_8041114;
    case 0x8041116u: goto L_8041116;
    default: goto bad;
    }
L_80410EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80490F6u;
cyc -= 2; { u32 t = r14 + 3074; r14 = 0x80410F7u; pc = t & ~1u; goto out; }
L_80410F6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8041126u; goto out; }
L_80410FA: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8041108;
cyc -= 2; CMP(r0, 0x2u);
L_8041102: cyc -= 2; if (fz) { pc = 0x804111Cu; goto out; }
L_8041104: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8041128u; goto out; }
L_8041108: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_8041114: cyc -= 2; if (fz) { pc = 0x8041126u; goto out; }
L_8041116: cyc -= 2; { if (cyc <= 0) { pc = 0x8041104u; goto out; } goto L_8041104; }
    pc = 0x8041118u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2321(void)
{
    REGS();
    switch (pc) {
    case 0x804111Cu: goto L_804111C;
    case 0x8041126u: goto L_8041126;
    case 0x8041128u: goto L_8041128;
    default: goto bad;
    }
L_804111C: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8041104u; goto out; }
L_8041126: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8041128: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804112Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2322(void)
{
    REGS();
    switch (pc) {
    case 0x8041130u: goto L_8041130;
    case 0x8041144u: goto L_8041144;
    case 0x8041154u: goto L_8041154;
    case 0x804115Cu: goto L_804115C;
    case 0x8041168u: goto L_8041168;
    case 0x80411C0u: goto L_80411C0;
    case 0x80411D2u: goto L_80411D2;
    case 0x80411F6u: goto L_80411F6;
    case 0x80411FAu: goto L_80411FA;
    default: goto bad;
    }
L_8041130: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r8_ = r0;
cyc -= 2; r14 = 0x8000144u;
cyc -= 2; { u32 t = r14 + 3412; r14 = 0x8041145u; pc = t & ~1u; goto out; }
L_8041144: cyc -= 2; r6 = 0x6u; NZ(r6);
cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r9 = r3;
L_8041154: cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A15Cu;
cyc -= 2; { u32 t = r14 + 1568; r14 = 0x804115Du; pc = t & ~1u; goto out; }
L_804115C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80411CC;
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r1 = r1 + r8_;
cyc -= 2; r3 = r9;
L_8041168: cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r3 = r9;
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; w32(r2 + 80, r4);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x6Du);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80161C0u;
cyc -= 2; { u32 t = r14 + 2228; r14 = 0x80411C1u; pc = t & ~1u; goto out; }
L_80411C0: cyc -= 2; ADDS(r6, r6, 0x2u);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
L_80411CC: cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; CMP(r7, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8041154u; goto out; } goto L_8041154; }
L_80411D2: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r1 = r1 + r8_;
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80161F6u;
cyc -= 2; { u32 t = r14 + 2174; r14 = 0x80411F7u; pc = t & ~1u; goto out; }
L_80411F6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
L_80411FA: cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2323(void)
{
    REGS();
    switch (pc) {
    case 0x8041204u: goto L_8041204;
    case 0x8041222u: goto L_8041222;
    case 0x8041250u: goto L_8041250;
    case 0x8041258u: goto L_8041258;
    case 0x8041268u: goto L_8041268;
    default: goto bad;
    }
L_8041204: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8041258;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041258;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x45u);
cyc -= 2; r0 = rd8(r2 + 0);
L_8041222: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8041258;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8041258;
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r0 = 0x80010000u;
cyc -= 2; r14 = 0x80A2250u;
cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8041251u; pc = t & ~1u; goto out; }
L_8041250: cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2258u;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x8041259u; pc = t & ~1u; goto out; }
L_8041258: cyc -= 2; r0 = 0x80D0548u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000268u;
cyc -= 2; { u32 t = r14 + 3284; r14 = 0x8041269u; pc = t & ~1u; goto out; }
L_8041268: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804126Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2324(void)
{
    REGS();
    switch (pc) {
    case 0x8041274u: goto L_8041274;
    case 0x8041284u: goto L_8041284;
    default: goto bad;
    }
L_8041274: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D0558u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000284u;
cyc -= 2; { u32 t = r14 + 3256; r14 = 0x8041285u; pc = t & ~1u; goto out; }
L_8041284: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041286u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2325(void)
{
    REGS();
    switch (pc) {
    case 0x804128Cu: goto L_804128C;
    case 0x80412A2u: goto L_80412A2;
    case 0x80412A8u: goto L_80412A8;
    case 0x80412ACu: goto L_80412AC;
    case 0x80412BAu: goto L_80412BA;
    default: goto bad;
    }
L_804128C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r7 = 0x30010A0u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x80412ECu; goto out; }
L_80412A2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80412A8u;
cyc -= 2; { u32 t = r14 + 3028; r14 = 0x80412A9u; pc = t & ~1u; goto out; }
L_80412A8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8041352u; goto out; }
L_80412AC: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80412C8u; goto out; }
L_80412BA: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r6);
cyc -= 2; { pc = 0x80412D0u; goto out; }
    pc = 0x80412C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2326(void)
{
    REGS();
    switch (pc) {
    case 0x80412C8u: goto L_80412C8;
    case 0x80412D0u: goto L_80412D0;
    case 0x80412E6u: goto L_80412E6;
    default: goto bad;
    }
L_80412C8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_80412D0: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80412E6u;
cyc -= 2; { u32 t = r14 + 3022; r14 = 0x80412E7u; pc = t & ~1u; goto out; }
L_80412E6: cyc -= 2; { pc = 0x8041316u; goto out; }
    pc = 0x80412E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2327(void)
{
    REGS();
    switch (pc) {
    case 0x80412ECu: goto L_80412EC;
    case 0x80412F2u: goto L_80412F2;
    case 0x8041300u: goto L_8041300;
    case 0x8041312u: goto L_8041312;
    case 0x8041316u: goto L_8041316;
    case 0x8041352u: goto L_8041352;
    default: goto bad;
    }
L_80412EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80412F2u;
cyc -= 2; { u32 t = r14 + 2706; r14 = 0x80412F3u; pc = t & ~1u; goto out; }
L_80412F2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041352;
cyc -= 2; w8(r4 + 12, r6);
cyc -= 2; w8(r4 + 13, r5);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
L_8041300: cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0xB1u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xFFB0u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
L_8041312: cyc -= 2; r14 = 0x8080316u;
cyc -= 2; { u32 t = r14 + 158; r14 = 0x8041317u; pc = t & ~1u; goto out; }
L_8041316: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x6Du);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x6u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003352u;
cyc -= 2; { u32 t = r14 + 4082; r14 = 0x8041353u; pc = t & ~1u; goto out; }
L_8041352: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041354u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2328(void)
{
    REGS();
    switch (pc) {
    case 0x804135Cu: goto L_804135C;
    case 0x8041364u: goto L_8041364;
    case 0x804136Cu: goto L_804136C;
    default: goto bad;
    }
L_804135C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003364u;
cyc -= 2; { u32 t = r14 + 4076; r14 = 0x8041365u; pc = t & ~1u; goto out; }
L_8041364: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fc || fz) goto L_804136C;
cyc -= 2; { pc = 0x8041498u; goto out; }
L_804136C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x804137Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8041376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2329(void)
{
    REGS();
    switch (pc) {
    case 0x8041394u: goto L_8041394;
    case 0x80413C0u: goto L_80413C0;
    case 0x80413CCu: goto L_80413CC;
    case 0x80413D6u: goto L_80413D6;
    default: goto bad;
    }
L_8041394: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r1 = ldr16(r4 + 54);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80413C0;
cyc -= 2; r0 = 0x1A9u;
cyc -= 2; r14 = 0x80A23C0u;
cyc -= 2; { u32 t = r14 + 1728; r14 = 0x80413C1u; pc = t & ~1u; goto out; }
L_80413C0: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x80414B2u; goto out; }
L_80413CC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1A9u;
cyc -= 2; r14 = 0x80A23D6u;
cyc -= 2; { u32 t = r14 + 1706; r14 = 0x80413D7u; pc = t & ~1u; goto out; }
L_80413D6: cyc -= 2; { pc = 0x80414B2u; goto out; }
    pc = 0x80413D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2330(void)
{
    REGS();
    switch (pc) {
    case 0x80413DCu: goto L_80413DC;
    case 0x80413E2u: goto L_80413E2;
    case 0x80413ECu: goto L_80413EC;
    case 0x80413F4u: goto L_80413F4;
    case 0x80413F8u: goto L_80413F8;
    case 0x80413FEu: goto L_80413FE;
    case 0x8041404u: goto L_8041404;
    case 0x8041410u: goto L_8041410;
    case 0x8041418u: goto L_8041418;
    case 0x804141Cu: goto L_804141C;
    case 0x8041428u: goto L_8041428;
    case 0x804142Eu: goto L_804142E;
    case 0x8041440u: goto L_8041440;
    case 0x8041448u: goto L_8041448;
    case 0x804144Eu: goto L_804144E;
    case 0x8041454u: goto L_8041454;
    case 0x8041458u: goto L_8041458;
    case 0x804145Eu: goto L_804145E;
    case 0x8041464u: goto L_8041464;
    default: goto bad;
    }
L_80413DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80413E2u;
cyc -= 2; { u32 t = r14 + 2770; r14 = 0x80413E3u; pc = t & ~1u; goto out; }
L_80413E2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80413EC;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { pc = 0x80414B0u; goto out; }
L_80413EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80413F4u;
cyc -= 2; { u32 t = r14 + 2608; r14 = 0x80413F5u; pc = t & ~1u; goto out; }
L_80413F4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80414B2u; goto out; }
L_80413F8: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { pc = 0x80414AEu; goto out; }
L_80413FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8041404u;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x8041405u; pc = t & ~1u; goto out; }
L_8041404: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8041410;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { pc = 0x80414B0u; goto out; }
L_8041410: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8041418u;
cyc -= 2; { u32 t = r14 + 2572; r14 = 0x8041419u; pc = t & ~1u; goto out; }
L_8041418: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80414B2u; goto out; }
L_804141C: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r5);
cyc -= 2; { pc = 0x80414B2u; goto out; }
L_8041428: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804142Eu;
cyc -= 2; { u32 t = r14 + 2694; r14 = 0x804142Fu; pc = t & ~1u; goto out; }
L_804142E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8041440;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { pc = 0x80414B2u; goto out; }
L_8041440: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (fc && !fz) { pc = 0x80414B2u; goto out; }
L_8041448: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80414B2u; goto out; }
L_804144E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8041454u;
cyc -= 2; { u32 t = r14 + 2424; r14 = 0x8041455u; pc = t & ~1u; goto out; }
L_8041454: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80414B2u; goto out; }
L_8041458: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x80414B2u; goto out; }
L_804145E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8041464u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x8041465u; pc = t & ~1u; goto out; }
L_8041464: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x80414B2u; goto out; }
    pc = 0x8041488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2331(void)
{
    REGS();
    switch (pc) {
    case 0x8041498u: goto L_8041498;
    case 0x804149Eu: goto L_804149E;
    case 0x80414AEu: goto L_80414AE;
    case 0x80414B0u: goto L_80414B0;
    case 0x80414B2u: goto L_80414B2;
    case 0x80414B4u: goto L_80414B4;
    case 0x80414BCu: goto L_80414BC;
    case 0x80414C2u: goto L_80414C2;
    case 0x80414D2u: goto L_80414D2;
    case 0x80414E0u: goto L_80414E0;
    default: goto bad;
    }
L_8041498: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804149Eu;
cyc -= 2; { u32 t = r14 + 2582; r14 = 0x804149Fu; pc = t & ~1u; goto out; }
L_804149E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80414B2;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_80414AE: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80414B0: cyc -= 2; w8(r4 + 14, r0);
L_80414B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80414B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80414BCu;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x80414BDu; pc = t & ~1u; goto out; }
L_80414BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034C2u;
cyc -= 2; { u32 t = r14 + 3726; r14 = 0x80414C3u; pc = t & ~1u; goto out; }
L_80414C2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80414E0;
cyc -= 2; r14 = 0x80004D2u;
cyc -= 2; { u32 t = r14 + 2502; r14 = 0x80414D3u; pc = t & ~1u; goto out; }
L_80414D2: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80414E0u;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x80414E1u; pc = t & ~1u; goto out; }
L_80414E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80414E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2332(void)
{
    REGS();
    switch (pc) {
    case 0x80414E4u: goto L_80414E4;
    case 0x80414ECu: goto L_80414EC;
    case 0x80414F2u: goto L_80414F2;
    case 0x80414F8u: goto L_80414F8;
    case 0x8041510u: goto L_8041510;
    case 0x8041516u: goto L_8041516;
    case 0x804151Eu: goto L_804151E;
    default: goto bad;
    }
L_80414E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80414ECu;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80414EDu; pc = t & ~1u; goto out; }
L_80414EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034F2u;
cyc -= 2; { u32 t = r14 + 3678; r14 = 0x80414F3u; pc = t & ~1u; goto out; }
L_80414F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD4F8u;
cyc -= 2; { u32 t = r14 + 4080; r14 = 0x80414F9u; pc = t & ~1u; goto out; }
L_80414F8: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x90u);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn != fv) goto L_8041510;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_8041512;
L_8041510: cyc -= 2; w16(r4 + 50, r0);
L_8041512: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
L_8041516: cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804152Cu; goto out; }
L_804151E: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8041560u; goto out; }
    pc = 0x8041528u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2333(void)
{
    REGS();
    switch (pc) {
    case 0x804152Cu: goto L_804152C;
    case 0x8041558u: goto L_8041558;
    case 0x8041560u: goto L_8041560;
    case 0x8041566u: goto L_8041566;
    case 0x804156Cu: goto L_804156C;
    default: goto bad;
    }
L_804152C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (fc && !fz) goto L_804153A;
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; goto L_8041546;
L_804153A: cyc -= 2; r1 = ldr16(r4 + 36);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz && fn == fv) goto L_8041548;
cyc -= 2; ADDS(r0, r1, 0x6u);
L_8041546: cyc -= 2; w16(r4 + 36, r0);
L_8041548: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8041560;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8041558u;
cyc -= 2; { u32 t = r14 + 2516; r14 = 0x8041559u; pc = t & ~1u; goto out; }
L_8041558: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004560u;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x8041561u; pc = t & ~1u; goto out; }
L_8041560: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8041566u;
cyc -= 2; { u32 t = r14 + 2678; r14 = 0x8041567u; pc = t & ~1u; goto out; }
L_8041566: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804156Cu;
cyc -= 2; { u32 t = r14 + 2800; r14 = 0x804156Du; pc = t & ~1u; goto out; }
L_804156C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804156Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2334(void)
{
    REGS();
    switch (pc) {
    case 0x8041570u: goto L_8041570;
    case 0x8041578u: goto L_8041578;
    case 0x804157Eu: goto L_804157E;
    case 0x804159Eu: goto L_804159E;
    case 0x80415A6u: goto L_80415A6;
    default: goto bad;
    }
L_8041570: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8041578u;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x8041579u; pc = t & ~1u; goto out; }
L_8041578: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800357Eu;
cyc -= 2; { u32 t = r14 + 3538; r14 = 0x804157Fu; pc = t & ~1u; goto out; }
L_804157E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80415A6;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80415A0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804159Eu;
cyc -= 2; { u32 t = r14 + 2610; r14 = 0x804159Fu; pc = t & ~1u; goto out; }
L_804159E: cyc -= 2; goto L_80415A6;
L_80415A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80415A6u;
cyc -= 2; { u32 t = r14 + 2354; r14 = 0x80415A7u; pc = t & ~1u; goto out; }
L_80415A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80415A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2335(void)
{
    REGS();
    switch (pc) {
    case 0x80415A8u: goto L_80415A8;
    case 0x80415B0u: goto L_80415B0;
    case 0x80415B6u: goto L_80415B6;
    case 0x80415BCu: goto L_80415BC;
    case 0x80415C2u: goto L_80415C2;
    case 0x80415D0u: goto L_80415D0;
    case 0x80415EAu: goto L_80415EA;
    case 0x80415F4u: goto L_80415F4;
    case 0x8041600u: goto L_8041600;
    case 0x8041604u: goto L_8041604;
    case 0x8041612u: goto L_8041612;
    case 0x8041614u: goto L_8041614;
    case 0x804161Eu: goto L_804161E;
    case 0x8041624u: goto L_8041624;
    case 0x8041626u: goto L_8041626;
    case 0x8041632u: goto L_8041632;
    case 0x804163Cu: goto L_804163C;
    case 0x8041642u: goto L_8041642;
    case 0x8041664u: goto L_8041664;
    default: goto bad;
    }
L_80415A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80415B0u;
cyc -= 2; { u32 t = r14 + 2308; r14 = 0x80415B1u; pc = t & ~1u; goto out; }
L_80415B0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80035B6u;
cyc -= 2; { u32 t = r14 + 3482; r14 = 0x80415B7u; pc = t & ~1u; goto out; }
L_80415B6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80415BCu;
cyc -= 2; { u32 t = r14 + 2592; r14 = 0x80415BDu; pc = t & ~1u; goto out; }
L_80415BC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80415C2u;
cyc -= 2; { u32 t = r14 + 2714; r14 = 0x80415C3u; pc = t & ~1u; goto out; }
L_80415C2: cyc -= 2; r1 = rd8(r5 + 13);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8041614;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r5 + 13, r4);
cyc -= 2; r14 = 0x80005D0u;
cyc -= 2; { u32 t = r14 + 2248; r14 = 0x80415D1u; pc = t & ~1u; goto out; }
L_80415D0: cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80415E2;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r2 = ldr32(r0 + 20);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80415F0;
cyc -= 2; r2 = ldr32(r0 + 24);
cyc -= 2; goto L_80415EC;
L_80415E2: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r2 = ldr32(r0 + 24);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80415F0;
L_80415EA: cyc -= 2; r2 = ldr32(r0 + 20);
L_80415EC: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8041600;
L_80415F0: cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x2u);
L_80415F4: cyc -= 2; if (!fz) goto L_8041600;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; { pc = 0x8041676u; goto out; }
L_8041600: cyc -= 2; r14 = 0x8000604u;
cyc -= 2; { u32 t = r14 + 2196; r14 = 0x8041605u; pc = t & ~1u; goto out; }
L_8041604: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8041612u;
cyc -= 2; { u32 t = r14 + 2246; r14 = 0x8041613u; pc = t & ~1u; goto out; }
L_8041612: cyc -= 2; { pc = 0x8041676u; goto out; }
L_8041614: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8041676u; goto out; }
L_804161E: cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8041676u; goto out; }
L_8041624: cyc -= 2; r0 = 0x30010A0u;
L_8041626: cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8041670u; goto out; }
L_8041632: cyc -= 2; r0 = 0xB5u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A163Cu;
cyc -= 2; { u32 t = r14 + 2880; r14 = 0x804163Du; pc = t & ~1u; goto out; }
L_804163C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8041676u; goto out; }
L_8041642: cyc -= 2; w32(r2 + 80, r5);
cyc -= 2; r1 = ldr32(r5 + 100);
cyc -= 2; w32(r1 + 16, r2);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r2);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x8003664u;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x8041665u; pc = t & ~1u; goto out; }
L_8041664: cyc -= 2; { pc = 0x8041676u; goto out; }
    pc = 0x8041666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2336(void)
{
    REGS();
    switch (pc) {
    case 0x8041670u: goto L_8041670;
    case 0x8041676u: goto L_8041676;
    case 0x8041678u: goto L_8041678;
    case 0x804168Cu: goto L_804168C;
    case 0x80416A4u: goto L_80416A4;
    case 0x80416B2u: goto L_80416B2;
    case 0x80416C8u: goto L_80416C8;
    case 0x80416E0u: goto L_80416E0;
    case 0x80416ECu: goto L_80416EC;
    case 0x80416F2u: goto L_80416F2;
    default: goto bad;
    }
L_8041670: cyc -= 2; w8(r5 + 12, r2);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
L_8041676: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041678: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80416E2;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r4 = ldr32(r0 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800368Cu;
cyc -= 2; { u32 t = r14 + 3200; r14 = 0x804168Du; pc = t & ~1u; goto out; }
L_804168C: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80416A6;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80036A4u;
cyc -= 2; { u32 t = r14 + 3232; r14 = 0x80416A5u; pc = t & ~1u; goto out; }
L_80416A4: cyc -= 2; goto L_80416E6;
L_80416A6: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80416D2;
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x804A6B2u;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x80416B3u; pc = t & ~1u; goto out; }
L_80416B2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80416E6;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; w32(r1 + 100, r0);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; w32(r0 + 12, r1);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x80036C8u;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x80416C9u; pc = t & ~1u; goto out; }
L_80416C8: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; goto L_80416E6;
L_80416D2: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80416E6;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80416E0u;
cyc -= 2; { u32 t = r14 + 2860; r14 = 0x80416E1u; pc = t & ~1u; goto out; }
L_80416E0: cyc -= 2; goto L_80416E6;
L_80416E2: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
L_80416E6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80416ECu;
cyc -= 2; { u32 t = r14 + 1992; r14 = 0x80416EDu; pc = t & ~1u; goto out; }
L_80416EC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80036F2u;
cyc -= 2; { u32 t = r14 + 3166; r14 = 0x80416F3u; pc = t & ~1u; goto out; }
L_80416F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80416F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2337(void)
{
    REGS();
    switch (pc) {
    case 0x80416F4u: goto L_80416F4;
    case 0x80416FCu: goto L_80416FC;
    case 0x8041700u: goto L_8041700;
    case 0x8041702u: goto L_8041702;
    case 0x8041706u: goto L_8041706;
    case 0x8041708u: goto L_8041708;
    case 0x8041710u: goto L_8041710;
    case 0x8041716u: goto L_8041716;
    case 0x8041730u: goto L_8041730;
    default: goto bad;
    }
L_80416F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80416FCu;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80416FDu; pc = t & ~1u; goto out; }
L_80416FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8041702u;
L_8041700: cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8041703u; pc = t & ~1u; goto out; }
L_8041702: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003708u;
L_8041706: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8041709u; pc = t & ~1u; goto out; }
L_8041708: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, 0x48u);
cyc -= 2; r3 = 0x32u; NZ(r3);
L_8041710: cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x8041738u; goto out; }
L_8041716: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, 0x48u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn != fv) goto L_8041728;
cyc -= 2; r2 = 0x10u; NZ(r2);
L_8041728: cyc -= 2; w8(r4 + 21, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E730u;
cyc -= 2; { u32 t = r14 + 2476; r14 = 0x8041731u; pc = t & ~1u; goto out; }
L_8041730: cyc -= 2; { pc = 0x804174Au; goto out; }
    pc = 0x8041732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2338(void)
{
    REGS();
    switch (pc) {
    case 0x8041738u: goto L_8041738;
    case 0x804174Au: goto L_804174A;
    case 0x804174Cu: goto L_804174C;
    case 0x8041754u: goto L_8041754;
    case 0x804175Au: goto L_804175A;
    case 0x8041760u: goto L_8041760;
    case 0x8041796u: goto L_8041796;
    default: goto bad;
    }
L_8041738: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804174A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804174Au;
cyc -= 2; { u32 t = r14 + 1974; r14 = 0x804174Bu; pc = t & ~1u; goto out; }
L_804174A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804174C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8041754u;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x8041755u; pc = t & ~1u; goto out; }
L_8041754: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800375Au;
cyc -= 2; { u32 t = r14 + 3062; r14 = 0x804175Bu; pc = t & ~1u; goto out; }
L_804175A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E760u;
cyc -= 2; { u32 t = r14 + 2428; r14 = 0x8041761u; pc = t & ~1u; goto out; }
L_8041760: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r0 + 6);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz && fn == fv) goto L_804177A;
cyc -= 2; r3 = 0xA0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r0, r2, r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_804178A;
L_804177A: cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (fz || fn != fv) goto L_804178A;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_804178A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80417A4u; goto out; }
L_8041796: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x80417C4u; goto out; }
    pc = 0x80417A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2339(void)
{
    REGS();
    switch (pc) {
    case 0x80417A4u: goto L_80417A4;
    case 0x80417C4u: goto L_80417C4;
    case 0x80417CAu: goto L_80417CA;
    default: goto bad;
    }
L_80417A4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (fc && !fz) goto L_80417B2;
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; goto L_80417C2;
L_80417B2: cyc -= 2; r2 = ldr16(r4 + 36);
cyc -= 2; r3 = 0x24u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; r0 = 0x1FFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_80417C4;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
L_80417C2: cyc -= 2; w16(r4 + 36, r0);
L_80417C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80417CAu;
cyc -= 2; { u32 t = r14 + 2298; r14 = 0x80417CBu; pc = t & ~1u; goto out; }
L_80417CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80417CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2340(void)
{
    REGS();
    switch (pc) {
    case 0x80417D0u: goto L_80417D0;
    case 0x80417D8u: goto L_80417D8;
    case 0x80417DEu: goto L_80417DE;
    case 0x80417EEu: goto L_80417EE;
    case 0x80417F0u: goto L_80417F0;
    case 0x80417FEu: goto L_80417FE;
    case 0x8041810u: goto L_8041810;
    default: goto bad;
    }
L_80417D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80417D8u;
cyc -= 2; { u32 t = r14 + 1756; r14 = 0x80417D9u; pc = t & ~1u; goto out; }
L_80417D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037DEu;
cyc -= 2; { u32 t = r14 + 2930; r14 = 0x80417DFu; pc = t & ~1u; goto out; }
L_80417DE: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x79u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80417F0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80417EEu;
cyc -= 2; { u32 t = r14 + 2262; r14 = 0x80417EFu; pc = t & ~1u; goto out; }
L_80417EE: cyc -= 2; { pc = 0x8041846u; goto out; }
L_80417F0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8041846u; goto out; }
L_80417FE: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fc && !fz) { pc = 0x804183Cu; goto out; }
L_8041810: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 28);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 32);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 36);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 40);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { pc = 0x8041846u; goto out; }
    pc = 0x8041836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2341(void)
{
    REGS();
    switch (pc) {
    case 0x804183Cu: goto L_804183C;
    case 0x8041846u: goto L_8041846;
    case 0x8041848u: goto L_8041848;
    case 0x8041850u: goto L_8041850;
    case 0x8041856u: goto L_8041856;
    case 0x8041892u: goto L_8041892;
    case 0x804189Au: goto L_804189A;
    case 0x80418A8u: goto L_80418A8;
    case 0x80418B2u: goto L_80418B2;
    case 0x80418BCu: goto L_80418BC;
    case 0x80418C2u: goto L_80418C2;
    default: goto bad;
    }
L_804183C: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r3 + 0, r2);
L_8041846: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041848: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8041850u;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8041851u; pc = t & ~1u; goto out; }
L_8041850: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003856u;
cyc -= 2; { u32 t = r14 + 2810; r14 = 0x8041857u; pc = t & ~1u; goto out; }
L_8041856: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz) goto L_8041872;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; goto L_80418C2;
L_8041872: cyc -= 2; CMP(r0, 0xF0u);
cyc -= 2; if (!fz) goto L_80418C2;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; ADDS(r0, r0, 0xF5u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = 0x16Bu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C892u;
cyc -= 2; { u32 t = r14 + 2650; r14 = 0x8041893u; pc = t & ~1u; goto out; }
L_8041892: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x800389Au;
cyc -= 2; { u32 t = r14 + 2730; r14 = 0x804189Bu; pc = t & ~1u; goto out; }
L_804189A: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r14 = 0x80038A8u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x80418A9u; pc = t & ~1u; goto out; }
L_80418A8: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; r14 = 0x80038B2u;
cyc -= 2; { u32 t = r14 + 2630; r14 = 0x80418B3u; pc = t & ~1u; goto out; }
L_80418B2: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x80038BCu;
cyc -= 2; { u32 t = r14 + 2620; r14 = 0x80418BDu; pc = t & ~1u; goto out; }
L_80418BC: cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A28C2u;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x80418C3u; pc = t & ~1u; goto out; }
L_80418C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80418C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2342(void)
{
    REGS();
    switch (pc) {
    case 0x80418CCu: goto L_80418CC;
    case 0x80418D6u: goto L_80418D6;
    case 0x80418DAu: goto L_80418DA;
    case 0x80418FAu: goto L_80418FA;
    case 0x804190Au: goto L_804190A;
    case 0x8041912u: goto L_8041912;
    case 0x804191Cu: goto L_804191C;
    case 0x8041926u: goto L_8041926;
    default: goto bad;
    }
L_80418CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804192Cu; goto out; }
L_80418D6: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8041988u; goto out; }
L_80418DA: cyc -= 2; r2 = 0x80D0590u;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80419BCu; goto out; }
L_80418FA: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C90Au;
cyc -= 2; { u32 t = r14 + 2530; r14 = 0x804190Bu; pc = t & ~1u; goto out; }
L_804190A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8003912u;
cyc -= 2; { u32 t = r14 + 2610; r14 = 0x8041913u; pc = t & ~1u; goto out; }
L_8041912: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x800391Cu;
cyc -= 2; { u32 t = r14 + 2524; r14 = 0x804191Du; pc = t & ~1u; goto out; }
L_804191C: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x8003926u;
cyc -= 2; { u32 t = r14 + 2514; r14 = 0x8041927u; pc = t & ~1u; goto out; }
L_8041926: cyc -= 2; { pc = 0x80419BCu; goto out; }
    pc = 0x8041928u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2343(void)
{
    REGS();
    switch (pc) {
    case 0x804192Cu: goto L_804192C;
    case 0x8041932u: goto L_8041932;
    case 0x8041938u: goto L_8041938;
    case 0x8041940u: goto L_8041940;
    case 0x8041942u: goto L_8041942;
    case 0x8041948u: goto L_8041948;
    case 0x8041952u: goto L_8041952;
    case 0x8041974u: goto L_8041974;
    case 0x804197Cu: goto L_804197C;
    case 0x8041986u: goto L_8041986;
    case 0x8041988u: goto L_8041988;
    case 0x804198Eu: goto L_804198E;
    case 0x8041996u: goto L_8041996;
    case 0x80419BCu: goto L_80419BC;
    default: goto bad;
    }
L_804192C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E932u;
cyc -= 2; { u32 t = r14 + 1962; r14 = 0x8041933u; pc = t & ~1u; goto out; }
L_8041932: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003938u;
cyc -= 2; { u32 t = r14 + 2584; r14 = 0x8041939u; pc = t & ~1u; goto out; }
L_8041938: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r14 = 0x8003940u;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8041941u; pc = t & ~1u; goto out; }
L_8041940: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041942: cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x8003948u;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x8041949u; pc = t & ~1u; goto out; }
L_8041948: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003952u;
cyc -= 2; { u32 t = r14 + 1802; r14 = 0x8041953u; pc = t & ~1u; goto out; }
L_8041952: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80419BC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x6u);
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F974u;
cyc -= 2; { u32 t = r14 + 2512; r14 = 0x8041975u; pc = t & ~1u; goto out; }
L_8041974: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x800397Cu;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x804197Du; pc = t & ~1u; goto out; }
L_804197C: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r1 = 0x16u; NZ(r1);
cyc -= 2; r14 = 0x8003986u;
cyc -= 2; { u32 t = r14 + 2418; r14 = 0x8041987u; pc = t & ~1u; goto out; }
L_8041986: cyc -= 2; goto L_80419BC;
L_8041988: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800398Eu;
cyc -= 2; { u32 t = r14 + 2498; r14 = 0x804198Fu; pc = t & ~1u; goto out; }
L_804198E: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x8003996u;
cyc -= 2; { u32 t = r14 + 2422; r14 = 0x8041997u; pc = t & ~1u; goto out; }
L_8041996: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80419BC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x6u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80419BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80419BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2344(void)
{
    REGS();
    switch (pc) {
    case 0x80419C0u: goto L_80419C0;
    case 0x80419C8u: goto L_80419C8;
    case 0x80419D0u: goto L_80419D0;
    case 0x80419DEu: goto L_80419DE;
    case 0x80419E8u: goto L_80419E8;
    case 0x80419EEu: goto L_80419EE;
    case 0x8041A00u: goto L_8041A00;
    case 0x8041A0Eu: goto L_8041A0E;
    case 0x8041A10u: goto L_8041A10;
    case 0x8041A24u: goto L_8041A24;
    default: goto bad;
    }
L_80419C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80039C8u;
cyc -= 2; { u32 t = r14 + 2440; r14 = 0x80419C9u; pc = t & ~1u; goto out; }
L_80419C8: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x80039D0u;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x80419D1u; pc = t & ~1u; goto out; }
L_80419D0: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80419DE;
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r14 = 0x80039DEu;
cyc -= 2; { u32 t = r14 + 2350; r14 = 0x80419DFu; pc = t & ~1u; goto out; }
L_80419DE: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041A10;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8041A3Cu; goto out; }
L_80419E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80419EEu;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x80419EFu; pc = t & ~1u; goto out; }
L_80419EE: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8041A8Cu; goto out; }
L_8041A00: cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8003A0Eu;
cyc -= 2; { u32 t = r14 + 2358; r14 = 0x8041A0Fu; pc = t & ~1u; goto out; }
L_8041A0E: cyc -= 2; { pc = 0x8041A9Au; goto out; }
L_8041A10: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0xFFFF8000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { pc = 0x8041A9Au; goto out; }
L_8041A24: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { pc = 0x8041A9Au; goto out; }
    pc = 0x8041A36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2345(void)
{
    REGS();
    switch (pc) {
    case 0x8041A3Cu: goto L_8041A3C;
    case 0x8041A42u: goto L_8041A42;
    case 0x8041A4Eu: goto L_8041A4E;
    case 0x8041A52u: goto L_8041A52;
    case 0x8041A54u: goto L_8041A54;
    case 0x8041A62u: goto L_8041A62;
    case 0x8041A70u: goto L_8041A70;
    case 0x8041A7Au: goto L_8041A7A;
    case 0x8041A84u: goto L_8041A84;
    default: goto bad;
    }
L_8041A3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8041A42u;
cyc -= 2; { u32 t = r14 + 1138; r14 = 0x8041A43u; pc = t & ~1u; goto out; }
L_8041A42: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041A4E;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8041A9Au; goto out; }
L_8041A4E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA54u;
L_8041A52: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8041A55u; pc = t & ~1u; goto out; }
L_8041A54: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x48u);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8041A9Au; goto out; }
L_8041A62: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r14 = 0x8003A70u;
cyc -= 2; { u32 t = r14 + 2184; r14 = 0x8041A71u; pc = t & ~1u; goto out; }
L_8041A70: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r14 = 0x8003A7Au;
cyc -= 2; { u32 t = r14 + 2174; r14 = 0x8041A7Bu; pc = t & ~1u; goto out; }
L_8041A7A: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r14 = 0x8003A84u;
cyc -= 2; { u32 t = r14 + 2164; r14 = 0x8041A85u; pc = t & ~1u; goto out; }
L_8041A84: cyc -= 2; { pc = 0x8041A9Au; goto out; }
    pc = 0x8041A86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2346(void)
{
    REGS();
    switch (pc) {
    case 0x8041A8Cu: goto L_8041A8C;
    case 0x8041A9Au: goto L_8041A9A;
    case 0x8041A9Cu: goto L_8041A9C;
    case 0x8041AACu: goto L_8041AAC;
    default: goto bad;
    }
L_8041A8C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041A9A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8041A9Au;
cyc -= 2; { u32 t = r14 + 1906; r14 = 0x8041A9Bu; pc = t & ~1u; goto out; }
L_8041A9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041A9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D0594u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000AACu;
cyc -= 2; { u32 t = r14 + 1168; r14 = 0x8041AADu; pc = t & ~1u; goto out; }
L_8041AAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041AAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2347(void)
{
    REGS();
    switch (pc) {
    case 0x8041AB4u: goto L_8041AB4;
    case 0x8041AC0u: goto L_8041AC0;
    case 0x8041AEAu: goto L_8041AEA;
    case 0x8041AF6u: goto L_8041AF6;
    case 0x8041B0Cu: goto L_8041B0C;
    case 0x8041B14u: goto L_8041B14;
    case 0x8041B1Cu: goto L_8041B1C;
    case 0x8041B24u: goto L_8041B24;
    case 0x8041B30u: goto L_8041B30;
    case 0x8041B3Eu: goto L_8041B3E;
    case 0x8041B4Cu: goto L_8041B4C;
    case 0x8041B5Au: goto L_8041B5A;
    case 0x8041B68u: goto L_8041B68;
    case 0x8041B72u: goto L_8041B72;
    default: goto bad;
    }
L_8041AB4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r14 = 0x8078AC0u;
cyc -= 2; { u32 t = r14 + 3832; r14 = 0x8041AC1u; pc = t & ~1u; goto out; }
L_8041AC0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041B72;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 13, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; r1 = rd8(r6 + 17);
cyc -= 2; r4 = 0x10u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r1 = r8_;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 17, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x8003AEAu;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8041AEBu; pc = t & ~1u; goto out; }
L_8041AEA: cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; r7 = ldr32(r0 + 4);
cyc -= 2; w32(r7 + 100, r5);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x805DAF6u;
cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8041AF7u; pc = t & ~1u; goto out; }
L_8041AF6: cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; w32(r0 + 4, r5);
cyc -= 2; r7 = ldr32(r0 + 8);
cyc -= 2; r0 = rd8(r7 + 17);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r0 = r8_;
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; w8(r7 + 17, r4);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80ACB0Cu;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x8041B0Du; pc = t & ~1u; goto out; }
L_8041B0C: cyc -= 2; r1 = 0x1F5u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80ACB14u;
cyc -= 2; { u32 t = r14 + 3072; r14 = 0x8041B15u; pc = t & ~1u; goto out; }
L_8041B14: cyc -= 2; r1 = 0x16Bu;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x801CB1Cu;
cyc -= 2; { u32 t = r14 + 2000; r14 = 0x8041B1Du; pc = t & ~1u; goto out; }
L_8041B1C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x1Au; NZ(r1);
cyc -= 2; r14 = 0x8003B24u;
cyc -= 2; { u32 t = r14 + 2004; r14 = 0x8041B25u; pc = t & ~1u; goto out; }
L_8041B24: cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; r7 = ldr32(r0 + 12);
cyc -= 2; w32(r7 + 100, r5);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x805DB30u;
cyc -= 2; { u32 t = r14 + 1812; r14 = 0x8041B31u; pc = t & ~1u; goto out; }
L_8041B30: cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; w32(r0 + 12, r5);
cyc -= 2; r7 = ldr32(r0 + 28);
cyc -= 2; w32(r7 + 100, r5);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x805DB3Eu;
cyc -= 2; { u32 t = r14 + 1798; r14 = 0x8041B3Fu; pc = t & ~1u; goto out; }
L_8041B3E: cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; w32(r0 + 28, r5);
cyc -= 2; r7 = ldr32(r0 + 32);
cyc -= 2; w32(r7 + 100, r5);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x805DB4Cu;
cyc -= 2; { u32 t = r14 + 1784; r14 = 0x8041B4Du; pc = t & ~1u; goto out; }
L_8041B4C: cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; w32(r0 + 32, r5);
cyc -= 2; r7 = ldr32(r0 + 36);
cyc -= 2; w32(r7 + 100, r5);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x805DB5Au;
cyc -= 2; { u32 t = r14 + 1770; r14 = 0x8041B5Bu; pc = t & ~1u; goto out; }
L_8041B5A: cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; w32(r0 + 36, r5);
cyc -= 2; r7 = ldr32(r0 + 40);
cyc -= 2; w32(r7 + 100, r5);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x805DB68u;
cyc -= 2; { u32 t = r14 + 1756; r14 = 0x8041B69u; pc = t & ~1u; goto out; }
L_8041B68: cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; w32(r0 + 40, r5);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x8077B72u;
cyc -= 2; { u32 t = r14 + 2378; r14 = 0x8041B73u; pc = t & ~1u; goto out; }
L_8041B72: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041B78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2348(void)
{
    REGS();
    switch (pc) {
    case 0x8041B80u: goto L_8041B80;
    case 0x8041B8Cu: goto L_8041B8C;
    case 0x8041B9Au: goto L_8041B9A;
    case 0x8041BA6u: goto L_8041BA6;
    case 0x8041BB4u: goto L_8041BB4;
    default: goto bad;
    }
L_8041B80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x8003B8Cu;
cyc -= 2; { u32 t = r14 + 1920; r14 = 0x8041B8Du; pc = t & ~1u; goto out; }
L_8041B8C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8041BBCu; goto out; }
L_8041B9A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041BA6;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8041BC2u; goto out; }
L_8041BA6: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1651u;
cyc -= 2; r14 = 0x8055BB4u;
cyc -= 2; { u32 t = r14 + 836; r14 = 0x8041BB5u; pc = t & ~1u; goto out; }
L_8041BB4: cyc -= 2; { pc = 0x8041BC2u; goto out; }
    pc = 0x8041BB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2349(void)
{
    REGS();
    switch (pc) {
    case 0x8041BBCu: goto L_8041BBC;
    case 0x8041BC2u: goto L_8041BC2;
    case 0x8041BC4u: goto L_8041BC4;
    case 0x8041BD0u: goto L_8041BD0;
    case 0x8041BDCu: goto L_8041BDC;
    case 0x8041BE4u: goto L_8041BE4;
    default: goto bad;
    }
L_8041BBC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BC2u;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x8041BC3u; pc = t & ~1u; goto out; }
L_8041BC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041BC4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x8003BD0u;
cyc -= 2; { u32 t = r14 + 1852; r14 = 0x8041BD1u; pc = t & ~1u; goto out; }
L_8041BD0: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8041C2Cu; goto out; }
L_8041BDC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x8041BF0u; goto out; }
L_8041BE4: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8041C2Cu; goto out; }
    pc = 0x8041BEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2350(void)
{
    REGS();
    switch (pc) {
    case 0x8041BF0u: goto L_8041BF0;
    case 0x8041C02u: goto L_8041C02;
    case 0x8041C10u: goto L_8041C10;
    case 0x8041C2Cu: goto L_8041C2C;
    default: goto bad;
    }
L_8041BF0: cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x45u);
cyc -= 2; if (fc && !fz) goto L_8041C2C;
cyc -= 2; r0 = 0xB6u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C02u;
cyc -= 2; { u32 t = r14 + 1402; r14 = 0x8041C03u; pc = t & ~1u; goto out; }
L_8041C02: cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; r0 = 0xB6u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C10u;
cyc -= 2; { u32 t = r14 + 1388; r14 = 0x8041C11u; pc = t & ~1u; goto out; }
L_8041C10: cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r5);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x9Au);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xE2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1C2Cu;
cyc -= 2; { u32 t = r14 + 3668; r14 = 0x8041C2Du; pc = t & ~1u; goto out; }
L_8041C2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041C2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2351(void)
{
    REGS();
    switch (pc) {
    case 0x8041C34u: goto L_8041C34;
    case 0x8041C40u: goto L_8041C40;
    case 0x8041C4Cu: goto L_8041C4C;
    case 0x8041C54u: goto L_8041C54;
    case 0x8041C76u: goto L_8041C76;
    case 0x8041C88u: goto L_8041C88;
    case 0x8041C8Eu: goto L_8041C8E;
    case 0x8041C96u: goto L_8041C96;
    default: goto bad;
    }
L_8041C34: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x8003C40u;
cyc -= 2; { u32 t = r14 + 1740; r14 = 0x8041C41u; pc = t & ~1u; goto out; }
L_8041C40: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041C4C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { pc = 0x8041CC8u; goto out; }
L_8041C4C: cyc -= 2; r1 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0xEFu);
cyc -= 2; if (fc && !fz) { pc = 0x8041C9Cu; goto out; }
L_8041C54: cyc -= 2; CMP(r0, 0xB7u);
cyc -= 2; if (!fc || fz) goto L_8041C88;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8041C88;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r4 = 0x80D05ACu;
cyc -= 2; r1 = rd8(r5 + 15);
cyc -= 2; SUBS(r1, r1, 0xB8u);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x801CC76u;
cyc -= 2; { u32 t = r14 + 1654; r14 = 0x8041C77u; pc = t & ~1u; goto out; }
L_8041C76: cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; r1 = rd8(r5 + 15);
cyc -= 2; SUBS(r1, r1, 0xB8u);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x801CC88u;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8041C89u; pc = t & ~1u; goto out; }
L_8041C88: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0xE6u);
cyc -= 2; if (!fz) { pc = 0x8041CBCu; goto out; }
L_8041C8E: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804EC96u;
cyc -= 2; { u32 t = r14 + 4090; r14 = 0x8041C97u; pc = t & ~1u; goto out; }
L_8041C96: cyc -= 2; { pc = 0x8041CBCu; goto out; }
    pc = 0x8041C98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2352(void)
{
    REGS();
    switch (pc) {
    case 0x8041C9Cu: goto L_8041C9C;
    case 0x8041CB4u: goto L_8041CB4;
    case 0x8041CBCu: goto L_8041CBC;
    case 0x8041CC8u: goto L_8041CC8;
    default: goto bad;
    }
L_8041C9C: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r1 = 0x173u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801CCB4u;
cyc -= 2; { u32 t = r14 + 1592; r14 = 0x8041CB5u; pc = t & ~1u; goto out; }
L_8041CB4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x8003CBCu;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8041CBDu; pc = t & ~1u; goto out; }
L_8041CBC: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8041CC8u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x8041CC9u; pc = t & ~1u; goto out; }
L_8041CC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041CCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2353(void)
{
    REGS();
    switch (pc) {
    case 0x8041CD0u: goto L_8041CD0;
    case 0x8041CE0u: goto L_8041CE0;
    case 0x8041CE8u: goto L_8041CE8;
    default: goto bad;
    }
L_8041CD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8041CE0u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x8041CE1u; pc = t & ~1u; goto out; }
L_8041CE0: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x8003CE8u;
cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8041CE9u; pc = t & ~1u; goto out; }
L_8041CE8: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8041CF8;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8041CF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041CFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2354(void)
{
    REGS();
    switch (pc) {
    case 0x8041D00u: goto L_8041D00;
    case 0x8041D18u: goto L_8041D18;
    case 0x8041D22u: goto L_8041D22;
    case 0x8041D26u: goto L_8041D26;
    case 0x8041D28u: goto L_8041D28;
    case 0x8041D40u: goto L_8041D40;
    case 0x8041D7Eu: goto L_8041D7E;
    default: goto bad;
    }
L_8041D00: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8041D26;
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807BD18u;
cyc -= 2; { u32 t = r14 + 2576; r14 = 0x8041D19u; pc = t & ~1u; goto out; }
L_8041D18: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; w32(r0 + 100, r5);
cyc -= 2; r14 = 0x805DD22u;
cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8041D23u; pc = t & ~1u; goto out; }
L_8041D22: cyc -= 2; r14 = 0x805DD26u;
cyc -= 2; { u32 t = r14 + 1250; r14 = 0x8041D27u; pc = t & ~1u; goto out; }
L_8041D26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041D28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8041D7E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x51u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1D40u;
cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8041D41u; pc = t & ~1u; goto out; }
L_8041D40: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8041D7E;
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x80D05BCu;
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
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807FD7Eu;
cyc -= 2; { u32 t = r14 + 1478; r14 = 0x8041D7Fu; pc = t & ~1u; goto out; }
L_8041D7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041D80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2355(void)
{
    REGS();
    switch (pc) {
    case 0x8041D84u: goto L_8041D84;
    case 0x8041D90u: goto L_8041D90;
    case 0x8041D96u: goto L_8041D96;
    case 0x8041D9Cu: goto L_8041D9C;
    case 0x8041DB0u: goto L_8041DB0;
    case 0x8041DBCu: goto L_8041DBC;
    default: goto bad;
    }
L_8041D84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x45u);
cyc -= 2; if (fc && !fz) { pc = 0x8041DC8u; goto out; }
L_8041D90: cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r14 = 0x801CD96u;
cyc -= 2; { u32 t = r14 + 2946; r14 = 0x8041D97u; pc = t & ~1u; goto out; }
L_8041D96: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8041DC8u; goto out; }
L_8041D9C: cyc -= 2; w32(r5 + 100, r4);
cyc -= 2; w32(r4 + 0, r5);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 12, r0);
cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; w32(r4 + 24, r0);
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049DB0u;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8041DB1u; pc = t & ~1u; goto out; }
L_8041DB0: cyc -= 2; w32(r0 + 100, r4);
cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8049DBCu;
cyc -= 2; { u32 t = r14 + 2496; r14 = 0x8041DBDu; pc = t & ~1u; goto out; }
L_8041DBC: cyc -= 2; w32(r0 + 100, r4);
cyc -= 2; w32(r4 + 8, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8041DCAu; goto out; }
    pc = 0x8041DC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2356(void)
{
    REGS();
    switch (pc) {
    case 0x8041DC8u: goto L_8041DC8;
    case 0x8041DCAu: goto L_8041DCA;
    case 0x8041DCCu: goto L_8041DCC;
    case 0x8041DD8u: goto L_8041DD8;
    case 0x8041DE0u: goto L_8041DE0;
    case 0x8041DF0u: goto L_8041DF0;
    case 0x8041E00u: goto L_8041E00;
    case 0x8041E10u: goto L_8041E10;
    default: goto bad;
    }
L_8041DC8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8041DCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041DCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x43u);
cyc -= 2; if (fc && !fz) { pc = 0x8041E20u; goto out; }
L_8041DD8: cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8049DE0u;
cyc -= 2; { u32 t = r14 + 2460; r14 = 0x8041DE1u; pc = t & ~1u; goto out; }
L_8041DE0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; w32(r0 + 28, r1);
cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049DF0u;
cyc -= 2; { u32 t = r14 + 2444; r14 = 0x8041DF1u; pc = t & ~1u; goto out; }
L_8041DF0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; w32(r0 + 32, r1);
cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8049E00u;
cyc -= 2; { u32 t = r14 + 2428; r14 = 0x8041E01u; pc = t & ~1u; goto out; }
L_8041E00: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; w32(r0 + 36, r1);
cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8049E10u;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x8041E11u; pc = t & ~1u; goto out; }
L_8041E10: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; w32(r0 + 40, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8041E22u; goto out; }
    pc = 0x8041E1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2357(void)
{
    REGS();
    switch (pc) {
    case 0x8041E20u: goto L_8041E20;
    case 0x8041E22u: goto L_8041E22;
    case 0x8041E24u: goto L_8041E24;
    case 0x8041E32u: goto L_8041E32;
    default: goto bad;
    }
L_8041E20: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8041E22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041E24: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x46u);
cyc -= 2; if (!fc || fz) { pc = 0x8041E3Cu; goto out; }
L_8041E32: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8041E78u; goto out; }
    pc = 0x8041E36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2358(void)
{
    REGS();
    switch (pc) {
    case 0x8041E3Cu: goto L_8041E3C;
    case 0x8041E58u: goto L_8041E58;
    case 0x8041E66u: goto L_8041E66;
    case 0x8041E6Au: goto L_8041E6A;
    default: goto bad;
    }
L_8041E3C: cyc -= 2; r7 = ldr32(r5 + 100);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r0 = asr_r(r0, r6 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041E66;
cyc -= 2; r0 = 0x52u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8049E58u;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x8041E59u; pc = t & ~1u; goto out; }
L_8041E58: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w8(r4 + 11, r6);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EE66u;
cyc -= 2; { u32 t = r14 + 1534; r14 = 0x8041E67u; pc = t & ~1u; goto out; }
L_8041E66: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8041E74u; goto out; }
L_8041E6A: cyc -= 2; w32(r7 + 20, r4);
cyc -= 2; { pc = 0x8041E76u; goto out; }
    pc = 0x8041E6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2359(void)
{
    REGS();
    switch (pc) {
    case 0x8041E74u: goto L_8041E74;
    case 0x8041E76u: goto L_8041E76;
    case 0x8041E78u: goto L_8041E78;
    default: goto bad;
    }
L_8041E74: cyc -= 2; w32(r7 + 24, r4);
L_8041E76: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8041E78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2360(void)
{
    REGS();
    switch (pc) {
    case 0x8041E7Cu: goto L_8041E7C;
    case 0x8041E88u: goto L_8041E88;
    case 0x8041E8Eu: goto L_8041E8E;
    case 0x8041E92u: goto L_8041E92;
    case 0x8041E9Au: goto L_8041E9A;
    case 0x8041EA2u: goto L_8041EA2;
    case 0x8041EA8u: goto L_8041EA8;
    default: goto bad;
    }
L_8041E7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x4Cu);
cyc -= 2; if (fc && !fz) { pc = 0x8041EB0u; goto out; }
L_8041E88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040E8Eu;
cyc -= 2; { u32 t = r14 + 3830; r14 = 0x8041E8Fu; pc = t & ~1u; goto out; }
L_8041E8E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8041EB0u; goto out; }
L_8041E92: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8040E9Au;
cyc -= 2; { u32 t = r14 + 3978; r14 = 0x8041E9Bu; pc = t & ~1u; goto out; }
L_8041E9A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8040EA2u;
cyc -= 2; { u32 t = r14 + 3970; r14 = 0x8041EA3u; pc = t & ~1u; goto out; }
L_8041EA2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8040EA8u;
cyc -= 2; { u32 t = r14 + 3876; r14 = 0x8041EA9u; pc = t & ~1u; goto out; }
L_8041EA8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8041EB2u; goto out; }
    pc = 0x8041EACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2361(void)
{
    REGS();
    switch (pc) {
    case 0x8041EB0u: goto L_8041EB0;
    case 0x8041EB2u: goto L_8041EB2;
    case 0x8041EB4u: goto L_8041EB4;
    default: goto bad;
    }
L_8041EB0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8041EB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041EB4: cyc -= 2; r3 = 0x80D05CCu;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x78u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; w16(r0 + 54, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8041ED4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2362(void)
{
    REGS();
    switch (pc) {
    case 0x8041ED8u: goto L_8041ED8;
    case 0x8041EE4u: goto L_8041EE4;
    case 0x8041EF8u: goto L_8041EF8;
    default: goto bad;
    }
L_8041ED8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r14 = 0x7FFFEE4u;
cyc -= 2; { u32 t = r14 + 4020; r14 = 0x8041EE5u; pc = t & ~1u; goto out; }
L_8041EE4: cyc -= 2; r1 = 0x80D05D4u;
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8041EF8u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x8041EF9u; pc = t & ~1u; goto out; }
L_8041EF8: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041EFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2363(void)
{
    REGS();
    switch (pc) {
    case 0x8041F00u: goto L_8041F00;
    case 0x8041F0Cu: goto L_8041F0C;
    default: goto bad;
    }
L_8041F00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x7FFFF0Cu;
cyc -= 2; { u32 t = r14 + 3980; r14 = 0x8041F0Du; pc = t & ~1u; goto out; }
L_8041F0C: cyc -= 2; r2 = 0x80D05D8u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041F28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2364(void)
{
    REGS();
    switch (pc) {
    case 0x8041F2Cu: goto L_8041F2C;
    case 0x8041F56u: goto L_8041F56;
    case 0x8041F68u: goto L_8041F68;
    case 0x8041F82u: goto L_8041F82;
    case 0x8041F94u: goto L_8041F94;
    case 0x8041FA0u: goto L_8041FA0;
    default: goto bad;
    }
L_8041F2C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r6 = ldrsh(r5 + r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; SUBS(r7, r7, 0x10u);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r4 = ldr32(r0 + 20);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8041F68;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_8041F68;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r3 = 0x30u; NZ(r3);
cyc -= 2; r14 = 0x806EF56u;
cyc -= 2; { u32 t = r14 + 1954; r14 = 0x8041F57u; pc = t & ~1u; goto out; }
L_8041F56: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041F68;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; { pc = 0x8041FC8u; goto out; }
L_8041F68: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r4 = ldr32(r0 + 24);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8041F94;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_8041F94;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r3 = 0x30u; NZ(r3);
cyc -= 2; r14 = 0x806EF82u;
cyc -= 2; { u32 t = r14 + 1910; r14 = 0x8041F83u; pc = t & ~1u; goto out; }
L_8041F82: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041F94;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; { pc = 0x8041FC8u; goto out; }
L_8041F94: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r1 = ldrsh(r0 + r4);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x3Fu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8041FB4u; goto out; }
L_8041FA0: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x18u);
cyc -= 2; { pc = 0x8041FBCu; goto out; }
    pc = 0x8041FAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2365(void)
{
    REGS();
    switch (pc) {
    case 0x8041FB4u: goto L_8041FB4;
    case 0x8041FBCu: goto L_8041FBC;
    case 0x8041FC8u: goto L_8041FC8;
    case 0x8041FCCu: goto L_8041FCC;
    default: goto bad;
    }
L_8041FB4: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; SUBS(r3, r3, 0x28u);
L_8041FBC: cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r5 + r4);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r1 = ldrsh(r5 + r4);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r2 = ldrsh(r2 + r4);
L_8041FC8: cyc -= 2; r14 = 0x8003FCCu;
cyc -= 2; { u32 t = r14 + 1696; r14 = 0x8041FCDu; pc = t & ~1u; goto out; }
L_8041FCC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041FCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2366(void)
{
    REGS();
    switch (pc) {
    case 0x8041FD0u: goto L_8041FD0;
    default: goto bad;
    }
L_8041FD0: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; w8(r0 + 13, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8041FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2367(void)
{
    REGS();
    switch (pc) {
    case 0x8041FDCu: goto L_8041FDC;
    case 0x8041FEEu: goto L_8041FEE;
    case 0x8042002u: goto L_8042002;
    case 0x804200Au: goto L_804200A;
    case 0x8042014u: goto L_8042014;
    default: goto bad;
    }
L_8041FDC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8041FEE;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { pc = 0x8042058u; goto out; }
L_8041FEE: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; SUBS(r1, r1, 0x44u);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x60u);
cyc -= 2; if (fc && !fz) { pc = 0x804202Au; goto out; }
L_8042002: cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r2 = ldrsh(r4 + r6);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x38u);
L_804200A: cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r1 = ldrsh(r3 + r6);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; CMP(r0, 0x38u);
cyc -= 2; if (fc && !fz) { pc = 0x8042020u; goto out; }
L_8042014: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r5 = ldr32(r0 + 24);
cyc -= 2; { pc = 0x804202Au; goto out; }
    pc = 0x804201Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2368(void)
{
    REGS();
    switch (pc) {
    case 0x8042020u: goto L_8042020;
    case 0x8042026u: goto L_8042026;
    case 0x804202Au: goto L_804202A;
    case 0x8042038u: goto L_8042038;
    case 0x8042058u: goto L_8042058;
    default: goto bad;
    }
L_8042020: cyc -= 2; SUBS(r0, r1, r2);
cyc -= 2; CMP(r0, 0x38u);
cyc -= 2; if (fc && !fz) goto L_804202A;
L_8042026: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r5 = ldr32(r0 + 20);
L_804202A: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8042052;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_804205A;
cyc -= 2; r14 = 0x8000038u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8042039u; pc = t & ~1u; goto out; }
L_8042038: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_804205A;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; goto L_8042058;
L_8042052: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8042058: cyc -= 2; w16(r1 + 0, r0);
L_804205A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804205Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2369(void)
{
    REGS();
    switch (pc) {
    case 0x804205Cu: goto L_804205C;
    case 0x8042070u: goto L_8042070;
    case 0x804207Au: goto L_804207A;
    case 0x804207Eu: goto L_804207E;
    case 0x8042086u: goto L_8042086;
    case 0x8042094u: goto L_8042094;
    case 0x804209Au: goto L_804209A;
    default: goto bad;
    }
L_804205C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Eu);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_8042070;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { pc = 0x80420C0u; goto out; }
L_8042070: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x79u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80420AEu; goto out; }
L_804207A: cyc -= 2; r14 = 0x800007Eu;
cyc -= 2; { u32 t = r14 + 3610; r14 = 0x804207Fu; pc = t & ~1u; goto out; }
L_804207E: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80420A4u; goto out; }
L_8042086: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80420A4u; goto out; }
L_8042094: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804209Au;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x804209Bu; pc = t & ~1u; goto out; }
L_804209A: cyc -= 2; w8(r6 + 0, r5);
cyc -= 2; { pc = 0x80420C2u; goto out; }
    pc = 0x804209Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2370(void)
{
    REGS();
    switch (pc) {
    case 0x80420A4u: goto L_80420A4;
    case 0x80420AEu: goto L_80420AE;
    case 0x80420B6u: goto L_80420B6;
    case 0x80420C0u: goto L_80420C0;
    case 0x80420C2u: goto L_80420C2;
    case 0x80420C4u: goto L_80420C4;
    case 0x80420E6u: goto L_80420E6;
    case 0x80420F4u: goto L_80420F4;
    case 0x8042106u: goto L_8042106;
    default: goto bad;
    }
L_80420A4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_80420C2;
L_80420AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80420B6u;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x80420B7u; pc = t & ~1u; goto out; }
L_80420B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80420C2;
cyc -= 2; w8(r6 + 0, r7);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80420C0: cyc -= 2; w16(r5 + 0, r0);
L_80420C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80420C4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x7Eu);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_80420D8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; goto L_804210E;
L_80420D8: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x79u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80420FE;
cyc -= 2; r14 = 0x80000E6u;
cyc -= 2; { u32 t = r14 + 3506; r14 = 0x80420E7u; pc = t & ~1u; goto out; }
L_80420E6: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80420FA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80420F4u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x80420F5u; pc = t & ~1u; goto out; }
L_80420F4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; goto L_8042110;
L_80420FA: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; goto L_804210E;
L_80420FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8042106u;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x8042107u; pc = t & ~1u; goto out; }
L_8042106: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8042110;
cyc -= 2; w8(r5 + 0, r7);
cyc -= 2; r0 = 0xB4u; NZ(r0);
L_804210E: cyc -= 2; w16(r6 + 0, r0);
L_8042110: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2371(void)
{
    REGS();
    switch (pc) {
    case 0x8042114u: goto L_8042114;
    case 0x804211Eu: goto L_804211E;
    case 0x8042130u: goto L_8042130;
    case 0x804213Au: goto L_804213A;
    case 0x804213Cu: goto L_804213C;
    case 0x8042146u: goto L_8042146;
    case 0x8042156u: goto L_8042156;
    case 0x8042158u: goto L_8042158;
    case 0x8042162u: goto L_8042162;
    case 0x804216Cu: goto L_804216C;
    default: goto bad;
    }
L_8042114: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800411Eu;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x804211Fu; pc = t & ~1u; goto out; }
L_804211E: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x8004130u;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x8042131u; pc = t & ~1u; goto out; }
L_8042130: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r1 = 0x13u; NZ(r1);
cyc -= 2; r14 = 0x800413Au;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x804213Bu; pc = t & ~1u; goto out; }
L_804213A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804213C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8004146u;
cyc -= 2; { u32 t = r14 + 510; r14 = 0x8042147u; pc = t & ~1u; goto out; }
L_8042146: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x8004158u;
L_8042156: cyc -= 2; { u32 t = r14 + 416; r14 = 0x8042159u; pc = t & ~1u; goto out; }
L_8042158: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r1 = 0x13u; NZ(r1);
cyc -= 2; r14 = 0x8004162u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x8042163u; pc = t & ~1u; goto out; }
L_8042162: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r1 = 0x1Du; NZ(r1);
cyc -= 2; r14 = 0x800416Cu;
cyc -= 2; { u32 t = r14 + 396; r14 = 0x804216Du; pc = t & ~1u; goto out; }
L_804216C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804216Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2372(void)
{
    REGS();
    switch (pc) {
    case 0x8042170u: goto L_8042170;
    case 0x804217Eu: goto L_804217E;
    case 0x8042186u: goto L_8042186;
    case 0x8042190u: goto L_8042190;
    case 0x80421A4u: goto L_80421A4;
    case 0x80421C8u: goto L_80421C8;
    case 0x80421DAu: goto L_80421DA;
    case 0x80421E6u: goto L_80421E6;
    case 0x80421F0u: goto L_80421F0;
    case 0x8042200u: goto L_8042200;
    default: goto bad;
    }
L_8042170: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r8_ = r1;
cyc -= 2; r14 = 0x800417Eu;
cyc -= 2; { u32 t = r14 + 466; r14 = 0x804217Fu; pc = t & ~1u; goto out; }
L_804217E: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x8004186u;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x8042187u; pc = t & ~1u; goto out; }
L_8042186: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r7 = ldr32(r0 + 4);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8004190u;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x8042191u; pc = t & ~1u; goto out; }
L_8042190: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r6, r7, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x5Au);
cyc -= 2; r4 = rd8(r6 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_80421B6;
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r14 = 0x80A71A4u;
cyc -= 2; { u32 t = r14 + 1332; r14 = 0x80421A5u; pc = t & ~1u; goto out; }
L_80421A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8042204;
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 10, r1);
cyc -= 2; w32(r0 + 80, r5);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r0 &= ~r4; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; goto L_8042204;
L_80421B6: cyc -= 2; CMP(r4, 0x4u);
cyc -= 2; if (!fz) goto L_80421CA;
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; w8(r6 + 0, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80041C8u;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x80421C9u; pc = t & ~1u; goto out; }
L_80421C8: cyc -= 2; goto L_8042204;
L_80421CA: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8042204;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80041DAu;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x80421DBu; pc = t & ~1u; goto out; }
L_80421DA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r7 + 13, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x80041E6u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x80421E7u; pc = t & ~1u; goto out; }
L_80421E6: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; r14 = 0x80041F0u;
cyc -= 2; { u32 t = r14 + 264; r14 = 0x80421F1u; pc = t & ~1u; goto out; }
L_80421F0: cyc -= 2; r0 = r8_;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8042200;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r1 = 0x1Bu; NZ(r1);
cyc -= 2; r14 = 0x8004200u;
cyc -= 2; { u32 t = r14 + 248; r14 = 0x8042201u; pc = t & ~1u; goto out; }
L_8042200: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8042206;
L_8042204: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8042206: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804220Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2373(void)
{
    REGS();
    switch (pc) {
    case 0x804220Cu: goto L_804220C;
    case 0x8042232u: goto L_8042232;
    case 0x804223Eu: goto L_804223E;
    case 0x8042248u: goto L_8042248;
    case 0x8042252u: goto L_8042252;
    default: goto bad;
    }
L_804220C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004232u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x8042233u; pc = t & ~1u; goto out; }
L_8042232: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; w8(r0 + 13, r5);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x800423Eu;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x804223Fu; pc = t & ~1u; goto out; }
L_804223E: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; r14 = 0x8004248u;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x8042249u; pc = t & ~1u; goto out; }
L_8042248: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r1 = 0x1Bu; NZ(r1);
cyc -= 2; r14 = 0x8004252u;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x8042253u; pc = t & ~1u; goto out; }
L_8042252: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042254u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2374(void)
{
    REGS();
    switch (pc) {
    case 0x8042254u: goto L_8042254;
    case 0x8042268u: goto L_8042268;
    case 0x804227Cu: goto L_804227C;
    case 0x8042288u: goto L_8042288;
    case 0x804229Cu: goto L_804229C;
    case 0x80422A0u: goto L_80422A0;
    case 0x80422BAu: goto L_80422BA;
    default: goto bad;
    }
L_8042254: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042268;
cyc -= 2; w32(r4 + 100, r0);
cyc -= 2; r14 = 0x805D268u;
cyc -= 2; { u32 t = r14 + 4000; r14 = 0x8042269u; pc = t & ~1u; goto out; }
L_8042268: cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_804227C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x800427Cu;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x804227Du; pc = t & ~1u; goto out; }
L_804227C: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042288;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004288u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x8042289u; pc = t & ~1u; goto out; }
L_8042288: cyc -= 2; r0 = ldr32(r4 + 88);
cyc -= 2; r1 = 0x8000FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r1, r1, 0xF3u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_80422AC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x800429Cu;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x804229Du; pc = t & ~1u; goto out; }
L_804229C: cyc -= 2; r14 = 0x80002A0u;
cyc -= 2; { u32 t = r14 + 3064; r14 = 0x80422A1u; pc = t & ~1u; goto out; }
L_80422A0: cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; w8(r1 + 0, r0);
L_80422AC: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x806F2BAu;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x80422BBu; pc = t & ~1u; goto out; }
L_80422BA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80422C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2375(void)
{
    REGS();
    switch (pc) {
    case 0x80422CCu: goto L_80422CC;
    case 0x80422E0u: goto L_80422E0;
    case 0x80422F2u: goto L_80422F2;
    case 0x8042302u: goto L_8042302;
    case 0x804231Eu: goto L_804231E;
    default: goto bad;
    }
L_80422CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80422E0;
cyc -= 2; w32(r4 + 100, r0);
cyc -= 2; r14 = 0x805D2E0u;
cyc -= 2; { u32 t = r14 + 3880; r14 = 0x80422E1u; pc = t & ~1u; goto out; }
L_80422E0: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80422F2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; r14 = 0x80042F2u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x80422F3u; pc = t & ~1u; goto out; }
L_80422F2: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F302u;
cyc -= 2; { u32 t = r14 + 462; r14 = 0x8042303u; pc = t & ~1u; goto out; }
L_8042302: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_804232E;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800431Eu;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x804231Fu; pc = t & ~1u; goto out; }
L_804231E: cyc -= 2; r1 = 0x80D05DCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
L_804232E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042330u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2376(void)
{
    REGS();
    switch (pc) {
    case 0x8042338u: goto L_8042338;
    case 0x804234Cu: goto L_804234C;
    case 0x804235Eu: goto L_804235E;
    case 0x804236Eu: goto L_804236E;
    case 0x804237Eu: goto L_804237E;
    default: goto bad;
    }
L_8042338: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804234C;
cyc -= 2; w32(r4 + 100, r0);
cyc -= 2; r14 = 0x805D34Cu;
cyc -= 2; { u32 t = r14 + 3772; r14 = 0x804234Du; pc = t & ~1u; goto out; }
L_804234C: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804235E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x800335Eu;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x804235Fu; pc = t & ~1u; goto out; }
L_804235E: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F36Eu;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x804236Fu; pc = t & ~1u; goto out; }
L_804236E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800337Eu;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x804237Fu; pc = t & ~1u; goto out; }
L_804237E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042380u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2377(void)
{
    REGS();
    switch (pc) {
    case 0x8042380u: goto L_8042380;
    case 0x804238Au: goto L_804238A;
    case 0x8042396u: goto L_8042396;
    default: goto bad;
    }
L_8042380: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80D095Cu;
cyc -= 2; r14 = 0x800238Au;
cyc -= 2; { u32 t = r14 + 1210; r14 = 0x804238Bu; pc = t & ~1u; goto out; }
L_804238A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000396u;
cyc -= 2; { u32 t = r14 + 2982; r14 = 0x8042397u; pc = t & ~1u; goto out; }
L_8042396: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042398u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2378(void)
{
    REGS();
    switch (pc) {
    case 0x804239Cu: goto L_804239C;
    case 0x80423ACu: goto L_80423AC;
    default: goto bad;
    }
L_804239C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D0974u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003ACu;
cyc -= 2; { u32 t = r14 + 2960; r14 = 0x80423ADu; pc = t & ~1u; goto out; }
L_80423AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80423AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2379(void)
{
    REGS();
    switch (pc) {
    case 0x80423B4u: goto L_80423B4;
    case 0x80423BCu: goto L_80423BC;
    default: goto bad;
    }
L_80423B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80D095Cu;
cyc -= 2; r14 = 0x804A3BCu;
cyc -= 2; { u32 t = r14 + 912; r14 = 0x80423BDu; pc = t & ~1u; goto out; }
L_80423BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80423BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2380(void)
{
    REGS();
    switch (pc) {
    case 0x80423C4u: goto L_80423C4;
    default: goto bad;
    }
L_80423C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80423C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2381(void)
{
    REGS();
    switch (pc) {
    case 0x80423C8u: goto L_80423C8;
    case 0x80423D8u: goto L_80423D8;
    default: goto bad;
    }
L_80423C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D0988u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003D8u;
cyc -= 2; { u32 t = r14 + 2916; r14 = 0x80423D9u; pc = t & ~1u; goto out; }
L_80423D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80423DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2382(void)
{
    REGS();
    switch (pc) {
    case 0x80423E0u: goto L_80423E0;
    case 0x80423E8u: goto L_80423E8;
    case 0x80423ECu: goto L_80423EC;
    case 0x804240Au: goto L_804240A;
    case 0x8042416u: goto L_8042416;
    case 0x804241Cu: goto L_804241C;
    case 0x8042422u: goto L_8042422;
    case 0x8042434u: goto L_8042434;
    default: goto bad;
    }
L_80423E0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80433E8u;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x80423E9u; pc = t & ~1u; goto out; }
L_80423E8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8042478u; goto out; }
L_80423EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r5 = 0x30010A0u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8042460u; goto out; }
L_804240A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x804244Cu; goto out; }
L_8042416: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804341Cu;
cyc -= 2; { u32 t = r14 + 2220; r14 = 0x804241Du; pc = t & ~1u; goto out; }
L_804241C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8043422u;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x8042423u; pc = t & ~1u; goto out; }
L_8042422: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = asr_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8042444u; goto out; }
L_8042434: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { pc = 0x8042478u; goto out; }
    pc = 0x804243Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2383(void)
{
    REGS();
    switch (pc) {
    case 0x8042444u: goto L_8042444;
    case 0x804244Cu: goto L_804244C;
    case 0x804244Eu: goto L_804244E;
    case 0x8042452u: goto L_8042452;
    case 0x8042458u: goto L_8042458;
    case 0x804245Eu: goto L_804245E;
    case 0x8042460u: goto L_8042460;
    case 0x8042478u: goto L_8042478;
    default: goto bad;
    }
L_8042444: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; goto L_8042478;
L_804244C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804244E: cyc -= 2; r14 = 0x8043452u;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x8042453u; pc = t & ~1u; goto out; }
L_8042452: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8043458u;
cyc -= 2; { u32 t = r14 + 1436; r14 = 0x8042459u; pc = t & ~1u; goto out; }
L_8042458: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804345Eu;
cyc -= 2; { u32 t = r14 + 990; r14 = 0x804245Fu; pc = t & ~1u; goto out; }
L_804245E: cyc -= 2; goto L_8042478;
L_8042460: cyc -= 2; w8(r4 + 12, r6);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r1 = 0x80D09ACu;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8042478u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x8042479u; pc = t & ~1u; goto out; }
L_8042478: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804247Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2384(void)
{
    REGS();
    switch (pc) {
    case 0x8042480u: goto L_8042480;
    case 0x8042496u: goto L_8042496;
    default: goto bad;
    }
L_8042480: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x18u);
cyc -= 2; r0 = rd8(r6 + 13);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_8042496;
cyc -= 2; { pc = 0x8042628u; goto out; }
L_8042496: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80424A4u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80424A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2385(void)
{
    REGS();
    switch (pc) {
    case 0x80424B8u: goto L_80424B8;
    default: goto bad;
    }
L_80424B8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 13, r0);
cyc -= 2; r1 = 0x80D09B0u;
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r2 + 1, r0);
cyc -= 2; r1 = 0x80D09B2u;
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; { pc = 0x804261Au; goto out; }
    pc = 0x80424D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2386(void)
{
    REGS();
    switch (pc) {
    case 0x80424DCu: goto L_80424DC;
    case 0x80424F8u: goto L_80424F8;
    default: goto bad;
    }
L_80424DC: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r6 + 100);
cyc -= 2; ADDS(r1, r1, 0x34u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (fc && !fz) goto L_80424F8;
cyc -= 2; { pc = 0x804263Au; goto out; }
L_80424F8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r6 + 13, r0);
cyc -= 2; r1 = 0x80D09B2u;
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; { pc = 0x804261Au; goto out; }
    pc = 0x8042508u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2387(void)
{
    REGS();
    switch (pc) {
    case 0x804250Cu: goto L_804250C;
    case 0x8042528u: goto L_8042528;
    default: goto bad;
    }
L_804250C: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r6 + 100);
cyc -= 2; ADDS(r1, r1, 0x44u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (fc && !fz) goto L_8042528;
cyc -= 2; { pc = 0x804263Au; goto out; }
L_8042528: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r6 + 13, r0);
cyc -= 2; r1 = 0x80D09B2u;
cyc -= 2; ADDS(r0, r3, 0x2u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; { pc = 0x804261Au; goto out; }
    pc = 0x8042538u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2388(void)
{
    REGS();
    switch (pc) {
    case 0x804253Cu: goto L_804253C;
    case 0x8042556u: goto L_8042556;
    default: goto bad;
    }
L_804253C: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r6 + 100);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fc || fz) { pc = 0x804263Au; goto out; }
L_8042556: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r6 + 13, r0);
cyc -= 2; r1 = 0x80D09B2u;
cyc -= 2; ADDS(r0, r3, 0x3u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; { pc = 0x804261Au; goto out; }
    pc = 0x8042566u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2389(void)
{
    REGS();
    switch (pc) {
    case 0x804256Cu: goto L_804256C;
    case 0x804261Au: goto L_804261A;
    case 0x804261Eu: goto L_804261E;
    case 0x8042626u: goto L_8042626;
    case 0x8042628u: goto L_8042628;
    case 0x804263Au: goto L_804263A;
    case 0x8042640u: goto L_8042640;
    default: goto bad;
    }
L_804256C: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r6 + 100);
cyc -= 2; ADDS(r1, r1, 0x64u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Bu);
cyc -= 2; if (!fc || fz) goto L_804263A;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r6 + 13, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; r1 = ldr32(r0 + 4);
cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; r1 = ldr32(r0 + 4);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; r1 = ldr32(r0 + 12);
cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; r1 = ldr32(r0 + 12);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; r1 = ldr32(r0 + 16);
cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; r0 = ldr32(r0 + 16);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; r3 |= r4; NZ(r3);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
L_804261A: cyc -= 2; r14 = 0x800361Eu;
cyc -= 2; { u32 t = r14 + 3366; r14 = 0x804261Fu; pc = t & ~1u; goto out; }
L_804261E: cyc -= 2; r0 = 0xAFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2626u;
cyc -= 2; { u32 t = r14 + 1114; r14 = 0x8042627u; pc = t & ~1u; goto out; }
L_8042626: cyc -= 2; goto L_804263A;
L_8042628: cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804263A;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x804363Au;
cyc -= 2; { u32 t = r14 + 954; r14 = 0x804263Bu; pc = t & ~1u; goto out; }
L_804263A: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8043640u;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x8042641u; pc = t & ~1u; goto out; }
L_8042640: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042642u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2390(void)
{
    REGS();
    switch (pc) {
    case 0x8042644u: goto L_8042644;
    case 0x804264Cu: goto L_804264C;
    case 0x804269Au: goto L_804269A;
    default: goto bad;
    }
L_8042644: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804364Cu;
cyc -= 2; { u32 t = r14 + 1176; r14 = 0x804264Du; pc = t & ~1u; goto out; }
L_804264C: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x18u);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; r3 = ldr16(r0 + 24);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r0 + 24, r1);
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042674;
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r2 + 8, r0);
L_8042674: cyc -= 2; r0 = ldr16(r2 + 10);
cyc -= 2; r3 = ldr16(r2 + 4);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042694;
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r2 + 10, r0);
L_8042694: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804369Au;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x804269Bu; pc = t & ~1u; goto out; }
L_804269A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804269Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2391(void)
{
    REGS();
    switch (pc) {
    case 0x804269Cu: goto L_804269C;
    case 0x80426A4u: goto L_80426A4;
    case 0x80426B4u: goto L_80426B4;
    case 0x80426BAu: goto L_80426BA;
    default: goto bad;
    }
L_804269C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80436A4u;
cyc -= 2; { u32 t = r14 + 1088; r14 = 0x80426A5u; pc = t & ~1u; goto out; }
L_80426A4: cyc -= 2; r1 = 0x80D09BCu;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80006B4u;
cyc -= 2; { u32 t = r14 + 2184; r14 = 0x80426B5u; pc = t & ~1u; goto out; }
L_80426B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80436BAu;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x80426BBu; pc = t & ~1u; goto out; }
L_80426BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80426BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2392(void)
{
    REGS();
    switch (pc) {
    case 0x80426C0u: goto L_80426C0;
    default: goto bad;
    }
L_80426C0: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r2 = ldr32(r0 + 100);
cyc -= 2; r1 = 0x80D09D8u;
cyc -= 2; r0 = rd8(r0 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 32, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80426D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2393(void)
{
    REGS();
    switch (pc) {
    case 0x80426D8u: goto L_80426D8;
    case 0x804270Au: goto L_804270A;
    default: goto bad;
    }
L_80426D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x18u);
cyc -= 2; r0 = rd8(r3 + 5);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) goto L_80426F8;
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fc || fz) goto L_80426F2;
cyc -= 2; r0 = ldr16(r3 + 4);
cyc -= 2; SUBS(r0, r0, 0x80u);
cyc -= 2; goto L_80426F6;
L_80426F2: cyc -= 2; r0 = ldr16(r3 + 4);
cyc -= 2; ADDS(r0, r0, 0x80u);
L_80426F6: cyc -= 2; w16(r3 + 4, r0);
L_80426F8: cyc -= 2; r1 = rd8(r3 + 1);
cyc -= 2; r2 = 0x80D09DCu;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fc || fz) { pc = 0x8042718u; goto out; }
L_804270A: cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; { pc = 0x8042720u; goto out; }
    pc = 0x8042714u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2394(void)
{
    REGS();
    switch (pc) {
    case 0x8042718u: goto L_8042718;
    case 0x8042720u: goto L_8042720;
    case 0x8042726u: goto L_8042726;
    case 0x8042728u: goto L_8042728;
    case 0x8042752u: goto L_8042752;
    case 0x8042756u: goto L_8042756;
    case 0x8042768u: goto L_8042768;
    default: goto bad;
    }
L_8042718: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8042720: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8043726u;
cyc -= 2; { u32 t = r14 + 758; r14 = 0x8042727u; pc = t & ~1u; goto out; }
L_8042726: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8042728: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042768;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = ldr32(r4 + 100);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r2 = ldrsh(r1 + r0);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x153u;
cyc -= 2; r14 = 0x80A2752u;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x8042753u; pc = t & ~1u; goto out; }
L_8042752: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x3Bu; NZ(r3);
L_8042756: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042756u; goto out; } goto L_8042756; }
L_8042768: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804276Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2395(void)
{
    REGS();
    switch (pc) {
    case 0x8042770u: goto L_8042770;
    case 0x804279Au: goto L_804279A;
    case 0x804279Cu: goto L_804279C;
    case 0x80427B8u: goto L_80427B8;
    default: goto bad;
    }
L_8042770: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = ldr32(r3 + 100);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; SUBS(r0, r0, 0x7Cu);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) goto L_804278C;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r1 = ldr16(r2 + 24);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; goto L_8042794;
L_804278C: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; w16(r3 + 36, r0);
L_8042794: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x804379Au;
cyc -= 2; { u32 t = r14 + 642; r14 = 0x804279Bu; pc = t & ~1u; goto out; }
L_804279A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804279C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = ldr32(r3 + 100);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x18u);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; r1 = 0x80D09DEu;
cyc -= 2; r5 = rd8(r3 + 11);
cyc -= 2; ADDS(r1, r5, r1);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) { pc = 0x80427D8u; goto out; }
L_80427B8: cyc -= 2; r0 = 0x80D09E0u;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r2 + 8, r1);
cyc -= 2; r0 = ldr16(r4 + 24);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 24, r0);
cyc -= 2; { pc = 0x80427F6u; goto out; }
    pc = 0x80427CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2396(void)
{
    REGS();
    switch (pc) {
    case 0x80427D8u: goto L_80427D8;
    case 0x80427E4u: goto L_80427E4;
    case 0x80427F6u: goto L_80427F6;
    case 0x80427FCu: goto L_80427FC;
    default: goto bad;
    }
L_80427D8: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r4 = 0x39u; NZ(r4);
L_80427E4: cyc -= 2; r0 = ldr32(r3 + 100);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80427E4u; goto out; } goto L_80427E4; }
L_80427F6: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x80437FCu;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x80427FDu; pc = t & ~1u; goto out; }
L_80427FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80427FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2397(void)
{
    REGS();
    switch (pc) {
    case 0x8042800u: goto L_8042800;
    case 0x8042824u: goto L_8042824;
    case 0x8042828u: goto L_8042828;
    case 0x8042844u: goto L_8042844;
    case 0x8042852u: goto L_8042852;
    default: goto bad;
    }
L_8042800: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042826;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r4 = ldr32(r1 + 100);
cyc -= 2; ADDS(r4, r4, 0x18u);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8000824u;
cyc -= 2; { u32 t = r14 + 1796; r14 = 0x8042825u; pc = t & ~1u; goto out; }
L_8042824: cyc -= 2; w16(r4 + 8, r0);
L_8042826: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8042828: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = ldr32(r4 + 100);
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x18u);
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; r2 = 0x80D09E2u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fc || fz) { pc = 0x8042858u; goto out; }
L_8042844: cyc -= 2; r0 = ldr16(r5 + 8);
cyc -= 2; r1 = ldr16(r3 + 24);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8043852u;
cyc -= 2; { u32 t = r14 + 458; r14 = 0x8042853u; pc = t & ~1u; goto out; }
L_8042852: cyc -= 2; { pc = 0x8042866u; goto out; }
    pc = 0x8042854u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2398(void)
{
    REGS();
    switch (pc) {
    case 0x8042858u: goto L_8042858;
    case 0x804285Eu: goto L_804285E;
    case 0x8042866u: goto L_8042866;
    case 0x8042868u: goto L_8042868;
    case 0x804287Cu: goto L_804287C;
    case 0x8042882u: goto L_8042882;
    default: goto bad;
    }
L_8042858: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804385Eu;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x804285Fu; pc = t & ~1u; goto out; }
L_804285E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8003866u;
cyc -= 2; { u32 t = r14 + 2782; r14 = 0x8042867u; pc = t & ~1u; goto out; }
L_8042866: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8042868: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80D09E4u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800087Cu;
cyc -= 2; { u32 t = r14 + 1728; r14 = 0x804287Du; pc = t & ~1u; goto out; }
L_804287C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8042882u;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x8042883u; pc = t & ~1u; goto out; }
L_8042882: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 16);
cyc -= 2; ADDS(r4, r4, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 54);
cyc -= 2; r4 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r1 + 54, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2399(void)
{
    REGS();
    switch (pc) {
    case 0x8042898u: goto L_8042898;
    default: goto bad;
    }
L_8042898: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r3 + 13, r1);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r3 + 100);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 34, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80428B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2400(void)
{
    REGS();
    switch (pc) {
    case 0x80428B4u: goto L_80428B4;
    case 0x80428CCu: goto L_80428CC;
    case 0x80428D0u: goto L_80428D0;
    default: goto bad;
    }
L_80428B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = ldr32(r4 + 100);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x18u);
cyc -= 2; r1 = 0x80D09F4u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80428E8u; goto out; }
L_80428CC: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc) { pc = 0x80428DCu; goto out; }
L_80428D0: cyc -= 2; r1 = 0xFFFFFF00u;
cyc -= 2; { pc = 0x80428E0u; goto out; }
    pc = 0x80428D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2401(void)
{
    REGS();
    switch (pc) {
    case 0x80428DCu: goto L_80428DC;
    case 0x80428E0u: goto L_80428E0;
    case 0x80428E8u: goto L_80428E8;
    default: goto bad;
    }
L_80428DC: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80428E0: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = ldr16(r3 + 24);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 24, r0);
L_80428E8: cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r1 = ldr16(r2 + 4);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_80428FA;
cyc -= 2; r0 = ldr16(r2 + 10);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; goto L_8042912;
L_80428FA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; r1 = 0x80D09F6u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8042912: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2402(void)
{
    REGS();
    switch (pc) {
    case 0x8042918u: goto L_8042918;
    case 0x8042940u: goto L_8042940;
    default: goto bad;
    }
L_8042918: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042948;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r4 = 0x3Du; NZ(r4);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x8003940u;
cyc -= 2; { u32 t = r14 + 2564; r14 = 0x8042941u; pc = t & ~1u; goto out; }
L_8042940: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r4);
L_8042948: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804294Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2403(void)
{
    REGS();
    switch (pc) {
    case 0x804294Cu: goto L_804294C;
    case 0x8042988u: goto L_8042988;
    case 0x804298Eu: goto L_804298E;
    case 0x8042994u: goto L_8042994;
    case 0x80429BCu: goto L_80429BC;
    case 0x80429D8u: goto L_80429D8;
    case 0x80429E6u: goto L_80429E6;
    case 0x8042A00u: goto L_8042A00;
    case 0x8042A06u: goto L_8042A06;
    default: goto bad;
    }
L_804294C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; CMP(r0, 0x7Au);
cyc -= 2; if (fc && !fz) goto L_804296A;
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r2 = ldr16(r1 + 4);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; goto L_804296E;
L_804296A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 5, r0);
L_804296E: cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (!fc || fz) goto L_804297C;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
L_804297C: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r0 = rd8(r0 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8042A0Cu; goto out; }
L_8042988: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804398Eu;
cyc -= 2; { u32 t = r14 + 222; r14 = 0x804298Fu; pc = t & ~1u; goto out; }
L_804298E: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r7 = 0xAu; NZ(r7);
cyc -= 2; SUBS(r7, 0u, r7);
L_8042994: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (fn != fv) goto L_8042A00;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8042A00;
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_80429E6;
cyc -= 2; r0 = 0xAFu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A19BCu;
cyc -= 2; { u32 t = r14 + 1984; r14 = 0x80429BDu; pc = t & ~1u; goto out; }
L_80429BC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80429C8;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 16);
cyc -= 2; w32(r1 + 80, r0);
L_80429C8: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 16);
cyc -= 2; w32(r0 + 104, r1);
cyc -= 2; r0 = 0xAFu; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A19D8u;
cyc -= 2; { u32 t = r14 + 1956; r14 = 0x80429D9u; pc = t & ~1u; goto out; }
L_80429D8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80429E6;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 16);
cyc -= 2; r14 = 0x806E9E6u;
cyc -= 2; { u32 t = r14 + 2686; r14 = 0x80429E7u; pc = t & ~1u; goto out; }
L_80429E6: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x161u;
cyc -= 2; r14 = 0x80A2A00u;
cyc -= 2; { u32 t = r14 + 128; r14 = 0x8042A01u; pc = t & ~1u; goto out; }
L_8042A00: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042994u; goto out; } goto L_8042994; }
L_8042A06: cyc -= 2; { pc = 0x8042A3Eu; goto out; }
    pc = 0x8042A08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2404(void)
{
    REGS();
    switch (pc) {
    case 0x8042A0Cu: goto L_8042A0C;
    case 0x8042A3Eu: goto L_8042A3E;
    default: goto bad;
    }
L_8042A0C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8042A3E;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r1);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r1);
L_8042A3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042A40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2405(void)
{
    REGS();
    switch (pc) {
    case 0x8042A40u: goto L_8042A40;
    case 0x8042A54u: goto L_8042A54;
    case 0x8042A5Au: goto L_8042A5A;
    default: goto bad;
    }
L_8042A40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80D09FCu;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000A54u;
cyc -= 2; { u32 t = r14 + 1256; r14 = 0x8042A55u; pc = t & ~1u; goto out; }
L_8042A54: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8042A5Au;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x8042A5Bu; pc = t & ~1u; goto out; }
L_8042A5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042A5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2406(void)
{
    REGS();
    switch (pc) {
    case 0x8042A60u: goto L_8042A60;
    case 0x8042A86u: goto L_8042A86;
    case 0x8042AF4u: goto L_8042AF4;
    case 0x8042B2Eu: goto L_8042B2E;
    case 0x8042B38u: goto L_8042B38;
    default: goto bad;
    }
L_8042A60: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042B38;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r7 + 15, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r7 + 13, r0);
cyc -= 2; r14 = 0x8000A86u;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8042A87u; pc = t & ~1u; goto out; }
L_8042A86: cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x80D0A24u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r3 + r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; ADDS(r6, r2, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r3 + r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; ADDS(r5, r2, r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz || fn != fv) goto L_8042AB2;
cyc -= 2; ADDS(r6, r0, 0x0u);
L_8042AB2: cyc -= 2; r0 = ldr16(r3 + 30);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fn == fv) goto L_8042ABE;
cyc -= 2; ADDS(r6, r0, 0x0u);
L_8042ABE: cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz || fn != fv) goto L_8042ACA;
cyc -= 2; ADDS(r5, r0, 0x0u);
L_8042ACA: cyc -= 2; r0 = ldr16(r3 + 32);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fn == fv) goto L_8042AD6;
cyc -= 2; ADDS(r5, r0, 0x0u);
L_8042AD6: cyc -= 2; SUBS(r0, r6, r2);
cyc -= 2; SUBS(r0, r0, 0x90u);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fc && !fz) goto L_8042AEE;
cyc -= 2; SUBS(r0, r5, r1);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fc && !fz) goto L_8042AEE;
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r6, r6, 0xB0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x40u);
L_8042AEE: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r8_ = r4;
cyc -= 2; r3 = 0x18u; NZ(r3);
L_8042AF4: cyc -= 2; r0 = ldr32(r7 + 100);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; w16(r2 + 46, r6);
cyc -= 2; w16(r2 + 50, r5);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r7 + 100);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; r0 = 0x80D0B45u;
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8042B30;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x8003B2Eu;
cyc -= 2; { u32 t = r14 + 1994; r14 = 0x8042B2Fu; pc = t & ~1u; goto out; }
L_8042B2E: cyc -= 2; r3 = ldr32(r13 + 0);
L_8042B30: cyc -= 2; ADDS(r3, r3, 0x10u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042AF4u; goto out; } goto L_8042AF4; }
L_8042B38: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042B40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2407(void)
{
    REGS();
    switch (pc) {
    case 0x8042B50u: goto L_8042B50;
    case 0x8042B7Eu: goto L_8042B7E;
    case 0x8042B94u: goto L_8042B94;
    default: goto bad;
    }
L_8042B50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042B94;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = 0x3Du; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0xAFu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1B7Eu;
cyc -= 2; { u32 t = r14 + 1534; r14 = 0x8042B7Fu; pc = t & ~1u; goto out; }
L_8042B7E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8042B8A;
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; w32(r1 + 80, r0);
L_8042B8A: cyc -= 2; w32(r4 + 104, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x8003B94u;
cyc -= 2; { u32 t = r14 + 1968; r14 = 0x8042B95u; pc = t & ~1u; goto out; }
L_8042B94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042B96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2408(void)
{
    REGS();
    switch (pc) {
    case 0x8042B98u: goto L_8042B98;
    case 0x8042B9Eu: goto L_8042B9E;
    case 0x8042BCCu: goto L_8042BCC;
    case 0x8042BD8u: goto L_8042BD8;
    case 0x8042BE0u: goto L_8042BE0;
    case 0x8042BF6u: goto L_8042BF6;
    case 0x8042C08u: goto L_8042C08;
    case 0x8042C40u: goto L_8042C40;
    default: goto bad;
    }
L_8042B98: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x0u; NZ(r6);
L_8042B9E: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_8042BF0;
cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (fz) goto L_8042BBA;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_8042BBA: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042BE0;
cyc -= 2; r0 = 0xAFu; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1BCCu;
cyc -= 2; { u32 t = r14 + 1456; r14 = 0x8042BCDu; pc = t & ~1u; goto out; }
L_8042BCC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8042BE0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EBD8u;
cyc -= 2; { u32 t = r14 + 2188; r14 = 0x8042BD9u; pc = t & ~1u; goto out; }
L_8042BD8: cyc -= 2; r0 = 0xB3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1BE0u;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x8042BE1u; pc = t & ~1u; goto out; }
L_8042BE0: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8042BF0: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042B9Eu; goto out; } goto L_8042B9E; }
L_8042BF6: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r4 = ldr32(r0 + 12);
cyc -= 2; r2 = ldr16(r4 + 54);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8042C54u; goto out; }
L_8042C08: cyc -= 2; r0 = 0xFFFBu;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r1 = 0x80D0A2Cu;
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 32, r0);
cyc -= 2; r1 = ldr32(r5 + 100);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r1 + 34, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r4 = 0x39u; NZ(r4);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003C40u;
cyc -= 2; { u32 t = r14 + 1796; r14 = 0x8042C41u; pc = t & ~1u; goto out; }
L_8042C40: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; { pc = 0x8042C58u; goto out; }
    pc = 0x8042C4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2409(void)
{
    REGS();
    switch (pc) {
    case 0x8042C54u: goto L_8042C54;
    case 0x8042C58u: goto L_8042C58;
    default: goto bad;
    }
L_8042C54: cyc -= 2; SUBS(r0, r2, 0x2u);
cyc -= 2; w16(r4 + 54, r0);
L_8042C58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042C5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2410(void)
{
    REGS();
    switch (pc) {
    case 0x8042C5Cu: goto L_8042C5C;
    case 0x8042C70u: goto L_8042C70;
    case 0x8042C74u: goto L_8042C74;
    case 0x8042C94u: goto L_8042C94;
    case 0x8042CC2u: goto L_8042CC2;
    case 0x8042CC8u: goto L_8042CC8;
    case 0x8042CF4u: goto L_8042CF4;
    case 0x8042CFAu: goto L_8042CFA;
    default: goto bad;
    }
L_8042C5C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042C76;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8042C70u;
cyc -= 2; { u32 t = r14 + 3668; r14 = 0x8042C71u; pc = t & ~1u; goto out; }
L_8042C70: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8042D1Cu; goto out; }
L_8042C74: cyc -= 2; goto L_8042C7A;
L_8042C76: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_8042C7A: cyc -= 2; r7 = ldr32(r6 + 100);
cyc -= 2; ADDS(r5, r7, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x18u);
cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042CDE;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r6 + 13, r0);
cyc -= 2; r14 = 0x8000C94u;
cyc -= 2; { u32 t = r14 + 516; r14 = 0x8042C95u; pc = t & ~1u; goto out; }
L_8042C94: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; r4 = 0x88u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r2, r2, r4);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r3, r3, 0x60u);
cyc -= 2; r14 = 0x8003CC2u;
cyc -= 2; { u32 t = r14 + 2474; r14 = 0x8042CC3u; pc = t & ~1u; goto out; }
L_8042CC2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000CC8u;
cyc -= 2; { u32 t = r14 + 464; r14 = 0x8042CC9u; pc = t & ~1u; goto out; }
L_8042CC8: cyc -= 2; r2 = 0x80D0A30u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; w8(r1 + 0, r0);
L_8042CDE: cyc -= 2; r0 = ldr16(r5 + 8);
cyc -= 2; r1 = ldr16(r7 + 24);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r7 + 24, r0);
cyc -= 2; r0 = ldr16(r5 + 10);
cyc -= 2; r2 = ldr16(r5 + 4);
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; w16(r5 + 4, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x8042D08u; goto out; }
L_8042CF4: cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fc || fz) { pc = 0x8042D16u; goto out; }
L_8042CFA: cyc -= 2; r4 = 0xAu; NZ(r4);
cyc -= 2; r0 = ldrsh(r5 + r4);
cyc -= 2; { pc = 0x8042D12u; goto out; }
    pc = 0x8042D00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2411(void)
{
    REGS();
    switch (pc) {
    case 0x8042D08u: goto L_8042D08;
    case 0x8042D12u: goto L_8042D12;
    case 0x8042D16u: goto L_8042D16;
    case 0x8042D1Cu: goto L_8042D1C;
    default: goto bad;
    }
L_8042D08: cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) goto L_8042D16;
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
L_8042D12: cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r5 + 10, r0);
L_8042D16: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8003D1Cu;
cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8042D1Du; pc = t & ~1u; goto out; }
L_8042D1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042D1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2412(void)
{
    REGS();
    switch (pc) {
    case 0x8042D20u: goto L_8042D20;
    case 0x8042D2Cu: goto L_8042D2C;
    case 0x8042D32u: goto L_8042D32;
    case 0x8042D36u: goto L_8042D36;
    case 0x8042D42u: goto L_8042D42;
    case 0x8042D54u: goto L_8042D54;
    case 0x8042D58u: goto L_8042D58;
    default: goto bad;
    }
L_8042D20: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003D2Cu;
cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8042D2Du; pc = t & ~1u; goto out; }
L_8042D2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8042D32u;
cyc -= 2; { u32 t = r14 + 3474; r14 = 0x8042D33u; pc = t & ~1u; goto out; }
L_8042D32: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8042DFAu; goto out; }
L_8042D36: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8042D7Au; goto out; }
L_8042D42: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x50u; NZ(r3);
cyc -= 2; r14 = 0x806ED54u;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x8042D55u; pc = t & ~1u; goto out; }
L_8042D54: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8042D68u; goto out; }
L_8042D58: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8042D7Au; goto out; }
    pc = 0x8042D62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2413(void)
{
    REGS();
    switch (pc) {
    case 0x8042D68u: goto L_8042D68;
    case 0x8042D74u: goto L_8042D74;
    case 0x8042D7Au: goto L_8042D7A;
    case 0x8042DAEu: goto L_8042DAE;
    case 0x8042DC6u: goto L_8042DC6;
    case 0x8042DE8u: goto L_8042DE8;
    case 0x8042DFAu: goto L_8042DFA;
    default: goto bad;
    }
L_8042D68: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r14 = 0x8003D74u;
cyc -= 2; { u32 t = r14 + 1488; r14 = 0x8042D75u; pc = t & ~1u; goto out; }
L_8042D74: cyc -= 2; r0 = 0x19Bu;
cyc -= 2; r14 = 0x80A1D7Au;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x8042D7Bu; pc = t & ~1u; goto out; }
L_8042D7A: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x18u);
cyc -= 2; r0 = rd8(r7 + 5);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) goto L_8042D92;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r2 = ldr16(r7 + 4);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r7 + 4, r0);
L_8042D92: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r3 = ldrsh(r0 + r1);
cyc -= 2; r8_ = r3;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; SUBS(r6, r6, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = 0x30u; NZ(r3);
cyc -= 2; r14 = 0x806EDAEu;
cyc -= 2; { u32 t = r14 + 2378; r14 = 0x8042DAFu; pc = t & ~1u; goto out; }
L_8042DAE: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x79u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8042DD8;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; r14 = 0x8003DC6u;
cyc -= 2; { u32 t = r14 + 2214; r14 = 0x8042DC7u; pc = t & ~1u; goto out; }
L_8042DC6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) goto L_8042DD8;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; w8(r5 + 0, r1);
L_8042DD8: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r3 = rd8(r4 + 21);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_8042DEE;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DE8u;
cyc -= 2; { u32 t = r14 + 2118; r14 = 0x8042DE9u; pc = t & ~1u; goto out; }
L_8042DE8: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r7 + 1, r0);
L_8042DEE: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r14 = 0x80ADDFAu;
cyc -= 2; { u32 t = r14 + 1774; r14 = 0x8042DFBu; pc = t & ~1u; goto out; }
L_8042DFA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042E00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2414(void)
{
    REGS();
    switch (pc) {
    case 0x8042E04u: goto L_8042E04;
    case 0x8042E0Cu: goto L_8042E0C;
    case 0x8042E12u: goto L_8042E12;
    case 0x8042E2Au: goto L_8042E2A;
    case 0x8042E34u: goto L_8042E34;
    case 0x8042E38u: goto L_8042E38;
    case 0x8042E72u: goto L_8042E72;
    default: goto bad;
    }
L_8042E04: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8003E0Cu;
cyc -= 2; { u32 t = r14 + 1348; r14 = 0x8042E0Du; pc = t & ~1u; goto out; }
L_8042E0C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8042E12u;
cyc -= 2; { u32 t = r14 + 3250; r14 = 0x8042E13u; pc = t & ~1u; goto out; }
L_8042E12: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042E72;
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x5Au);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8042E44;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x80A6E2Au;
cyc -= 2; { u32 t = r14 + 2222; r14 = 0x8042E2Bu; pc = t & ~1u; goto out; }
L_8042E2A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8042E72;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
L_8042E34: cyc -= 2; r14 = 0x806EE38u;
cyc -= 2; { u32 t = r14 + 1580; r14 = 0x8042E39u; pc = t & ~1u; goto out; }
L_8042E38: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x18u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; w8(r6 + 0, r1);
cyc -= 2; goto L_8042E72;
L_8042E44: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8042E72;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042E62;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; goto L_8042E72;
L_8042E62: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003E72u;
cyc -= 2; { u32 t = r14 + 1234; r14 = 0x8042E73u; pc = t & ~1u; goto out; }
L_8042E72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042E74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2415(void)
{
    REGS();
    switch (pc) {
    case 0x8042E74u: goto L_8042E74;
    case 0x8042E7Cu: goto L_8042E7C;
    case 0x8042E80u: goto L_8042E80;
    case 0x8042E8Cu: goto L_8042E8C;
    case 0x8042E9Eu: goto L_8042E9E;
    case 0x8042EA2u: goto L_8042EA2;
    case 0x8042EB4u: goto L_8042EB4;
    case 0x8042EBAu: goto L_8042EBA;
    default: goto bad;
    }
L_8042E74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8042E7Cu;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8042E7Du; pc = t & ~1u; goto out; }
L_8042E7C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8042EF8u; goto out; }
L_8042E80: cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; CMP(r0, 0x4Fu);
cyc -= 2; if (fc && !fz) { pc = 0x8042EC0u; goto out; }
L_8042E8C: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 4);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; CMP(r0, 0x4Fu);
cyc -= 2; if (!fc || fz) { pc = 0x8042EF2u; goto out; }
L_8042E9E: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x3Bu; NZ(r3);
L_8042EA2: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042EA2u; goto out; } goto L_8042EA2; }
L_8042EB4: cyc -= 2; r0 = 0x153u;
cyc -= 2; r14 = 0x80A1EBAu;
cyc -= 2; { u32 t = r14 + 3014; r14 = 0x8042EBBu; pc = t & ~1u; goto out; }
L_8042EBA: cyc -= 2; { pc = 0x8042EF2u; goto out; }
    pc = 0x8042EBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2416(void)
{
    REGS();
    switch (pc) {
    case 0x8042EC0u: goto L_8042EC0;
    case 0x8042EE0u: goto L_8042EE0;
    case 0x8042EF2u: goto L_8042EF2;
    case 0x8042EF8u: goto L_8042EF8;
    default: goto bad;
    }
L_8042EC0: cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = ldr16(r2 + 24);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8042EF2;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x39u; NZ(r3);
L_8042EE0: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042EE0u; goto out; } goto L_8042EE0; }
L_8042EF2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8042EF8u;
cyc -= 2; { u32 t = r14 + 2768; r14 = 0x8042EF9u; pc = t & ~1u; goto out; }
L_8042EF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042EFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2417(void)
{
    REGS();
    switch (pc) {
    case 0x8042EFCu: goto L_8042EFC;
    case 0x8042F04u: goto L_8042F04;
    case 0x8042F08u: goto L_8042F08;
    case 0x8042F26u: goto L_8042F26;
    case 0x8042F32u: goto L_8042F32;
    default: goto bad;
    }
L_8042EFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8042F04u;
cyc -= 2; { u32 t = r14 + 3008; r14 = 0x8042F05u; pc = t & ~1u; goto out; }
L_8042F04: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8042F54u; goto out; }
L_8042F08: cyc -= 2; r1 = ldr32(r4 + 100);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x18u);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r3 = ldr16(r1 + 24);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 24, r0);
cyc -= 2; r1 = 0xFFFFFF00u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r3 = ldr16(r2 + 4);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; r0 = rd8(r2 + 5);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fc && !fz) { pc = 0x8042F54u; goto out; }
L_8042F26: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8042F40u; goto out; }
L_8042F32: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8042F54u; goto out; }
    pc = 0x8042F3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2418(void)
{
    REGS();
    switch (pc) {
    case 0x8042F40u: goto L_8042F40;
    case 0x8042F54u: goto L_8042F54;
    default: goto bad;
    }
L_8042F40: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xFF40u;
cyc -= 2; w16(r2 + 10, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003F54u;
cyc -= 2; { u32 t = r14 + 1008; r14 = 0x8042F55u; pc = t & ~1u; goto out; }
L_8042F54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042F56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2419(void)
{
    REGS();
    switch (pc) {
    case 0x8042F5Cu: goto L_8042F5C;
    case 0x8042F72u: goto L_8042F72;
    case 0x8042F8Au: goto L_8042F8A;
    case 0x8042F9Au: goto L_8042F9A;
    case 0x8042FB0u: goto L_8042FB0;
    case 0x8042FC0u: goto L_8042FC0;
    case 0x8042FE8u: goto L_8042FE8;
    case 0x8042FF6u: goto L_8042FF6;
    case 0x804300Cu: goto L_804300C;
    default: goto bad;
    }
L_8042F5C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = ldr32(r6 + 100);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x18u);
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8042F8C;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8042F72u;
cyc -= 2; { u32 t = r14 + 2898; r14 = 0x8042F73u; pc = t & ~1u; goto out; }
L_8042F72: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804300C;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 5, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804300C;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x8003F8Au;
cyc -= 2; { u32 t = r14 + 954; r14 = 0x8042F8Bu; pc = t & ~1u; goto out; }
L_8042F8A: cyc -= 2; goto L_804300C;
L_8042F8C: cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8042FB2;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r1 = 0x28u; NZ(r1);
L_8042F9A: cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8042FA8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 5, r0);
L_8042FA8: cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042F9Au; goto out; } goto L_8042F9A; }
L_8042FB0: cyc -= 2; goto L_804300C;
L_8042FB2: cyc -= 2; r1 = ldr32(r1 + 12);
cyc -= 2; r0 = ldr16(r1 + 54);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w16(r1 + 54, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r7 = 0x4u; NZ(r7);
cyc -= 2; SUBS(r7, 0u, r7);
L_8042FC0: cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (fz || fn != fv) goto L_8042FF0;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8042FE8;
cyc -= 2; r0 = 0x161u;
cyc -= 2; r14 = 0x80A1FE8u;
cyc -= 2; { u32 t = r14 + 2712; r14 = 0x8042FE9u; pc = t & ~1u; goto out; }
L_8042FE8: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8042FF0: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042FC0u; goto out; } goto L_8042FC0; }
L_8042FF6: cyc -= 2; r0 = rd8(r6 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804300C;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r6 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x804A00Cu;
cyc -= 2; { u32 t = r14 + 1836; r14 = 0x804300Du; pc = t & ~1u; goto out; }
L_804300C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804300Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2420(void)
{
    REGS();
    switch (pc) {
    case 0x8043014u: goto L_8043014;
    case 0x8043032u: goto L_8043032;
    case 0x804303Au: goto L_804303A;
    case 0x804305Cu: goto L_804305C;
    case 0x8043064u: goto L_8043064;
    case 0x804307Au: goto L_804307A;
    default: goto bad;
    }
L_8043014: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_804307A;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r7 = 0x80D0A38u;
cyc -= 2; r6 = 0x18u; NZ(r6);
L_8043032: cyc -= 2; r1 = ldr32(r4 + 100);
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804303A: cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; r0 = 0x80D0B40u;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fz) goto L_804305C;
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r14 = 0x800405Cu;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x804305Du; pc = t & ~1u; goto out; }
L_804305C: cyc -= 2; ADDS(r6, r6, 0x10u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043032u; goto out; } goto L_8043032; }
L_8043064: cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r1 = 0x80D0A3Cu;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x800407Au;
cyc -= 2; { u32 t = r14 + 714; r14 = 0x804307Bu; pc = t & ~1u; goto out; }
L_804307A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804307Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2421(void)
{
    REGS();
    switch (pc) {
    case 0x8043088u: goto L_8043088;
    case 0x8043090u: goto L_8043090;
    case 0x80430A0u: goto L_80430A0;
    case 0x80430A6u: goto L_80430A6;
    case 0x80430B2u: goto L_80430B2;
    case 0x80430B6u: goto L_80430B6;
    default: goto bad;
    }
L_8043088: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8043090u;
cyc -= 2; { u32 t = r14 + 2644; r14 = 0x8043091u; pc = t & ~1u; goto out; }
L_8043090: cyc -= 2; r0 = 0x80D0A40u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80000A0u;
cyc -= 2; { u32 t = r14 + 3740; r14 = 0x80430A1u; pc = t & ~1u; goto out; }
L_80430A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80430A6u;
cyc -= 2; { u32 t = r14 + 1942; r14 = 0x80430A7u; pc = t & ~1u; goto out; }
L_80430A6: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x78u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80430D0u; goto out; }
L_80430B2: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fc || fz) { pc = 0x80430CCu; goto out; }
L_80430B6: cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 16);
cyc -= 2; r0 = ldr16(r1 + 54);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 54, r0);
cyc -= 2; { pc = 0x80430D0u; goto out; }
    pc = 0x80430C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2422(void)
{
    REGS();
    switch (pc) {
    case 0x80430CCu: goto L_80430CC;
    case 0x80430D0u: goto L_80430D0;
    default: goto bad;
    }
L_80430CC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_80430D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80430D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2423(void)
{
    REGS();
    switch (pc) {
    case 0x80430D4u: goto L_80430D4;
    case 0x80430EEu: goto L_80430EE;
    case 0x8043102u: goto L_8043102;
    case 0x804310Cu: goto L_804310C;
    case 0x8043122u: goto L_8043122;
    case 0x8043148u: goto L_8043148;
    case 0x8043174u: goto L_8043174;
    default: goto bad;
    }
L_80430D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x48u);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) goto L_80430EE;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
L_80430EE: cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn != fv) goto L_804310C;
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r1 = ldr32(r4 + 100);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80430EEu; goto out; } goto L_80430EE; }
L_8043102: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x80430EEu; goto out; } goto L_80430EE; }
L_804310C: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; r7 = 0x4u; NZ(r7);
cyc -= 2; SUBS(r7, 0u, r7);
cyc -= 2; r5 = 0x1u; NZ(r5);
L_8043122: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_8043142;
cyc -= 2; r0 = rd8(r2 + 16);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_8043142: cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x8043122u; goto out; } goto L_8043122; }
L_8043148: cyc -= 2; r1 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = rd8(r0 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r2 = v >> 30; NZ(r2); }
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz) goto L_8043174;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x34u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8043174;
cyc -= 2; w8(r4 + 13, r2);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; w16(r1 + 28, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 16);
cyc -= 2; r14 = 0x804A174u;
cyc -= 2; { u32 t = r14 + 1476; r14 = 0x8043175u; pc = t & ~1u; goto out; }
L_8043174: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2424(void)
{
    REGS();
    switch (pc) {
    case 0x8043178u: goto L_8043178;
    case 0x804318Cu: goto L_804318C;
    case 0x8043196u: goto L_8043196;
    case 0x80431B4u: goto L_80431B4;
    case 0x80431CCu: goto L_80431CC;
    default: goto bad;
    }
L_8043178: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80431B4;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8043248u; goto out; }
L_804318C: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r7 = 0x80u; NZ(r7);
cyc -= 2; r6 = 0x4u; NZ(r6);
cyc -= 2; SUBS(r6, 0u, r6);
cyc -= 2; r3 = 0x1u; NZ(r3);
L_8043196: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r2 + 16);
cyc -= 2; r0 |= r7; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043196u; goto out; } goto L_8043196; }
L_80431B4: cyc -= 2; r3 = ldr32(r4 + 100);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x18u);
cyc -= 2; r1 = 0x80D0A48u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r2 + 1);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) { pc = 0x80431DCu; goto out; }
L_80431CC: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr16(r3 + 24);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 24, r0);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; { pc = 0x80431DEu; goto out; }
    pc = 0x80431D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2425(void)
{
    REGS();
    switch (pc) {
    case 0x80431DCu: goto L_80431DC;
    case 0x80431DEu: goto L_80431DE;
    case 0x80431E4u: goto L_80431E4;
    case 0x80431E8u: goto L_80431E8;
    case 0x80431F8u: goto L_80431F8;
    case 0x8043204u: goto L_8043204;
    case 0x804320Cu: goto L_804320C;
    default: goto bad;
    }
L_80431DC: cyc -= 2; r7 = 0x1u; NZ(r7);
L_80431DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80431E4u;
cyc -= 2; { u32 t = r14 + 2020; r14 = 0x80431E5u; pc = t & ~1u; goto out; }
L_80431E4: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r6 = 0x18u; NZ(r6);
L_80431E8: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; ADDS(r2, r0, r6);
cyc -= 2; r0 = 0x80D0B40u;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; CMP(r3, r1);
cyc -= 2; if (!fc || fz) { pc = 0x8043214u; goto out; }
L_80431F8: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) { pc = 0x8043248u; goto out; }
L_8043204: cyc -= 2; r0 = 0xAFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A220Cu;
cyc -= 2; { u32 t = r14 + 2164; r14 = 0x804320Du; pc = t & ~1u; goto out; }
L_804320C: cyc -= 2; { pc = 0x8043248u; goto out; }
    pc = 0x804320Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2426(void)
{
    REGS();
    switch (pc) {
    case 0x8043214u: goto L_8043214;
    case 0x8043222u: goto L_8043222;
    case 0x804322Au: goto L_804322A;
    case 0x8043248u: goto L_8043248;
    default: goto bad;
    }
L_8043214: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_8043240;
cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (!fz) goto L_8043240;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8043222u;
cyc -= 2; { u32 t = r14 + 2002; r14 = 0x8043223u; pc = t & ~1u; goto out; }
L_8043222: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x800422Au;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x804322Bu; pc = t & ~1u; goto out; }
L_804322A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8043240;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
L_8043240: cyc -= 2; ADDS(r6, r6, 0x10u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (!fc || fz) { pc = 0x80431E8u; goto out; }
L_8043248: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804324Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2427(void)
{
    REGS();
    switch (pc) {
    case 0x804324Cu: goto L_804324C;
    case 0x8043260u: goto L_8043260;
    case 0x8043266u: goto L_8043266;
    default: goto bad;
    }
L_804324C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80D0A4Cu;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000260u;
cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8043261u; pc = t & ~1u; goto out; }
L_8043260: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8043266u;
cyc -= 2; { u32 t = r14 + 1666; r14 = 0x8043267u; pc = t & ~1u; goto out; }
L_8043266: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043268u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2428(void)
{
    REGS();
    switch (pc) {
    case 0x804326Cu: goto L_804326C;
    case 0x8043278u: goto L_8043278;
    case 0x8043294u: goto L_8043294;
    case 0x804329Eu: goto L_804329E;
    case 0x80432ACu: goto L_80432AC;
    case 0x80432B8u: goto L_80432B8;
    default: goto bad;
    }
L_804326C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r4 = 0x18u; NZ(r4);
L_8043278: cyc -= 2; r0 = ldr32(r3 + 100);
cyc -= 2; ADDS(r1, r0, r4);
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fc || fz) goto L_804328A;
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; goto L_804328C;
L_804328A: cyc -= 2; w16(r1 + 4, r6);
L_804328C: cyc -= 2; ADDS(r4, r4, 0x10u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043278u; goto out; } goto L_8043278; }
L_8043294: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80432B8;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_804329E: cyc -= 2; r0 = ldr32(r3 + 100);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r0 + 24, r4);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x804329Eu; goto out; } goto L_804329E; }
L_80432AC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x80042B8u;
cyc -= 2; { u32 t = r14 + 140; r14 = 0x80432B9u; pc = t & ~1u; goto out; }
L_80432B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80432BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2429(void)
{
    REGS();
    switch (pc) {
    case 0x80432BCu: goto L_80432BC;
    case 0x8043346u: goto L_8043346;
    default: goto bad;
    }
L_80432BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 16);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = ldr16(r0 + 54);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fn == fv) goto L_80432F0;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r3 = r12;
cyc -= 2; w32(r3 + 32, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Eu);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 20);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; goto L_8043340;
L_80432F0: cyc -= 2; SUBS(r0, r1, 0x2u);
cyc -= 2; r1 = r12;
cyc -= 2; w16(r1 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8043340;
cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r1 = rd8(r1 + 24);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC994u;
cyc -= 2; r1 = r12;
cyc -= 2; w32(r1 + 72, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; w8(r1 + 16, r3);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r2 = ldr32(r0 + 12);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
L_8043340: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004346u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x8043347u; pc = t & ~1u; goto out; }
L_8043346: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043348u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2430(void)
{
    REGS();
    switch (pc) {
    case 0x804334Cu: goto L_804334C;
    case 0x804335Eu: goto L_804335E;
    default: goto bad;
    }
L_804334C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r4 = ldr32(r0 + 16);
cyc -= 2; r1 = 0xD0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800335Eu;
cyc -= 2; { u32 t = r14 + 3326; r14 = 0x804335Fu; pc = t & ~1u; goto out; }
L_804335E: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8043382;
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_8043382;
cyc -= 2; r0 = 0xFFFAu;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0xE1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
L_8043382: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043384u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2431(void)
{
    REGS();
    switch (pc) {
    case 0x8043388u: goto L_8043388;
    case 0x8043390u: goto L_8043390;
    case 0x80433AAu: goto L_80433AA;
    case 0x80433ACu: goto L_80433AC;
    case 0x80433C2u: goto L_80433C2;
    case 0x80433E8u: goto L_80433E8;
    case 0x804341Au: goto L_804341A;
    default: goto bad;
    }
L_8043388: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8043390u;
cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8043391u; pc = t & ~1u; goto out; }
L_8043390: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80433A4;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
L_80433A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033AAu;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x80433ABu; pc = t & ~1u; goto out; }
L_80433AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80433AC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 16);
cyc -= 2; r0 = ldr16(r1 + 54);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w16(r1 + 54, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; r6 = 0x7Fu; NZ(r6);
L_80433C2: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz || fn != fv) goto L_80433E2;
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
L_80433E2: cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80433C2u; goto out; } goto L_80433C2; }
L_80433E8: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804341A;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r3 = ldr32(r0 + 16);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FCA7Cu;
cyc -= 2; w32(r3 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A41Au;
cyc -= 2; { u32 t = r14 + 798; r14 = 0x804341Bu; pc = t & ~1u; goto out; }
L_804341A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804341Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2432(void)
{
    REGS();
    switch (pc) {
    case 0x8043420u: goto L_8043420;
    case 0x8043436u: goto L_8043436;
    case 0x804344Eu: goto L_804344E;
    case 0x804347Cu: goto L_804347C;
    case 0x8043482u: goto L_8043482;
    default: goto bad;
    }
L_8043420: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80434A0u; goto out; }
L_8043436: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x80D0A64u;
cyc -= 2; r9 = r0;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r6 = 0x18u; NZ(r6);
cyc -= 2; r7 = 0x80D0A68u;
L_804344E: cyc -= 2; r1 = ldr32(r4 + 100);
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804348Cu; goto out; }
L_804347C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8043482u;
cyc -= 2; { u32 t = r14 + 1350; r14 = 0x8043483u; pc = t & ~1u; goto out; }
L_8043482: cyc -= 2; { pc = 0x8043498u; goto out; }
    pc = 0x8043484u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2433(void)
{
    REGS();
    switch (pc) {
    case 0x804348Cu: goto L_804348C;
    case 0x8043498u: goto L_8043498;
    case 0x80434A0u: goto L_80434A0;
    default: goto bad;
    }
L_804348C: cyc -= 2; r0 = 0x80D0A6Cu;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003498u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8043499u; pc = t & ~1u; goto out; }
L_8043498: cyc -= 2; ADDS(r6, r6, 0x10u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (!fc || fz) { pc = 0x804344Eu; goto out; }
L_80434A0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80434A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2434(void)
{
    REGS();
    switch (pc) {
    case 0x80434ACu: goto L_80434AC;
    case 0x80434BCu: goto L_80434BC;
    default: goto bad;
    }
L_80434AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D0A74u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80004BCu;
cyc -= 2; { u32 t = r14 + 2688; r14 = 0x80434BDu; pc = t & ~1u; goto out; }
L_80434BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80434BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2435(void)
{
    REGS();
    switch (pc) {
    case 0x80434C4u: goto L_80434C4;
    case 0x80434D4u: goto L_80434D4;
    case 0x80434EAu: goto L_80434EA;
    case 0x80434ECu: goto L_80434EC;
    case 0x8043514u: goto L_8043514;
    case 0x804351Au: goto L_804351A;
    case 0x8043528u: goto L_8043528;
    default: goto bad;
    }
L_80434C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r5 = 0x7Fu; NZ(r5);
L_80434D4: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80434D4u; goto out; } goto L_80434D4; }
L_80434EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80434EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8043528;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r1 = 0x51u; NZ(r1);
L_8043514: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A151Au;
cyc -= 2; { u32 t = r14 + 3246; r14 = 0x804351Bu; pc = t & ~1u; goto out; }
L_804351A: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; w32(r0 + 100, r5);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r14 = 0x805D528u;
cyc -= 2; { u32 t = r14 + 3356; r14 = 0x8043529u; pc = t & ~1u; goto out; }
L_8043528: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804352Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2436(void)
{
    REGS();
    switch (pc) {
    case 0x804352Cu: goto L_804352C;
    case 0x8043552u: goto L_8043552;
    case 0x8043554u: goto L_8043554;
    case 0x8043560u: goto L_8043560;
    default: goto bad;
    }
L_804352C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8043560;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r1 = 0x51u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1552u;
cyc -= 2; { u32 t = r14 + 3190; r14 = 0x8043553u; pc = t & ~1u; goto out; }
L_8043552: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043554: cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; w32(r0 + 100, r5);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x805D560u;
cyc -= 2; { u32 t = r14 + 3300; r14 = 0x8043561u; pc = t & ~1u; goto out; }
L_8043560: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043562u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2437(void)
{
    REGS();
    switch (pc) {
    case 0x8043564u: goto L_8043564;
    case 0x804358Au: goto L_804358A;
    case 0x8043598u: goto L_8043598;
    default: goto bad;
    }
L_8043564: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8043598;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r1 = 0x51u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A158Au;
cyc -= 2; { u32 t = r14 + 3134; r14 = 0x804358Bu; pc = t & ~1u; goto out; }
L_804358A: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; w32(r0 + 100, r5);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r14 = 0x805D598u;
cyc -= 2; { u32 t = r14 + 3244; r14 = 0x8043599u; pc = t & ~1u; goto out; }
L_8043598: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804359Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2438(void)
{
    REGS();
    switch (pc) {
    case 0x804359Cu: goto L_804359C;
    case 0x80435AEu: goto L_80435AE;
    case 0x80435CCu: goto L_80435CC;
    default: goto bad;
    }
L_804359C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8043604u; goto out; }
L_80435AE: cyc -= 2; r0 = ldr32(r2 + 100);
cyc -= 2; r3 = ldr32(r0 + 20);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x39u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80435C6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
L_80435C6: cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80435DCu; goto out; }
L_80435CC: cyc -= 2; r0 = ldr32(r3 + 100);
cyc -= 2; w32(r0 + 20, r4);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; { pc = 0x80435E4u; goto out; }
    pc = 0x80435D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2439(void)
{
    REGS();
    switch (pc) {
    case 0x80435DCu: goto L_80435DC;
    case 0x80435E4u: goto L_80435E4;
    case 0x8043604u: goto L_8043604;
    default: goto bad;
    }
L_80435DC: cyc -= 2; r0 = ldr32(r3 + 100);
cyc -= 2; w32(r0 + 24, r4);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80435E4: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = ldr32(r2 + 100);
cyc -= 2; r0 = ldr32(r0 + 16);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 100, r1);
cyc -= 2; r0 = ldr32(r2 + 100);
cyc -= 2; r0 = ldr32(r0 + 16);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r2 + 104);
cyc -= 2; r0 = ldr32(r2 + 100);
cyc -= 2; r0 = ldr32(r0 + 16);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; r14 = 0x805D604u;
cyc -= 2; { u32 t = r14 + 3076; r14 = 0x8043605u; pc = t & ~1u; goto out; }
L_8043604: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043606u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2440(void)
{
    REGS();
    switch (pc) {
    case 0x8043608u: goto L_8043608;
    case 0x804361Au: goto L_804361A;
    case 0x8043620u: goto L_8043620;
    case 0x8043628u: goto L_8043628;
    case 0x804363Au: goto L_804363A;
    case 0x8043658u: goto L_8043658;
    case 0x8043680u: goto L_8043680;
    case 0x8043688u: goto L_8043688;
    case 0x8043690u: goto L_8043690;
    case 0x80436B0u: goto L_80436B0;
    case 0x80436B8u: goto L_80436B8;
    case 0x80436E0u: goto L_80436E0;
    case 0x80436E8u: goto L_80436E8;
    case 0x804370Cu: goto L_804370C;
    default: goto bad;
    }
L_8043608: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x43u);
cyc -= 2; if (!fc || fz) goto L_804361A;
cyc -= 2; { pc = 0x8043760u; goto out; }
L_804361A: cyc -= 2; r0 = 0x68u; NZ(r0);
cyc -= 2; r14 = 0x801D620u;
cyc -= 2; { u32 t = r14 + 760; r14 = 0x8043621u; pc = t & ~1u; goto out; }
L_8043620: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) goto L_8043628;
cyc -= 2; { pc = 0x8043760u; goto out; }
L_8043628: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r4 = 0x8u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r8_ = r1;
L_804363A: cyc -= 2; r1 = r8_;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r5 = 0x10u; NZ(r5);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r6 + 100, r7);
cyc -= 2; w32(r7 + 0, r6);
cyc -= 2; r0 = 0x52u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A658u;
cyc -= 2; { u32 t = r14 + 292; r14 = 0x8043659u; pc = t & ~1u; goto out; }
L_8043658: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r2 + 100, r7);
cyc -= 2; w32(r7 + 4, r2);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x806E680u;
cyc -= 2; { u32 t = r14 + 3556; r14 = 0x8043681u; pc = t & ~1u; goto out; }
L_8043680: cyc -= 2; r0 = 0x52u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x804A688u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x8043689u; pc = t & ~1u; goto out; }
L_8043688: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
L_8043690: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r2 + 100, r7);
cyc -= 2; w32(r7 + 8, r2);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x806E6B0u;
cyc -= 2; { u32 t = r14 + 3508; r14 = 0x80436B1u; pc = t & ~1u; goto out; }
L_80436B0: cyc -= 2; r0 = 0x52u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x804A6B8u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x80436B9u; pc = t & ~1u; goto out; }
L_80436B8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r2 + 100, r7);
cyc -= 2; w32(r7 + 12, r2);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x806E6E0u;
cyc -= 2; { u32 t = r14 + 3460; r14 = 0x80436E1u; pc = t & ~1u; goto out; }
L_80436E0: cyc -= 2; r0 = 0x52u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804A6E8u;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x80436E9u; pc = t & ~1u; goto out; }
L_80436E8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r0 = r8_;
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; w8(r1 + 0, r4);
cyc -= 2; ADDS(r1, r1, 0x13u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; w32(r2 + 100, r7);
cyc -= 2; w32(r7 + 16, r2);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x806E70Cu;
cyc -= 2; { u32 t = r14 + 3416; r14 = 0x804370Du; pc = t & ~1u; goto out; }
L_804370C: cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; w32(r7 + 20, r0);
cyc -= 2; r1 = 0x80D0A88u;
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r7 + 24, r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; w16(r7 + 28, r1);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x24u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; w16(r7 + 40, r2);
cyc -= 2; w16(r7 + 44, r1);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; w16(r7 + 56, r2);
cyc -= 2; w16(r7 + 60, r1);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8043762u; goto out; }
    pc = 0x8043756u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2441(void)
{
    REGS();
    switch (pc) {
    case 0x8043760u: goto L_8043760;
    case 0x8043762u: goto L_8043762;
    case 0x8043768u: goto L_8043768;
    case 0x8043780u: goto L_8043780;
    case 0x804378Cu: goto L_804378C;
    default: goto bad;
    }
L_8043760: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8043762: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8043768: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80437A8u; goto out; }
L_8043780: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80437A8u; goto out; }
L_804378C: cyc -= 2; r4 = 0x80D0A8Eu;
cyc -= 2; r3 = rd8(r5 + 10);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r4 = rd8(r1 + 0);
cyc -= 2; ADDS(r6, r3, 0x0u);
cyc -= 2; { pc = 0x80437ACu; goto out; }
    pc = 0x80437A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2442(void)
{
    REGS();
    switch (pc) {
    case 0x80437A8u: goto L_80437A8;
    case 0x80437ACu: goto L_80437AC;
    case 0x80437DCu: goto L_80437DC;
    case 0x8043816u: goto L_8043816;
    default: goto bad;
    }
L_80437A8: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r6 = rd8(r5 + 10);
L_80437AC: cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r12 = r2;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; r3 = 0x80C8888u;
cyc -= 2; r1 = rd8(r2 + 5);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = ldrsh(r0 + r7);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r7 *= r4; NZ(r7); cyc -= 3;
cyc -= 2; r8_ = r7;
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
L_80437DC: cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = ldrsh(r1 + r7);
cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80437E8;
cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80437E8: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r4 = (u32)((s32)v >> 8); NZ(r4); }
cyc -= 2; r1 = rd8(r2 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r2 *= r4; NZ(r2); cyc -= 3;
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r3 *= r4; NZ(r3); cyc -= 3;
cyc -= 2; ADDS(r0, r6, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r12;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E816u;
cyc -= 2; { u32 t = r14 + 3186; r14 = 0x8043817u; pc = t & ~1u; goto out; }
L_8043816: cyc -= 2; r0 = ldr32(r5 + 52);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; w32(r5 + 52, r0);
cyc -= 2; r1 = ldr32(r5 + 100);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043838u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2443(void)
{
    REGS();
    switch (pc) {
    case 0x804383Cu: goto L_804383C;
    case 0x8043844u: goto L_8043844;
    case 0x804384Cu: goto L_804384C;
    case 0x8043868u: goto L_8043868;
    case 0x8043870u: goto L_8043870;
    case 0x8043878u: goto L_8043878;
    case 0x8043880u: goto L_8043880;
    default: goto bad;
    }
L_804383C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8043844u;
cyc -= 2; { u32 t = r14 + 356; r14 = 0x8043845u; pc = t & ~1u; goto out; }
L_8043844: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 16);
cyc -= 2; r14 = 0x804284Cu;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x804384Du; pc = t & ~1u; goto out; }
L_804384C: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 16);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 16);
cyc -= 2; r0 = ldr16(r1 + 54);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 54, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r14 = 0x8042868u;
cyc -= 2; { u32 t = r14 + 3840; r14 = 0x8043869u; pc = t & ~1u; goto out; }
L_8043868: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x8042870u;
cyc -= 2; { u32 t = r14 + 3832; r14 = 0x8043871u; pc = t & ~1u; goto out; }
L_8043870: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r14 = 0x8042878u;
cyc -= 2; { u32 t = r14 + 3824; r14 = 0x8043879u; pc = t & ~1u; goto out; }
L_8043878: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8042880u;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x8043881u; pc = t & ~1u; goto out; }
L_8043880: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r4, r4, 0x7Cu);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80438A2;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
L_80438A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80438A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2444(void)
{
    REGS();
    switch (pc) {
    case 0x80438A4u: goto L_80438A4;
    case 0x80438B6u: goto L_80438B6;
    case 0x80438BEu: goto L_80438BE;
    case 0x80438C6u: goto L_80438C6;
    case 0x80438CEu: goto L_80438CE;
    default: goto bad;
    }
L_80438A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80438B6u;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x80438B7u; pc = t & ~1u; goto out; }
L_80438B6: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x80428BEu;
cyc -= 2; { u32 t = r14 + 3754; r14 = 0x80438BFu; pc = t & ~1u; goto out; }
L_80438BE: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r14 = 0x80428C6u;
cyc -= 2; { u32 t = r14 + 3746; r14 = 0x80438C7u; pc = t & ~1u; goto out; }
L_80438C6: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80428CEu;
cyc -= 2; { u32 t = r14 + 3738; r14 = 0x80438CFu; pc = t & ~1u; goto out; }
L_80438CE: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80438E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2445(void)
{
    REGS();
    switch (pc) {
    case 0x80438E8u: goto L_80438E8;
    case 0x80438FAu: goto L_80438FA;
    case 0x8043902u: goto L_8043902;
    case 0x804390Au: goto L_804390A;
    case 0x8043912u: goto L_8043912;
    case 0x804391Au: goto L_804391A;
    default: goto bad;
    }
L_80438E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80438FAu;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x80438FBu; pc = t & ~1u; goto out; }
L_80438FA: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r14 = 0x8042902u;
cyc -= 2; { u32 t = r14 + 3686; r14 = 0x8043903u; pc = t & ~1u; goto out; }
L_8043902: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x804290Au;
cyc -= 2; { u32 t = r14 + 3678; r14 = 0x804390Bu; pc = t & ~1u; goto out; }
L_804390A: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r14 = 0x8042912u;
cyc -= 2; { u32 t = r14 + 3670; r14 = 0x8043913u; pc = t & ~1u; goto out; }
L_8043912: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x804291Au;
cyc -= 2; { u32 t = r14 + 3662; r14 = 0x804391Bu; pc = t & ~1u; goto out; }
L_804391A: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043932u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2446(void)
{
    REGS();
    switch (pc) {
    case 0x8043934u: goto L_8043934;
    case 0x8043954u: goto L_8043954;
    case 0x8043962u: goto L_8043962;
    case 0x8043966u: goto L_8043966;
    default: goto bad;
    }
L_8043934: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = rd8(r0 + 10);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; r2 = ldr32(r0 + 100);
cyc -= 2; ADDS(r6, r2, r4);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; ADDS(r4, r2, r1);
cyc -= 2; r0 = 0x80D0ADEu;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r5 = rd8(r3 + 0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r0 = rd8(r0 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8043970u; goto out; }
L_8043954: cyc -= 2; r1 = rd8(r6 + 1);
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; CMP(r5, r3);
cyc -= 2; if (fc) { pc = 0x804398Au; goto out; }
L_8043962: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x8043982u; goto out; }
L_8043966: cyc -= 2; SUBS(r0, r1, r5);
cyc -= 2; { pc = 0x8043988u; goto out; }
    pc = 0x804396Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2447(void)
{
    REGS();
    switch (pc) {
    case 0x8043970u: goto L_8043970;
    case 0x8043982u: goto L_8043982;
    case 0x8043988u: goto L_8043988;
    case 0x804398Au: goto L_804398A;
    default: goto bad;
    }
L_8043970: cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; r1 = rd8(r6 + 1);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; CMP(r5, r3);
cyc -= 2; if (fc) goto L_804398A;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn == fv) goto L_8043986;
L_8043982: cyc -= 2; w8(r4 + 1, r1);
cyc -= 2; goto L_804398A;
L_8043986: cyc -= 2; ADDS(r0, r1, r5);
L_8043988: cyc -= 2; w8(r4 + 1, r0);
L_804398A: cyc -= 2; r2 = rd8(r6 + 5);
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; SUBS(r3, r2, r0);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r3, r5);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc) goto L_80439A4;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80439A0;
cyc -= 2; SUBS(r0, r2, r5);
cyc -= 2; goto L_80439A2;
L_80439A0: cyc -= 2; ADDS(r0, r2, r5);
L_80439A2: cyc -= 2; w8(r4 + 5, r0);
L_80439A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80439A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2448(void)
{
    REGS();
    switch (pc) {
    case 0x80439A8u: goto L_80439A8;
    case 0x80439B4u: goto L_80439B4;
    case 0x80439BCu: goto L_80439BC;
    case 0x80439C4u: goto L_80439C4;
    default: goto bad;
    }
L_80439A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r14 = 0x80429B4u;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x80439B5u; pc = t & ~1u; goto out; }
L_80439B4: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x80429BCu;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x80439BDu; pc = t & ~1u; goto out; }
L_80439BC: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r14 = 0x80429C4u;
cyc -= 2; { u32 t = r14 + 3952; r14 = 0x80439C5u; pc = t & ~1u; goto out; }
L_80439C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80439C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2449(void)
{
    REGS();
    switch (pc) {
    case 0x80439C8u: goto L_80439C8;
    case 0x80439ECu: goto L_80439EC;
    default: goto bad;
    }
L_80439C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 100);
cyc -= 2; r0 = rd8(r0 + 25);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; r1 = 0x80D0AE3u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r2 + 30);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80439EC;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80039ECu;
cyc -= 2; { u32 t = r14 + 2392; r14 = 0x80439EDu; pc = t & ~1u; goto out; }
L_80439EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80439EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2450(void)
{
    REGS();
    switch (pc) {
    case 0x80439F4u: goto L_80439F4;
    default: goto bad;
    }
L_80439F4: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 11);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r1 = 0x80D0B04u;
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r1 = ldr32(r0 + 100);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8043A16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2451(void)
{
    REGS();
    switch (pc) {
    case 0x8043A1Cu: goto L_8043A1C;
    case 0x8043A6Au: goto L_8043A6A;
    default: goto bad;
    }
L_8043A1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 100);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8043A44;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; CMP(r0, 0x2Fu);
cyc -= 2; if (!fc || fz) goto L_8043A5A;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; CMP(r0, 0x5Fu);
cyc -= 2; if (!fc || fz) goto L_8043A5A;
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; CMP(r0, 0x8Fu);
cyc -= 2; if (fc && !fz) goto L_8043A5A;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; goto L_8043A5A;
L_8043A44: cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; CMP(r0, 0xD0u);
cyc -= 2; if (fc && !fz) goto L_8043A5A;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; CMP(r0, 0xA0u);
cyc -= 2; if (fc && !fz) goto L_8043A5A;
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; CMP(r0, 0x70u);
cyc -= 2; if (!fc || fz) goto L_8043A5A;
cyc -= 2; r1 = 0x6u; NZ(r1);
L_8043A5A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8043A6A;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003A6Au;
cyc -= 2; { u32 t = r14 + 2266; r14 = 0x8043A6Bu; pc = t & ~1u; goto out; }
L_8043A6A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2452(void)
{
    REGS();
    switch (pc) {
    case 0x8043A6Cu: goto L_8043A6C;
    case 0x8043A76u: goto L_8043A76;
    default: goto bad;
    }
L_8043A6C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x8043A80u; goto out; }
L_8043A76: cyc -= 2; r6 = 0x80D0B0Cu;
cyc -= 2; { pc = 0x8043A94u; goto out; }
    pc = 0x8043A7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2453(void)
{
    REGS();
    switch (pc) {
    case 0x8043A80u: goto L_8043A80;
    case 0x8043A84u: goto L_8043A84;
    default: goto bad;
    }
L_8043A80: cyc -= 2; CMP(r0, 0x2Fu);
cyc -= 2; if (fc && !fz) { pc = 0x8043A8Cu; goto out; }
L_8043A84: cyc -= 2; r6 = 0x80D0B0Fu;
cyc -= 2; { pc = 0x8043A94u; goto out; }
    pc = 0x8043A88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2454(void)
{
    REGS();
    switch (pc) {
    case 0x8043A8Cu: goto L_8043A8C;
    case 0x8043A94u: goto L_8043A94;
    case 0x8043A98u: goto L_8043A98;
    case 0x8043AA8u: goto L_8043AA8;
    case 0x8043AACu: goto L_8043AAC;
    default: goto bad;
    }
L_8043A8C: cyc -= 2; r6 = 0x80D0B0Cu;
cyc -= 2; CMP(r0, 0x77u);
cyc -= 2; if (fc && !fz) goto L_8043A94;
cyc -= 2; ADDS(r6, r6, 0x6u);
L_8043A94: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x28u; NZ(r5);
L_8043A98: cyc -= 2; r0 = ldr32(r7 + 100);
cyc -= 2; ADDS(r3, r0, r5);
cyc -= 2; ADDS(r0, r6, r4);
cyc -= 2; r1 = rd8(r3 + 12);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x8043AB8u; goto out; }
L_8043AA8: cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc) { pc = 0x8043AB4u; goto out; }
L_8043AAC: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; { pc = 0x8043AB6u; goto out; }
    pc = 0x8043AB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2455(void)
{
    REGS();
    switch (pc) {
    case 0x8043AB4u: goto L_8043AB4;
    case 0x8043AB6u: goto L_8043AB6;
    case 0x8043AB8u: goto L_8043AB8;
    case 0x8043AC0u: goto L_8043AC0;
    default: goto bad;
    }
L_8043AB4: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8043AB6: cyc -= 2; w8(r3 + 12, r0);
L_8043AB8: cyc -= 2; ADDS(r5, r5, 0x10u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fc || fz) { pc = 0x8043A98u; goto out; }
L_8043AC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043AC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2456(void)
{
    REGS();
    switch (pc) {
    case 0x8043AC4u: goto L_8043AC4;
    case 0x8043ADEu: goto L_8043ADE;
    default: goto bad;
    }
L_8043AC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x9Du);
cyc -= 2; if (fz) goto L_8043AD8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8043AE0;
L_8043AD8: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8043ADEu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x8043ADFu; pc = t & ~1u; goto out; }
L_8043ADE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8043AE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043AE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2457(void)
{
    REGS();
    switch (pc) {
    case 0x8043AE4u: goto L_8043AE4;
    case 0x8043AF6u: goto L_8043AF6;
    case 0x8043B14u: goto L_8043B14;
    default: goto bad;
    }
L_8043AE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x7Cu);
cyc -= 2; r5 = 0x78u; NZ(r5);
cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r12 = r0;
L_8043AF6: cyc -= 2; r0 = ldr32(r3 + 100);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x9Du);
cyc -= 2; if (!fz) goto L_8043B0E;
cyc -= 2; w8(r4 + 0, r5);
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; goto L_8043B14;
L_8043B0E: cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043AF6u; goto out; } goto L_8043AF6; }
L_8043B14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043B16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2458(void)
{
    REGS();
    switch (pc) {
    case 0x8043B18u: goto L_8043B18;
    case 0x8043B2Cu: goto L_8043B2C;
    case 0x8043B4Au: goto L_8043B4A;
    case 0x8043B50u: goto L_8043B50;
    case 0x8043B5Au: goto L_8043B5A;
    case 0x8043B92u: goto L_8043B92;
    case 0x8043BA2u: goto L_8043BA2;
    case 0x8043BB4u: goto L_8043BB4;
    case 0x8043BBAu: goto L_8043BBA;
    default: goto bad;
    }
L_8043B18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x8003B2Cu;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8043B2Du; pc = t & ~1u; goto out; }
L_8043B2C: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r4 = ldr32(r0 + 16);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x13u; NZ(r1);
cyc -= 2; r14 = 0x8003B4Au;
cyc -= 2; { u32 t = r14 + 1966; r14 = 0x8043B4Bu; pc = t & ~1u; goto out; }
L_8043B4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049B50u;
cyc -= 2; { u32 t = r14 + 3048; r14 = 0x8043B51u; pc = t & ~1u; goto out; }
L_8043B50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x51u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1B5Au;
cyc -= 2; { u32 t = r14 + 1646; r14 = 0x8043B5Bu; pc = t & ~1u; goto out; }
L_8043B5A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8043B88;
cyc -= 2; r1 = 0x80D0B15u;
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8043B88: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EB92u;
cyc -= 2; { u32 t = r14 + 2258; r14 = 0x8043B93u; pc = t & ~1u; goto out; }
L_8043B92: cyc -= 2; r1 = ldr32(r5 + 100);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x39u; NZ(r3);
L_8043BA2: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043BA2u; goto out; } goto L_8043BA2; }
L_8043BB4: cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r14 = 0x8003BBAu;
cyc -= 2; { u32 t = r14 + 2406; r14 = 0x8043BBBu; pc = t & ~1u; goto out; }
L_8043BBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043BBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2459(void)
{
    REGS();
    switch (pc) {
    case 0x8043BC0u: goto L_8043BC0;
    case 0x8043BD0u: goto L_8043BD0;
    case 0x8043BF0u: goto L_8043BF0;
    case 0x8043BF4u: goto L_8043BF4;
    case 0x8043BFAu: goto L_8043BFA;
    case 0x8043C1Au: goto L_8043C1A;
    case 0x8043C46u: goto L_8043C46;
    default: goto bad;
    }
L_8043BC0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8043CBCu; goto out; }
L_8043BD0: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r2 = ldr32(r0 + 12);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r6 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r6 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r2 + r3);
cyc -= 2; r2 = ldr16(r6 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r14 = 0x8001BF0u;
cyc -= 2; { u32 t = r14 + 3574; r14 = 0x8043BF1u; pc = t & ~1u; goto out; }
L_8043BF0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8043CBCu; goto out; }
L_8043BF4: cyc -= 2; r0 = 0x80D0B18u;
cyc -= 2; r14 = 0x807FBFAu;
cyc -= 2; { u32 t = r14 + 1574; r14 = 0x8043BFBu; pc = t & ~1u; goto out; }
L_8043BFA: cyc -= 2; r4 = 0x30010A0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8043C0E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
L_8043C0E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; r14 = 0x8000C1Au;
cyc -= 2; { u32 t = r14 + 782; r14 = 0x8043C1Bu; pc = t & ~1u; goto out; }
L_8043C1A: cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r2 = ldr32(r0 + 20);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r2 + 100);
cyc -= 2; r3 = ldr32(r0 + 20);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x8043C68u; goto out; }
L_8043C46: cyc -= 2; r1 = ldr16(r3 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = ldr16(r3 + 50);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = 0x8043C80u; goto out; }
    pc = 0x8043C56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2460(void)
{
    REGS();
    switch (pc) {
    case 0x8043C68u: goto L_8043C68;
    case 0x8043C80u: goto L_8043C80;
    case 0x8043C88u: goto L_8043C88;
    default: goto bad;
    }
L_8043C68: cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r3 = ldr16(r6 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x44u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r6 + 8);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
L_8043C80: cyc -= 2; r0 = ldr32(r2 + 100);
cyc -= 2; r3 = ldr32(r0 + 24);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x8043CA0u; goto out; }
L_8043C88: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r2 = ldr16(r3 + 46);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x48u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = ldr16(r3 + 50);
cyc -= 2; ADDS(r1, r1, 0x4Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x8043CBCu; goto out; }
    pc = 0x8043C9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2461(void)
{
    REGS();
    switch (pc) {
    case 0x8043CA0u: goto L_8043CA0;
    case 0x8043CBCu: goto L_8043CBC;
    default: goto bad;
    }
L_8043CA0: cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x48u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; ADDS(r2, r2, 0x4Au);
cyc -= 2; w16(r2 + 0, r0);
L_8043CBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043CBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2462(void)
{
    REGS();
    switch (pc) {
    case 0x8043CC8u: goto L_8043CC8;
    case 0x8043CF4u: goto L_8043CF4;
    case 0x8043D76u: goto L_8043D76;
    default: goto bad;
    }
L_8043CC8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = rd8(r7 + 16);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r7 + 16, r0);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r4 = 0x8u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r6 = 0x4u; NZ(r6);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x8003CF4u;
cyc -= 2; { u32 t = r14 + 1616; r14 = 0x8043CF5u; pc = t & ~1u; goto out; }
L_8043CF4: cyc -= 2; r0 = ldr32(r7 + 100);
cyc -= 2; r3 = ldr32(r0 + 4);
cyc -= 2; r0 = rd8(r3 + 16);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r7 + 100);
cyc -= 2; r3 = ldr32(r0 + 8);
cyc -= 2; r0 = rd8(r3 + 16);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r7 + 100);
cyc -= 2; r3 = ldr32(r0 + 12);
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; r2 = rd8(r3 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r8_ = r2;
cyc -= 2; r2 = r8_;
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = ldr32(r7 + 100);
cyc -= 2; r3 = ldr32(r0 + 16);
cyc -= 2; r0 = rd8(r3 + 16);
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; w8(r3 + 16, r5);
cyc -= 2; r0 = rd8(r3 + 24);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = r8_;
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 24, r1);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r4 |= r6; NZ(r4);
cyc -= 2; w8(r1 + 0, r4);
cyc -= 2; r0 = rd8(r7 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8043D84u; goto out; }
L_8043D76: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; { pc = 0x8043D8Au; goto out; }
    pc = 0x8043D7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2463(void)
{
    REGS();
    switch (pc) {
    case 0x8043D84u: goto L_8043D84;
    case 0x8043D8Au: goto L_8043D8A;
    case 0x8043D94u: goto L_8043D94;
    default: goto bad;
    }
L_8043D84: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x48u);
L_8043D8A: cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r0 = rd8(r7 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8043DA0u; goto out; }
L_8043D94: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; { pc = 0x8043DA4u; goto out; }
    pc = 0x8043D9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2464(void)
{
    REGS();
    switch (pc) {
    case 0x8043DA0u: goto L_8043DA0;
    case 0x8043DA4u: goto L_8043DA4;
    case 0x8043DCEu: goto L_8043DCE;
    case 0x8043DECu: goto L_8043DEC;
    case 0x8043E02u: goto L_8043E02;
    default: goto bad;
    }
L_8043DA0: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x4Au);
L_8043DA4: cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 50, r1);
cyc -= 2; w16(r3 + 54, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC994u;
cyc -= 2; w32(r3 + 72, r0);
cyc -= 2; r0 = 0xAFu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1DCEu;
cyc -= 2; { u32 t = r14 + 942; r14 = 0x8043DCFu; pc = t & ~1u; goto out; }
L_8043DCE: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8043DDA;
cyc -= 2; r0 = ldr32(r7 + 100);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; w32(r3 + 80, r0);
L_8043DDA: cyc -= 2; r0 = ldr32(r7 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r0 + 104, r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r5 = v << 8; NZ(r5); }
cyc -= 2; r4 = 0x80D0B45u;
cyc -= 2; r3 = 0x18u; NZ(r3);
L_8043DEC: cyc -= 2; r0 = ldr32(r7 + 100);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; w16(r0 + 4, r6);
cyc -= 2; ADDS(r1, r2, r4);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r3, r3, 0x10u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043DECu; goto out; } goto L_8043DEC; }
L_8043E02: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043E08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2465(void)
{
    REGS();
    switch (pc) {
    case 0x8043E10u: goto L_8043E10;
    case 0x8043E2Cu: goto L_8043E2C;
    case 0x8043E6Au: goto L_8043E6A;
    case 0x8043E72u: goto L_8043E72;
    case 0x8043E7Cu: goto L_8043E7C;
    default: goto bad;
    }
L_8043E10: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x80D0B2Cu;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = 0x80D0B40u;
cyc -= 2; r12 = r2;
cyc -= 2; r7 = 0x8u; NZ(r7);
cyc -= 2; SUBS(r7, 0u, r7);
cyc -= 2; ADDS(r5, r1, r0);
cyc -= 2; r6 = 0x18u; NZ(r6);
L_8043E2C: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 100);
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r0, r3, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; ADDS(r6, r6, 0x10u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043E2Cu; goto out; } goto L_8043E2C; }
L_8043E6A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8003E72u;
cyc -= 2; { u32 t = r14 + 1234; r14 = 0x8043E73u; pc = t & ~1u; goto out; }
L_8043E72: cyc -= 2; r1 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r1 + 20);
cyc -= 2; r1 = ldr32(r1 + 16);
cyc -= 2; r14 = 0x806EE7Cu;
cyc -= 2; { u32 t = r14 + 1512; r14 = 0x8043E7Du; pc = t & ~1u; goto out; }
L_8043E7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043E7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2466(void)
{
    REGS();
    switch (pc) {
    case 0x8043E88u: goto L_8043E88;
    case 0x8043E92u: goto L_8043E92;
    case 0x8043EACu: goto L_8043EAC;
    case 0x8043EBCu: goto L_8043EBC;
    case 0x8043EC4u: goto L_8043EC4;
    default: goto bad;
    }
L_8043E88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8043ED4u; goto out; }
L_8043E92: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8043EBC;
cyc -= 2; r3 = 0x30010A0u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8043ECCu; goto out; }
L_8043EAC: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 11);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8043ECCu; goto out; }
L_8043EBC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; r14 = 0x8003EC4u;
cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8043EC5u; pc = t & ~1u; goto out; }
L_8043EC4: cyc -= 2; { pc = 0x8043ED4u; goto out; }
    pc = 0x8043EC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2467(void)
{
    REGS();
    switch (pc) {
    case 0x8043ECCu: goto L_8043ECC;
    case 0x8043ED4u: goto L_8043ED4;
    case 0x8043EDAu: goto L_8043EDA;
    case 0x8043EDCu: goto L_8043EDC;
    case 0x8043EE6u: goto L_8043EE6;
    case 0x8043EF8u: goto L_8043EF8;
    case 0x8043F08u: goto L_8043F08;
    case 0x8043F10u: goto L_8043F10;
    default: goto bad;
    }
L_8043ECC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r14 = 0x8003ED4u;
cyc -= 2; { u32 t = r14 + 1060; r14 = 0x8043ED5u; pc = t & ~1u; goto out; }
L_8043ED4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EDAu;
cyc -= 2; { u32 t = r14 + 1074; r14 = 0x8043EDBu; pc = t & ~1u; goto out; }
L_8043EDA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8043EDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8043F20u; goto out; }
L_8043EE6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8043F18u; goto out; }
L_8043EF8: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 11);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8043F18u; goto out; }
L_8043F08: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x13u; NZ(r1);
cyc -= 2; r14 = 0x8003F10u;
cyc -= 2; { u32 t = r14 + 1000; r14 = 0x8043F11u; pc = t & ~1u; goto out; }
L_8043F10: cyc -= 2; { pc = 0x8043F20u; goto out; }
    pc = 0x8043F12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2468(void)
{
    REGS();
    switch (pc) {
    case 0x8043F18u: goto L_8043F18;
    case 0x8043F20u: goto L_8043F20;
    case 0x8043F26u: goto L_8043F26;
    case 0x8043F28u: goto L_8043F28;
    case 0x8043F32u: goto L_8043F32;
    case 0x8043F3Eu: goto L_8043F3E;
    default: goto bad;
    }
L_8043F18: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r14 = 0x8003F20u;
cyc -= 2; { u32 t = r14 + 984; r14 = 0x8043F21u; pc = t & ~1u; goto out; }
L_8043F20: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F26u;
cyc -= 2; { u32 t = r14 + 998; r14 = 0x8043F27u; pc = t & ~1u; goto out; }
L_8043F26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8043F28: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80D0CB4u;
cyc -= 2; r14 = 0x8001F32u;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x8043F33u; pc = t & ~1u; goto out; }
L_8043F32: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFF3Eu;
cyc -= 2; { u32 t = r14 + 4094; r14 = 0x8043F3Fu; pc = t & ~1u; goto out; }
L_8043F3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043F40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2469(void)
{
    REGS();
    switch (pc) {
    case 0x8043F44u: goto L_8043F44;
    case 0x8043F54u: goto L_8043F54;
    default: goto bad;
    }
L_8043F44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D0CCCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFF54u;
cyc -= 2; { u32 t = r14 + 4072; r14 = 0x8043F55u; pc = t & ~1u; goto out; }
L_8043F54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043F56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2470(void)
{
    REGS();
    switch (pc) {
    case 0x8043F5Cu: goto L_8043F5C;
    case 0x8043F64u: goto L_8043F64;
    default: goto bad;
    }
L_8043F5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80D0CB4u;
cyc -= 2; r14 = 0x8049F64u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8043F65u; pc = t & ~1u; goto out; }
L_8043F64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043F66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2471(void)
{
    REGS();
    switch (pc) {
    case 0x8043F6Cu: goto L_8043F6C;
    case 0x8043F7Cu: goto L_8043F7C;
    case 0x8043F8Cu: goto L_8043F8C;
    case 0x8043F96u: goto L_8043F96;
    case 0x8043F98u: goto L_8043F98;
    case 0x8043F9Eu: goto L_8043F9E;
    case 0x8043FA4u: goto L_8043FA4;
    case 0x8043FA8u: goto L_8043FA8;
    case 0x8043FB8u: goto L_8043FB8;
    default: goto bad;
    }
L_8043F6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8043F9E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DF7Cu;
cyc -= 2; { u32 t = r14 + 4068; r14 = 0x8043F7Du; pc = t & ~1u; goto out; }
L_8043F7C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8043F98;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8043FCAu; goto out; }
L_8043F8C: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8043F96u;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x8043F97u; pc = t & ~1u; goto out; }
L_8043F96: cyc -= 2; { pc = 0x8043FCAu; goto out; }
L_8043F98: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8043FCAu; goto out; }
L_8043F9E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DFA4u;
cyc -= 2; { u32 t = r14 + 4028; r14 = 0x8043FA5u; pc = t & ~1u; goto out; }
L_8043FA4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8043FC0u; goto out; }
L_8043FA8: cyc -= 2; r0 = 0x80D0CD4u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFFB8u;
cyc -= 2; { u32 t = r14 + 3972; r14 = 0x8043FB9u; pc = t & ~1u; goto out; }
L_8043FB8: cyc -= 2; { pc = 0x8043FCAu; goto out; }
    pc = 0x8043FBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2472(void)
{
    REGS();
    switch (pc) {
    case 0x8043FC0u: goto L_8043FC0;
    case 0x8043FC6u: goto L_8043FC6;
    case 0x8043FCAu: goto L_8043FCA;
    case 0x8043FCCu: goto L_8043FCC;
    default: goto bad;
    }
L_8043FC0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8043FC6u;
cyc -= 2; { u32 t = r14 + 1030; r14 = 0x8043FC7u; pc = t & ~1u; goto out; }
L_8043FC6: cyc -= 2; r14 = 0x805DFCAu;
cyc -= 2; { u32 t = r14 + 574; r14 = 0x8043FCBu; pc = t & ~1u; goto out; }
L_8043FCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8043FCC: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8043FD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2473(void)
{
    REGS();
    switch (pc) {
    case 0x8043FD4u: goto L_8043FD4;
    case 0x8043FDAu: goto L_8043FDA;
    case 0x8043FDCu: goto L_8043FDC;
    case 0x8043FE4u: goto L_8043FE4;
    case 0x8043FEEu: goto L_8043FEE;
    case 0x8043FF0u: goto L_8043FF0;
    case 0x8043FFAu: goto L_8043FFA;
    case 0x8044000u: goto L_8044000;
    case 0x8044002u: goto L_8044002;
    case 0x8044008u: goto L_8044008;
    case 0x804400Cu: goto L_804400C;
    case 0x8044012u: goto L_8044012;
    case 0x8044022u: goto L_8044022;
    case 0x804402Au: goto L_804402A;
    case 0x8044032u: goto L_8044032;
    case 0x8044046u: goto L_8044046;
    case 0x8044052u: goto L_8044052;
    case 0x8044054u: goto L_8044054;
    case 0x8044066u: goto L_8044066;
    case 0x8044080u: goto L_8044080;
    default: goto bad;
    }
L_8043FD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806DFDAu;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8043FDBu; pc = t & ~1u; goto out; }
L_8043FDA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8043FDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806DFE4u;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x8043FE5u; pc = t & ~1u; goto out; }
L_8043FE4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8043FEE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049FEEu;
cyc -= 2; { u32 t = r14 + 1282; r14 = 0x8043FEFu; pc = t & ~1u; goto out; }
L_8043FEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8043FF0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; r14 = 0x807BFFAu;
cyc -= 2; { u32 t = r14 + 1626; r14 = 0x8043FFBu; pc = t & ~1u; goto out; }
L_8043FFA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044002;
cyc -= 2; r14 = 0x805E002u;
L_8044000: cyc -= 2; { u32 t = r14 + 518; r14 = 0x8044003u; pc = t & ~1u; goto out; }
L_8044002: cyc -= 2; r7 = rd8(r4 + 10);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8044090u; goto out; }
L_8044008: cyc -= 2; r0 = 0xF5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804400C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80AD012u;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x8044013u; pc = t & ~1u; goto out; }
L_8044012: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r5, r0, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801D022u;
cyc -= 2; { u32 t = r14 + 2294; r14 = 0x8044023u; pc = t & ~1u; goto out; }
L_8044022: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 100, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80440A6u; goto out; }
L_804402A: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801D032u;
cyc -= 2; { u32 t = r14 + 1650; r14 = 0x8044033u; pc = t & ~1u; goto out; }
L_8044032: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x28u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; r14 = 0x801D046u;
cyc -= 2; { u32 t = r14 + 2258; r14 = 0x8044047u; pc = t & ~1u; goto out; }
L_8044046: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8044054;
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r14 = 0x801D052u;
cyc -= 2; { u32 t = r14 + 2546; r14 = 0x8044053u; pc = t & ~1u; goto out; }
L_8044052: cyc -= 2; { pc = 0x80440A6u; goto out; }
L_8044054: cyc -= 2; w32(r4 + 72, r2);
cyc -= 2; r0 = 0x80FC6CCu;
cyc -= 2; r1 = ldr32(r0 + 4);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; w32(r2 + 4, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8044066u;
cyc -= 2; { u32 t = r14 + 98; r14 = 0x8044067u; pc = t & ~1u; goto out; }
L_8044066: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
L_8044080: cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x804409Eu; goto out; }
    pc = 0x8044086u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2474(void)
{
    REGS();
    switch (pc) {
    case 0x8044090u: goto L_8044090;
    case 0x804409Eu: goto L_804409E;
    case 0x80440A6u: goto L_80440A6;
    default: goto bad;
    }
L_8044090: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x80FC6ACu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 28, r0);
L_804409E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_80440A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80440A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2475(void)
{
    REGS();
    switch (pc) {
    case 0x80440ACu: goto L_80440AC;
    case 0x80440BCu: goto L_80440BC;
    case 0x80440C4u: goto L_80440C4;
    default: goto bad;
    }
L_80440AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80440BE;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80440BCu;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x80440BDu; pc = t & ~1u; goto out; }
L_80440BC: cyc -= 2; goto L_80440C4;
L_80440BE: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80440C4u;
cyc -= 2; { u32 t = r14 + 664; r14 = 0x80440C5u; pc = t & ~1u; goto out; }
L_80440C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80440C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2476(void)
{
    REGS();
    switch (pc) {
    case 0x80440C8u: goto L_80440C8;
    case 0x80440DAu: goto L_80440DA;
    case 0x8044104u: goto L_8044104;
    case 0x8044110u: goto L_8044110;
    default: goto bad;
    }
L_80440C8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r5 = 0x80D0CE0u;
cyc -= 2; r0 = ldr32(r3 + 100);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; CMP(r4, r6);
cyc -= 2; if (fc) goto L_8044110;
cyc -= 2; r7 = 0x0u; NZ(r7);
L_80440DA: cyc -= 2; r1 = ldr32(r3 + 72);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r1, r2, r1);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = ldr32(r3 + 72);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r0 = ldr32(r3 + 72);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r1 = rd8(r5 + 2);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r0 = ldr32(r3 + 72);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r1 = rd8(r5 + 3);
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; r0 = ldr32(r3 + 72);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w8(r0 + 4, r7);
L_8044104: cyc -= 2; r0 = ldr32(r3 + 72);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; w8(r2 + 17, r4);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, r6);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80440DAu; goto out; } goto L_80440DA; }
L_8044110: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044118u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2477(void)
{
    REGS();
    switch (pc) {
    case 0x804411Cu: goto L_804411C;
    case 0x8044136u: goto L_8044136;
    case 0x804413Au: goto L_804413A;
    case 0x804413Eu: goto L_804413E;
    default: goto bad;
    }
L_804411C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0xFFu; NZ(r4);
cyc -= 2; r6 = 0xFFu; NZ(r6);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x8044176u; goto out; }
L_8044136: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8044144u; goto out; }
L_804413A: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x804414Eu; goto out; }
L_804413E: cyc -= 2; { pc = 0x80441F6u; goto out; }
    pc = 0x8044140u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2478(void)
{
    REGS();
    switch (pc) {
    case 0x8044144u: goto L_8044144;
    case 0x804414Eu: goto L_804414E;
    case 0x804415Eu: goto L_804415E;
    case 0x8044174u: goto L_8044174;
    case 0x8044176u: goto L_8044176;
    case 0x8044186u: goto L_8044186;
    case 0x804419Cu: goto L_804419C;
    case 0x80441AEu: goto L_80441AE;
    case 0x80441C4u: goto L_80441C4;
    case 0x80441C6u: goto L_80441C6;
    case 0x80441E0u: goto L_80441E0;
    case 0x80441F6u: goto L_80441F6;
    case 0x804422Eu: goto L_804422E;
    case 0x804424Cu: goto L_804424C;
    case 0x804425Au: goto L_804425A;
    case 0x8044260u: goto L_8044260;
    case 0x8044264u: goto L_8044264;
    case 0x804426Au: goto L_804426A;
    case 0x8044278u: goto L_8044278;
    case 0x804428Eu: goto L_804428E;
    case 0x8044294u: goto L_8044294;
    case 0x804429Eu: goto L_804429E;
    default: goto bad;
    }
L_8044144: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_804419E;
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) goto L_80441D0;
cyc -= 2; goto L_80441F6;
L_804414E: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc) goto L_80441F6;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = ldr32(r5 + 72);
L_804415E: cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804416C;
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (!fc || fz) goto L_804416C;
cyc -= 2; ADDS(r4, r2, 0x0u);
L_804416C: cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x804415Eu; goto out; } goto L_804415E; }
L_8044174: cyc -= 2; goto L_80441F6;
L_8044176: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc) goto L_80441F6;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = ldr32(r5 + 72);
L_8044186: cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044194;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (!fc || fz) goto L_8044194;
cyc -= 2; ADDS(r4, r2, 0x0u);
L_8044194: cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8044186u; goto out; } goto L_8044186; }
L_804419C: cyc -= 2; goto L_80441F6;
L_804419E: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc) goto L_80441F6;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = ldr32(r5 + 72);
L_80441AE: cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80441BC;
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (!fc || fz) goto L_80441BC;
cyc -= 2; ADDS(r4, r2, 0x0u);
L_80441BC: cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80441AEu; goto out; } goto L_80441AE; }
L_80441C4: cyc -= 2; goto L_80441F6;
L_80441C6: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r0, r1, r4);
cyc -= 2; r0 = rd8(r0 + 17);
cyc -= 2; w8(r3 + 5, r0);
cyc -= 2; goto L_804429E;
L_80441D0: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc) goto L_80441F6;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = ldr32(r5 + 72);
L_80441E0: cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80441EE;
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (!fc || fz) goto L_80441EE;
cyc -= 2; ADDS(r4, r2, 0x0u);
L_80441EE: cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80441E0u; goto out; } goto L_80441E0; }
L_80441F6: cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (fz) goto L_804429E;
cyc -= 2; r0 = ldr32(r5 + 72);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = ldr32(r5 + 100);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r7, r2, r0);
cyc -= 2; r0 = ldr32(r5 + 72);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r1 = rd8(r0 + 17);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r6, r2, r0);
cyc -= 2; r0 = 0x53u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A22Eu;
cyc -= 2; { u32 t = r14 + 1358; r14 = 0x804422Fu; pc = t & ~1u; goto out; }
L_804422E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r8_ = r4;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_804424C;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r6 + r2);
cyc -= 2; ADDS(r2, r2, 0x8u);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r6 + r3);
cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F24Cu;
cyc -= 2; { u32 t = r14 + 572; r14 = 0x804424Du; pc = t & ~1u; goto out; }
L_804424C: cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044264;
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; r14 = 0x807C25Au;
cyc -= 2; { u32 t = r14 + 1230; r14 = 0x804425Bu; pc = t & ~1u; goto out; }
L_804425A: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A2260u;
cyc -= 2; { u32 t = r14 + 2080; r14 = 0x8044261u; pc = t & ~1u; goto out; }
L_8044260: cyc -= 2; r14 = 0x805D264u;
cyc -= 2; { u32 t = r14 + 4004; r14 = 0x8044265u; pc = t & ~1u; goto out; }
L_8044264: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x74u);
L_804426A: cyc -= 2; ADDS(r0, r6, r2);
cyc -= 2; ADDS(r1, r7, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x804426Au; goto out; } goto L_804426A; }
L_8044278: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fc) goto L_804429E;
cyc -= 2; r4 = ldr32(r5 + 72);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0xCu);
cyc -= 2; ADDS(r1, r4, 0x0u);
L_804428E: cyc -= 2; r0 = rd8(r1 + 17);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80441C6u; goto out; } goto L_80441C6; }
L_8044294: cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, r5);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x804428Eu; goto out; } goto L_804428E; }
L_804429E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80442A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2479(void)
{
    REGS();
    switch (pc) {
    case 0x80442A4u: goto L_80442A4;
    case 0x80442EAu: goto L_80442EA;
    case 0x8044318u: goto L_8044318;
    case 0x8044322u: goto L_8044322;
    case 0x8044326u: goto L_8044326;
    case 0x804432Cu: goto L_804432C;
    case 0x8044336u: goto L_8044336;
    case 0x804433Cu: goto L_804433C;
    case 0x8044342u: goto L_8044342;
    default: goto bad;
    }
L_80442A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r6 + r5);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r2, r2, 0x75u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80442EA;
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) { pc = 0x8044358u; goto out; }
L_80442EA: cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; r1 = r12;
cyc -= 2; r0 = ldr32(r1 + 100);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r6 + r3);
cyc -= 2; r5 = r12;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r5 + r3);
cyc -= 2; SUBS(r5, r1, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r3 = r12;
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r3 + r6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; CMP(r3, r4);
cyc -= 2; if (fc) { pc = 0x8044358u; goto out; }
L_8044318: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; SUBS(r0, r5, r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) { pc = 0x8044350u; goto out; }
L_8044322: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
L_8044326: cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) { pc = 0x8044350u; goto out; }
L_804432C: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1336u;
cyc -= 2; { u32 t = r14 + 3654; r14 = 0x8044337u; pc = t & ~1u; goto out; }
L_8044336: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8044358u; goto out; }
L_804433C: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x806F342u;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x8044343u; pc = t & ~1u; goto out; }
L_8044342: cyc -= 2; { pc = 0x8044358u; goto out; }
    pc = 0x8044344u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2480(void)
{
    REGS();
    switch (pc) {
    case 0x8044350u: goto L_8044350;
    case 0x8044358u: goto L_8044358;
    default: goto bad;
    }
L_8044350: cyc -= 2; ADDS(r2, r2, 0x5u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, r4);
cyc -= 2; if (!fc) { pc = 0x8044318u; goto out; }
L_8044358: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804435Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2481(void)
{
    REGS();
    switch (pc) {
    case 0x804435Cu: goto L_804435C;
    case 0x804436Cu: goto L_804436C;
    case 0x80443AAu: goto L_80443AA;
    case 0x80443B2u: goto L_80443B2;
    default: goto bad;
    }
L_804435C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80443C0u; goto out; }
L_804436C: cyc -= 2; r1 = ldr16(r6 + 36);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r0 = ldrsh(r6 + r2);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz && fn == fv) goto L_804437C;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r6 + 36, r0);
L_804437C: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; r4 = 0xEu; NZ(r4);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r0 = 0x812661Cu;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r6 + r3);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r1 = ldrsh(r6 + r7);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r2 = ldrsh(r5 + r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r3 = ldrsb(r4 + r3);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r3 = ldrsh(r5 + r7);
cyc -= 2; r4 = rd8(r4 + 1);
cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = (u32)((s32)v >> 24); NZ(r4); }
cyc -= 2; ADDS(r3, r3, r4);
cyc -= 2; r14 = 0x80043AAu;
cyc -= 2; { u32 t = r14 + 706; r14 = 0x80443ABu; pc = t & ~1u; goto out; }
L_80443AA: cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x806E3B2u;
cyc -= 2; { u32 t = r14 + 3370; r14 = 0x80443B3u; pc = t & ~1u; goto out; }
L_80443B2: cyc -= 2; { pc = 0x80443CAu; goto out; }
    pc = 0x80443B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2482(void)
{
    REGS();
    switch (pc) {
    case 0x80443C0u: goto L_80443C0;
    case 0x80443C6u: goto L_80443C6;
    case 0x80443CAu: goto L_80443CA;
    case 0x80443CCu: goto L_80443CC;
    case 0x80443DAu: goto L_80443DA;
    case 0x80443E6u: goto L_80443E6;
    case 0x80443E8u: goto L_80443E8;
    case 0x8044420u: goto L_8044420;
    case 0x8044456u: goto L_8044456;
    case 0x8044486u: goto L_8044486;
    case 0x804448Cu: goto L_804448C;
    default: goto bad;
    }
L_80443C0: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80443C6u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x80443C7u; pc = t & ~1u; goto out; }
L_80443C6: cyc -= 2; r14 = 0x805D3CAu;
cyc -= 2; { u32 t = r14 + 3646; r14 = 0x80443CBu; pc = t & ~1u; goto out; }
L_80443CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80443CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80A13DAu;
cyc -= 2; { u32 t = r14 + 3490; r14 = 0x80443DBu; pc = t & ~1u; goto out; }
L_80443DA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80443E6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F3E6u;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x80443E7u; pc = t & ~1u; goto out; }
L_80443E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80443E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044410;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8044410;
cyc -= 2; r1 = ldr32(r5 + 44);
cyc -= 2; r0 = ldr32(r5 + 120);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r1 = ldr32(r5 + 48);
cyc -= 2; r0 = ldr32(r5 + 124);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 48, r0);
L_8044410: cyc -= 2; r1 = 0x80D0D30u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000420u;
cyc -= 2; { u32 t = r14 + 2844; r14 = 0x8044421u; pc = t & ~1u; goto out; }
L_8044420: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044432;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8044432: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804448C;
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044456;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_8044456;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8051456u;
cyc -= 2; { u32 t = r14 + 3686; r14 = 0x8044457u; pc = t & ~1u; goto out; }
L_8044456: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x45u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0xF9u);
cyc -= 2; if (fc && !fz) goto L_804448C;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1486u;
cyc -= 2; { u32 t = r14 + 3410; r14 = 0x8044487u; pc = t & ~1u; goto out; }
L_8044486: cyc -= 2; r0 = 0x1C3u;
cyc -= 2; r14 = 0x80A248Cu;
cyc -= 2; { u32 t = r14 + 1524; r14 = 0x804448Du; pc = t & ~1u; goto out; }
L_804448C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804448Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2483(void)
{
    REGS();
    switch (pc) {
    case 0x8044498u: goto L_8044498;
    case 0x80444D2u: goto L_80444D2;
    case 0x80444D4u: goto L_80444D4;
    case 0x804451Eu: goto L_804451E;
    case 0x804452Cu: goto L_804452C;
    default: goto bad;
    }
L_8044498: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; r3 = rd8(r4 + 10);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80444D4;
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) { pc = 0x8044534u; goto out; }
L_80444D2: cyc -= 2; { pc = 0x8044556u; goto out; }
L_80444D4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x79u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r0, r0, 0xBu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x80D0D4Cu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r1 + r3);
cyc -= 2; SUBS(r3, r3, 0x10u);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E51Eu;
cyc -= 2; { u32 t = r14 + 3946; r14 = 0x804451Fu; pc = t & ~1u; goto out; }
L_804451E: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr16(r0 + 54);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800352Cu;
cyc -= 2; { u32 t = r14 + 3608; r14 = 0x804452Du; pc = t & ~1u; goto out; }
L_804452C: cyc -= 2; { pc = 0x8044556u; goto out; }
    pc = 0x804452Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2484(void)
{
    REGS();
    switch (pc) {
    case 0x8044534u: goto L_8044534;
    case 0x8044556u: goto L_8044556;
    case 0x8044558u: goto L_8044558;
    case 0x80445C0u: goto L_80445C0;
    case 0x80445E2u: goto L_80445E2;
    case 0x80445E8u: goto L_80445E8;
    default: goto bad;
    }
L_8044534: cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r0, r0, 0xFu);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003556u;
cyc -= 2; { u32 t = r14 + 3566; r14 = 0x8044557u; pc = t & ~1u; goto out; }
L_8044556: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8044558: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r2 = rd8(r0 + 12);
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fz) goto L_8044578;
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_804456E;
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) goto L_80445A6;
cyc -= 2; goto L_80445B4;
L_804456E: cyc -= 2; CMP(r2, 0x5u);
cyc -= 2; if (fz) goto L_8044586;
cyc -= 2; CMP(r2, 0x6u);
cyc -= 2; if (fz) goto L_8044596;
cyc -= 2; goto L_80445B4;
L_8044578: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; goto L_80445B4;
L_8044586: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_80445B4;
L_8044596: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_80445B4;
L_80445A6: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x35u);
cyc -= 2; w8(r0 + 0, r1);
L_80445B4: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80445C2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035C0u;
cyc -= 2; { u32 t = r14 + 3472; r14 = 0x80445C1u; pc = t & ~1u; goto out; }
L_80445C0: cyc -= 2; goto L_80445E8;
L_80445C2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80445DC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_80445DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5E2u;
cyc -= 2; { u32 t = r14 + 2810; r14 = 0x80445E3u; pc = t & ~1u; goto out; }
L_80445E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035E8u;
cyc -= 2; { u32 t = r14 + 3432; r14 = 0x80445E9u; pc = t & ~1u; goto out; }
L_80445E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80445EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2485(void)
{
    REGS();
    switch (pc) {
    case 0x80445ECu: goto L_80445EC;
    case 0x804460Au: goto L_804460A;
    case 0x8044670u: goto L_8044670;
    default: goto bad;
    }
L_80445EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8044624;
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x2Bu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804460Au;
cyc -= 2; { u32 t = r14 + 1654; r14 = 0x804460Bu; pc = t & ~1u; goto out; }
L_804460A: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044670;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; goto L_8044670;
L_8044624: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x77u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804465E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044654;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; goto L_804465E;
L_8044654: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_804465E: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8044670;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8044670u;
cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8044671u; pc = t & ~1u; goto out; }
L_8044670: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044672u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2486(void)
{
    REGS();
    switch (pc) {
    case 0x8044674u: goto L_8044674;
    case 0x80446C0u: goto L_80446C0;
    case 0x8044702u: goto L_8044702;
    case 0x8044712u: goto L_8044712;
    case 0x8044724u: goto L_8044724;
    case 0x8044750u: goto L_8044750;
    case 0x8044776u: goto L_8044776;
    case 0x80447A0u: goto L_80447A0;
    case 0x80447D2u: goto L_80447D2;
    case 0x80447DCu: goto L_80447DC;
    case 0x80447FCu: goto L_80447FC;
    default: goto bad;
    }
L_8044674: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_804468A;
cyc -= 2; goto L_80447D4;
L_804468A: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_804469A;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8044754;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8044698;
cyc -= 2; goto L_80447BA;
L_8044698: cyc -= 2; goto L_80447F6;
L_804469A: cyc -= 2; CMP(r0, 0xFEu);
cyc -= 2; if (fz) goto L_80446A4;
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_80446C2;
cyc -= 2; goto L_80447F6;
L_80446A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80446B0;
cyc -= 2; goto L_80447F6;
L_80446B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80446BC;
cyc -= 2; goto L_80447F6;
L_80446BC: cyc -= 2; r14 = 0x805D6C0u;
cyc -= 2; { u32 t = r14 + 2888; r14 = 0x80446C1u; pc = t & ~1u; goto out; }
L_80446C0: cyc -= 2; goto L_80447F6;
L_80446C2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80446CE;
cyc -= 2; goto L_80447F6;
L_80446CE: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x74u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80446DE;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_804470C;
cyc -= 2; goto L_80447F6;
L_80446DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80446EE;
cyc -= 2; goto L_80447F6;
L_80446EE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003702u;
cyc -= 2; { u32 t = r14 + 3914; r14 = 0x8044703u; pc = t & ~1u; goto out; }
L_8044702: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_80447F6;
L_804470C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E712u;
cyc -= 2; { u32 t = r14 + 2506; r14 = 0x8044713u; pc = t & ~1u; goto out; }
L_8044712: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x806E724u;
cyc -= 2; { u32 t = r14 + 4052; r14 = 0x8044725u; pc = t & ~1u; goto out; }
L_8044724: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044740;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; goto L_80447F6;
L_8044740: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003750u;
cyc -= 2; { u32 t = r14 + 3836; r14 = 0x8044751u; pc = t & ~1u; goto out; }
L_8044750: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_80447F6;
L_8044754: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044770;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8044770: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8044776u;
cyc -= 2; { u32 t = r14 + 1154; r14 = 0x8044777u; pc = t & ~1u; goto out; }
L_8044776: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_80447B4;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r6 = v >> 30; NZ(r6); }
cyc -= 2; CMP(r6, 0x1u);
cyc -= 2; if (!fz) goto L_80447B4;
cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r8_ = r0;
cyc -= 2; r7 = rd8(r0 + 0);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) goto L_80447B4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80497A0u;
cyc -= 2; { u32 t = r14 + 3848; r14 = 0x80447A1u; pc = t & ~1u; goto out; }
L_80447A0: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80447B4;
cyc -= 2; w8(r5 + 11, r6);
cyc -= 2; w32(r5 + 80, r4);
cyc -= 2; r0 = r8_;
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r7);
L_80447B4: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_80447F6;
L_80447BA: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80447F6;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fc && !fz) goto L_80447F6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E7D2u;
cyc -= 2; { u32 t = r14 + 2314; r14 = 0x80447D3u; pc = t & ~1u; goto out; }
L_80447D2: cyc -= 2; goto L_80447F6;
L_80447D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80447DCu;
cyc -= 2; { u32 t = r14 + 1188; r14 = 0x80447DDu; pc = t & ~1u; goto out; }
L_80447DC: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80447EE;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; goto L_80447F4;
L_80447EE: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_80447F4: cyc -= 2; w8(r4 + 16, r0);
L_80447F6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037FCu;
cyc -= 2; { u32 t = r14 + 2900; r14 = 0x80447FDu; pc = t & ~1u; goto out; }
L_80447FC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2487(void)
{
    REGS();
    switch (pc) {
    case 0x8044804u: goto L_8044804;
    case 0x804480Eu: goto L_804480E;
    case 0x8044838u: goto L_8044838;
    case 0x80448A4u: goto L_80448A4;
    case 0x80448B6u: goto L_80448B6;
    case 0x80448C6u: goto L_80448C6;
    case 0x80448CCu: goto L_80448CC;
    case 0x80448F2u: goto L_80448F2;
    default: goto bad;
    }
L_8044804: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; r14 = 0x800380Eu;
cyc -= 2; { u32 t = r14 + 2882; r14 = 0x804480Fu; pc = t & ~1u; goto out; }
L_804480E: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_804489C;
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x74u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8044876;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8044828;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044832;
cyc -= 2; goto L_804490E;
L_8044828: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80448D2;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8044904;
cyc -= 2; goto L_804490E;
L_8044832: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E838u;
cyc -= 2; { u32 t = r14 + 2212; r14 = 0x8044839u; pc = t & ~1u; goto out; }
L_8044838: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804490E;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044858;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
L_8044858: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804490E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; goto L_804490E;
L_8044876: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8044890;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_8044886;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80448A6;
cyc -= 2; goto L_804490E;
L_8044886: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80448C6;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_80448C0;
cyc -= 2; goto L_804490E;
L_8044890: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804490E;
cyc -= 2; w8(r5 + 15, r0);
L_804489C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80448A4u;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x80448A5u; pc = t & ~1u; goto out; }
L_80448A4: cyc -= 2; goto L_804490E;
L_80448A6: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r4 = 0x1Fu; NZ(r4);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E8B6u;
cyc -= 2; { u32 t = r14 + 2086; r14 = 0x80448B7u; pc = t & ~1u; goto out; }
L_80448B6: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; goto L_80448CC;
L_80448C0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E8C6u;
cyc -= 2; { u32 t = r14 + 2070; r14 = 0x80448C7u; pc = t & ~1u; goto out; }
L_80448C6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E8CCu;
cyc -= 2; { u32 t = r14 + 2064; r14 = 0x80448CDu; pc = t & ~1u; goto out; }
L_80448CC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; goto L_804490E;
L_80448D2: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804490E;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804490E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80498F2u;
cyc -= 2; { u32 t = r14 + 3510; r14 = 0x80448F3u; pc = t & ~1u; goto out; }
L_80448F2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_804490E;
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; goto L_804490E;
L_8044904: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804490E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
L_804490E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044910u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2488(void)
{
    REGS();
    switch (pc) {
    case 0x8044910u: goto L_8044910;
    case 0x804491Eu: goto L_804491E;
    case 0x804492Cu: goto L_804492C;
    case 0x8044932u: goto L_8044932;
    case 0x804493Eu: goto L_804493E;
    case 0x8044948u: goto L_8044948;
    case 0x804494Eu: goto L_804494E;
    case 0x8044954u: goto L_8044954;
    case 0x8044956u: goto L_8044956;
    case 0x804495Cu: goto L_804495C;
    case 0x8044972u: goto L_8044972;
    case 0x804497Eu: goto L_804497E;
    case 0x80449B6u: goto L_80449B6;
    case 0x80449C2u: goto L_80449C2;
    case 0x8044A00u: goto L_8044A00;
    case 0x8044A10u: goto L_8044A10;
    case 0x8044A30u: goto L_8044A30;
    case 0x8044A40u: goto L_8044A40;
    case 0x8044A58u: goto L_8044A58;
    case 0x8044A76u: goto L_8044A76;
    case 0x8044A7Cu: goto L_8044A7C;
    case 0x8044A84u: goto L_8044A84;
    case 0x8044A9Au: goto L_8044A9A;
    case 0x8044AA8u: goto L_8044AA8;
    case 0x8044ABAu: goto L_8044ABA;
    case 0x8044AC2u: goto L_8044AC2;
    case 0x8044ADEu: goto L_8044ADE;
    case 0x8044AFAu: goto L_8044AFA;
    case 0x8044B14u: goto L_8044B14;
    default: goto bad;
    }
L_8044910: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = ldr32(r4 + 80);
cyc -= 2; r14 = 0x800391Eu;
cyc -= 2; { u32 t = r14 + 2610; r14 = 0x804491Fu; pc = t & ~1u; goto out; }
L_804491E: cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8044932;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804492Cu;
cyc -= 2; { u32 t = r14 + 852; r14 = 0x804492Du; pc = t & ~1u; goto out; }
L_804492C: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044932: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz) goto L_804493E;
cyc -= 2; { pc = 0x8044B1Cu; goto out; }
L_804493E: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8044948;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8044956;
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044948: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (!fz) goto L_804494E;
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_804494E: cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fz) goto L_8044954;
cyc -= 2; { pc = 0x8044B76u; goto out; }
L_8044954: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044956: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E95Cu;
cyc -= 2; { u32 t = r14 + 1920; r14 = 0x804495Du; pc = t & ~1u; goto out; }
L_804495C: cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x74u);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; r8_ = r7;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8044A00;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8044972;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804497E;
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044972: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8044A58;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_804497C;
cyc -= 2; goto L_8044AA8;
L_804497C: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_804497E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80449A4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044998;
cyc -= 2; r1 = 0x4u; NZ(r1);
L_8044998: cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_80449A4: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80449B6;
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_80449B6: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80449C2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_80449C2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) goto L_80449E6;
cyc -= 2; r2 = r8_;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r3);
cyc -= 2; goto L_80449EA;
L_80449E6: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_80449EA: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80449FC;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
L_80449FC: cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A00: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044A10;
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A10: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r8_ = r2;
cyc -= 2; r2 = r8_;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (fz) goto L_8044A30;
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A30: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A40u;
cyc -= 2; { u32 t = r14 + 3084; r14 = 0x8044A41u; pc = t & ~1u; goto out; }
L_8044A40: cyc -= 2; w16(r4 + 36, r5);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A58: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044AAE;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (fz) goto L_8044ABA;
cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (!fz && fn == fv) goto L_8044A76;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8044A84;
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A76: cyc -= 2; CMP(r5, 0xCu);
cyc -= 2; if (fz) goto L_8044A7C;
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A7C: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A84: cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A9Au;
cyc -= 2; { u32 t = r14 + 2994; r14 = 0x8044A9Bu; pc = t & ~1u; goto out; }
L_8044A9A: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; w16(r4 + 36, r5);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044AA8: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044AC2;
L_8044AAE: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044ABA;
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044ABA: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044AC2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044ADE;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044ADE;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x14Fu;
cyc -= 2; r14 = 0x80A1ADEu;
cyc -= 2; { u32 t = r14 + 4002; r14 = 0x8044ADFu; pc = t & ~1u; goto out; }
L_8044ADE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8044B04;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x806EAFAu;
cyc -= 2; { u32 t = r14 + 3070; r14 = 0x8044AFBu; pc = t & ~1u; goto out; }
L_8044AFA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044B04;
cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 14, r0);
L_8044B04: cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B14u;
cyc -= 2; { u32 t = r14 + 2872; r14 = 0x8044B15u; pc = t & ~1u; goto out; }
L_8044B14: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { pc = 0x8044BF2u; goto out; }
    pc = 0x8044B18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2489(void)
{
    REGS();
    switch (pc) {
    case 0x8044B1Cu: goto L_8044B1C;
    case 0x8044B26u: goto L_8044B26;
    case 0x8044B2Au: goto L_8044B2A;
    case 0x8044B44u: goto L_8044B44;
    case 0x8044B4Au: goto L_8044B4A;
    default: goto bad;
    }
L_8044B1C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8044B5Cu; goto out; }
L_8044B26: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x8044BF2u; goto out; }
L_8044B2A: cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EB44u;
cyc -= 2; { u32 t = r14 + 2372; r14 = 0x8044B45u; pc = t & ~1u; goto out; }
L_8044B44: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8044BF2u; goto out; }
L_8044B4A: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { pc = 0x8044BF2u; goto out; }
    pc = 0x8044B56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2490(void)
{
    REGS();
    switch (pc) {
    case 0x8044B5Cu: goto L_8044B5C;
    case 0x8044B76u: goto L_8044B76;
    case 0x8044BA6u: goto L_8044BA6;
    case 0x8044BB6u: goto L_8044BB6;
    case 0x8044BD2u: goto L_8044BD2;
    case 0x8044BF2u: goto L_8044BF2;
    default: goto bad;
    }
L_8044B5C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044BF2;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_8044BF2;
L_8044B76: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8044BB0;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8044B8A;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044B90;
cyc -= 2; goto L_8044BF2;
L_8044B8A: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8044BCA;
cyc -= 2; goto L_8044BF2;
L_8044B90: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044BF2;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044BF2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8044BA6u;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x8044BA7u; pc = t & ~1u; goto out; }
L_8044BA6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8044BF2;
L_8044BB0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EBB6u;
cyc -= 2; { u32 t = r14 + 1318; r14 = 0x8044BB7u; pc = t & ~1u; goto out; }
L_8044BB6: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044BF2;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; goto L_8044BF2;
L_8044BCA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8044BD2u;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x8044BD3u; pc = t & ~1u; goto out; }
L_8044BD2: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8044BE4;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; goto L_8044BEA;
L_8044BE4: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_8044BEA: cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 14, r0);
L_8044BF2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044BF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2491(void)
{
    REGS();
    switch (pc) {
    case 0x8044BF8u: goto L_8044BF8;
    case 0x8044C74u: goto L_8044C74;
    default: goto bad;
    }
L_8044BF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) goto L_8044C26;
cyc -= 2; r0 = r12;
cyc -= 2; r1 = rd8(r0 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 24, r0);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_8044C32;
L_8044C26: cyc -= 2; r2 = r12;
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_8044C32: cyc -= 2; r0 = r12;
cyc -= 2; r1 = rd8(r0 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; r0 = ldr32(r2 + 80);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r2 = 0x80D0D54u;
cyc -= 2; r3 = r12;
cyc -= 2; ADDS(r3, r3, 0x79u);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r3 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 21, r1);
cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; r1 = r12;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EC74u;
cyc -= 2; { u32 t = r14 + 2068; r14 = 0x8044C75u; pc = t & ~1u; goto out; }
L_8044C74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044C76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2492(void)
{
    REGS();
    switch (pc) {
    case 0x8044C80u: goto L_8044C80;
    case 0x8044C96u: goto L_8044C96;
    case 0x8044C9Au: goto L_8044C9A;
    case 0x8044CA2u: goto L_8044CA2;
    case 0x8044CBAu: goto L_8044CBA;
    case 0x8044CC6u: goto L_8044CC6;
    case 0x8044CDAu: goto L_8044CDA;
    default: goto bad;
    }
L_8044C80: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r5 + 12, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) { pc = 0x8044CE0u; goto out; }
L_8044C96: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fc) { pc = 0x8044CF0u; goto out; }
L_8044C9A: cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x78u);
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8044D4Au; goto out; }
L_8044CA2: cyc -= 2; w8(r5 + 12, r2);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r4 = 0x1Fu; NZ(r4);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806ECBAu;
cyc -= 2; { u32 t = r14 + 1998; r14 = 0x8044CBBu; pc = t & ~1u; goto out; }
L_8044CBA: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ECC6u;
cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8044CC7u; pc = t & ~1u; goto out; }
L_8044CC6: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ECDAu;
cyc -= 2; { u32 t = r14 + 1026; r14 = 0x8044CDBu; pc = t & ~1u; goto out; }
L_8044CDA: cyc -= 2; { pc = 0x8044D4Au; goto out; }
    pc = 0x8044CDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2493(void)
{
    REGS();
    switch (pc) {
    case 0x8044CE0u: goto L_8044CE0;
    case 0x8044CF0u: goto L_8044CF0;
    case 0x8044D10u: goto L_8044D10;
    case 0x8044D16u: goto L_8044D16;
    case 0x8044D22u: goto L_8044D22;
    case 0x8044D34u: goto L_8044D34;
    case 0x8044D4Au: goto L_8044D4A;
    default: goto bad;
    }
L_8044CE0: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x78u);
cyc -= 2; goto L_8044D4A;
L_8044CF0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8044D3E;
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8044D24;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fn != fv) goto L_8044D4A;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz && fn == fv) goto L_8044D4A;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fn != fv) goto L_8044D4A;
cyc -= 2; r4 = 0xFFu; NZ(r4);
L_8044D10: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ED16u;
cyc -= 2; { u32 t = r14 + 966; r14 = 0x8044D17u; pc = t & ~1u; goto out; }
L_8044D16: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8044D10u; goto out; } goto L_8044D10; }
L_8044D22: cyc -= 2; goto L_8044D4A;
L_8044D24: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r4 = 0x1Fu; NZ(r4);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ED34u;
cyc -= 2; { u32 t = r14 + 936; r14 = 0x8044D35u; pc = t & ~1u; goto out; }
L_8044D34: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; goto L_8044D4A;
L_8044D3E: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8044D4A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ED4Au;
cyc -= 2; { u32 t = r14 + 914; r14 = 0x8044D4Bu; pc = t & ~1u; goto out; }
L_8044D4A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044D5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2494(void)
{
    REGS();
    switch (pc) {
    case 0x8044D5Cu: goto L_8044D5C;
    case 0x8044D66u: goto L_8044D66;
    case 0x8044D74u: goto L_8044D74;
    default: goto bad;
    }
L_8044D5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80D0DD0u;
cyc -= 2; r14 = 0x8000D66u;
cyc -= 2; { u32 t = r14 + 1408; r14 = 0x8044D67u; pc = t & ~1u; goto out; }
L_8044D66: cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049D74u;
cyc -= 2; { u32 t = r14 + 2388; r14 = 0x8044D75u; pc = t & ~1u; goto out; }
L_8044D74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044D76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2495(void)
{
    REGS();
    switch (pc) {
    case 0x8044D7Cu: goto L_8044D7C;
    case 0x8044D8Cu: goto L_8044D8C;
    default: goto bad;
    }
L_8044D7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D0DE8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D8Cu;
cyc -= 2; { u32 t = r14 + 432; r14 = 0x8044D8Du; pc = t & ~1u; goto out; }
L_8044D8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044D8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2496(void)
{
    REGS();
    switch (pc) {
    case 0x8044D94u: goto L_8044D94;
    case 0x8044DB6u: goto L_8044DB6;
    case 0x8044DC8u: goto L_8044DC8;
    default: goto bad;
    }
L_8044D94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8044DAE;
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8044DAE;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_8044DB6;
L_8044DAE: cyc -= 2; r1 = 0x80D0DD0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049DB6u;
cyc -= 2; { u32 t = r14 + 2454; r14 = 0x8044DB7u; pc = t & ~1u; goto out; }
L_8044DB6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044DC8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049DC8u;
cyc -= 2; { u32 t = r14 + 2384; r14 = 0x8044DC9u; pc = t & ~1u; goto out; }
L_8044DC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044DCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2497(void)
{
    REGS();
    switch (pc) {
    case 0x8044DD0u: goto L_8044DD0;
    default: goto bad;
    }
L_8044DD0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8044DD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2498(void)
{
    REGS();
    switch (pc) {
    case 0x8044DD4u: goto L_8044DD4;
    case 0x8044DF2u: goto L_8044DF2;
    case 0x8044DFAu: goto L_8044DFA;
    case 0x8044E00u: goto L_8044E00;
    default: goto bad;
    }
L_8044DD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049DF2u;
cyc -= 2; { u32 t = r14 + 1610; r14 = 0x8044DF3u; pc = t & ~1u; goto out; }
L_8044DF2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003DFAu;
cyc -= 2; { u32 t = r14 + 1278; r14 = 0x8044DFBu; pc = t & ~1u; goto out; }
L_8044DFA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8044E00u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8044E01u; pc = t & ~1u; goto out; }
L_8044E00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2499(void)
{
    REGS();
    switch (pc) {
    case 0x8044E04u: goto L_8044E04;
    case 0x8044E10u: goto L_8044E10;
    case 0x8044E24u: goto L_8044E24;
    case 0x8044E2Cu: goto L_8044E2C;
    case 0x8044E54u: goto L_8044E54;
    case 0x8044E5Eu: goto L_8044E5E;
    case 0x8044E66u: goto L_8044E66;
    case 0x8044E72u: goto L_8044E72;
    case 0x8044E78u: goto L_8044E78;
    case 0x8044E8Cu: goto L_8044E8C;
    default: goto bad;
    }
L_8044E04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000E10u;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x8044E11u; pc = t & ~1u; goto out; }
L_8044E10: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8044E24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8003E2Cu;
cyc -= 2; { u32 t = r14 + 1248; r14 = 0x8044E2Du; pc = t & ~1u; goto out; }
L_8044E2C: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044E92;
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; w8(r5 + 12, r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8044E58;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r14 = 0x806EE54u;
cyc -= 2; { u32 t = r14 + 1520; r14 = 0x8044E55u; pc = t & ~1u; goto out; }
L_8044E54: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r5 + 14, r0);
L_8044E58: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048E5Eu;
cyc -= 2; { u32 t = r14 + 3678; r14 = 0x8044E5Fu; pc = t & ~1u; goto out; }
L_8044E5E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044E88;
cyc -= 2; r14 = 0x8000E66u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x8044E67u; pc = t & ~1u; goto out; }
L_8044E66: cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8044E88;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048E72u;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x8044E73u; pc = t & ~1u; goto out; }
L_8044E72: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000E78u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x8044E79u; pc = t & ~1u; goto out; }
L_8044E78: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xFCu);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; w8(r5 + 21, r4);
cyc -= 2; goto L_8044E92;
L_8044E88: cyc -= 2; r14 = 0x8000E8Cu;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8044E8Du; pc = t & ~1u; goto out; }
L_8044E8C: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
L_8044E92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044E94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2500(void)
{
    REGS();
    switch (pc) {
    case 0x8044E94u: goto L_8044E94;
    case 0x8044E9Cu: goto L_8044E9C;
    case 0x8044EA2u: goto L_8044EA2;
    case 0x8044EB4u: goto L_8044EB4;
    case 0x8044EDCu: goto L_8044EDC;
    case 0x8044EE6u: goto L_8044EE6;
    case 0x8044EEEu: goto L_8044EEE;
    case 0x8044EF8u: goto L_8044EF8;
    case 0x8044F08u: goto L_8044F08;
    case 0x8044F1Au: goto L_8044F1A;
    case 0x8044F44u: goto L_8044F44;
    case 0x8044F4Eu: goto L_8044F4E;
    case 0x8044F58u: goto L_8044F58;
    case 0x8044F66u: goto L_8044F66;
    case 0x8044F6Cu: goto L_8044F6C;
    default: goto bad;
    }
L_8044E94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80ADE9Cu;
cyc -= 2; { u32 t = r14 + 1612; r14 = 0x8044E9Du; pc = t & ~1u; goto out; }
L_8044E9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EA2u;
cyc -= 2; { u32 t = r14 + 1130; r14 = 0x8044EA3u; pc = t & ~1u; goto out; }
L_8044EA2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044EB2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8044EB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8044EB4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 16;
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = 0x80D0DFCu;
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r7 = rd8(r0 + 0);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; r1 = 0x3003DBCu;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_8044F6C;
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_8044EEE;
cyc -= 2; r4 = r13;
cyc -= 2; ADDS(r5, r7, 0x0u);
L_8044EDC: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; r0 = 0x57u; NZ(r0);
cyc -= 2; r14 = 0x8049EE6u;
cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8044EE7u; pc = t & ~1u; goto out; }
L_8044EE6: cyc -= 2; { u32 base = r4, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r4 = nb; }
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8044EDCu; goto out; } goto L_8044EDC; }
L_8044EEE: cyc -= 2; r2 = 0x80D0E00u;
cyc -= 2; r9 = r2;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (fn == fv) goto L_8044F4E;
L_8044EF8: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r6 = ldr32(r0 + 0);
cyc -= 2; ADDS(r4, r5, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8000F08u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x8044F09u; pc = t & ~1u; goto out; }
L_8044F08: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r6 + 84, r0);
cyc -= 2; ADDS(r0, r5, r7);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8000F1Au;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x8044F1Bu; pc = t & ~1u; goto out; }
L_8044F1A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r6 + 80, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 11, r0);
cyc -= 2; w16(r6 + 54, r1);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = r9;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8044F44u;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x8044F45u; pc = t & ~1u; goto out; }
L_8044F44: cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r9 = r9 + r2;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x8044EF8u; goto out; } goto L_8044EF8; }
L_8044F4E: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1F58u;
cyc -= 2; { u32 t = r14 + 624; r14 = 0x8044F59u; pc = t & ~1u; goto out; }
L_8044F58: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_8044F66;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806EF66u;
cyc -= 2; { u32 t = r14 + 1278; r14 = 0x8044F67u; pc = t & ~1u; goto out; }
L_8044F66: cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x805DF6Cu;
cyc -= 2; { u32 t = r14 + 728; r14 = 0x8044F6Du; pc = t & ~1u; goto out; }
L_8044F6C: cyc -= 2; r13 += 16;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044F76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2501(void)
{
    REGS();
    switch (pc) {
    case 0x8044F84u: goto L_8044F84;
    case 0x8044F94u: goto L_8044F94;
    case 0x8044F9Eu: goto L_8044F9E;
    default: goto bad;
    }
L_8044F84: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r6, r3, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8044FD2;
cyc -= 2; r14 = 0x8049F94u;
cyc -= 2; { u32 t = r14 + 620; r14 = 0x8044F95u; pc = t & ~1u; goto out; }
L_8044F94: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFF9Eu;
cyc -= 2; { u32 t = r14 + 886; r14 = 0x8044F9Fu; pc = t & ~1u; goto out; }
L_8044F9E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8044FD2;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r2, r0, r5);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn != fv) goto L_8044FBA;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; r0 = ldr16(r0 + 30);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fn == fv) goto L_8044FBA;
cyc -= 2; w16(r4 + 46, r2);
L_8044FBA: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r2, r0, r6);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn != fv) goto L_8044FD2;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 8);
cyc -= 2; r0 = ldr16(r0 + 32);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fn == fv) goto L_8044FD2;
cyc -= 2; w16(r4 + 50, r2);
L_8044FD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044FD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2502(void)
{
    REGS();
    switch (pc) {
    case 0x8044FD8u: goto L_8044FD8;
    default: goto bad;
    }
L_8044FD8: cyc -= 2; r3 = rd8(r0 + 16);
cyc -= 2; r2 = 0xFEu; NZ(r2);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; w8(r1 + 16, r2);
cyc -= 2; r2 = ldr32(r0 + 44);
cyc -= 2; w32(r1 + 44, r2);
cyc -= 2; r2 = ldr32(r0 + 48);
cyc -= 2; w32(r1 + 48, r2);
cyc -= 2; r2 = ldr32(r0 + 52);
cyc -= 2; w32(r1 + 52, r2);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; w8(r1 + 4, r2);
cyc -= 2; r2 = rd8(r0 + 5);
cyc -= 2; w8(r1 + 5, r2);
cyc -= 2; r2 = rd8(r0 + 6);
cyc -= 2; w8(r1 + 6, r2);
cyc -= 2; r2 = rd8(r0 + 7);
cyc -= 2; w8(r1 + 7, r2);
cyc -= 2; r2 = ldr16(r0 + 8);
cyc -= 2; w16(r1 + 8, r2);
cyc -= 2; r0 = ldr16(r0 + 10);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804500Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2503(void)
{
    REGS();
    switch (pc) {
    case 0x804500Cu: goto L_804500C;
    case 0x8045016u: goto L_8045016;
    case 0x8045024u: goto L_8045024;
    default: goto bad;
    }
L_804500C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80D0EECu;
cyc -= 2; r14 = 0x8001016u;
cyc -= 2; { u32 t = r14 + 720; r14 = 0x8045017u; pc = t & ~1u; goto out; }
L_8045016: cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A024u;
cyc -= 2; { u32 t = r14 + 1700; r14 = 0x8045025u; pc = t & ~1u; goto out; }
L_8045024: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045026u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2504(void)
{
    REGS();
    switch (pc) {
    case 0x804502Cu: goto L_804502C;
    case 0x804503Cu: goto L_804503C;
    default: goto bad;
    }
L_804502C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D0F04u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800003Cu;
cyc -= 2; { u32 t = r14 + 3840; r14 = 0x804503Du; pc = t & ~1u; goto out; }
L_804503C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804503Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2505(void)
{
    REGS();
    switch (pc) {
    case 0x8045044u: goto L_8045044;
    case 0x8045058u: goto L_8045058;
    case 0x8045060u: goto L_8045060;
    default: goto bad;
    }
L_8045044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8045058;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A058u;
cyc -= 2; { u32 t = r14 + 1728; r14 = 0x8045059u; pc = t & ~1u; goto out; }
L_8045058: cyc -= 2; r1 = 0x80D0EECu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A060u;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x8045061u; pc = t & ~1u; goto out; }
L_8045060: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045062u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2506(void)
{
    REGS();
    switch (pc) {
    case 0x8045068u: goto L_8045068;
    case 0x80450A4u: goto L_80450A4;
    case 0x80450AAu: goto L_80450AA;
    default: goto bad;
    }
L_8045068: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = ldr32(r4 + 80);
cyc -= 2; CMP(r4, r3);
cyc -= 2; if (fz) goto L_80450A4;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80450A4;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 84, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80450A4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x80580A4u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x80450A5u; pc = t & ~1u; goto out; }
L_80450A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A0AAu;
cyc -= 2; { u32 t = r14 + 1094; r14 = 0x80450ABu; pc = t & ~1u; goto out; }
L_80450AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80450ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2507(void)
{
    REGS();
    switch (pc) {
    case 0x80450ACu: goto L_80450AC;
    default: goto bad;
    }
L_80450AC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80450AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2508(void)
{
    REGS();
    switch (pc) {
    case 0x80450B0u: goto L_80450B0;
    case 0x80450D2u: goto L_80450D2;
    case 0x80450DAu: goto L_80450DA;
    case 0x80450EEu: goto L_80450EE;
    default: goto bad;
    }
L_80450B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A0D2u;
cyc -= 2; { u32 t = r14 + 874; r14 = 0x80450D3u; pc = t & ~1u; goto out; }
L_80450D2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x80040DAu;
cyc -= 2; { u32 t = r14 + 542; r14 = 0x80450DBu; pc = t & ~1u; goto out; }
L_80450DA: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80450E8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; goto L_80450EE;
L_80450E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80450EEu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80450EFu; pc = t & ~1u; goto out; }
L_80450EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80450F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2509(void)
{
    REGS();
    switch (pc) {
    case 0x80450F0u: goto L_80450F0;
    case 0x80450FCu: goto L_80450FC;
    default: goto bad;
    }
L_80450F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x80000FCu;
cyc -= 2; { u32 t = r14 + 3484; r14 = 0x80450FDu; pc = t & ~1u; goto out; }
L_80450FC: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045106u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2510(void)
{
    REGS();
    switch (pc) {
    case 0x8045108u: goto L_8045108;
    case 0x8045110u: goto L_8045110;
    case 0x8045138u: goto L_8045138;
    case 0x8045142u: goto L_8045142;
    case 0x804514Au: goto L_804514A;
    case 0x8045156u: goto L_8045156;
    case 0x804515Cu: goto L_804515C;
    case 0x8045170u: goto L_8045170;
    case 0x804517Cu: goto L_804517C;
    default: goto bad;
    }
L_8045108: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8004110u;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x8045111u; pc = t & ~1u; goto out; }
L_8045110: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804517C;
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; w8(r5 + 12, r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_804513C;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r14 = 0x806F138u;
cyc -= 2; { u32 t = r14 + 780; r14 = 0x8045139u; pc = t & ~1u; goto out; }
L_8045138: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r5 + 14, r0);
L_804513C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8049142u;
cyc -= 2; { u32 t = r14 + 2938; r14 = 0x8045143u; pc = t & ~1u; goto out; }
L_8045142: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804516C;
cyc -= 2; r14 = 0x800014Au;
cyc -= 2; { u32 t = r14 + 3406; r14 = 0x804514Bu; pc = t & ~1u; goto out; }
L_804514A: cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804516C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8049156u;
cyc -= 2; { u32 t = r14 + 2730; r14 = 0x8045157u; pc = t & ~1u; goto out; }
L_8045156: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800015Cu;
cyc -= 2; { u32 t = r14 + 3388; r14 = 0x804515Du; pc = t & ~1u; goto out; }
L_804515C: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xFCu);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; w8(r5 + 21, r4);
cyc -= 2; goto L_804517C;
L_804516C: cyc -= 2; r14 = 0x8000170u;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8045171u; pc = t & ~1u; goto out; }
L_8045170: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804517Cu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x804517Du; pc = t & ~1u; goto out; }
L_804517C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804517Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2511(void)
{
    REGS();
    switch (pc) {
    case 0x8045180u: goto L_8045180;
    case 0x8045188u: goto L_8045188;
    case 0x804518Eu: goto L_804518E;
    case 0x80451A0u: goto L_80451A0;
    case 0x80451A8u: goto L_80451A8;
    default: goto bad;
    }
L_8045180: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AE188u;
cyc -= 2; { u32 t = r14 + 864; r14 = 0x8045189u; pc = t & ~1u; goto out; }
L_8045188: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800418Eu;
cyc -= 2; { u32 t = r14 + 382; r14 = 0x804518Fu; pc = t & ~1u; goto out; }
L_804518E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804519E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_804519E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80451A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80D0F14u;
cyc -= 2; r14 = 0x80011A8u;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x80451A9u; pc = t & ~1u; goto out; }
L_80451A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80451AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2512(void)
{
    REGS();
    switch (pc) {
    case 0x80451B0u: goto L_80451B0;
    case 0x80451C0u: goto L_80451C0;
    default: goto bad;
    }
L_80451B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D0F2Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80001C0u;
cyc -= 2; { u32 t = r14 + 3452; r14 = 0x80451C1u; pc = t & ~1u; goto out; }
L_80451C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80451C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2513(void)
{
    REGS();
    switch (pc) {
    case 0x80451C8u: goto L_80451C8;
    case 0x80451EAu: goto L_80451EA;
    default: goto bad;
    }
L_80451C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80451E2;
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80451E2;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; goto L_80451EA;
L_80451E2: cyc -= 2; r1 = 0x80D0F14u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x804A1EAu;
cyc -= 2; { u32 t = r14 + 1378; r14 = 0x80451EBu; pc = t & ~1u; goto out; }
L_80451EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80451ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2514(void)
{
    REGS();
    switch (pc) {
    case 0x80451F0u: goto L_80451F0;
    default: goto bad;
    }
L_80451F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80451F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2515(void)
{
    REGS();
    switch (pc) {
    case 0x80451F4u: goto L_80451F4;
    case 0x8045202u: goto L_8045202;
    case 0x804522Cu: goto L_804522C;
    case 0x8045234u: goto L_8045234;
    case 0x804523Au: goto L_804523A;
    default: goto bad;
    }
L_80451F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
L_8045202: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A22Cu;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x804522Du; pc = t & ~1u; goto out; }
L_804522C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004234u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x8045235u; pc = t & ~1u; goto out; }
L_8045234: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804523Au;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x804523Bu; pc = t & ~1u; goto out; }
L_804523A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804523Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2516(void)
{
    REGS();
    switch (pc) {
    case 0x804523Cu: goto L_804523C;
    case 0x8045244u: goto L_8045244;
    case 0x804524Au: goto L_804524A;
    case 0x8045254u: goto L_8045254;
    case 0x804525Eu: goto L_804525E;
    case 0x8045260u: goto L_8045260;
    case 0x8045288u: goto L_8045288;
    case 0x8045292u: goto L_8045292;
    case 0x804529Au: goto L_804529A;
    case 0x80452A4u: goto L_80452A4;
    case 0x80452B4u: goto L_80452B4;
    case 0x80452C6u: goto L_80452C6;
    case 0x80452F0u: goto L_80452F0;
    case 0x80452FAu: goto L_80452FA;
    case 0x8045304u: goto L_8045304;
    case 0x8045312u: goto L_8045312;
    case 0x8045318u: goto L_8045318;
    default: goto bad;
    }
L_804523C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AE244u;
cyc -= 2; { u32 t = r14 + 764; r14 = 0x8045245u; pc = t & ~1u; goto out; }
L_8045244: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800424Au;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x804524Bu; pc = t & ~1u; goto out; }
L_804524A: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003254u;
cyc -= 2; { u32 t = r14 + 3592; r14 = 0x8045255u; pc = t & ~1u; goto out; }
L_8045254: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804525E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804525Eu;
cyc -= 2; { u32 t = r14 + 210; r14 = 0x804525Fu; pc = t & ~1u; goto out; }
L_804525E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8045260: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 16;
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = 0x80D0F38u;
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r7 = rd8(r0 + 0);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; r1 = 0x3003DBCu;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_8045318;
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_804529A;
cyc -= 2; r4 = r13;
cyc -= 2; ADDS(r5, r7, 0x0u);
L_8045288: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; r0 = 0x59u; NZ(r0);
cyc -= 2; r14 = 0x804A292u;
cyc -= 2; { u32 t = r14 + 1258; r14 = 0x8045293u; pc = t & ~1u; goto out; }
L_8045292: cyc -= 2; { u32 base = r4, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r4 = nb; }
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8045288u; goto out; } goto L_8045288; }
L_804529A: cyc -= 2; r2 = 0x80D0F3Cu;
cyc -= 2; r9 = r2;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (fn == fv) goto L_80452FA;
L_80452A4: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r6 = ldr32(r0 + 0);
cyc -= 2; ADDS(r4, r5, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x80002B4u;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x80452B5u; pc = t & ~1u; goto out; }
L_80452B4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r6 + 84, r0);
cyc -= 2; ADDS(r0, r5, r7);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x80002C6u;
cyc -= 2; { u32 t = r14 + 3178; r14 = 0x80452C7u; pc = t & ~1u; goto out; }
L_80452C6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r6 + 80, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 11, r0);
cyc -= 2; w16(r6 + 54, r1);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = r9;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80442F0u;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x80452F1u; pc = t & ~1u; goto out; }
L_80452F0: cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r9 = r9 + r2;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x80452A4u; goto out; } goto L_80452A4; }
L_80452FA: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1304u;
cyc -= 2; { u32 t = r14 + 3780; r14 = 0x8045305u; pc = t & ~1u; goto out; }
L_8045304: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_8045312;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806F312u;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x8045313u; pc = t & ~1u; goto out; }
L_8045312: cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x805D318u;
cyc -= 2; { u32 t = r14 + 3884; r14 = 0x8045319u; pc = t & ~1u; goto out; }
L_8045318: cyc -= 2; r13 += 16;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045322u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

