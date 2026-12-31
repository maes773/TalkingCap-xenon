#include "rec.h"

void eu_rec_828(void)
{
    REGS();
    switch (pc) {
    case 0x802441Cu: goto L_802441C;
    case 0x8024444u: goto L_8024444;
    case 0x8024446u: goto L_8024446;
    case 0x802444Cu: goto L_802444C;
    case 0x802444Eu: goto L_802444E;
    case 0x802446Au: goto L_802446A;
    case 0x8024488u: goto L_8024488;
    case 0x80244BAu: goto L_80244BA;
    case 0x80244C8u: goto L_80244C8;
    default: goto bad;
    }
L_802441C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r2, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024446;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80244C8;
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v >> 30; NZ(r2); }
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8024444u;
cyc -= 2; { u32 t = r14 + 1460; r14 = 0x8024445u; pc = t & ~1u; goto out; }
L_8024444: cyc -= 2; goto L_80244C8;
L_8024446: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802444Cu;
cyc -= 2; { u32 t = r14 + 2068; r14 = 0x802444Du; pc = t & ~1u; goto out; }
L_802444C: cyc -= 2; goto L_80244C8;
L_802444E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80244C8;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_80244C8;
L_802446A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80244C8;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8024488u;
cyc -= 2; { u32 t = r14 + 1684; r14 = 0x8024489u; pc = t & ~1u; goto out; }
L_8024488: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80244BC;
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80244A8;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80244AC;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_80244AE;
L_80244A8: cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; goto L_80244AE;
L_80244AC: cyc -= 2; r0 = 0x30u; NZ(r0);
L_80244AE: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x80244BAu;
cyc -= 2; { u32 t = r14 + 1342; r14 = 0x80244BBu; pc = t & ~1u; goto out; }
L_80244BA: cyc -= 2; goto L_80244C8;
L_80244BC: cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x80244C8u;
cyc -= 2; { u32 t = r14 + 1328; r14 = 0x80244C9u; pc = t & ~1u; goto out; }
L_80244C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80244CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_829(void)
{
    REGS();
    switch (pc) {
    case 0x80244CCu: goto L_80244CC;
    case 0x80244DAu: goto L_80244DA;
    case 0x80244E6u: goto L_80244E6;
    default: goto bad;
    }
L_80244CC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80244DAu;
cyc -= 2; { u32 t = r14 + 1098; r14 = 0x80244DBu; pc = t & ~1u; goto out; }
L_80244DA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) goto L_80244E6;
cyc -= 2; { pc = 0x8024908u; goto out; }
L_80244E6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80244F4u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80244F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_830(void)
{
    REGS();
    switch (pc) {
    case 0x8024514u: goto L_8024514;
    case 0x8024522u: goto L_8024522;
    case 0x8024548u: goto L_8024548;
    case 0x802454Eu: goto L_802454E;
    default: goto bad;
    }
L_8024514: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8024576u; goto out; }
L_8024522: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r1 = ldrsh(r5 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF548u;
cyc -= 2; { u32 t = r14 + 3552; r14 = 0x8024549u; pc = t & ~1u; goto out; }
L_8024548: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802456Cu; goto out; }
L_802454E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r5 + 15, r2);
cyc -= 2; w16(r5 + 36, r2);
cyc -= 2; { pc = 0x8024908u; goto out; }
    pc = 0x8024568u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_831(void)
{
    REGS();
    switch (pc) {
    case 0x802456Cu: goto L_802456C;
    case 0x8024576u: goto L_8024576;
    case 0x8024584u: goto L_8024584;
    case 0x802458Au: goto L_802458A;
    case 0x802459Eu: goto L_802459E;
    case 0x80245B2u: goto L_80245B2;
    case 0x80245B8u: goto L_80245B8;
    case 0x80245BEu: goto L_80245BE;
    case 0x80245C8u: goto L_80245C8;
    case 0x80245CEu: goto L_80245CE;
    case 0x80245D4u: goto L_80245D4;
    case 0x80245F6u: goto L_80245F6;
    case 0x80245FEu: goto L_80245FE;
    case 0x8024608u: goto L_8024608;
    case 0x802460Eu: goto L_802460E;
    case 0x8024626u: goto L_8024626;
    case 0x8024636u: goto L_8024636;
    case 0x802463Eu: goto L_802463E;
    case 0x8024640u: goto L_8024640;
    case 0x8024646u: goto L_8024646;
    case 0x8024654u: goto L_8024654;
    case 0x8024682u: goto L_8024682;
    case 0x80246BAu: goto L_80246BA;
    default: goto bad;
    }
L_802456C: cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024576: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024584;
cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024584: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; { pc = 0x80248E6u; goto out; }
L_802458A: cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fn == fv) goto L_802459E;
cyc -= 2; { pc = 0x8024908u; goto out; }
L_802459E: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80245B2u;
cyc -= 2; { u32 t = r14 + 1290; r14 = 0x80245B3u; pc = t & ~1u; goto out; }
L_80245B2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80245B8;
cyc -= 2; { pc = 0x802480Eu; goto out; }
L_80245B8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80245BEu;
cyc -= 2; { u32 t = r14 + 1722; r14 = 0x80245BFu; pc = t & ~1u; goto out; }
L_80245BE: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; { pc = 0x80247D2u; goto out; }
L_80245C8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80245CEu;
cyc -= 2; { u32 t = r14 + 1262; r14 = 0x80245CFu; pc = t & ~1u; goto out; }
L_80245CE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80245D4;
cyc -= 2; { pc = 0x80247C4u; goto out; }
L_80245D4: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8024610;
cyc -= 2; r7 = 0x24u; NZ(r7);
cyc -= 2; r0 = ldrsh(r5 + r7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80245F0;
cyc -= 2; w16(r5 + 36, r1);
cyc -= 2; goto L_80245F6;
L_80245F0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80245F6u;
cyc -= 2; { u32 t = r14 + 2058; r14 = 0x80245F7u; pc = t & ~1u; goto out; }
L_80245F6: cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80045FEu;
cyc -= 2; { u32 t = r14 + 94; r14 = 0x80245FFu; pc = t & ~1u; goto out; }
L_80245FE: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8024608u;
cyc -= 2; { u32 t = r14 + 2012; r14 = 0x8024609u; pc = t & ~1u; goto out; }
L_8024608: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802460Eu;
cyc -= 2; { u32 t = r14 + 946; r14 = 0x802460Fu; pc = t & ~1u; goto out; }
L_802460E: cyc -= 2; goto L_8024626;
L_8024610: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024626;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x8024626u;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x8024627u; pc = t & ~1u; goto out; }
L_8024626: cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x83u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8024730u; goto out; }
L_8024636: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_8024640;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80246C8u; goto out; }
L_802463E: cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024640: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8024646;
cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024646: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8024654;
cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024654: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w16(r5 + 36, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8024682u;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x8024683u; pc = t & ~1u; goto out; }
L_8024682: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x85u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; ADDS(r2, r2, 0x26u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80246BA;
cyc -= 2; { pc = 0x8024908u; goto out; }
L_80246BA: cyc -= 2; w8(r2 + 0, r4);
cyc -= 2; { pc = 0x8024908u; goto out; }
    pc = 0x80246BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_832(void)
{
    REGS();
    switch (pc) {
    case 0x80246C8u: goto L_80246C8;
    case 0x80246D4u: goto L_80246D4;
    case 0x80246DAu: goto L_80246DA;
    case 0x80246F8u: goto L_80246F8;
    case 0x8024712u: goto L_8024712;
    case 0x802471Au: goto L_802471A;
    case 0x802472Cu: goto L_802472C;
    case 0x8024730u: goto L_8024730;
    case 0x802473Cu: goto L_802473C;
    case 0x8024742u: goto L_8024742;
    case 0x802478Cu: goto L_802478C;
    case 0x8024792u: goto L_8024792;
    case 0x80247ACu: goto L_80247AC;
    case 0x80247B4u: goto L_80247B4;
    default: goto bad;
    }
L_80246C8: cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80036D4u;
cyc -= 2; { u32 t = r14 + 2916; r14 = 0x80246D5u; pc = t & ~1u; goto out; }
L_80246D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80246DA;
cyc -= 2; { pc = 0x8024908u; goto out; }
L_80246DA: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E6F8u;
cyc -= 2; { u32 t = r14 + 3436; r14 = 0x80246F9u; pc = t & ~1u; goto out; }
L_80246F8: cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; SUBS(r0, r0, 0xEu);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0xEu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8049712u;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x8024713u; pc = t & ~1u; goto out; }
L_8024712: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_802471A;
cyc -= 2; { pc = 0x8024908u; goto out; }
L_802471A: cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0xEu);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E72Cu;
cyc -= 2; { u32 t = r14 + 3384; r14 = 0x802472Du; pc = t & ~1u; goto out; }
L_802472C: cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024730: cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x800373Cu;
cyc -= 2; { u32 t = r14 + 2812; r14 = 0x802473Du; pc = t & ~1u; goto out; }
L_802473C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024742;
cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024742: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r4 = ldr32(r5 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r7 = r9;
cyc -= 2; r1 &= r7; NZ(r1);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r2 = ldrsh(r4 + r7);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r3 = r9;
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF78Cu;
cyc -= 2; { u32 t = r14 + 2586; r14 = 0x802478Du; pc = t & ~1u; goto out; }
L_802478C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D792u;
cyc -= 2; { u32 t = r14 + 2738; r14 = 0x8024793u; pc = t & ~1u; goto out; }
L_8024792: cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; SUBS(r0, r0, 0xEu);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0xEu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x80497ACu;
cyc -= 2; { u32 t = r14 + 3836; r14 = 0x80247ADu; pc = t & ~1u; goto out; }
L_80247AC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80247B4;
cyc -= 2; { pc = 0x8024908u; goto out; }
L_80247B4: cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0xEu);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; { pc = 0x8024908u; goto out; }
    pc = 0x80247C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_833(void)
{
    REGS();
    switch (pc) {
    case 0x80247C4u: goto L_80247C4;
    case 0x80247CAu: goto L_80247CA;
    case 0x80247D2u: goto L_80247D2;
    case 0x80247D8u: goto L_80247D8;
    case 0x80247E8u: goto L_80247E8;
    case 0x80247FCu: goto L_80247FC;
    case 0x802480Eu: goto L_802480E;
    case 0x802481Au: goto L_802481A;
    case 0x802482Eu: goto L_802482E;
    case 0x802484Cu: goto L_802484C;
    case 0x8024850u: goto L_8024850;
    case 0x8024854u: goto L_8024854;
    case 0x802485Eu: goto L_802485E;
    case 0x8024864u: goto L_8024864;
    default: goto bad;
    }
L_80247C4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80247CAu;
cyc -= 2; { u32 t = r14 + 1198; r14 = 0x80247CBu; pc = t & ~1u; goto out; }
L_80247CA: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
L_80247D2: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x8024908u; goto out; }
L_80247D8: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80247E8;
cyc -= 2; { pc = 0x8024908u; goto out; }
L_80247E8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; w8(r5 + 15, r2);
cyc -= 2; w16(r5 + 36, r2);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; goto L_8024812;
L_80247FC: cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) { pc = 0x8024908u; goto out; }
L_802480E: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
L_8024812: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8024908u; goto out; }
L_802481A: cyc -= 2; r2 = ldr16(r5 + 54);
cyc -= 2; r4 = 0x36u; NZ(r4);
cyc -= 2; r1 = ldrsh(r5 + r4);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_802482E;
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; { pc = 0x8024908u; goto out; }
L_802482E: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024842;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0xAu);
cyc -= 2; r0 = 0xFFD0u;
cyc -= 2; w16(r1 + 0, r0);
L_8024842: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fn != fv) { pc = 0x802488Au; goto out; }
L_802484C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz || fn != fv) { pc = 0x802486Cu; goto out; }
L_8024850: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x802488Au; goto out; }
L_8024854: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2Fu);
cyc -= 2; if (!fc || fz) { pc = 0x8024908u; goto out; }
L_802485E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8024864u;
cyc -= 2; { u32 t = r14 + 1744; r14 = 0x8024865u; pc = t & ~1u; goto out; }
L_8024864: cyc -= 2; { pc = 0x8024908u; goto out; }
    pc = 0x8024866u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_834(void)
{
    REGS();
    switch (pc) {
    case 0x802486Cu: goto L_802486C;
    case 0x8024888u: goto L_8024888;
    case 0x802488Au: goto L_802488A;
    case 0x8024890u: goto L_8024890;
    case 0x8024892u: goto L_8024892;
    case 0x80248E6u: goto L_80248E6;
    case 0x80248ECu: goto L_80248EC;
    case 0x80248EEu: goto L_80248EE;
    case 0x8024906u: goto L_8024906;
    case 0x8024908u: goto L_8024908;
    case 0x8024918u: goto L_8024918;
    default: goto bad;
    }
L_802486C: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8024888u;
cyc -= 2; { u32 t = r14 + 312; r14 = 0x8024889u; pc = t & ~1u; goto out; }
L_8024888: cyc -= 2; goto L_8024908;
L_802488A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8024890u;
cyc -= 2; { u32 t = r14 + 976; r14 = 0x8024891u; pc = t & ~1u; goto out; }
L_8024890: cyc -= 2; goto L_8024908;
L_8024892: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_80248D6;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80248CC;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_80248E6;
L_80248CC: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; goto L_8024908;
L_80248D6: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024908;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
L_80248E6: cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x80248ECu;
cyc -= 2; { u32 t = r14 + 268; r14 = 0x80248EDu; pc = t & ~1u; goto out; }
L_80248EC: cyc -= 2; goto L_8024908;
L_80248EE: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r7 = 0x36u; NZ(r7);
cyc -= 2; r1 = ldrsh(r0 + r7);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8024908;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8024908u;
L_8024906: cyc -= 2; { u32 t = r14 + 532; r14 = 0x8024909u; pc = t & ~1u; goto out; }
L_8024908: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8024918;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8024918u;
cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8024919u; pc = t & ~1u; goto out; }
L_8024918: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024920u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_835(void)
{
    REGS();
    switch (pc) {
    case 0x8024924u: goto L_8024924;
    case 0x802492Cu: goto L_802492C;
    case 0x8024940u: goto L_8024940;
    case 0x8024946u: goto L_8024946;
    case 0x802496Au: goto L_802496A;
    case 0x8024974u: goto L_8024974;
    case 0x802497Eu: goto L_802497E;
    case 0x8024986u: goto L_8024986;
    case 0x80249B8u: goto L_80249B8;
    case 0x80249BEu: goto L_80249BE;
    default: goto bad;
    }
L_8024924: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800092Cu;
cyc -= 2; { u32 t = r14 + 1388; r14 = 0x802492Du; pc = t & ~1u; goto out; }
L_802492C: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024946;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003940u;
cyc -= 2; { u32 t = r14 + 2262; r14 = 0x8024941u; pc = t & ~1u; goto out; }
L_8024940: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8024946u;
cyc -= 2; { u32 t = r14 + 146; r14 = 0x8024947u; pc = t & ~1u; goto out; }
L_8024946: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024960;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8024960;
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r4 + 54, r0);
L_8024960: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802496E;
cyc -= 2; r14 = 0x805196Au;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x802496Bu; pc = t & ~1u; goto out; }
L_802496A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80249B2;
L_802496E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049974u;
cyc -= 2; { u32 t = r14 + 840; r14 = 0x8024975u; pc = t & ~1u; goto out; }
L_8024974: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024986;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804997Eu;
cyc -= 2; { u32 t = r14 + 642; r14 = 0x802497Fu; pc = t & ~1u; goto out; }
L_802497E: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8024986u;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x8024987u; pc = t & ~1u; goto out; }
L_8024986: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_80249A0;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_80249B2;
L_80249A0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
L_80249B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD9B8u;
cyc -= 2; { u32 t = r14 + 2908; r14 = 0x80249B9u; pc = t & ~1u; goto out; }
L_80249B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039BEu;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x80249BFu; pc = t & ~1u; goto out; }
L_80249BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80249C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_836(void)
{
    REGS();
    switch (pc) {
    case 0x80249C0u: goto L_80249C0;
    case 0x80249D4u: goto L_80249D4;
    default: goto bad;
    }
L_80249C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = 0x1Cu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r14 = 0x80039D4u;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x80249D5u; pc = t & ~1u; goto out; }
L_80249D4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80249D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_837(void)
{
    REGS();
    switch (pc) {
    case 0x80249D8u: goto L_80249D8;
    case 0x80249F6u: goto L_80249F6;
    case 0x80249F8u: goto L_80249F8;
    case 0x8024A12u: goto L_8024A12;
    case 0x8024A14u: goto L_8024A14;
    case 0x8024A1Au: goto L_8024A1A;
    case 0x8024A22u: goto L_8024A22;
    case 0x8024A24u: goto L_8024A24;
    case 0x8024A2Cu: goto L_8024A2C;
    case 0x8024A30u: goto L_8024A30;
    case 0x8024A38u: goto L_8024A38;
    case 0x8024A40u: goto L_8024A40;
    case 0x8024A42u: goto L_8024A42;
    case 0x8024A4Au: goto L_8024A4A;
    case 0x8024A4Eu: goto L_8024A4E;
    case 0x8024A58u: goto L_8024A58;
    case 0x8024A60u: goto L_8024A60;
    default: goto bad;
    }
L_80249D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; ADDS(r1, r0, 0x2u);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80249F6;
cyc -= 2; w8(r2 + 20, r1);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80039F6u;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x80249F7u; pc = t & ~1u; goto out; }
L_80249F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80249F8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) goto L_8024A24;
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fc) goto L_8024A14;
cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) goto L_8024A42;
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (fz) { pc = 0x8024A68u; goto out; }
L_8024A12: cyc -= 2; { pc = 0x8024A82u; goto out; }
L_8024A14: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049A1Au;
cyc -= 2; { u32 t = r14 + 486; r14 = 0x8024A1Bu; pc = t & ~1u; goto out; }
L_8024A1A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A22u;
cyc -= 2; { u32 t = r14 + 3084; r14 = 0x8024A23u; pc = t & ~1u; goto out; }
L_8024A22: cyc -= 2; { pc = 0x8024A80u; goto out; }
L_8024A24: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8024A2Cu;
cyc -= 2; { u32 t = r14 + 512; r14 = 0x8024A2Du; pc = t & ~1u; goto out; }
L_8024A2C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8024A82u; goto out; }
L_8024A30: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A38u;
cyc -= 2; { u32 t = r14 + 3108; r14 = 0x8024A39u; pc = t & ~1u; goto out; }
L_8024A38: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A40u;
cyc -= 2; { u32 t = r14 + 3054; r14 = 0x8024A41u; pc = t & ~1u; goto out; }
L_8024A40: cyc -= 2; { pc = 0x8024A80u; goto out; }
L_8024A42: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8024A4Au;
cyc -= 2; { u32 t = r14 + 482; r14 = 0x8024A4Bu; pc = t & ~1u; goto out; }
L_8024A4A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8024A82u; goto out; }
L_8024A4E: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A58u;
cyc -= 2; { u32 t = r14 + 3076; r14 = 0x8024A59u; pc = t & ~1u; goto out; }
L_8024A58: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A60u;
cyc -= 2; { u32 t = r14 + 3022; r14 = 0x8024A61u; pc = t & ~1u; goto out; }
L_8024A60: cyc -= 2; { pc = 0x8024A80u; goto out; }
    pc = 0x8024A62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_838(void)
{
    REGS();
    switch (pc) {
    case 0x8024A68u: goto L_8024A68;
    case 0x8024A70u: goto L_8024A70;
    case 0x8024A7Eu: goto L_8024A7E;
    case 0x8024A80u: goto L_8024A80;
    case 0x8024A82u: goto L_8024A82;
    case 0x8024A8Cu: goto L_8024A8C;
    case 0x8024A94u: goto L_8024A94;
    case 0x8024AACu: goto L_8024AAC;
    case 0x8024AB2u: goto L_8024AB2;
    default: goto bad;
    }
L_8024A68: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8024A70u;
cyc -= 2; { u32 t = r14 + 444; r14 = 0x8024A71u; pc = t & ~1u; goto out; }
L_8024A70: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024A82;
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A7Eu;
cyc -= 2; { u32 t = r14 + 3038; r14 = 0x8024A7Fu; pc = t & ~1u; goto out; }
L_8024A7E: cyc -= 2; w8(r4 + 21, r0);
L_8024A80: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8024A82: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8024A9E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049A8Cu;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x8024A8Du; pc = t & ~1u; goto out; }
L_8024A8C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024A9E;
cyc -= 2; r14 = 0x8000A94u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x8024A95u; pc = t & ~1u; goto out; }
L_8024A94: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8024A9E;
cyc -= 2; r6 = 0x0u; NZ(r6);
L_8024A9E: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_8024AAC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x8023AACu;
cyc -= 2; { u32 t = r14 + 3916; r14 = 0x8024AADu; pc = t & ~1u; goto out; }
L_8024AAC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023AB2u;
cyc -= 2; { u32 t = r14 + 3854; r14 = 0x8024AB3u; pc = t & ~1u; goto out; }
L_8024AB2: cyc -= 2; w8(r4 + 15, r7);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024AB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_839(void)
{
    REGS();
    switch (pc) {
    case 0x8024ABCu: goto L_8024ABC;
    case 0x8024ACEu: goto L_8024ACE;
    case 0x8024AD8u: goto L_8024AD8;
    case 0x8024AE0u: goto L_8024AE0;
    default: goto bad;
    }
L_8024ABC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x83u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8024B0Eu; goto out; }
L_8024ACE: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x8024AF6u; goto out; }
L_8024AD8: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8024AF4u; goto out; }
L_8024AE0: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 80, r1);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8024B18u; goto out; }
    pc = 0x8024AEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_840(void)
{
    REGS();
    switch (pc) {
    case 0x8024AF4u: goto L_8024AF4;
    case 0x8024AF6u: goto L_8024AF6;
    case 0x8024AFCu: goto L_8024AFC;
    case 0x8024B0Eu: goto L_8024B0E;
    case 0x8024B14u: goto L_8024B14;
    case 0x8024B18u: goto L_8024B18;
    default: goto bad;
    }
L_8024AF4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024AF6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8024AFCu;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x8024AFDu; pc = t & ~1u; goto out; }
L_8024AFC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024B16;
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8024B18;
L_8024B0E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8024B14u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x8024B15u; pc = t & ~1u; goto out; }
L_8024B14: cyc -= 2; goto L_8024B18;
L_8024B16: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8024B18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_841(void)
{
    REGS();
    switch (pc) {
    case 0x8024B1Cu: goto L_8024B1C;
    case 0x8024B2Eu: goto L_8024B2E;
    case 0x8024B36u: goto L_8024B36;
    case 0x8024B3Au: goto L_8024B3A;
    default: goto bad;
    }
L_8024B1C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r3 = rd8(r0 + 15);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8024B84u; goto out; }
L_8024B2E: cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8024B46u; goto out; }
L_8024B36: cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (!fc || fz) { pc = 0x8024B44u; goto out; }
L_8024B3A: cyc -= 2; SUBS(r0, r3, 0x3u);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; { pc = 0x8024B46u; goto out; }
    pc = 0x8024B40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_842(void)
{
    REGS();
    switch (pc) {
    case 0x8024B44u: goto L_8024B44;
    case 0x8024B46u: goto L_8024B46;
    case 0x8024B4Cu: goto L_8024B4C;
    case 0x8024B54u: goto L_8024B54;
    case 0x8024B58u: goto L_8024B58;
    case 0x8024B64u: goto L_8024B64;
    case 0x8024B68u: goto L_8024B68;
    default: goto bad;
    }
L_8024B44: cyc -= 2; w8(r1 + 15, r7);
L_8024B46: cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8024B84u; goto out; }
L_8024B4C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8024B54u;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x8024B55u; pc = t & ~1u; goto out; }
L_8024B54: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8024C20u; goto out; }
L_8024B58: cyc -= 2; r4 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; r14 = 0x8049B64u;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x8024B65u; pc = t & ~1u; goto out; }
L_8024B64: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8024C20u; goto out; }
L_8024B68: cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; w32(r5 + 84, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0xBFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x8024C20u; goto out; }
    pc = 0x8024B80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_843(void)
{
    REGS();
    switch (pc) {
    case 0x8024B84u: goto L_8024B84;
    case 0x8024B8Eu: goto L_8024B8E;
    case 0x8024B9Au: goto L_8024B9A;
    case 0x8024BA2u: goto L_8024BA2;
    case 0x8024BAEu: goto L_8024BAE;
    case 0x8024BB6u: goto L_8024BB6;
    case 0x8024BC0u: goto L_8024BC0;
    case 0x8024BC4u: goto L_8024BC4;
    case 0x8024BE2u: goto L_8024BE2;
    case 0x8024BEEu: goto L_8024BEE;
    case 0x8024BF6u: goto L_8024BF6;
    case 0x8024C02u: goto L_8024C02;
    case 0x8024C0Cu: goto L_8024C0C;
    case 0x8024C10u: goto L_8024C10;
    case 0x8024C20u: goto L_8024C20;
    default: goto bad;
    }
L_8024B84: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x805DB8Eu;
cyc -= 2; { u32 t = r14 + 2554; r14 = 0x8024B8Fu; pc = t & ~1u; goto out; }
L_8024B8E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8024BD4;
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x83u);
cyc -= 2; goto L_8024BA8;
L_8024B9A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DBA2u;
cyc -= 2; { u32 t = r14 + 2634; r14 = 0x8024BA3u; pc = t & ~1u; goto out; }
L_8024BA2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8024BD4;
L_8024BA8: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8024B9Au; goto out; } goto L_8024B9A; }
L_8024BAE: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8024B9Au; goto out; } goto L_8024B9A; }
L_8024BB6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; r14 = 0x8049BC0u;
cyc -= 2; { u32 t = r14 + 120; r14 = 0x8024BC1u; pc = t & ~1u; goto out; }
L_8024BC0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8024B9Au; goto out; } goto L_8024B9A; }
L_8024BC4: cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0xBFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r6 + 0, r1);
L_8024BD4: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) goto L_8024C26;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r14 = 0x805DBE2u;
cyc -= 2; { u32 t = r14 + 2470; r14 = 0x8024BE3u; pc = t & ~1u; goto out; }
L_8024BE2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8024C20;
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x83u);
cyc -= 2; goto L_8024BFC;
L_8024BEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DBF6u;
cyc -= 2; { u32 t = r14 + 2550; r14 = 0x8024BF7u; pc = t & ~1u; goto out; }
L_8024BF6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8024C20;
L_8024BFC: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8024BEEu; goto out; } goto L_8024BEE; }
L_8024C02: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; r14 = 0x8049C0Cu;
cyc -= 2; { u32 t = r14 + 44; r14 = 0x8024C0Du; pc = t & ~1u; goto out; }
L_8024C0C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8024BEEu; goto out; } goto L_8024BEE; }
L_8024C10: cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0xBFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r6 + 0, r1);
L_8024C20: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) goto L_8024C26;
cyc -= 2; w32(r5 + 84, r7);
L_8024C26: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024C2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_844(void)
{
    REGS();
    switch (pc) {
    case 0x8024C2Cu: goto L_8024C2C;
    case 0x8024C3Cu: goto L_8024C3C;
    default: goto bad;
    }
L_8024C2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8024C44;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8048C3Cu;
cyc -= 2; { u32 t = r14 + 3796; r14 = 0x8024C3Du; pc = t & ~1u; goto out; }
L_8024C3C: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
cyc -= 2; goto L_8024C5C;
L_8024C44: cyc -= 2; r2 = ldr32(r3 + 84);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8024C58;
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024C58;
cyc -= 2; r5 = 0x36u; NZ(r5);
cyc -= 2; r0 = ldrsh(r2 + r5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8024C5C;
L_8024C58: cyc -= 2; w32(r3 + 84, r1);
cyc -= 2; r4 = 0x0u; NZ(r4);
L_8024C5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024C60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_845(void)
{
    REGS();
    switch (pc) {
    case 0x8024C60u: goto L_8024C60;
    case 0x8024C76u: goto L_8024C76;
    case 0x8024C78u: goto L_8024C78;
    case 0x8024CA0u: goto L_8024CA0;
    default: goto bad;
    }
L_8024C60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; w8(r0 + 14, r2);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x8023C76u;
cyc -= 2; { u32 t = r14 + 3458; r14 = 0x8024C77u; pc = t & ~1u; goto out; }
L_8024C76: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8024C78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; w8(r0 + 15, r2);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r2 = rd8(r0 + 15);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8023CA0u;
cyc -= 2; { u32 t = r14 + 3416; r14 = 0x8024CA1u; pc = t & ~1u; goto out; }
L_8024CA0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024CA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_846(void)
{
    REGS();
    switch (pc) {
    case 0x8024CA4u: goto L_8024CA4;
    case 0x8024CB0u: goto L_8024CB0;
    case 0x8024CC4u: goto L_8024CC4;
    case 0x8024CD0u: goto L_8024CD0;
    case 0x8024CDCu: goto L_8024CDC;
    default: goto bad;
    }
L_8024CA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8023CB0u;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x8024CB1u; pc = t & ~1u; goto out; }
L_8024CB0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024CB8;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; goto L_8024CDC;
L_8024CB8: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x50u; NZ(r2);
cyc -= 2; r14 = 0x8048CC4u;
cyc -= 2; { u32 t = r14 + 3956; r14 = 0x8024CC5u; pc = t & ~1u; goto out; }
L_8024CC4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024CD4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8049CD0u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x8024CD1u; pc = t & ~1u; goto out; }
L_8024CD0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024CDC;
L_8024CD4: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023CDCu;
cyc -= 2; { u32 t = r14 + 3972; r14 = 0x8024CDDu; pc = t & ~1u; goto out; }
L_8024CDC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024CE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_847(void)
{
    REGS();
    switch (pc) {
    case 0x8024CE4u: goto L_8024CE4;
    case 0x8024CFCu: goto L_8024CFC;
    case 0x8024D04u: goto L_8024D04;
    case 0x8024D18u: goto L_8024D18;
    case 0x8024D30u: goto L_8024D30;
    case 0x8024D5Au: goto L_8024D5A;
    case 0x8024D90u: goto L_8024D90;
    case 0x8024DA8u: goto L_8024DA8;
    case 0x8024DE0u: goto L_8024DE0;
    default: goto bad;
    }
L_8024CE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024CFE;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CFCu;
cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8024CFDu; pc = t & ~1u; goto out; }
L_8024CFC: cyc -= 2; goto L_8024D04;
L_8024CFE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023D04u;
cyc -= 2; { u32 t = r14 + 3104; r14 = 0x8024D05u; pc = t & ~1u; goto out; }
L_8024D04: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024D2A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023D18u;
cyc -= 2; { u32 t = r14 + 3588; r14 = 0x8024D19u; pc = t & ~1u; goto out; }
L_8024D18: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024D2A;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_8024DE0;
L_8024D2A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023D30u;
cyc -= 2; { u32 t = r14 + 3956; r14 = 0x8024D31u; pc = t & ~1u; goto out; }
L_8024D30: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024DE0;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024D44;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8024D92;
cyc -= 2; goto L_8024DE0;
L_8024D44: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024DE0;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8000D5Au;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x8024D5Bu; pc = t & ~1u; goto out; }
L_8024D5A: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8024D74;
cyc -= 2; ADDS(r1, r2, 0x4u);
cyc -= 2; goto L_8024D78;
L_8024D74: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x1Cu);
L_8024D78: cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x8023D90u;
cyc -= 2; { u32 t = r14 + 3176; r14 = 0x8024D91u; pc = t & ~1u; goto out; }
L_8024D90: cyc -= 2; goto L_8024DE0;
L_8024D92: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024DB2;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8000DA8u;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x8024DA9u; pc = t & ~1u; goto out; }
L_8024DA8: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8024DE0;
L_8024DB2: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024DE0;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024DCE;
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; goto L_8024DD0;
L_8024DCE: cyc -= 2; ADDS(r1, r1, 0x1Fu);
L_8024DD0: cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023DE0u;
cyc -= 2; { u32 t = r14 + 3040; r14 = 0x8024DE1u; pc = t & ~1u; goto out; }
L_8024DE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024DE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_848(void)
{
    REGS();
    switch (pc) {
    case 0x8024DE4u: goto L_8024DE4;
    case 0x8024DEEu: goto L_8024DEE;
    default: goto bad;
    }
L_8024DE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x8024DEEu;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x8024DEFu; pc = t & ~1u; goto out; }
L_8024DEE: cyc -= 2; r1 = 0x80CB638u;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024DFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_849(void)
{
    REGS();
    switch (pc) {
    case 0x8024E00u: goto L_8024E00;
    case 0x8024E08u: goto L_8024E08;
    default: goto bad;
    }
L_8024E00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8024E08u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x8024E09u; pc = t & ~1u; goto out; }
L_8024E08: cyc -= 2; r1 = 0x80CB640u;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024E14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_850(void)
{
    REGS();
    switch (pc) {
    case 0x8024E18u: goto L_8024E18;
    case 0x8024E1Eu: goto L_8024E1E;
    default: goto bad;
    }
L_8024E18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8000E1Eu;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x8024E1Fu; pc = t & ~1u; goto out; }
L_8024E1E: cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; r0 = 0x80CB648u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024E2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_851(void)
{
    REGS();
    switch (pc) {
    case 0x8024E30u: goto L_8024E30;
    case 0x8024E3Cu: goto L_8024E3C;
    case 0x8024E50u: goto L_8024E50;
    case 0x8024E58u: goto L_8024E58;
    case 0x8024E7Eu: goto L_8024E7E;
    case 0x8024E8Eu: goto L_8024E8E;
    case 0x8024EAAu: goto L_8024EAA;
    default: goto bad;
    }
L_8024E30: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x8024F2Au; goto out; }
L_8024E3C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r14 = 0x8078E50u;
cyc -= 2; { u32 t = r14 + 280; r14 = 0x8024E51u; pc = t & ~1u; goto out; }
L_8024E50: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024E68;
cyc -= 2; r14 = 0x8000E58u;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x8024E59u; pc = t & ~1u; goto out; }
L_8024E58: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x84u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; w8(r3 + 0, r2);
L_8024E68: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xAAu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x87u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024E7E;
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) { pc = 0x8024EB0u; goto out; }
L_8024E7E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r2 + 0, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8024E8Eu;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x8024E8Fu; pc = t & ~1u; goto out; }
L_8024E8E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x8023EAAu;
cyc -= 2; { u32 t = r14 + 2894; r14 = 0x8024EABu; pc = t & ~1u; goto out; }
L_8024EAA: cyc -= 2; { pc = 0x8024F2Au; goto out; }
    pc = 0x8024EACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_852(void)
{
    REGS();
    switch (pc) {
    case 0x8024EB0u: goto L_8024EB0;
    case 0x8024EB6u: goto L_8024EB6;
    case 0x8024EF0u: goto L_8024EF0;
    case 0x8024F22u: goto L_8024F22;
    case 0x8024F2Au: goto L_8024F2A;
    default: goto bad;
    }
L_8024EB0: cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r14 = 0x8076EB6u;
cyc -= 2; { u32 t = r14 + 1698; r14 = 0x8024EB7u; pc = t & ~1u; goto out; }
L_8024EB6: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EEF0u;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x8024EF1u; pc = t & ~1u; goto out; }
L_8024EF0: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r6 + 20, r0);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x3Du);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024F2A;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; r14 = 0x8051F22u;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x8024F23u; pc = t & ~1u; goto out; }
L_8024F22: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x8003F2Au;
cyc -= 2; { u32 t = r14 + 1546; r14 = 0x8024F2Bu; pc = t & ~1u; goto out; }
L_8024F2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024F2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_853(void)
{
    REGS();
    switch (pc) {
    case 0x8024F34u: goto L_8024F34;
    case 0x8024F50u: goto L_8024F50;
    default: goto bad;
    }
L_8024F34: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r2 + 10, r4);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xFFFFFEFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EF50u;
cyc -= 2; { u32 t = r14 + 1300; r14 = 0x8024F51u; pc = t & ~1u; goto out; }
L_8024F50: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xC4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r5 + 36, r4);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x85u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x3u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_854(void)
{
    REGS();
    switch (pc) {
    case 0x8024FCCu: goto L_8024FCC;
    case 0x8024FD6u: goto L_8024FD6;
    case 0x8024FE4u: goto L_8024FE4;
    default: goto bad;
    }
L_8024FCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CB6C4u;
cyc -= 2; r14 = 0x8000FD6u;
cyc -= 2; { u32 t = r14 + 784; r14 = 0x8024FD7u; pc = t & ~1u; goto out; }
L_8024FD6: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049FE4u;
cyc -= 2; { u32 t = r14 + 1764; r14 = 0x8024FE5u; pc = t & ~1u; goto out; }
L_8024FE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024FE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_855(void)
{
    REGS();
    switch (pc) {
    case 0x8024FECu: goto L_8024FEC;
    case 0x8024FFCu: goto L_8024FFC;
    default: goto bad;
    }
L_8024FEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB6DCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFFFCu;
cyc -= 2; { u32 t = r14 + 3904; r14 = 0x8024FFDu; pc = t & ~1u; goto out; }
L_8024FFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024FFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_856(void)
{
    REGS();
    switch (pc) {
    case 0x8025004u: goto L_8025004;
    case 0x8025014u: goto L_8025014;
    case 0x8025018u: goto L_8025018;
    case 0x802501Cu: goto L_802501C;
    case 0x8025022u: goto L_8025022;
    case 0x8025036u: goto L_8025036;
    default: goto bad;
    }
L_8025004: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x80250A6u; goto out; }
L_8025014: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz || fn != fv) { pc = 0x80250F0u; goto out; }
L_8025018: cyc -= 2; CMP(r1, 0x1Bu);
cyc -= 2; if (!fz) { pc = 0x80250A6u; goto out; }
L_802501C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A022u;
cyc -= 2; { u32 t = r14 + 1814; r14 = 0x8025023u; pc = t & ~1u; goto out; }
L_8025022: cyc -= 2; r1 = 0x80CB710u;
cyc -= 2; r0 = ldr32(r4 + 76);
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x82u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc) { pc = 0x8025040u; goto out; }
L_8025036: cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { pc = 0x802505Cu; goto out; }
    pc = 0x802503Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_857(void)
{
    REGS();
    switch (pc) {
    case 0x8025040u: goto L_8025040;
    case 0x802505Cu: goto L_802505C;
    case 0x8025098u: goto L_8025098;
    case 0x80250A6u: goto L_80250A6;
    case 0x80250C8u: goto L_80250C8;
    case 0x80250E8u: goto L_80250E8;
    case 0x80250F0u: goto L_80250F0;
    case 0x80250F8u: goto L_80250F8;
    default: goto bad;
    }
L_8025040: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0xA5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x83u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7Cu; NZ(r1);
cyc -= 2; r14 = 0x801D05Cu;
cyc -= 2; { u32 t = r14 + 656; r14 = 0x802505Du; pc = t & ~1u; goto out; }
L_802505C: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_802506E;
cyc -= 2; w32(r4 + 32, r2);
L_802506E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80250F0;
cyc -= 2; r0 = ldr32(r4 + 76);
cyc -= 2; r0 = rd8(r0 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004098u;
cyc -= 2; { u32 t = r14 + 608; r14 = 0x8025099u; pc = t & ~1u; goto out; }
L_8025098: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; goto L_80250F0;
L_80250A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x82u);
cyc -= 2; if (!fz) goto L_80250F0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80250F0;
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A20C8u;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x80250C9u; pc = t & ~1u; goto out; }
L_80250C8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80250E8;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x806F0E8u;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x80250E9u; pc = t & ~1u; goto out; }
L_80250E8: cyc -= 2; r0 = 0xC3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80040F0u;
cyc -= 2; { u32 t = r14 + 1072; r14 = 0x80250F1u; pc = t & ~1u; goto out; }
L_80250F0: cyc -= 2; r1 = 0x80CB6C4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A0F8u;
cyc -= 2; { u32 t = r14 + 1620; r14 = 0x80250F9u; pc = t & ~1u; goto out; }
L_80250F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80250FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_858(void)
{
    REGS();
    switch (pc) {
    case 0x8025100u: goto L_8025100;
    case 0x8025126u: goto L_8025126;
    case 0x802512Cu: goto L_802512C;
    default: goto bad;
    }
L_8025100: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8025126;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8025126;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8025126;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8025126u;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x8025127u; pc = t & ~1u; goto out; }
L_8025126: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A12Cu;
cyc -= 2; { u32 t = r14 + 964; r14 = 0x802512Du; pc = t & ~1u; goto out; }
L_802512C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802512Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_859(void)
{
    REGS();
    switch (pc) {
    case 0x8025130u: goto L_8025130;
    case 0x802513Cu: goto L_802513C;
    case 0x8025140u: goto L_8025140;
    case 0x8025142u: goto L_8025142;
    case 0x8025146u: goto L_8025146;
    case 0x8025156u: goto L_8025156;
    default: goto bad;
    }
L_8025130: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x800313Cu;
cyc -= 2; { u32 t = r14 + 3872; r14 = 0x802513Du; pc = t & ~1u; goto out; }
L_802513C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E142u;
L_8025140: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x8025143u; pc = t & ~1u; goto out; }
L_8025142: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802515Cu; goto out; }
L_8025146: cyc -= 2; r0 = 0x80CB714u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000156u;
cyc -= 2; { u32 t = r14 + 3558; r14 = 0x8025157u; pc = t & ~1u; goto out; }
L_8025156: cyc -= 2; { pc = 0x8025162u; goto out; }
    pc = 0x8025158u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_860(void)
{
    REGS();
    switch (pc) {
    case 0x802515Cu: goto L_802515C;
    case 0x8025162u: goto L_8025162;
    case 0x8025164u: goto L_8025164;
    case 0x8025170u: goto L_8025170;
    case 0x8025188u: goto L_8025188;
    case 0x802518Eu: goto L_802518E;
    default: goto bad;
    }
L_802515C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8025162u;
cyc -= 2; { u32 t = r14 + 2734; r14 = 0x8025163u; pc = t & ~1u; goto out; }
L_8025162: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8025164: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r14 = 0x8000170u;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8025171u; pc = t & ~1u; goto out; }
L_8025170: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = ldr32(r4 + 76);
cyc -= 2; r0 = rd8(r0 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004188u;
cyc -= 2; { u32 t = r14 + 368; r14 = 0x8025189u; pc = t & ~1u; goto out; }
L_8025188: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A18Eu;
cyc -= 2; { u32 t = r14 + 1450; r14 = 0x802518Fu; pc = t & ~1u; goto out; }
L_802518E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_861(void)
{
    REGS();
    switch (pc) {
    case 0x8025190u: goto L_8025190;
    case 0x80251BAu: goto L_80251BA;
    case 0x80251D8u: goto L_80251D8;
    case 0x80251DEu: goto L_80251DE;
    default: goto bad;
    }
L_8025190: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x82u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_80251BC;
cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80251D8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80251BAu;
cyc -= 2; { u32 t = r14 + 2558; r14 = 0x80251BBu; pc = t & ~1u; goto out; }
L_80251BA: cyc -= 2; goto L_80251D8;
L_80251BC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0xA5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x83u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7Cu; NZ(r1);
cyc -= 2; r14 = 0x801D1D8u;
cyc -= 2; { u32 t = r14 + 276; r14 = 0x80251D9u; pc = t & ~1u; goto out; }
L_80251D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041DEu;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x80251DFu; pc = t & ~1u; goto out; }
L_80251DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80251E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_862(void)
{
    REGS();
    switch (pc) {
    case 0x80251E0u: goto L_80251E0;
    case 0x80251E8u: goto L_80251E8;
    case 0x80251F6u: goto L_80251F6;
    case 0x8025208u: goto L_8025208;
    case 0x8025210u: goto L_8025210;
    default: goto bad;
    }
L_80251E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804A1E8u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x80251E9u; pc = t & ~1u; goto out; }
L_80251E8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80001F6u;
cyc -= 2; { u32 t = r14 + 3234; r14 = 0x80251F7u; pc = t & ~1u; goto out; }
L_80251F6: cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8025208u;
cyc -= 2; { u32 t = r14 + 1168; r14 = 0x8025209u; pc = t & ~1u; goto out; }
L_8025208: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004210u;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x8025211u; pc = t & ~1u; goto out; }
L_8025210: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_863(void)
{
    REGS();
    switch (pc) {
    case 0x8025214u: goto L_8025214;
    case 0x802522Cu: goto L_802522C;
    case 0x8025232u: goto L_8025232;
    case 0x8025244u: goto L_8025244;
    case 0x8025252u: goto L_8025252;
    case 0x802526Eu: goto L_802526E;
    case 0x802527Eu: goto L_802527E;
    case 0x8025284u: goto L_8025284;
    case 0x8025288u: goto L_8025288;
    default: goto bad;
    }
L_8025214: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8025226;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_8025226: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802522Cu;
cyc -= 2; { u32 t = r14 + 2556; r14 = 0x802522Du; pc = t & ~1u; goto out; }
L_802522C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004232u;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x8025233u; pc = t & ~1u; goto out; }
L_8025232: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r5 = 0xFFu; NZ(r5);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8025254;
cyc -= 2; r14 = 0x8000244u;
cyc -= 2; { u32 t = r14 + 3156; r14 = 0x8025245u; pc = t & ~1u; goto out; }
L_8025244: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8025252u;
cyc -= 2; { u32 t = r14 + 2546; r14 = 0x8025253u; pc = t & ~1u; goto out; }
L_8025252: cyc -= 2; w8(r4 + 21, r0);
L_8025254: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8025270;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8025274;
cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800326Eu;
cyc -= 2; { u32 t = r14 + 4008; r14 = 0x802526Fu; pc = t & ~1u; goto out; }
L_802526E: cyc -= 2; goto L_8025274;
L_8025270: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8025274: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80252BCu; goto out; }
L_802527E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8025284u;
cyc -= 2; { u32 t = r14 + 1148; r14 = 0x8025285u; pc = t & ~1u; goto out; }
L_8025284: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80252C0u; goto out; }
L_8025288: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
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
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = 0x80252C0u; goto out; }
    pc = 0x80252B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_864(void)
{
    REGS();
    switch (pc) {
    case 0x80252BCu: goto L_80252BC;
    case 0x80252C0u: goto L_80252C0;
    default: goto bad;
    }
L_80252BC: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
L_80252C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80252C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_865(void)
{
    REGS();
    switch (pc) {
    case 0x80252C4u: goto L_80252C4;
    case 0x80252E0u: goto L_80252E0;
    case 0x80252E8u: goto L_80252E8;
    case 0x80252EEu: goto L_80252EE;
    case 0x8025318u: goto L_8025318;
    case 0x8025324u: goto L_8025324;
    case 0x802532Au: goto L_802532A;
    default: goto bad;
    }
L_80252C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Cu);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Eu);
cyc -= 2; r3 = ldr16(r3 + 0);
cyc -= 2; r14 = 0x80042E0u;
cyc -= 2; { u32 t = r14 + 908; r14 = 0x80252E1u; pc = t & ~1u; goto out; }
L_80252E0: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80252E8u;
cyc -= 2; { u32 t = r14 + 2368; r14 = 0x80252E9u; pc = t & ~1u; goto out; }
L_80252E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042EEu;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x80252EFu; pc = t & ~1u; goto out; }
L_80252EE: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r5 &= r2; NZ(r5);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; CMP(r5, r2);
cyc -= 2; if (!fz) { pc = 0x8025330u; goto out; }
L_8025318: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8025336u; goto out; }
L_8025324: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802532Au;
cyc -= 2; { u32 t = r14 + 878; r14 = 0x802532Bu; pc = t & ~1u; goto out; }
L_802532A: cyc -= 2; { pc = 0x8025336u; goto out; }
    pc = 0x802532Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_866(void)
{
    REGS();
    switch (pc) {
    case 0x8025330u: goto L_8025330;
    case 0x8025336u: goto L_8025336;
    case 0x802536Cu: goto L_802536C;
    default: goto bad;
    }
L_8025330: cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8025336: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_802536C;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_802536C;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800336Cu;
cyc -= 2; { u32 t = r14 + 3980; r14 = 0x802536Du; pc = t & ~1u; goto out; }
L_802536C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802536Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_867(void)
{
    REGS();
    switch (pc) {
    case 0x8025370u: goto L_8025370;
    case 0x8025390u: goto L_8025390;
    case 0x802539Cu: goto L_802539C;
    case 0x80253B0u: goto L_80253B0;
    default: goto bad;
    }
L_8025370: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8025380;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_80253B0;
L_8025380: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8025392;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003390u;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x8025391u; pc = t & ~1u; goto out; }
L_8025390: cyc -= 2; goto L_80253B0;
L_8025392: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800339Cu;
cyc -= 2; { u32 t = r14 + 3264; r14 = 0x802539Du; pc = t & ~1u; goto out; }
L_802539C: cyc -= 2; r1 = ldr32(r4 + 32);
cyc -= 2; r0 = 0x1FFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_80253B0;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80033B0u;
cyc -= 2; { u32 t = r14 + 3912; r14 = 0x80253B1u; pc = t & ~1u; goto out; }
L_80253B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80253B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_868(void)
{
    REGS();
    switch (pc) {
    case 0x80253B8u: goto L_80253B8;
    case 0x80253C0u: goto L_80253C0;
    case 0x80253CAu: goto L_80253CA;
    case 0x80253E0u: goto L_80253E0;
    case 0x80253F2u: goto L_80253F2;
    case 0x80253F8u: goto L_80253F8;
    case 0x80253FEu: goto L_80253FE;
    default: goto bad;
    }
L_80253B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80033C0u;
cyc -= 2; { u32 t = r14 + 3916; r14 = 0x80253C1u; pc = t & ~1u; goto out; }
L_80253C0: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033CAu;
cyc -= 2; { u32 t = r14 + 3218; r14 = 0x80253CBu; pc = t & ~1u; goto out; }
L_80253CA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80253FE;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80253E2;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80033E0u;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x80253E1u; pc = t & ~1u; goto out; }
L_80253E0: cyc -= 2; goto L_80253FE;
L_80253E2: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80033F2u;
cyc -= 2; { u32 t = r14 + 3846; r14 = 0x80253F3u; pc = t & ~1u; goto out; }
L_80253F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80253F8u;
cyc -= 2; { u32 t = r14 + 1600; r14 = 0x80253F9u; pc = t & ~1u; goto out; }
L_80253F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80253FEu;
cyc -= 2; { u32 t = r14 + 1742; r14 = 0x80253FFu; pc = t & ~1u; goto out; }
L_80253FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025400u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_869(void)
{
    REGS();
    switch (pc) {
    case 0x8025400u: goto L_8025400;
    case 0x8025408u: goto L_8025408;
    case 0x802542Cu: goto L_802542C;
    default: goto bad;
    }
L_8025400: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003408u;
cyc -= 2; { u32 t = r14 + 3844; r14 = 0x8025409u; pc = t & ~1u; goto out; }
L_8025408: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802542C;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800342Cu;
cyc -= 2; { u32 t = r14 + 3788; r14 = 0x802542Du; pc = t & ~1u; goto out; }
L_802542C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802542Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_870(void)
{
    REGS();
    switch (pc) {
    case 0x8025430u: goto L_8025430;
    case 0x8025442u: goto L_8025442;
    case 0x8025456u: goto L_8025456;
    case 0x802545Eu: goto L_802545E;
    default: goto bad;
    }
L_8025430: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8025444;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003442u;
cyc -= 2; { u32 t = r14 + 3786; r14 = 0x8025443u; pc = t & ~1u; goto out; }
L_8025442: cyc -= 2; goto L_802545E;
L_8025444: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802545E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8025456u;
cyc -= 2; { u32 t = r14 + 578; r14 = 0x8025457u; pc = t & ~1u; goto out; }
L_8025456: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800345Eu;
cyc -= 2; { u32 t = r14 + 3738; r14 = 0x802545Fu; pc = t & ~1u; goto out; }
L_802545E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_871(void)
{
    REGS();
    switch (pc) {
    case 0x8025460u: goto L_8025460;
    case 0x802546Cu: goto L_802546C;
    case 0x8025472u: goto L_8025472;
    case 0x8025482u: goto L_8025482;
    case 0x8025494u: goto L_8025494;
    default: goto bad;
    }
L_8025460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x800346Cu;
cyc -= 2; { u32 t = r14 + 3056; r14 = 0x802546Du; pc = t & ~1u; goto out; }
L_802546C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003472u;
cyc -= 2; { u32 t = r14 + 3738; r14 = 0x8025473u; pc = t & ~1u; goto out; }
L_8025472: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8025482;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8025482u;
cyc -= 2; { u32 t = r14 + 1846; r14 = 0x8025483u; pc = t & ~1u; goto out; }
L_8025482: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8025494;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8025494u;
cyc -= 2; { u32 t = r14 + 1916; r14 = 0x8025495u; pc = t & ~1u; goto out; }
L_8025494: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025496u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_872(void)
{
    REGS();
    switch (pc) {
    case 0x8025498u: goto L_8025498;
    case 0x80254A4u: goto L_80254A4;
    case 0x80254D8u: goto L_80254D8;
    case 0x80254E6u: goto L_80254E6;
    case 0x80254EEu: goto L_80254EE;
    case 0x80254F6u: goto L_80254F6;
    default: goto bad;
    }
L_8025498: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x80034A4u;
cyc -= 2; { u32 t = r14 + 3000; r14 = 0x80254A5u; pc = t & ~1u; goto out; }
L_80254A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80254F0;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80254F6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80254DA;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x43u);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80254D8u;
cyc -= 2; { u32 t = r14 + 448; r14 = 0x80254D9u; pc = t & ~1u; goto out; }
L_80254D8: cyc -= 2; goto L_80254E6;
L_80254DA: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A4E6u;
cyc -= 2; { u32 t = r14 + 562; r14 = 0x80254E7u; pc = t & ~1u; goto out; }
L_80254E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80034EEu;
cyc -= 2; { u32 t = r14 + 3594; r14 = 0x80254EFu; pc = t & ~1u; goto out; }
L_80254EE: cyc -= 2; goto L_80254F6;
L_80254F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034F6u;
cyc -= 2; { u32 t = r14 + 3606; r14 = 0x80254F7u; pc = t & ~1u; goto out; }
L_80254F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80254F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_873(void)
{
    REGS();
    switch (pc) {
    case 0x80254F8u: goto L_80254F8;
    case 0x8025500u: goto L_8025500;
    case 0x8025510u: goto L_8025510;
    default: goto bad;
    }
L_80254F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003500u;
cyc -= 2; { u32 t = r14 + 3596; r14 = 0x8025501u; pc = t & ~1u; goto out; }
L_8025500: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8025510u;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x8025511u; pc = t & ~1u; goto out; }
L_8025510: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8025526;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_8025534;
L_8025526: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_8025534;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8025534: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025536u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_874(void)
{
    REGS();
    switch (pc) {
    case 0x8025538u: goto L_8025538;
    case 0x8025542u: goto L_8025542;
    case 0x802554Eu: goto L_802554E;
    case 0x8025562u: goto L_8025562;
    case 0x802556Au: goto L_802556A;
    case 0x8025570u: goto L_8025570;
    case 0x8025582u: goto L_8025582;
    case 0x802558Cu: goto L_802558C;
    default: goto bad;
    }
L_8025538: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8049542u;
cyc -= 2; { u32 t = r14 + 1486; r14 = 0x8025543u; pc = t & ~1u; goto out; }
L_8025542: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8025550;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802554Eu;
cyc -= 2; { u32 t = r14 + 330; r14 = 0x802554Fu; pc = t & ~1u; goto out; }
L_802554E: cyc -= 2; goto L_802558C;
L_8025550: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8025564;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8004562u;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x8025563u; pc = t & ~1u; goto out; }
L_8025562: cyc -= 2; w8(r4 + 21, r0);
L_8025564: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802556Au;
cyc -= 2; { u32 t = r14 + 1726; r14 = 0x802556Bu; pc = t & ~1u; goto out; }
L_802556A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003570u;
cyc -= 2; { u32 t = r14 + 3484; r14 = 0x8025571u; pc = t & ~1u; goto out; }
L_8025570: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802557C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_802558C;
L_802557C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8025582u;
cyc -= 2; { u32 t = r14 + 806; r14 = 0x8025583u; pc = t & ~1u; goto out; }
L_8025582: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802558C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802558Cu;
cyc -= 2; { u32 t = r14 + 268; r14 = 0x802558Du; pc = t & ~1u; goto out; }
L_802558C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802558Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_875(void)
{
    REGS();
    switch (pc) {
    case 0x8025590u: goto L_8025590;
    case 0x802559Au: goto L_802559A;
    case 0x80255A6u: goto L_80255A6;
    case 0x80255C6u: goto L_80255C6;
    case 0x80255D2u: goto L_80255D2;
    case 0x80255E8u: goto L_80255E8;
    case 0x8025600u: goto L_8025600;
    case 0x802560Au: goto L_802560A;
    case 0x8025616u: goto L_8025616;
    case 0x802561Cu: goto L_802561C;
    default: goto bad;
    }
L_8025590: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x804959Au;
cyc -= 2; { u32 t = r14 + 1398; r14 = 0x802559Bu; pc = t & ~1u; goto out; }
L_802559A: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_80255A8;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80255A6u;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x80255A7u; pc = t & ~1u; goto out; }
L_80255A6: cyc -= 2; goto L_802561C;
L_80255A8: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80255B6;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_80255B6: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80255F0;
cyc -= 2; r14 = 0x80005C6u;
cyc -= 2; { u32 t = r14 + 2258; r14 = 0x80255C7u; pc = t & ~1u; goto out; }
L_80255C6: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r14 = 0x80005D2u;
cyc -= 2; { u32 t = r14 + 2246; r14 = 0x80255D3u; pc = t & ~1u; goto out; }
L_80255D2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x7u);
cyc -= 2; if (!fz && fn == fv) goto L_80255DE;
cyc -= 2; SUBS(r4, r4, 0x1u);
L_80255DE: cyc -= 2; SUBS(r4, r4, 0x7u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80045E8u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x80255E9u; pc = t & ~1u; goto out; }
L_80255E8: cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
L_80255F0: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802560C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8025600u;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x8025601u; pc = t & ~1u; goto out; }
L_8025600: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8025610;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802560Au;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x802560Bu; pc = t & ~1u; goto out; }
L_802560A: cyc -= 2; goto L_8025610;
L_802560C: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
L_8025610: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8025616u;
cyc -= 2; { u32 t = r14 + 1554; r14 = 0x8025617u; pc = t & ~1u; goto out; }
L_8025616: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800361Cu;
cyc -= 2; { u32 t = r14 + 3312; r14 = 0x802561Du; pc = t & ~1u; goto out; }
L_802561C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802561Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_876(void)
{
    REGS();
    switch (pc) {
    case 0x8025620u: goto L_8025620;
    case 0x8025628u: goto L_8025628;
    case 0x8025640u: goto L_8025640;
    case 0x8025654u: goto L_8025654;
    case 0x802565Au: goto L_802565A;
    case 0x802565Cu: goto L_802565C;
    case 0x8025664u: goto L_8025664;
    case 0x8025676u: goto L_8025676;
    case 0x802567Eu: goto L_802567E;
    case 0x8025686u: goto L_8025686;
    default: goto bad;
    }
L_8025620: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003628u;
cyc -= 2; { u32 t = r14 + 3300; r14 = 0x8025629u; pc = t & ~1u; goto out; }
L_8025628: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802565C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r14 = 0x801C640u;
cyc -= 2; { u32 t = r14 + 3244; r14 = 0x8025641u; pc = t & ~1u; goto out; }
L_8025640: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x43u);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8025654u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x8025655u; pc = t & ~1u; goto out; }
L_8025654: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A65Au;
cyc -= 2; { u32 t = r14 + 222; r14 = 0x802565Bu; pc = t & ~1u; goto out; }
L_802565A: cyc -= 2; { pc = 0x8025694u; goto out; }
L_802565C: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x77u);
cyc -= 2; if (fc && !fz) { pc = 0x8025694u; goto out; }
L_8025664: cyc -= 2; r0 = 0x80CB720u;
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v >> 20; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8025694u; goto out; }
L_8025676: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x802568Cu; goto out; }
L_802567E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7Cu; NZ(r1);
cyc -= 2; r14 = 0x801C686u;
cyc -= 2; { u32 t = r14 + 3174; r14 = 0x8025687u; pc = t & ~1u; goto out; }
L_8025686: cyc -= 2; { pc = 0x8025694u; goto out; }
    pc = 0x8025688u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_877(void)
{
    REGS();
    switch (pc) {
    case 0x802568Cu: goto L_802568C;
    case 0x8025694u: goto L_8025694;
    default: goto bad;
    }
L_802568C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r14 = 0x801C694u;
cyc -= 2; { u32 t = r14 + 3160; r14 = 0x8025695u; pc = t & ~1u; goto out; }
L_8025694: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_878(void)
{
    REGS();
    switch (pc) {
    case 0x8025698u: goto L_8025698;
    case 0x80256A4u: goto L_80256A4;
    case 0x80256B4u: goto L_80256B4;
    case 0x80256BEu: goto L_80256BE;
    case 0x80256CCu: goto L_80256CC;
    case 0x80256E4u: goto L_80256E4;
    case 0x80256EAu: goto L_80256EA;
    default: goto bad;
    }
L_8025698: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r14 = 0x80006A4u;
cyc -= 2; { u32 t = r14 + 2036; r14 = 0x80256A5u; pc = t & ~1u; goto out; }
L_80256A4: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r14 = 0x80006B4u;
cyc -= 2; { u32 t = r14 + 2020; r14 = 0x80256B5u; pc = t & ~1u; goto out; }
L_80256B4: cyc -= 2; r4 = rd8(r5 + 21);
cyc -= 2; ADDS(r4, r4, 0x7u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80006BEu;
cyc -= 2; { u32 t = r14 + 2162; r14 = 0x80256BFu; pc = t & ~1u; goto out; }
L_80256BE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; w8(r5 + 21, r4);
cyc -= 2; r14 = 0x80006CCu;
cyc -= 2; { u32 t = r14 + 1996; r14 = 0x80256CDu; pc = t & ~1u; goto out; }
L_80256CC: cyc -= 2; r2 = 0x80CB728u;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r14 = 0x80006E4u;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x80256E5u; pc = t & ~1u; goto out; }
L_80256E4: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x80006EAu;
cyc -= 2; { u32 t = r14 + 2118; r14 = 0x80256EBu; pc = t & ~1u; goto out; }
L_80256EA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80256FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_879(void)
{
    REGS();
    switch (pc) {
    case 0x8025700u: goto L_8025700;
    case 0x8025748u: goto L_8025748;
    case 0x8025776u: goto L_8025776;
    case 0x802577Cu: goto L_802577C;
    default: goto bad;
    }
L_8025700: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r9 = r0;
cyc -= 2; r0 = ldr16(r7 + 46);
cyc -= 2; r2 = r9;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = ldr16(r7 + 50);
cyc -= 2; r3 = r9;
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r10 = r0;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x80CB748u;
cyc -= 2; r8_ = r0;
L_8025748: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r0, r4, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = v >> 16; NZ(r6); }
cyc -= 2; ADDS(r0, r4, 0x1u);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r0 = r0 + r10;
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; w32(r13 + 4, r3);
cyc -= 2; r14 = 0x8025776u;
cyc -= 2; { u32 t = r14 + 90; r14 = 0x8025777u; pc = t & ~1u; goto out; }
L_8025776: cyc -= 2; r3 = ldr32(r13 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802579Cu; goto out; }
L_802577C: cyc -= 2; r3 = r9;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80257C4u; goto out; }
    pc = 0x8025794u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_880(void)
{
    REGS();
    switch (pc) {
    case 0x802579Cu: goto L_802579C;
    case 0x80257B2u: goto L_80257B2;
    case 0x80257C4u: goto L_80257C4;
    default: goto bad;
    }
L_802579C: cyc -= 2; ADDS(r0, r4, 0x2u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; CMP(r4, 0x2Fu);
cyc -= 2; if (!fc || fz) goto L_80257A8;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_80257A8: cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (!fc || fz) { pc = 0x8025748u; goto out; }
L_80257B2: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80257C4: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80257D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_881(void)
{
    REGS();
    switch (pc) {
    case 0x80257D0u: goto L_80257D0;
    case 0x80257E8u: goto L_80257E8;
    case 0x80257FEu: goto L_80257FE;
    case 0x8025816u: goto L_8025816;
    case 0x8025846u: goto L_8025846;
    case 0x8025870u: goto L_8025870;
    case 0x802587Au: goto L_802587A;
    case 0x8025884u: goto L_8025884;
    case 0x802588Eu: goto L_802588E;
    default: goto bad;
    }
L_80257D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF7E8u;
cyc -= 2; { u32 t = r14 + 2824; r14 = 0x80257E9u; pc = t & ~1u; goto out; }
L_80257E8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; r0 = 0x312u;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_8025806;
cyc -= 2; r0 = 0x80B2EC8u;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fz) goto L_8025806;
cyc -= 2; r0 = 0x80B35A8u;
L_80257FE: cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802588E;
L_8025806: cyc -= 2; ADDS(r5, r7, 0x0u);
cyc -= 2; SUBS(r5, r5, 0x10u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF816u;
cyc -= 2; { u32 t = r14 + 2778; r14 = 0x8025817u; pc = t & ~1u; goto out; }
L_8025816: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; r0 = 0x312u;
cyc -= 2; r8_ = r4;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_8025836;
cyc -= 2; r0 = 0x80B2EC8u;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fz) goto L_8025836;
cyc -= 2; r0 = 0x80B35A8u;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802588E;
L_8025836: cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x10u);
cyc -= 2; r0 = r8_;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF846u;
cyc -= 2; { u32 t = r14 + 2730; r14 = 0x8025847u; pc = t & ~1u; goto out; }
L_8025846: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; r0 = 0x312u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_8025866;
cyc -= 2; r0 = 0x80B2EC8u;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fz) goto L_8025866;
cyc -= 2; r0 = 0x80B35A8u;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802588E;
L_8025866: cyc -= 2; r0 = r8_;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF870u;
cyc -= 2; { u32 t = r14 + 2688; r14 = 0x8025871u; pc = t & ~1u; goto out; }
L_8025870: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; r0 = 0x312u;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x80258A0u; goto out; }
L_802587A: cyc -= 2; r0 = 0x80B2EC8u;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fz) { pc = 0x80258A0u; goto out; }
L_8025884: cyc -= 2; r0 = 0x80B35A8u;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80258A0u; goto out; }
L_802588E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80258A2u; goto out; }
    pc = 0x8025892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_882(void)
{
    REGS();
    switch (pc) {
    case 0x80258A0u: goto L_80258A0;
    case 0x80258A2u: goto L_80258A2;
    case 0x80258A8u: goto L_80258A8;
    case 0x80258B2u: goto L_80258B2;
    case 0x8025916u: goto L_8025916;
    default: goto bad;
    }
L_80258A0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80258A2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80258A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80498B2u;
cyc -= 2; { u32 t = r14 + 606; r14 = 0x80258B3u; pc = t & ~1u; goto out; }
L_80258B2: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8025906;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r3, r1, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80258FE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80258FE;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz && fn == fv) goto L_80258FE;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; goto L_8025926;
L_80258FE: cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz || fn != fv) goto L_802590A;
L_8025906: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8025928;
L_802590A: cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r14 = 0x8000916u;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x8025917u; pc = t & ~1u; goto out; }
L_8025916: cyc -= 2; r2 = 0x80CB778u;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
L_8025926: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8025928: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802592Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_883(void)
{
    REGS();
    switch (pc) {
    case 0x8025930u: goto L_8025930;
    case 0x802597Au: goto L_802597A;
    case 0x80259ACu: goto L_80259AC;
    case 0x80259C2u: goto L_80259C2;
    case 0x80259D6u: goto L_80259D6;
    case 0x80259E6u: goto L_80259E6;
    case 0x80259F4u: goto L_80259F4;
    case 0x80259FEu: goto L_80259FE;
    default: goto bad;
    }
L_8025930: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 20;
cyc -= 2; r10 = r0;
cyc -= 2; r0 = 0x80CB7B8u;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r7 = ldr32(r1 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r9 = r0;
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = r10;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r1 = r10;
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; w32(r13 + 4, r0);
L_802597A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r7 + r0);
cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r7 + r0);
cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; w32(r13 + 8, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; w32(r13 + 12, r1);
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x7FFF9ACu;
cyc -= 2; { u32 t = r14 + 2416; r14 = 0x80259ADu; pc = t & ~1u; goto out; }
L_80259AC: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; { u32 v = r6; fc = (v >> 8) & 1; r6 = v << 24; NZ(r6); }
cyc -= 2; { u32 v = r6; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x7FFF9C2u;
cyc -= 2; { u32 t = r14 + 2394; r14 = 0x80259C3u; pc = t & ~1u; goto out; }
L_80259C2: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; SUBS(r5, r5, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = r9;
cyc -= 2; w32(r13 + 16, r3);
cyc -= 2; r14 = 0x7FFF9D6u;
cyc -= 2; { u32 t = r14 + 2374; r14 = 0x80259D7u; pc = t & ~1u; goto out; }
L_80259D6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x7FFF9E6u;
cyc -= 2; { u32 t = r14 + 2358; r14 = 0x80259E7u; pc = t & ~1u; goto out; }
L_80259E6: cyc -= 2; r3 = ldr32(r13 + 16);
cyc -= 2; r6 |= r3; NZ(r6);
cyc -= 2; r4 |= r6; NZ(r4);
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8025A0Cu; goto out; }
L_80259F4: cyc -= 2; ADDS(r7, r7, 0x2u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r7 + r0);
cyc -= 2; CMP(r0, 0x7Fu);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x802597Au; goto out; } goto L_802597A; }
L_80259FE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8025A28u; goto out; }
    pc = 0x8025A02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_884(void)
{
    REGS();
    switch (pc) {
    case 0x8025A0Cu: goto L_8025A0C;
    case 0x8025A28u: goto L_8025A28;
    default: goto bad;
    }
L_8025A0C: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = ldr32(r13 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = r10;
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr32(r13 + 12);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = r10;
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8025A28: cyc -= 2; r13 += 20;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025A34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_885(void)
{
    REGS();
    switch (pc) {
    case 0x8025A38u: goto L_8025A38;
    case 0x8025A66u: goto L_8025A66;
    case 0x8025A84u: goto L_8025A84;
    case 0x8025A8Cu: goto L_8025A8C;
    default: goto bad;
    }
L_8025A38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r9 = r1;
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r0 + 46);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r2, r2, r1);
cyc -= 2; r1 = ldr16(r0 + 50);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r4 = 0x80CB7C8u;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = (u32)((s32)v >> 16); NZ(r2); }
cyc -= 2; r8_ = r2;
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r7 = (u32)((s32)v >> 16); NZ(r7); }
L_8025A66: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r4 + r1);
cyc -= 2; ADDS(r1, r7, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r9;
cyc -= 2; r14 = 0x8025A84u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8025A85u; pc = t & ~1u; goto out; }
L_8025A84: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8025A66u; goto out; } goto L_8025A66; }
L_8025A8C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025A94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_886(void)
{
    REGS();
    switch (pc) {
    case 0x8025A9Cu: goto L_8025A9C;
    case 0x8025AA6u: goto L_8025AA6;
    case 0x8025AB6u: goto L_8025AB6;
    case 0x8025AC8u: goto L_8025AC8;
    default: goto bad;
    }
L_8025A9C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x7FFFAA6u;
cyc -= 2; { u32 t = r14 + 2178; r14 = 0x8025AA7u; pc = t & ~1u; goto out; }
L_8025AA6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8025ABA;
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { u32 v = r5; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; r14 = 0x7FFFAB6u;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8025AB7u; pc = t & ~1u; goto out; }
L_8025AB6: cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz) goto L_8025ABE;
L_8025ABA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8025ACA;
L_8025ABE: cyc -= 2; r0 = 0x61u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x807AAC8u;
cyc -= 2; { u32 t = r14 + 1844; r14 = 0x8025AC9u; pc = t & ~1u; goto out; }
L_8025AC8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8025ACA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025ACCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_887(void)
{
    REGS();
    switch (pc) {
    case 0x8025ACCu: goto L_8025ACC;
    case 0x8025AD8u: goto L_8025AD8;
    case 0x8025AEEu: goto L_8025AEE;
    default: goto bad;
    }
L_8025ACC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x22u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1AD8u;
cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8025AD9u; pc = t & ~1u; goto out; }
L_8025AD8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8025AE4;
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 48, r0);
L_8025AE4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x23u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1AEEu;
cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8025AEFu; pc = t & ~1u; goto out; }
L_8025AEE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8025AFA;
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 48, r0);
L_8025AFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025AFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_888(void)
{
    REGS();
    switch (pc) {
    case 0x8025AFCu: goto L_8025AFC;
    case 0x8025B36u: goto L_8025B36;
    case 0x8025B5Cu: goto L_8025B5C;
    case 0x8025B66u: goto L_8025B66;
    case 0x8025B80u: goto L_8025B80;
    case 0x8025BA0u: goto L_8025BA0;
    default: goto bad;
    }
L_8025AFC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r13 + 4, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r10 = r0;
cyc -= 2; r5 = 0x80CB7D0u;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r9 = r2;
L_8025B36: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r2 = r8_;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r5 + r1);
cyc -= 2; r2 = ldr32(r13 + 4);
cyc -= 2; ADDS(r1, r2, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r2 = r8_;
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r10;
cyc -= 2; r14 = 0x8024B5Cu;
cyc -= 2; { u32 t = r14 + 3904; r14 = 0x8025B5Du; pc = t & ~1u; goto out; }
L_8025B5C: cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1B66u;
cyc -= 2; { u32 t = r14 + 1558; r14 = 0x8025B67u; pc = t & ~1u; goto out; }
L_8025B66: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8025B98;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r5 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r5 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EB80u;
cyc -= 2; { u32 t = r14 + 2312; r14 = 0x8025B81u; pc = t & ~1u; goto out; }
L_8025B80: cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; r0 = r9;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; r0 = r9;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r4 + 54, r0);
L_8025B98: cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; CMP(r7, 0x8u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8025B36u; goto out; } goto L_8025B36; }
L_8025BA0: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025BACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_889(void)
{
    REGS();
    switch (pc) {
    case 0x8025BB8u: goto L_8025BB8;
    case 0x8025BDCu: goto L_8025BDC;
    case 0x8025C02u: goto L_8025C02;
    default: goto bad;
    }
L_8025BB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8025C06;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8025C06;
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1BDCu;
cyc -= 2; { u32 t = r14 + 1440; r14 = 0x8025BDDu; pc = t & ~1u; goto out; }
L_8025BDC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8025C06;
cyc -= 2; r3 = 0x80CB7E2u;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EC02u;
cyc -= 2; { u32 t = r14 + 2182; r14 = 0x8025C03u; pc = t & ~1u; goto out; }
L_8025C02: cyc -= 2; r0 = 0xFFF6u;
cyc -= 2; w16(r4 + 54, r0);
L_8025C06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025C08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_890(void)
{
    REGS();
    switch (pc) {
    case 0x8025C10u: goto L_8025C10;
    case 0x8025C24u: goto L_8025C24;
    default: goto bad;
    }
L_8025C10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8003C24u;
cyc -= 2; { u32 t = r14 + 1748; r14 = 0x8025C25u; pc = t & ~1u; goto out; }
L_8025C24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025C26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_891(void)
{
    REGS();
    switch (pc) {
    case 0x8025C28u: goto L_8025C28;
    case 0x8025C42u: goto L_8025C42;
    case 0x8025C44u: goto L_8025C44;
    case 0x8025C4Cu: goto L_8025C4C;
    case 0x8025C54u: goto L_8025C54;
    case 0x8025C62u: goto L_8025C62;
    case 0x8025C68u: goto L_8025C68;
    default: goto bad;
    }
L_8025C28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8025C3C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8025C42;
L_8025C3C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80ADC42u;
cyc -= 2; { u32 t = r14 + 2214; r14 = 0x8025C43u; pc = t & ~1u; goto out; }
L_8025C42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8025C44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049C4Cu;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x8025C4Du; pc = t & ~1u; goto out; }
L_8025C4C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8025C64;
cyc -= 2; r14 = 0x8000C54u;
cyc -= 2; { u32 t = r14 + 580; r14 = 0x8025C55u; pc = t & ~1u; goto out; }
L_8025C54: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8025C64;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048C62u;
cyc -= 2; { u32 t = r14 + 3998; r14 = 0x8025C63u; pc = t & ~1u; goto out; }
L_8025C62: cyc -= 2; goto L_8025C7C;
L_8025C64: cyc -= 2; r14 = 0x8000C68u;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x8025C69u; pc = t & ~1u; goto out; }
L_8025C68: cyc -= 2; r2 = 0x80CB7EAu;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r4 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_8025C7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025C7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_892(void)
{
    REGS();
    switch (pc) {
    case 0x8025C84u: goto L_8025C84;
    case 0x8025C8Eu: goto L_8025C8E;
    case 0x8025C9Au: goto L_8025C9A;
    default: goto bad;
    }
L_8025C84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CB8C4u;
cyc -= 2; r14 = 0x8001C8Eu;
cyc -= 2; { u32 t = r14 + 2998; r14 = 0x8025C8Fu; pc = t & ~1u; goto out; }
L_8025C8E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000C9Au;
cyc -= 2; { u32 t = r14 + 674; r14 = 0x8025C9Bu; pc = t & ~1u; goto out; }
L_8025C9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025C9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_893(void)
{
    REGS();
    switch (pc) {
    case 0x8025CA0u: goto L_8025CA0;
    case 0x8025CA8u: goto L_8025CA8;
    case 0x8025CB4u: goto L_8025CB4;
    default: goto bad;
    }
L_8025CA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000CA8u;
cyc -= 2; { u32 t = r14 + 1732; r14 = 0x8025CA9u; pc = t & ~1u; goto out; }
L_8025CA8: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8025CB4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8026CB4u;
cyc -= 2; { u32 t = r14 + 2972; r14 = 0x8025CB5u; pc = t & ~1u; goto out; }
L_8025CB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025CB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_894(void)
{
    REGS();
    switch (pc) {
    case 0x8025CB8u: goto L_8025CB8;
    case 0x8025CC0u: goto L_8025CC0;
    case 0x8025CC6u: goto L_8025CC6;
    case 0x8025CE0u: goto L_8025CE0;
    case 0x8025CE2u: goto L_8025CE2;
    case 0x8025CF4u: goto L_8025CF4;
    case 0x8025CFCu: goto L_8025CFC;
    case 0x8025D0Cu: goto L_8025D0C;
    case 0x8025D1Eu: goto L_8025D1E;
    case 0x8025D5Cu: goto L_8025D5C;
    case 0x8025D62u: goto L_8025D62;
    default: goto bad;
    }
L_8025CB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8077CC0u;
cyc -= 2; { u32 t = r14 + 2228; r14 = 0x8025CC1u; pc = t & ~1u; goto out; }
L_8025CC0: cyc -= 2; r3 = rd8(r4 + 10);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8025D88u; goto out; }
L_8025CC6: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fz) goto L_8025CE2;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w8(r0 + 3, r3);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8003CE0u;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8025CE1u; pc = t & ~1u; goto out; }
L_8025CE0: cyc -= 2; { pc = 0x8025D80u; goto out; }
L_8025CE2: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x84u);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8025CF4;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8025D0C;
cyc -= 2; { pc = 0x8025D80u; goto out; }
L_8025CF4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r14 = 0x8026CFCu;
cyc -= 2; { u32 t = r14 + 3936; r14 = 0x8025CFDu; pc = t & ~1u; goto out; }
L_8025CFC: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8025D80u; goto out; }
L_8025D0C: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Du);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8025D68u; goto out; }
L_8025D1E: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r1, r1, 0x6Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 104);
cyc -= 2; ADDS(r1, r1, 0x6Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r1, 0x6Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r4 + 104);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; ADDS(r2, r2, 0x45u);
cyc -= 2; w8(r2 + 0, r3);
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1D5Cu;
cyc -= 2; { u32 t = r14 + 3364; r14 = 0x8025D5Du; pc = t & ~1u; goto out; }
L_8025D5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049D62u;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x8025D63u; pc = t & ~1u; goto out; }
L_8025D62: cyc -= 2; { pc = 0x8025D80u; goto out; }
    pc = 0x8025D64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_895(void)
{
    REGS();
    switch (pc) {
    case 0x8025D68u: goto L_8025D68;
    case 0x8025D80u: goto L_8025D80;
    case 0x8025D86u: goto L_8025D86;
    case 0x8025D88u: goto L_8025D88;
    case 0x8025DA0u: goto L_8025DA0;
    default: goto bad;
    }
L_8025D68: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; CMP(r0, 0x50u);
cyc -= 2; if (fc && !fz) goto L_8025D7A;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fc || fz) goto L_8025D7A;
cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8025D7A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8026D80u;
cyc -= 2; { u32 t = r14 + 3804; r14 = 0x8025D81u; pc = t & ~1u; goto out; }
L_8025D80: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8026D86u;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x8025D87u; pc = t & ~1u; goto out; }
L_8025D86: cyc -= 2; goto L_8025DA0;
L_8025D88: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Du);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8025DA0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x805DDA0u;
cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8025DA1u; pc = t & ~1u; goto out; }
L_8025DA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025DA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_896(void)
{
    REGS();
    switch (pc) {
    case 0x8025DA4u: goto L_8025DA4;
    case 0x8025DB4u: goto L_8025DB4;
    default: goto bad;
    }
L_8025DA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB8D8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000DB4u;
cyc -= 2; { u32 t = r14 + 392; r14 = 0x8025DB5u; pc = t & ~1u; goto out; }
L_8025DB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025DB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_897(void)
{
    REGS();
    switch (pc) {
    case 0x8025DBCu: goto L_8025DBC;
    case 0x8025DD6u: goto L_8025DD6;
    case 0x8025E20u: goto L_8025E20;
    case 0x8025E28u: goto L_8025E28;
    default: goto bad;
    }
L_8025DBC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz) goto L_8025DD6;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; r0 = ldr32(r0 + 72);
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; { pc = 0x8026042u; goto out; }
L_8025DD6: cyc -= 2; r6 = 0x80CB8E0u;
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; r1 = 0x29u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r12 = r1;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = r12;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8025E30u; goto out; }
L_8025E20: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003E28u;
cyc -= 2; { u32 t = r14 + 1308; r14 = 0x8025E29u; pc = t & ~1u; goto out; }
L_8025E28: cyc -= 2; { pc = 0x8025E3Cu; goto out; }
    pc = 0x8025E2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_898(void)
{
    REGS();
    switch (pc) {
    case 0x8025E30u: goto L_8025E30;
    case 0x8025E3Cu: goto L_8025E3C;
    case 0x8025E4Cu: goto L_8025E4C;
    case 0x8025E52u: goto L_8025E52;
    case 0x8025E5Au: goto L_8025E5A;
    case 0x8025E62u: goto L_8025E62;
    case 0x8025E6Au: goto L_8025E6A;
    case 0x8025E72u: goto L_8025E72;
    case 0x8025E82u: goto L_8025E82;
    case 0x8025E8Cu: goto L_8025E8C;
    case 0x8025E8Eu: goto L_8025E8E;
    case 0x8025EFAu: goto L_8025EFA;
    case 0x8025F36u: goto L_8025F36;
    case 0x8025F7Cu: goto L_8025F7C;
    case 0x8025FC2u: goto L_8025FC2;
    case 0x8025FD6u: goto L_8025FD6;
    case 0x8025FE6u: goto L_8025FE6;
    case 0x8025FF2u: goto L_8025FF2;
    case 0x8025FF8u: goto L_8025FF8;
    default: goto bad;
    }
L_8025E30: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003E3Cu;
cyc -= 2; { u32 t = r14 + 1212; r14 = 0x8025E3Du; pc = t & ~1u; goto out; }
L_8025E3C: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r6 = 0x3u; NZ(r6);
cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_8025E6A;
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fn == fv) goto L_8025E4C;
cyc -= 2; { pc = 0x8026034u; goto out; }
L_8025E4C: cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (fz || fn != fv) goto L_8025E52;
cyc -= 2; { pc = 0x8026034u; goto out; }
L_8025E52: cyc -= 2; r4 = ldr32(r5 + 72);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EE5Au;
cyc -= 2; { u32 t = r14 + 1982; r14 = 0x8025E5Bu; pc = t & ~1u; goto out; }
L_8025E5A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8025E62;
cyc -= 2; { pc = 0x8026004u; goto out; }
L_8025E62: cyc -= 2; r0 = ldr32(r5 + 104);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x8026042u; goto out; }
L_8025E6A: cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x801CE72u;
cyc -= 2; { u32 t = r14 + 2726; r14 = 0x8025E73u; pc = t & ~1u; goto out; }
L_8025E72: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8025E86;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EE82u;
cyc -= 2; { u32 t = r14 + 1942; r14 = 0x8025E83u; pc = t & ~1u; goto out; }
L_8025E82: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8025E8E;
L_8025E86: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8049E8Cu;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8025E8Du; pc = t & ~1u; goto out; }
L_8025E8C: cyc -= 2; { pc = 0x8026042u; goto out; }
L_8025E8E: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; w32(r5 + 100, r0);
cyc -= 2; r2 = ldr32(r5 + 72);
cyc -= 2; r1 = 0x80FC77Cu;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; w8(r2 + 1, r0);
cyc -= 2; r2 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r2 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; w8(r2 + 3, r0);
cyc -= 2; r2 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; w8(r2 + 4, r0);
cyc -= 2; r2 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; w8(r2 + 5, r0);
cyc -= 2; r2 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r2 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r1 + 7);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; w8(r5 + 13, r6);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; r0 |= r7; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; w8(r0 + 6, r6);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; w8(r0 + 5, r6);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; w8(r0 + 3, r6);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; w8(r0 + 4, r6);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; w16(r1 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; r14 = 0x8049EFAu;
cyc -= 2; { u32 t = r14 + 2178; r14 = 0x8025EFBu; pc = t & ~1u; goto out; }
L_8025EFA: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; w32(r5 + 104, r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8025F2A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r5 + 104);
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r1 = ldr32(r5 + 104);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, 0xEu);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r1 = ldr32(r5 + 104);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = ldr32(r5 + 104);
cyc -= 2; w32(r0 + 80, r5);
cyc -= 2; r0 = ldr32(r5 + 104);
cyc -= 2; w32(r0 + 104, r5);
L_8025F2A: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; r14 = 0x8049F36u;
cyc -= 2; { u32 t = r14 + 2118; r14 = 0x8025F37u; pc = t & ~1u; goto out; }
L_8025F36: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; w32(r5 + 80, r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8025F70;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr32(r5 + 104);
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; SUBS(r0, r0, 0x12u);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr32(r5 + 104);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; r1 = ldr32(r5 + 104);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w32(r1 + 84, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w32(r0 + 104, r5);
L_8025F70: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; r14 = 0x8049F7Cu;
cyc -= 2; { u32 t = r14 + 2048; r14 = 0x8025F7Du; pc = t & ~1u; goto out; }
L_8025F7C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8025FBA;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; SUBS(r0, r0, 0xEu);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; w32(r0 + 84, r5);
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; w32(r1 + 84, r0);
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; w32(r0 + 104, r5);
L_8025FBA: cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8049FC2u;
cyc -= 2; { u32 t = r14 + 1978; r14 = 0x8025FC3u; pc = t & ~1u; goto out; }
L_8025FC2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8025FCA;
cyc -= 2; w32(r1 + 84, r5);
L_8025FCA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x49u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1FD6u;
cyc -= 2; { u32 t = r14 + 462; r14 = 0x8025FD7u; pc = t & ~1u; goto out; }
L_8025FD6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8025FE0;
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; w32(r1 + 84, r0);
L_8025FE0: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8026034u; goto out; }
L_8025FE6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x49u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1FF2u;
cyc -= 2; { u32 t = r14 + 434; r14 = 0x8025FF3u; pc = t & ~1u; goto out; }
L_8025FF2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8026034u; goto out; }
L_8025FF8: cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; w32(r1 + 84, r0);
cyc -= 2; { pc = 0x8026034u; goto out; }
    pc = 0x8025FFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_899(void)
{
    REGS();
    switch (pc) {
    case 0x8026004u: goto L_8026004;
    case 0x8026034u: goto L_8026034;
    case 0x8026042u: goto L_8026042;
    default: goto bad;
    }
L_8026004: cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; w8(r1 + 7, r0);
L_8026034: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8026042u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8026043u; pc = t & ~1u; goto out; }
L_8026042: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026044u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_900(void)
{
    REGS();
    switch (pc) {
    case 0x8026044u: goto L_8026044;
    case 0x8026058u: goto L_8026058;
    case 0x802606Cu: goto L_802606C;
    default: goto bad;
    }
L_8026044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CB8F0u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000058u;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x8026059u; pc = t & ~1u; goto out; }
L_8026058: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E06Cu;
cyc -= 2; { u32 t = r14 + 1720; r14 = 0x802606Du; pc = t & ~1u; goto out; }
L_802606C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802606Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_901(void)
{
    REGS();
    switch (pc) {
    case 0x8026074u: goto L_8026074;
    case 0x802607Eu: goto L_802607E;
    case 0x80260AEu: goto L_80260AE;
    default: goto bad;
    }
L_8026074: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80260CEu; goto out; }
L_802607E: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802609C;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xFAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
L_802609C: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r0 + 16);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r1 = ldr32(r0 + 72);
cyc -= 2; w32(r4 + 72, r1);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x7Eu);
cyc -= 2; if (!fz) { pc = 0x80260BCu; goto out; }
L_80260AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x80260C4u; goto out; }
    pc = 0x80260B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_902(void)
{
    REGS();
    switch (pc) {
    case 0x80260BCu: goto L_80260BC;
    case 0x80260C4u: goto L_80260C4;
    case 0x80260CCu: goto L_80260CC;
    case 0x80260CEu: goto L_80260CE;
    case 0x80260D2u: goto L_80260D2;
    case 0x80260EAu: goto L_80260EA;
    default: goto bad;
    }
L_80260BC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80260C4: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F0CCu;
cyc -= 2; { u32 t = r14 + 920; r14 = 0x80260CDu; pc = t & ~1u; goto out; }
L_80260CC: cyc -= 2; goto L_80260EA;
L_80260CE: cyc -= 2; r14 = 0x80780D2u;
cyc -= 2; { u32 t = r14 + 1186; r14 = 0x80260D3u; pc = t & ~1u; goto out; }
L_80260D2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80260EA;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r14 = 0x805E0EAu;
cyc -= 2; { u32 t = r14 + 286; r14 = 0x80260EBu; pc = t & ~1u; goto out; }
L_80260EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80260ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_903(void)
{
    REGS();
    switch (pc) {
    case 0x80260F4u: goto L_80260F4;
    case 0x8026102u: goto L_8026102;
    case 0x8026108u: goto L_8026108;
    case 0x8026114u: goto L_8026114;
    case 0x802611Au: goto L_802611A;
    case 0x8026120u: goto L_8026120;
    default: goto bad;
    }
L_80260F4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = 0x80CB904u;
cyc -= 2; r0 = rd8(r6 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
L_8026102: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8000108u;
cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8026109u; pc = t & ~1u; goto out; }
L_8026108: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8026144u; goto out; }
L_8026114: cyc -= 2; r1 = rd8(r2 + 5);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8026144u; goto out; }
L_802611A: cyc -= 2; r0 = rd8(r6 + 13);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) { pc = 0x802612Cu; goto out; }
L_8026120: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; { pc = 0x8026130u; goto out; }
    pc = 0x8026126u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_904(void)
{
    REGS();
    switch (pc) {
    case 0x802612Cu: goto L_802612C;
    case 0x8026130u: goto L_8026130;
    case 0x8026144u: goto L_8026144;
    case 0x8026224u: goto L_8026224;
    case 0x8026236u: goto L_8026236;
    case 0x802624Cu: goto L_802624C;
    default: goto bad;
    }
L_802612C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x20u);
L_8026130: cyc -= 2; w8(r2 + 5, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8026144;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 5, r0);
L_8026144: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x76u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r12 = r1;
cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x7Au);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026214;
cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80261B6;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 = ldr32(r6 + 116);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r6 + 116, r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 = ldr32(r6 + 120);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r6 + 120, r0);
cyc -= 2; r0 = r12;
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x82u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x84u);
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (!fz && fn == fv) goto L_802618E;
cyc -= 2; r0 = r12;
cyc -= 2; w16(r0 + 0, r1);
L_802618E: cyc -= 2; r2 = ldr16(r7 + 0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (!fz && fn == fv) goto L_802619E;
cyc -= 2; w16(r7 + 0, r1);
L_802619E: cyc -= 2; r1 = r12;
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (!fz && fn == fv) goto L_8026214;
cyc -= 2; r0 = ldr16(r7 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz && fn == fv) goto L_8026214;
cyc -= 2; goto L_802620C;
L_80261B6: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 = ldr32(r6 + 116);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r6 + 116, r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 = ldr32(r6 + 120);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r6 + 120, r0);
cyc -= 2; r0 = r12;
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x81u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x84u);
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fn != fv) goto L_80261E6;
cyc -= 2; r0 = r12;
cyc -= 2; w16(r0 + 0, r1);
L_80261E6: cyc -= 2; r2 = ldr16(r7 + 0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fn != fv) goto L_80261F6;
cyc -= 2; w16(r7 + 0, r1);
L_80261F6: cyc -= 2; r1 = r12;
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fn != fv) goto L_8026214;
cyc -= 2; r0 = ldr16(r7 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn != fv) goto L_8026214;
L_802620C: cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r6 + 14, r0);
L_8026214: cyc -= 2; r5 = ldr32(r6 + 72);
cyc -= 2; r0 = r12;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v << 9; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000224u;
cyc -= 2; { u32 t = r14 + 3332; r14 = 0x8026225u; pc = t & ~1u; goto out; }
L_8026224: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v >> 7; NZ(r1); }
cyc -= 2; w8(r5 + 6, r1);
cyc -= 2; r5 = ldr32(r6 + 72);
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000236u;
cyc -= 2; { u32 t = r14 + 3314; r14 = 0x8026237u; pc = t & ~1u; goto out; }
L_8026236: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v >> 7; NZ(r1); }
cyc -= 2; w8(r5 + 7, r1);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802624C;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x800424Cu;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x802624Du; pc = t & ~1u; goto out; }
L_802624C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802624Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_905(void)
{
    REGS();
    switch (pc) {
    case 0x8026250u: goto L_8026250;
    case 0x802626Cu: goto L_802626C;
    case 0x802627Cu: goto L_802627C;
    default: goto bad;
    }
L_8026250: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2034490u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r2 = 0x80CB934u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800026Cu;
cyc -= 2; { u32 t = r14 + 3280; r14 = 0x802626Du; pc = t & ~1u; goto out; }
L_802626C: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fz) goto L_802627C;
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) goto L_802627C;
cyc -= 2; r14 = 0x807827Cu;
cyc -= 2; { u32 t = r14 + 760; r14 = 0x802627Du; pc = t & ~1u; goto out; }
L_802627C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802627Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_906(void)
{
    REGS();
    switch (pc) {
    case 0x802628Cu: goto L_802628C;
    case 0x80262B4u: goto L_80262B4;
    case 0x80262BAu: goto L_80262BA;
    default: goto bad;
    }
L_802628C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0xB0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80272B4u;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x80262B5u; pc = t & ~1u; goto out; }
L_80262B4: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80262D0u; goto out; }
L_80262BA: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w8(r0 + 3, r5);
cyc -= 2; { pc = 0x80262FEu; goto out; }
    pc = 0x80262CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_907(void)
{
    REGS();
    switch (pc) {
    case 0x80262D0u: goto L_80262D0;
    case 0x80262FEu: goto L_80262FE;
    default: goto bad;
    }
L_80262D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w8(r0 + 20, r6);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; w8(r0 + 14, r5);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; r1 = 0xB2u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF2FEu;
cyc -= 2; { u32 t = r14 + 3752; r14 = 0x80262FFu; pc = t & ~1u; goto out; }
L_80262FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026300u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_908(void)
{
    REGS();
    switch (pc) {
    case 0x802630Cu: goto L_802630C;
    case 0x8026336u: goto L_8026336;
    default: goto bad;
    }
L_802630C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fz) goto L_8026336;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8078336u;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x8026337u; pc = t & ~1u; goto out; }
L_8026336: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026338u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_909(void)
{
    REGS();
    switch (pc) {
    case 0x802633Cu: goto L_802633C;
    case 0x8026348u: goto L_8026348;
    case 0x802635Au: goto L_802635A;
    default: goto bad;
    }
L_802633C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) { pc = 0x8026394u; goto out; }
L_8026348: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8026384u; goto out; }
L_802635A: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; w8(r4 + 20, r2);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; w32(r1 + 48, r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { pc = 0x8026394u; goto out; }
    pc = 0x802637Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_910(void)
{
    REGS();
    switch (pc) {
    case 0x8026384u: goto L_8026384;
    case 0x8026394u: goto L_8026394;
    default: goto bad;
    }
L_8026384: cyc -= 2; CMP(r2, 0x60u);
cyc -= 2; if (fc && !fz) goto L_8026394;
cyc -= 2; CMP(r2, 0x5Bu);
cyc -= 2; if (fc && !fz) goto L_8026390;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_8026392;
L_8026390: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8026392: cyc -= 2; w8(r4 + 20, r0);
L_8026394: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_911(void)
{
    REGS();
    switch (pc) {
    case 0x8026398u: goto L_8026398;
    case 0x80263B2u: goto L_80263B2;
    case 0x80263D2u: goto L_80263D2;
    default: goto bad;
    }
L_8026398: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x80263F4u; goto out; }
L_80263B2: cyc -= 2; r2 = 0x80CB95Cu;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Cu);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x80263E8u; goto out; }
L_80263D2: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; { pc = 0x80263F4u; goto out; }
    pc = 0x80263E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_912(void)
{
    REGS();
    switch (pc) {
    case 0x80263E8u: goto L_80263E8;
    case 0x80263F4u: goto L_80263F4;
    default: goto bad;
    }
L_80263E8: cyc -= 2; r2 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x49u; NZ(r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A13F4u;
cyc -= 2; { u32 t = r14 + 3504; r14 = 0x80263F5u; pc = t & ~1u; goto out; }
L_80263F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80263F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_913(void)
{
    REGS();
    switch (pc) {
    case 0x80263F8u: goto L_80263F8;
    case 0x8026458u: goto L_8026458;
    default: goto bad;
    }
L_80263F8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8026458;
cyc -= 2; r0 = 0xFF40u;
cyc -= 2; w16(r7 + 54, r0);
cyc -= 2; r6 = ldr32(r7 + 84);
cyc -= 2; r5 = ldr32(r7 + 80);
cyc -= 2; r4 = ldr32(r7 + 104);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r2 = rd8(r6 + 24);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; r0 = rd8(r7 + 24);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r7 + 24, r1);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0xD1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2458u;
cyc -= 2; { u32 t = r14 + 1576; r14 = 0x8026459u; pc = t & ~1u; goto out; }
L_8026458: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802645Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_914(void)
{
    REGS();
    switch (pc) {
    case 0x8026460u: goto L_8026460;
    case 0x802646Cu: goto L_802646C;
    case 0x8026478u: goto L_8026478;
    case 0x802647Eu: goto L_802647E;
    default: goto bad;
    }
L_8026460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r14 = 0x800346Cu;
cyc -= 2; { u32 t = r14 + 3056; r14 = 0x802646Du; pc = t & ~1u; goto out; }
L_802646C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802648A;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F478u;
cyc -= 2; { u32 t = r14 + 3788; r14 = 0x8026479u; pc = t & ~1u; goto out; }
L_8026478: cyc -= 2; r0 = 0x1A1u;
cyc -= 2; r14 = 0x80A247Eu;
cyc -= 2; { u32 t = r14 + 1538; r14 = 0x802647Fu; pc = t & ~1u; goto out; }
L_802647E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 3, r0);
L_802648A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802648Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_915(void)
{
    REGS();
    switch (pc) {
    case 0x8026490u: goto L_8026490;
    case 0x802649Cu: goto L_802649C;
    case 0x80264B0u: goto L_80264B0;
    case 0x80264B6u: goto L_80264B6;
    case 0x80264B8u: goto L_80264B8;
    case 0x80264C0u: goto L_80264C0;
    case 0x80264E2u: goto L_80264E2;
    case 0x80264E8u: goto L_80264E8;
    case 0x80264EEu: goto L_80264EE;
    default: goto bad;
    }
L_8026490: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xD0u; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x802749Cu;
cyc -= 2; { u32 t = r14 + 764; r14 = 0x802649Du; pc = t & ~1u; goto out; }
L_802649C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) goto L_80264B6;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80034B0u;
cyc -= 2; { u32 t = r14 + 3732; r14 = 0x80264B1u; pc = t & ~1u; goto out; }
L_80264B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80274B6u;
cyc -= 2; { u32 t = r14 + 2122; r14 = 0x80264B7u; pc = t & ~1u; goto out; }
L_80264B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80264B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80274C0u;
cyc -= 2; { u32 t = r14 + 1288; r14 = 0x80264C1u; pc = t & ~1u; goto out; }
L_80264C0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80264E8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80274E2u;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x80264E3u; pc = t & ~1u; goto out; }
L_80264E2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r14 = 0x80A24E8u;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x80264E9u; pc = t & ~1u; goto out; }
L_80264E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80274EEu;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x80264EFu; pc = t & ~1u; goto out; }
L_80264EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80264F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_916(void)
{
    REGS();
    switch (pc) {
    case 0x80264F0u: goto L_80264F0;
    case 0x8026516u: goto L_8026516;
    default: goto bad;
    }
L_80264F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 84);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8026510;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
L_8026510: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8027516u;
cyc -= 2; { u32 t = r14 + 826; r14 = 0x8026517u; pc = t & ~1u; goto out; }
L_8026516: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026518u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_917(void)
{
    REGS();
    switch (pc) {
    case 0x8026520u: goto L_8026520;
    case 0x8026542u: goto L_8026542;
    case 0x802654Au: goto L_802654A;
    case 0x8026552u: goto L_8026552;
    default: goto bad;
    }
L_8026520: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r5 = ldr16(r1 + 0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8026556;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; r2 = 0xB0u; NZ(r2);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x8027542u;
cyc -= 2; { u32 t = r14 + 1590; r14 = 0x8026543u; pc = t & ~1u; goto out; }
L_8026542: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x802654Au;
cyc -= 2; { u32 t = r14 + 4062; r14 = 0x802654Bu; pc = t & ~1u; goto out; }
L_802654A: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003552u;
cyc -= 2; { u32 t = r14 + 3570; r14 = 0x8026553u; pc = t & ~1u; goto out; }
L_8026552: cyc -= 2; r0 = 0x2034490u;
cyc -= 2; w8(r0 + 0, r5);
L_8026556: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802655Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_918(void)
{
    REGS();
    switch (pc) {
    case 0x8026564u: goto L_8026564;
    case 0x802656Cu: goto L_802656C;
    case 0x802657Eu: goto L_802657E;
    case 0x8026580u: goto L_8026580;
    case 0x8026594u: goto L_8026594;
    case 0x80265ACu: goto L_80265AC;
    case 0x80265B8u: goto L_80265B8;
    default: goto bad;
    }
L_8026564: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x802756Cu;
cyc -= 2; { u32 t = r14 + 1304; r14 = 0x802656Du; pc = t & ~1u; goto out; }
L_802656C: cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x84u);
cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz) goto L_8026580;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802757Eu;
cyc -= 2; { u32 t = r14 + 1566; r14 = 0x802657Fu; pc = t & ~1u; goto out; }
L_802657E: cyc -= 2; { pc = 0x8026610u; goto out; }
L_8026580: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x802660Au; goto out; }
L_8026594: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x7Cu);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80045ACu;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x80265ADu; pc = t & ~1u; goto out; }
L_80265AC: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80265CCu; goto out; }
L_80265B8: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; { pc = 0x80265D2u; goto out; }
    pc = 0x80265C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_919(void)
{
    REGS();
    switch (pc) {
    case 0x80265CCu: goto L_80265CC;
    case 0x80265D2u: goto L_80265D2;
    case 0x80265F0u: goto L_80265F0;
    case 0x802660Au: goto L_802660A;
    case 0x8026610u: goto L_8026610;
    default: goto bad;
    }
L_80265CC: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x10u; NZ(r0);
L_80265D2: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80265EC;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_802660A;
L_80265EC: cyc -= 2; r14 = 0x80005F0u;
cyc -= 2; { u32 t = r14 + 2216; r14 = 0x80265F1u; pc = t & ~1u; goto out; }
L_80265F0: cyc -= 2; r2 = 0x80CB977u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r1);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_802660A;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r6 + 0, r0);
L_802660A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8027610u;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x8026611u; pc = t & ~1u; goto out; }
L_8026610: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_920(void)
{
    REGS();
    switch (pc) {
    case 0x8026618u: goto L_8026618;
    case 0x8026622u: goto L_8026622;
    case 0x8026628u: goto L_8026628;
    case 0x8026646u: goto L_8026646;
    case 0x8026680u: goto L_8026680;
    case 0x80266ACu: goto L_80266AC;
    case 0x80266BAu: goto L_80266BA;
    case 0x80266CEu: goto L_80266CE;
    case 0x80266DCu: goto L_80266DC;
    default: goto bad;
    }
L_8026618: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8027622u;
cyc -= 2; { u32 t = r14 + 1122; r14 = 0x8026623u; pc = t & ~1u; goto out; }
L_8026622: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026628;
cyc -= 2; { pc = 0x802672Cu; goto out; }
L_8026628: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80266BA;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x802672Cu; goto out; }
L_8026646: cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; r3 = rd8(r2 + 1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8026694;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026670;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8026694;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8026692;
L_8026670: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 1, r0);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8026694;
cyc -= 2; r14 = 0x8000680u;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8026681u; pc = t & ~1u; goto out; }
L_8026680: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8026694;
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
L_8026692: cyc -= 2; w8(r1 + 1, r0);
L_8026694: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; r2 = 0x90u; NZ(r2);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x80276ACu;
cyc -= 2; { u32 t = r14 + 1228; r14 = 0x80266ADu; pc = t & ~1u; goto out; }
L_80266AC: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { pc = 0x8026726u; goto out; }
L_80266BA: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80266D0;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036CEu;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x80266CFu; pc = t & ~1u; goto out; }
L_80266CE: cyc -= 2; w8(r4 + 21, r0);
L_80266D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80266ECu; goto out; }
L_80266DC: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { pc = 0x80266EEu; goto out; }
    pc = 0x80266E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_921(void)
{
    REGS();
    switch (pc) {
    case 0x80266ECu: goto L_80266EC;
    case 0x80266EEu: goto L_80266EE;
    case 0x802670Au: goto L_802670A;
    case 0x8026710u: goto L_8026710;
    case 0x8026726u: goto L_8026726;
    case 0x802672Cu: goto L_802672C;
    default: goto bad;
    }
L_80266EC: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80266EE: cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026710;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802670A;
cyc -= 2; r0 = 0xCFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A270Au;
cyc -= 2; { u32 t = r14 + 886; r14 = 0x802670Bu; pc = t & ~1u; goto out; }
L_802670A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD710u;
cyc -= 2; { u32 t = r14 + 3544; r14 = 0x8026711u; pc = t & ~1u; goto out; }
L_8026710: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8026726;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
L_8026726: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802772Cu;
cyc -= 2; { u32 t = r14 + 292; r14 = 0x802672Du; pc = t & ~1u; goto out; }
L_802672C: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026730u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_922(void)
{
    REGS();
    switch (pc) {
    case 0x8026734u: goto L_8026734;
    case 0x802673Cu: goto L_802673C;
    case 0x8026752u: goto L_8026752;
    default: goto bad;
    }
L_8026734: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802773Cu;
cyc -= 2; { u32 t = r14 + 840; r14 = 0x802673Du; pc = t & ~1u; goto out; }
L_802673C: cyc -= 2; r1 = 0x80CB980u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000752u;
cyc -= 2; { u32 t = r14 + 2026; r14 = 0x8026753u; pc = t & ~1u; goto out; }
L_8026752: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026754u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_923(void)
{
    REGS();
    switch (pc) {
    case 0x8026758u: goto L_8026758;
    case 0x8026798u: goto L_8026798;
    case 0x80267AAu: goto L_80267AA;
    case 0x80267B0u: goto L_80267B0;
    default: goto bad;
    }
L_8026758: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = ldr32(r4 + 104);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80267AA;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Du);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80267B0;
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; r14 = 0x8027798u;
cyc -= 2; { u32 t = r14 + 992; r14 = 0x8026799u; pc = t & ~1u; goto out; }
L_8026798: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80037AAu;
cyc -= 2; { u32 t = r14 + 2970; r14 = 0x80267ABu; pc = t & ~1u; goto out; }
L_80267AA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80277B0u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x80267B1u; pc = t & ~1u; goto out; }
L_80267B0: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80267B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_924(void)
{
    REGS();
    switch (pc) {
    case 0x80267B4u: goto L_80267B4;
    case 0x80267C2u: goto L_80267C2;
    case 0x80267DEu: goto L_80267DE;
    case 0x80267E6u: goto L_80267E6;
    default: goto bad;
    }
L_80267B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x80267C2u;
cyc -= 2; { u32 t = r14 + 4054; r14 = 0x80267C3u; pc = t & ~1u; goto out; }
L_80267C2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80267E6;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; r14 = 0x80277DEu;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x80267DFu; pc = t & ~1u; goto out; }
L_80267DE: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80037E6u;
cyc -= 2; { u32 t = r14 + 2910; r14 = 0x80267E7u; pc = t & ~1u; goto out; }
L_80267E6: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80267EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_925(void)
{
    REGS();
    switch (pc) {
    case 0x80267ECu: goto L_80267EC;
    case 0x802681Cu: goto L_802681C;
    case 0x802683Cu: goto L_802683C;
    case 0x8026844u: goto L_8026844;
    case 0x802684Au: goto L_802684A;
    default: goto bad;
    }
L_80267EC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r7 = ldr32(r4 + 104);
cyc -= 2; r6 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0xBFu);
cyc -= 2; if (fc && !fz) goto L_8026804;
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r1 + 0, r0);
L_8026804: cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Au);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, 0xB0u);
cyc -= 2; if (!fc || fz) goto L_8026814;
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; goto L_8026844;
L_8026814: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800381Cu;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x802681Du; pc = t & ~1u; goto out; }
L_802681C: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x802683Cu;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x802683Du; pc = t & ~1u; goto out; }
L_802683C: cyc -= 2; r0 = 0xD1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2844u;
cyc -= 2; { u32 t = r14 + 572; r14 = 0x8026845u; pc = t & ~1u; goto out; }
L_8026844: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802684Au;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x802684Bu; pc = t & ~1u; goto out; }
L_802684A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802684Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_926(void)
{
    REGS();
    switch (pc) {
    case 0x8026850u: goto L_8026850;
    case 0x802685Eu: goto L_802685E;
    case 0x802686Au: goto L_802686A;
    case 0x8026874u: goto L_8026874;
    case 0x802688Eu: goto L_802688E;
    case 0x8026894u: goto L_8026894;
    case 0x802689Cu: goto L_802689C;
    case 0x80268A2u: goto L_80268A2;
    default: goto bad;
    }
L_8026850: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r14 = 0x800385Eu;
cyc -= 2; { u32 t = r14 + 2046; r14 = 0x802685Fu; pc = t & ~1u; goto out; }
L_802685E: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_802686C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD86Au;
cyc -= 2; { u32 t = r14 + 3198; r14 = 0x802686Bu; pc = t & ~1u; goto out; }
L_802686A: cyc -= 2; goto L_80268A2;
L_802686C: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F874u;
cyc -= 2; { u32 t = r14 + 2768; r14 = 0x8026875u; pc = t & ~1u; goto out; }
L_8026874: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w8(r0 + 3, r5);
cyc -= 2; w32(r13 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; r14 = 0x802788Eu;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x802688Fu; pc = t & ~1u; goto out; }
L_802688E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8026894u;
cyc -= 2; { u32 t = r14 + 4028; r14 = 0x8026895u; pc = t & ~1u; goto out; }
L_8026894: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x800389Cu;
cyc -= 2; { u32 t = r14 + 2728; r14 = 0x802689Du; pc = t & ~1u; goto out; }
L_802689C: cyc -= 2; r0 = 0x1A1u;
cyc -= 2; r14 = 0x80A28A2u;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x80268A3u; pc = t & ~1u; goto out; }
L_80268A2: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80268A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_927(void)
{
    REGS();
    switch (pc) {
    case 0x80268ACu: goto L_80268AC;
    case 0x80268B4u: goto L_80268B4;
    case 0x80268CAu: goto L_80268CA;
    default: goto bad;
    }
L_80268AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80278B4u;
cyc -= 2; { u32 t = r14 + 464; r14 = 0x80268B5u; pc = t & ~1u; goto out; }
L_80268B4: cyc -= 2; r1 = 0x80CB98Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80008CAu;
cyc -= 2; { u32 t = r14 + 1650; r14 = 0x80268CBu; pc = t & ~1u; goto out; }
L_80268CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80268CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_928(void)
{
    REGS();
    switch (pc) {
    case 0x80268D0u: goto L_80268D0;
    case 0x80268DCu: goto L_80268DC;
    case 0x80268F0u: goto L_80268F0;
    case 0x80268F6u: goto L_80268F6;
    case 0x80268F8u: goto L_80268F8;
    case 0x8026902u: goto L_8026902;
    case 0x8026916u: goto L_8026916;
    case 0x802691Eu: goto L_802691E;
    case 0x8026926u: goto L_8026926;
    case 0x802692Cu: goto L_802692C;
    default: goto bad;
    }
L_80268D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xD0u; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x80268DCu;
cyc -= 2; { u32 t = r14 + 3772; r14 = 0x80268DDu; pc = t & ~1u; goto out; }
L_80268DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80268F6;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80038F0u;
cyc -= 2; { u32 t = r14 + 2644; r14 = 0x80268F1u; pc = t & ~1u; goto out; }
L_80268F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80278F6u;
cyc -= 2; { u32 t = r14 + 1034; r14 = 0x80268F7u; pc = t & ~1u; goto out; }
L_80268F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80268F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8027902u;
cyc -= 2; { u32 t = r14 + 198; r14 = 0x8026903u; pc = t & ~1u; goto out; }
L_8026902: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026926;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; r2 = 0xB0u; NZ(r2);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x8027916u;
cyc -= 2; { u32 t = r14 + 610; r14 = 0x8026917u; pc = t & ~1u; goto out; }
L_8026916: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x802691Eu;
cyc -= 2; { u32 t = r14 + 3082; r14 = 0x802691Fu; pc = t & ~1u; goto out; }
L_802691E: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003926u;
cyc -= 2; { u32 t = r14 + 2590; r14 = 0x8026927u; pc = t & ~1u; goto out; }
L_8026926: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802692Cu;
cyc -= 2; { u32 t = r14 + 3756; r14 = 0x802692Du; pc = t & ~1u; goto out; }
L_802692C: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026930u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_929(void)
{
    REGS();
    switch (pc) {
    case 0x8026930u: goto L_8026930;
    case 0x8026946u: goto L_8026946;
    default: goto bad;
    }
L_8026930: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB994u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000946u;
cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8026947u; pc = t & ~1u; goto out; }
L_8026946: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_930(void)
{
    REGS();
    switch (pc) {
    case 0x802694Cu: goto L_802694C;
    case 0x80269AAu: goto L_80269AA;
    default: goto bad;
    }
L_802694C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8026970;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; goto L_80269A4;
L_8026970: cyc -= 2; r6 = ldr32(r2 + 84);
cyc -= 2; r4 = ldr32(r2 + 104);
cyc -= 2; r5 = ldr32(r2 + 80);
cyc -= 2; r1 = rd8(r2 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0xFFFFFF00u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026986;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8026986: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 0, r0);
L_80269A4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80269AAu;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x80269ABu; pc = t & ~1u; goto out; }
L_80269AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80269ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_931(void)
{
    REGS();
    switch (pc) {
    case 0x80269B0u: goto L_80269B0;
    case 0x80269EEu: goto L_80269EE;
    default: goto bad;
    }
L_80269B0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r5 = ldr32(r6 + 84);
cyc -= 2; r0 = ldr32(r6 + 104);
cyc -= 2; r10 = r0;
cyc -= 2; r1 = ldr32(r6 + 80);
cyc -= 2; r9 = r1;
cyc -= 2; r1 = rd8(r6 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r8_ = r1;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80269DC;
cyc -= 2; r0 = 0xFFFFFD00u;
cyc -= 2; r8_ = r0;
L_80269DC: cyc -= 2; r0 = r10;
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x20u);
cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (fc && !fz) { pc = 0x8026A00u; goto out; }
L_80269EE: cyc -= 2; r1 = r10;
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x8026A02u; goto out; }
    pc = 0x80269FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_932(void)
{
    REGS();
    switch (pc) {
    case 0x8026A00u: goto L_8026A00;
    case 0x8026A02u: goto L_8026A02;
    case 0x8026A4Eu: goto L_8026A4E;
    case 0x8026A62u: goto L_8026A62;
    case 0x8026A7Cu: goto L_8026A7C;
    case 0x8026A9Eu: goto L_8026A9E;
    case 0x8026AA4u: goto L_8026AA4;
    case 0x8026AB0u: goto L_8026AB0;
    case 0x8026AB6u: goto L_8026AB6;
    case 0x8026B1Eu: goto L_8026B1E;
    default: goto bad;
    }
L_8026A00: cyc -= 2; r7 = 0x1u; NZ(r7);
L_8026A02: cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x44u);
cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x87u);
cyc -= 2; if (fc && !fz) goto L_8026A20;
cyc -= 2; r1 = r9;
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8026A22;
L_8026A20: cyc -= 2; ADDS(r7, r7, 0x1u);
L_8026A22: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fc || fz) goto L_8026A62;
cyc -= 2; r1 = rd8(r6 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026A50;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) goto L_8026A62;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003A4Eu;
cyc -= 2; { u32 t = r14 + 2294; r14 = 0x8026A4Fu; pc = t & ~1u; goto out; }
L_8026A4E: cyc -= 2; goto L_8026A62;
L_8026A50: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_8026A62;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003A62u;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x8026A63u; pc = t & ~1u; goto out; }
L_8026A62: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_8026A74;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8026A76;
L_8026A74: cyc -= 2; ADDS(r7, r7, 0x1u);
L_8026A76: cyc -= 2; CMP(r7, 0x3u);
cyc -= 2; if (fz) goto L_8026A7C;
cyc -= 2; { pc = 0x8026B98u; goto out; }
L_8026A7C: cyc -= 2; r1 = rd8(r6 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 16, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807FA9Eu;
cyc -= 2; { u32 t = r14 + 2214; r14 = 0x8026A9Fu; pc = t & ~1u; goto out; }
L_8026A9E: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x80A1AA4u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x8026AA5u; pc = t & ~1u; goto out; }
L_8026AA4: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1AB0u;
cyc -= 2; { u32 t = r14 + 1780; r14 = 0x8026AB1u; pc = t & ~1u; goto out; }
L_8026AB0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8026B2Eu; goto out; }
L_8026AB6: cyc -= 2; r0 = 0xC9u; NZ(r0);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = rd8(r6 + 26);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r5 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; r1 = rd8(r6 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8026B28u; goto out; }
L_8026B1E: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; SUBS(r0, r0, 0x38u);
cyc -= 2; { pc = 0x8026B2Cu; goto out; }
    pc = 0x8026B24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_933(void)
{
    REGS();
    switch (pc) {
    case 0x8026B28u: goto L_8026B28;
    case 0x8026B2Cu: goto L_8026B2C;
    case 0x8026B2Eu: goto L_8026B2E;
    case 0x8026B5Au: goto L_8026B5A;
    case 0x8026B82u: goto L_8026B82;
    case 0x8026B88u: goto L_8026B88;
    default: goto bad;
    }
L_8026B28: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, 0x38u);
L_8026B2C: cyc -= 2; w16(r4 + 46, r0);
L_8026B2E: cyc -= 2; r3 = ldr32(r6 + 80);
cyc -= 2; r2 = ldr32(r6 + 84);
cyc -= 2; r0 = ldr32(r6 + 104);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r3, r3, 0x84u);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r1 = 0x98u; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = r10;
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r14 = 0x8000B5Au;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x8026B5Bu; pc = t & ~1u; goto out; }
L_8026B5A: cyc -= 2; r2 = 0x80CB9A0u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x7Cu);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x49u; NZ(r1);
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1B82u;
cyc -= 2; { u32 t = r14 + 1570; r14 = 0x8026B83u; pc = t & ~1u; goto out; }
L_8026B82: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8026BB4u; goto out; }
L_8026B88: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x8026BB4u; goto out; }
    pc = 0x8026B92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_934(void)
{
    REGS();
    switch (pc) {
    case 0x8026B98u: goto L_8026B98;
    case 0x8026BB4u: goto L_8026BB4;
    case 0x8026BBAu: goto L_8026BBA;
    default: goto bad;
    }
L_8026B98: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0xEFu);
cyc -= 2; if (fc && !fz) goto L_8026BB4;
cyc -= 2; r0 = ldr32(r5 + 116);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v << 11; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r5 + 116, r0);
cyc -= 2; r0 = ldr32(r5 + 120);
cyc -= 2; r1 = 0xFFFF8000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r5 + 120, r0);
L_8026BB4: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8026BBAu;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8026BBBu; pc = t & ~1u; goto out; }
L_8026BBA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026BC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_935(void)
{
    REGS();
    switch (pc) {
    case 0x8026BC8u: goto L_8026BC8;
    case 0x8026BE6u: goto L_8026BE6;
    case 0x8026C02u: goto L_8026C02;
    case 0x8026C0Eu: goto L_8026C0E;
    default: goto bad;
    }
L_8026BC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 84);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Bu);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8026C14u; goto out; }
L_8026BE6: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w8(r0 + 3, r2);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r0 = rd8(r3 + 0);
L_8026C02: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x155u;
cyc -= 2; r14 = 0x80A1C0Eu;
cyc -= 2; { u32 t = r14 + 3698; r14 = 0x8026C0Fu; pc = t & ~1u; goto out; }
L_8026C0E: cyc -= 2; { pc = 0x8026C18u; goto out; }
    pc = 0x8026C10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_936(void)
{
    REGS();
    switch (pc) {
    case 0x8026C14u: goto L_8026C14;
    case 0x8026C18u: goto L_8026C18;
    case 0x8026C1Eu: goto L_8026C1E;
    case 0x8026C20u: goto L_8026C20;
    case 0x8026C3Au: goto L_8026C3A;
    case 0x8026C44u: goto L_8026C44;
    case 0x8026C62u: goto L_8026C62;
    default: goto bad;
    }
L_8026C14: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_8026C18: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8026C1Eu;
cyc -= 2; { u32 t = r14 + 3122; r14 = 0x8026C1Fu; pc = t & ~1u; goto out; }
L_8026C1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8026C20: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr32(r5 + 84);
cyc -= 2; r7 = ldr32(r5 + 104);
cyc -= 2; r6 = ldr32(r5 + 80);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Du);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8026CACu; goto out; }
L_8026C3A: cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8026C7Cu; goto out; }
L_8026C44: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8026C62;
cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; r0 = ldr32(r4 + 120);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v << 9; NZ(r2); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; { pc = 0x8026DF2u; goto out; }
L_8026C62: cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; r3 = 0xFFFE0000u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; r0 = ldr32(r4 + 120);
cyc -= 2; r1 = 0xFFFF0000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; { pc = 0x8026DF2u; goto out; }
    pc = 0x8026C74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_937(void)
{
    REGS();
    switch (pc) {
    case 0x8026C7Cu: goto L_8026C7C;
    case 0x8026C98u: goto L_8026C98;
    case 0x8026CACu: goto L_8026CAC;
    case 0x8026CB8u: goto L_8026CB8;
    case 0x8026CC4u: goto L_8026CC4;
    default: goto bad;
    }
L_8026C7C: cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026C9A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_8026CAC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8003C98u;
cyc -= 2; { u32 t = r14 + 1708; r14 = 0x8026C99u; pc = t & ~1u; goto out; }
L_8026C98: cyc -= 2; goto L_8026CAC;
L_8026C9A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz) goto L_8026CAC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8003CACu;
cyc -= 2; { u32 t = r14 + 1688; r14 = 0x8026CADu; pc = t & ~1u; goto out; }
L_8026CAC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r8_ = r0;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8026CD0u; goto out; }
L_8026CB8: cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0xFFFFFD00u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8026CE0u; goto out; }
L_8026CC4: cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; { pc = 0x8026CE0u; goto out; }
    pc = 0x8026CCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_938(void)
{
    REGS();
    switch (pc) {
    case 0x8026CD0u: goto L_8026CD0;
    case 0x8026CE0u: goto L_8026CE0;
    case 0x8026CF0u: goto L_8026CF0;
    default: goto bad;
    }
L_8026CD0: cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0xFFFFFB80u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026CE0;
cyc -= 2; r2 = 0x90u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_8026CE0: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fc || fz) { pc = 0x8026D14u; goto out; }
L_8026CF0: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { pc = 0x8026D5Eu; goto out; }
    pc = 0x8026D0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_939(void)
{
    REGS();
    switch (pc) {
    case 0x8026D14u: goto L_8026D14;
    case 0x8026D5Eu: goto L_8026D5E;
    case 0x8026D74u: goto L_8026D74;
    default: goto bad;
    }
L_8026D14: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fc || fz) goto L_8026D40;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; goto L_8026D5E;
L_8026D40: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fc || fz) goto L_8026D64;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = ldr16(r1 + 0);
L_8026D5E: cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8026D6A;
L_8026D64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r1);
L_8026D6A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0xA0u);
cyc -= 2; if (!fc || fz) { pc = 0x8026D84u; goto out; }
L_8026D74: cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; r3 = 0xFFFC0000u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; { pc = 0x8026D88u; goto out; }
    pc = 0x8026D7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_940(void)
{
    REGS();
    switch (pc) {
    case 0x8026D84u: goto L_8026D84;
    case 0x8026D88u: goto L_8026D88;
    case 0x8026DA8u: goto L_8026DA8;
    case 0x8026DECu: goto L_8026DEC;
    case 0x8026DF2u: goto L_8026DF2;
    default: goto bad;
    }
L_8026D84: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_8026D88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x9Fu);
cyc -= 2; if (fc && !fz) goto L_8026D9E;
cyc -= 2; r0 = ldr32(r4 + 120);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; goto L_8026DEC;
L_8026D9E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8026DA8u;
cyc -= 2; { u32 t = r14 + 2348; r14 = 0x8026DA9u; pc = t & ~1u; goto out; }
L_8026DA8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026DCE;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x85u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x85u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x85u);
cyc -= 2; w8(r1 + 0, r0);
L_8026DCE: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r3 = r8_;
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; w8(r6 + 15, r2);
cyc -= 2; w8(r7 + 15, r2);
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; w32(r13 + 0, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; r2 = 0xB0u; NZ(r2);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; r14 = 0x8026DECu;
cyc -= 2; { u32 t = r14 + 3468; r14 = 0x8026DEDu; pc = t & ~1u; goto out; }
L_8026DEC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8026DF2u;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x8026DF3u; pc = t & ~1u; goto out; }
L_8026DF2: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026DFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_941(void)
{
    REGS();
    switch (pc) {
    case 0x8026DFCu: goto L_8026DFC;
    case 0x8026E3Au: goto L_8026E3A;
    case 0x8026EAAu: goto L_8026EAA;
    case 0x8026EB8u: goto L_8026EB8;
    case 0x8026ED8u: goto L_8026ED8;
    case 0x8026EF0u: goto L_8026EF0;
    case 0x8026EF4u: goto L_8026EF4;
    default: goto bad;
    }
L_8026DFC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_8026EC0;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r1 + 15);
cyc -= 2; r2 = ldr32(r4 + 104);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r2 + 15);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz || fn != fv) goto L_8026ED2;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8026E3Au;
cyc -= 2; { u32 t = r14 + 3578; r14 = 0x8026E3Bu; pc = t & ~1u; goto out; }
L_8026E3A: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x84u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026E52;
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_8026E52: cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8026E80;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r3 = ldr32(r4 + 84);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r4 + 104);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xC4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_8026EF4;
L_8026E80: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; w8(r0 + 3, r6);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003EAAu;
cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8026EABu; pc = t & ~1u; goto out; }
L_8026EAA: cyc -= 2; w32(r13 + 0, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; r14 = 0x8026EB8u;
cyc -= 2; { u32 t = r14 + 3264; r14 = 0x8026EB9u; pc = t & ~1u; goto out; }
L_8026EB8: cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; goto L_8026ED2;
L_8026EC0: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r0 + 8, r2);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w8(r0 + 6, r2);
L_8026ED2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8026ED8u;
cyc -= 2; { u32 t = r14 + 3420; r14 = 0x8026ED9u; pc = t & ~1u; goto out; }
L_8026ED8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026EF4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8026EF4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r14 = 0x8026EF0u;
cyc -= 2; { u32 t = r14 + 3436; r14 = 0x8026EF1u; pc = t & ~1u; goto out; }
L_8026EF0: cyc -= 2; r14 = 0x8077EF4u;
cyc -= 2; { u32 t = r14 + 1664; r14 = 0x8026EF5u; pc = t & ~1u; goto out; }
L_8026EF4: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026EFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_942(void)
{
    REGS();
    switch (pc) {
    case 0x8026EFCu: goto L_8026EFC;
    case 0x8026F16u: goto L_8026F16;
    case 0x8026F3Au: goto L_8026F3A;
    case 0x8026F48u: goto L_8026F48;
    case 0x8026F4Eu: goto L_8026F4E;
    case 0x8026F5Au: goto L_8026F5A;
    case 0x8026F6Eu: goto L_8026F6E;
    case 0x8026F80u: goto L_8026F80;
    default: goto bad;
    }
L_8026EFC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Cu);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026F50;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8026F16u;
cyc -= 2; { u32 t = r14 + 2738; r14 = 0x8026F17u; pc = t & ~1u; goto out; }
L_8026F16: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026F48;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r0 + 3, r2);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; w32(r13 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; r14 = 0x8026F3Au;
cyc -= 2; { u32 t = r14 + 3134; r14 = 0x8026F3Bu; pc = t & ~1u; goto out; }
L_8026F3A: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8026F48;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8026F48u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8026F49u; pc = t & ~1u; goto out; }
L_8026F48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8026F4Eu;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x8026F4Fu; pc = t & ~1u; goto out; }
L_8026F4E: cyc -= 2; goto L_8026F80;
L_8026F50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x8026F5Au;
cyc -= 2; { u32 t = r14 + 2110; r14 = 0x8026F5Bu; pc = t & ~1u; goto out; }
L_8026F5A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026F80;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_8026F6E: cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; r14 = 0x8026F80u;
cyc -= 2; { u32 t = r14 + 3064; r14 = 0x8026F81u; pc = t & ~1u; goto out; }
L_8026F80: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026F84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_943(void)
{
    REGS();
    switch (pc) {
    case 0x8026F84u: goto L_8026F84;
    case 0x8026F8Cu: goto L_8026F8C;
    case 0x8026FDEu: goto L_8026FDE;
    case 0x8027000u: goto L_8027000;
    case 0x8027002u: goto L_8027002;
    case 0x802700Cu: goto L_802700C;
    case 0x8027018u: goto L_8027018;
    case 0x8027020u: goto L_8027020;
    default: goto bad;
    }
L_8026F84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8077F8Cu;
cyc -= 2; { u32 t = r14 + 1512; r14 = 0x8026F8Du; pc = t & ~1u; goto out; }
L_8026F8C: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r5 = 0x7Fu; NZ(r5);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r3 = ldr32(r4 + 84);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r4 + 104);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Cu);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8026FB2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_8026FB2: cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x97u);
cyc -= 2; if (fc && !fz) goto L_8026FDE;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r2 + 120);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 120, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
cyc -= 2; r3 = rd8(r3 + 0);
cyc -= 2; r1 = lsl_r(r1, r3 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r2 + 116);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r2 + 116, r0);
cyc -= 2; { pc = 0x802703Cu; goto out; }
L_8026FDE: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x155u;
cyc -= 2; r14 = 0x80A2002u;
L_8027000: cyc -= 2; { u32 t = r14 + 2686; r14 = 0x8027003u; pc = t & ~1u; goto out; }
L_8027002: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8027028u; goto out; }
L_802700C: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) { pc = 0x802703Cu; goto out; }
L_8027018: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8004020u;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x8027021u; pc = t & ~1u; goto out; }
L_8027020: cyc -= 2; { pc = 0x802703Cu; goto out; }
    pc = 0x8027022u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_944(void)
{
    REGS();
    switch (pc) {
    case 0x8027028u: goto L_8027028;
    case 0x802703Cu: goto L_802703C;
    case 0x8027042u: goto L_8027042;
    case 0x8027044u: goto L_8027044;
    case 0x8027078u: goto L_8027078;
    case 0x8027086u: goto L_8027086;
    case 0x8027094u: goto L_8027094;
    case 0x80270A0u: goto L_80270A0;
    case 0x80270A4u: goto L_80270A4;
    default: goto bad;
    }
L_8027028: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz) goto L_802703C;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x800403Cu;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x802703Du; pc = t & ~1u; goto out; }
L_802703C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8027042u;
cyc -= 2; { u32 t = r14 + 2062; r14 = 0x8027043u; pc = t & ~1u; goto out; }
L_8027042: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8027044: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = ldr32(r5 + 84);
cyc -= 2; r0 = ldr32(r5 + 104);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz) goto L_8027078;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8027078;
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x80A2078u;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x8027079u; pc = t & ~1u; goto out; }
L_8027078: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; r1 = rd8(r3 + 3);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80270C0u; goto out; }
L_8027086: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r4 = ldrsh(r5 + r2);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; CMP(r4, r2);
cyc -= 2; if (fz) { pc = 0x80270C0u; goto out; }
L_8027094: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80270B4u; goto out; }
L_80270A0: cyc -= 2; CMP(r4, r2);
cyc -= 2; if (fz || fn != fv) { pc = 0x80270B0u; goto out; }
L_80270A4: cyc -= 2; w8(r3 + 12, r1);
cyc -= 2; { pc = 0x80270B4u; goto out; }
    pc = 0x80270A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_945(void)
{
    REGS();
    switch (pc) {
    case 0x80270B0u: goto L_80270B0;
    case 0x80270B4u: goto L_80270B4;
    case 0x80270C0u: goto L_80270C0;
    case 0x8027100u: goto L_8027100;
    case 0x802712Au: goto L_802712A;
    case 0x8027130u: goto L_8027130;
    case 0x8027132u: goto L_8027132;
    case 0x802713Cu: goto L_802713C;
    case 0x8027146u: goto L_8027146;
    case 0x8027150u: goto L_8027150;
    case 0x8027162u: goto L_8027162;
    case 0x80271A0u: goto L_80271A0;
    case 0x80271B0u: goto L_80271B0;
    default: goto bad;
    }
L_80270B0: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
L_80270B4: cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AE0C0u;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x80270C1u; pc = t & ~1u; goto out; }
L_80270C0: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x85u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80270DC;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_80270EE;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; goto L_80270F0;
L_80270DC: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80270EE;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; goto L_80270F0;
L_80270EE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80270F0: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r1 = ldr32(r7 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8027132;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; r1 = ldr16(r1 + 14);
L_8027100: cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_802712A;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r7 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; { pc = 0x80271DEu; goto out; }
L_802712A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AE130u;
cyc -= 2; { u32 t = r14 + 952; r14 = 0x8027131u; pc = t & ~1u; goto out; }
L_8027130: cyc -= 2; { pc = 0x80271DEu; goto out; }
L_8027132: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80271C6u; goto out; }
L_802713C: cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80271C6u; goto out; }
L_8027146: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80271C6u; goto out; }
L_8027150: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x80271DEu; goto out; }
L_8027162: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_8027192;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_8027192;
cyc -= 2; r3 = 0x18u; NZ(r3);
L_8027192: cyc -= 2; r2 = ldr32(r7 + 0);
cyc -= 2; r1 = rd8(r2 + 3);
cyc -= 2; CMP(r1, 0x5u);
cyc -= 2; if (fz) goto L_80271A0;
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) { pc = 0x80271C0u; goto out; }
L_80271A0: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80271B0u;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x80271B1u; pc = t & ~1u; goto out; }
L_80271B0: cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; w8(r0 + 3, r4);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; { pc = 0x80271DCu; goto out; }
    pc = 0x80271BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_946(void)
{
    REGS();
    switch (pc) {
    case 0x80271C0u: goto L_80271C0;
    case 0x80271C6u: goto L_80271C6;
    case 0x80271DCu: goto L_80271DC;
    case 0x80271DEu: goto L_80271DE;
    case 0x80271E4u: goto L_80271E4;
    case 0x80271ECu: goto L_80271EC;
    case 0x80271FCu: goto L_80271FC;
    default: goto bad;
    }
L_80271C0: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r2 + 3, r0);
cyc -= 2; goto L_80271DE;
L_80271C6: cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_80271D6;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; goto L_80271DC;
L_80271D6: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80271DC: cyc -= 2; w8(r1 + 0, r0);
L_80271DE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80271E4u;
cyc -= 2; { u32 t = r14 + 1644; r14 = 0x80271E5u; pc = t & ~1u; goto out; }
L_80271E4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80271EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fc && !fz) { pc = 0x80272AAu; goto out; }
L_80271FC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x802720Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8027206u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_947(void)
{
    REGS();
    switch (pc) {
    case 0x8027240u: goto L_8027240;
    case 0x802724Eu: goto L_802724E;
    case 0x8027262u: goto L_8027262;
    case 0x802726Eu: goto L_802726E;
    case 0x8027280u: goto L_8027280;
    case 0x802728Au: goto L_802728A;
    case 0x8027290u: goto L_8027290;
    case 0x80272A4u: goto L_80272A4;
    case 0x80272AAu: goto L_80272AA;
    default: goto bad;
    }
L_8027240: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_802728A;
L_802724E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80272AA;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_802728A;
L_8027262: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) goto L_80272AA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802726Eu;
cyc -= 2; { u32 t = r14 + 750; r14 = 0x802726Fu; pc = t & ~1u; goto out; }
L_802726E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80272AA;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_80272AA;
L_8027280: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Du);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8027292;
L_802728A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8027290u;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x8027291u; pc = t & ~1u; goto out; }
L_8027290: cyc -= 2; goto L_80272AA;
L_8027292: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80272AA;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_80272AA;
L_80272A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80272AAu;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x80272ABu; pc = t & ~1u; goto out; }
L_80272AA: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 52);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80272B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_948(void)
{
    REGS();
    switch (pc) {
    case 0x80272B4u: goto L_80272B4;
    case 0x80272C2u: goto L_80272C2;
    default: goto bad;
    }
L_80272B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fc || fz) goto L_80272C2;
cyc -= 2; { pc = 0x8027512u; goto out; }
L_80272C2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80272D0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80272CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_949(void)
{
    REGS();
    switch (pc) {
    case 0x8027304u: goto L_8027304;
    case 0x8027312u: goto L_8027312;
    case 0x802731Eu: goto L_802731E;
    case 0x8027324u: goto L_8027324;
    case 0x8027326u: goto L_8027326;
    case 0x802732Eu: goto L_802732E;
    case 0x8027334u: goto L_8027334;
    case 0x8027340u: goto L_8027340;
    case 0x8027348u: goto L_8027348;
    case 0x802735Au: goto L_802735A;
    case 0x8027370u: goto L_8027370;
    case 0x8027384u: goto L_8027384;
    case 0x8027392u: goto L_8027392;
    case 0x80273A0u: goto L_80273A0;
    case 0x80273C0u: goto L_80273C0;
    case 0x80273ECu: goto L_80273EC;
    case 0x80273FCu: goto L_80273FC;
    case 0x8027402u: goto L_8027402;
    default: goto bad;
    }
L_8027304: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_802731E;
L_8027312: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802731E;
cyc -= 2; { pc = 0x8027512u; goto out; }
L_802731E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8027324u;
cyc -= 2; { u32 t = r14 + 568; r14 = 0x8027325u; pc = t & ~1u; goto out; }
L_8027324: cyc -= 2; { pc = 0x8027512u; goto out; }
L_8027326: cyc -= 2; r0 = rd8(r6 + 15);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) goto L_802732E;
cyc -= 2; { pc = 0x8027512u; goto out; }
L_802732E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8027334u;
cyc -= 2; { u32 t = r14 + 552; r14 = 0x8027335u; pc = t & ~1u; goto out; }
L_8027334: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8027340;
cyc -= 2; { pc = 0x8027512u; goto out; }
L_8027340: cyc -= 2; r0 = rd8(r6 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 15, r0);
cyc -= 2; { pc = 0x8027512u; goto out; }
L_8027348: cyc -= 2; r5 = ldr32(r6 + 72);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v << 9; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800035Au;
cyc -= 2; { u32 t = r14 + 3022; r14 = 0x802735Bu; pc = t & ~1u; goto out; }
L_802735A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v >> 7; NZ(r1); }
cyc -= 2; w8(r5 + 6, r1);
cyc -= 2; r5 = ldr32(r6 + 72);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000370u;
cyc -= 2; { u32 t = r14 + 3000; r14 = 0x8027371u; pc = t & ~1u; goto out; }
L_8027370: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; w8(r5 + 7, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8027384;
cyc -= 2; { pc = 0x8027512u; goto out; }
L_8027384: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8027424u; goto out; }
L_8027392: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Du);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8027424u; goto out; }
L_80273A0: cyc -= 2; r0 = ldr32(r6 + 84);
cyc -= 2; r0 = ldr32(r0 + 104);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r6 + 84);
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r6 + 84);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r6 + 84);
cyc -= 2; r14 = 0x80273C0u;
cyc -= 2; { u32 t = r14 + 2368; r14 = 0x80273C1u; pc = t & ~1u; goto out; }
L_80273C0: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80273E6;
cyc -= 2; r0 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
L_80273E6: cyc -= 2; r0 = ldr32(r6 + 84);
cyc -= 2; r14 = 0x80273ECu;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x80273EDu; pc = t & ~1u; goto out; }
L_80273EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80273FC;
cyc -= 2; r0 = ldr32(r6 + 84);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8027408u; goto out; }
L_80273FC: cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A2402u;
cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8027403u; pc = t & ~1u; goto out; }
L_8027402: cyc -= 2; { pc = 0x8027424u; goto out; }
    pc = 0x8027404u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_950(void)
{
    REGS();
    switch (pc) {
    case 0x8027408u: goto L_8027408;
    case 0x802740Cu: goto L_802740C;
    case 0x8027424u: goto L_8027424;
    case 0x802742Au: goto L_802742A;
    default: goto bad;
    }
L_8027408: cyc -= 2; r14 = 0x807840Cu;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x802740Du; pc = t & ~1u; goto out; }
L_802740C: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = ldr32(r6 + 84);
cyc -= 2; w32(r0 + 48, r2);
cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2424u;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x8027425u; pc = t & ~1u; goto out; }
L_8027424: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x802742Au;
cyc -= 2; { u32 t = r14 + 1558; r14 = 0x802742Bu; pc = t & ~1u; goto out; }
L_802742A: cyc -= 2; { pc = 0x8027464u; goto out; }
    pc = 0x802742Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_951(void)
{
    REGS();
    switch (pc) {
    case 0x8027434u: goto L_8027434;
    case 0x8027446u: goto L_8027446;
    case 0x802745Cu: goto L_802745C;
    case 0x8027464u: goto L_8027464;
    case 0x802746Au: goto L_802746A;
    case 0x802746Cu: goto L_802746C;
    case 0x802747Cu: goto L_802747C;
    case 0x80274BEu: goto L_80274BE;
    case 0x80274D2u: goto L_80274D2;
    case 0x80274E6u: goto L_80274E6;
    case 0x80274E8u: goto L_80274E8;
    case 0x80274FAu: goto L_80274FA;
    case 0x8027502u: goto L_8027502;
    case 0x8027512u: goto L_8027512;
    case 0x8027526u: goto L_8027526;
    default: goto bad;
    }
L_8027434: cyc -= 2; r5 = ldr32(r6 + 72);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v << 9; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000446u;
cyc -= 2; { u32 t = r14 + 2786; r14 = 0x8027447u; pc = t & ~1u; goto out; }
L_8027446: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v >> 7; NZ(r1); }
cyc -= 2; w8(r5 + 6, r1);
cyc -= 2; r5 = ldr32(r6 + 72);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800045Cu;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x802745Du; pc = t & ~1u; goto out; }
L_802745C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; w8(r5 + 7, r1);
L_8027464: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x800446Au;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x802746Bu; pc = t & ~1u; goto out; }
L_802746A: cyc -= 2; goto L_8027512;
L_802746C: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Du);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802747E;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x802747Cu;
cyc -= 2; { u32 t = r14 + 224; r14 = 0x802747Du; pc = t & ~1u; goto out; }
L_802747C: cyc -= 2; goto L_802748E;
L_802747E: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802748E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r1 + 0, r0);
L_802748E: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) goto L_80274D4;
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80274C0;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fz) goto L_8027512;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x80034BEu;
cyc -= 2; { u32 t = r14 + 3718; r14 = 0x80274BFu; pc = t & ~1u; goto out; }
L_80274BE: cyc -= 2; goto L_8027512;
L_80274C0: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (fz) goto L_8027512;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x80034D2u;
cyc -= 2; { u32 t = r14 + 3698; r14 = 0x80274D3u; pc = t & ~1u; goto out; }
L_80274D2: cyc -= 2; goto L_8027512;
L_80274D4: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz) goto L_8027512;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x80034E6u;
cyc -= 2; { u32 t = r14 + 3678; r14 = 0x80274E7u; pc = t & ~1u; goto out; }
L_80274E6: cyc -= 2; goto L_8027512;
L_80274E8: cyc -= 2; r0 = ldr32(r6 + 84);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_8027512;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80274FAu;
cyc -= 2; { u32 t = r14 + 98; r14 = 0x80274FBu; pc = t & ~1u; goto out; }
L_80274FA: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
L_8027502: cyc -= 2; if (!fz) goto L_8027512;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8027512;
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
L_8027512: cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; r0 = ldr32(r0 + 52);
cyc -= 2; w32(r6 + 52, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8003526u;
cyc -= 2; { u32 t = r14 + 3626; r14 = 0x8027527u; pc = t & ~1u; goto out; }
L_8027526: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027528u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_952(void)
{
    REGS();
    switch (pc) {
    case 0x8027528u: goto L_8027528;
    case 0x8027546u: goto L_8027546;
    case 0x8027556u: goto L_8027556;
    default: goto bad;
    }
L_8027528: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; r2 = 0xB0u; NZ(r2);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r14 = 0x8027546u;
cyc -= 2; { u32 t = r14 + 1586; r14 = 0x8027547u; pc = t & ~1u; goto out; }
L_8027546: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x8027556u;
cyc -= 2; { u32 t = r14 + 382; r14 = 0x8027557u; pc = t & ~1u; goto out; }
L_8027556: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802755Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_953(void)
{
    REGS();
    switch (pc) {
    case 0x802755Cu: goto L_802755C;
    case 0x80275F0u: goto L_80275F0;
    case 0x8027602u: goto L_8027602;
    case 0x8027644u: goto L_8027644;
    case 0x8027686u: goto L_8027686;
    case 0x80276A8u: goto L_80276A8;
    case 0x80276B2u: goto L_80276B2;
    case 0x80276BCu: goto L_80276BC;
    default: goto bad;
    }
L_802755C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x7Du);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802759A;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_802758E;
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x83u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r10 = r1;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8027656;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; goto L_8027656;
L_802758E: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r2 = 0x83u; NZ(r2);
cyc -= 2; ADDS(r2, r2, r5);
cyc -= 2; r10 = r2;
cyc -= 2; goto L_8027656;
L_802759A: cyc -= 2; r0 = 0x85u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r9 = r1;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_80275FE;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x81u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r4 = ldrsb(r0 + r4);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r3 = ldrsb(r2 + r3);
cyc -= 2; r8_ = r1;
cyc -= 2; r10 = r0;
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; CMP(r4, r3);
cyc -= 2; if (fn != fv) goto L_8027656;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80275F6;
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x80005F0u;
cyc -= 2; { u32 t = r14 + 2360; r14 = 0x80275F1u; pc = t & ~1u; goto out; }
L_80275F0: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; goto L_80275FA;
L_80275F6: cyc -= 2; r2 = r9;
cyc -= 2; w8(r6 + 0, r2);
L_80275FA: cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; goto L_8027650;
L_80275FE: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
L_8027602: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r4 = ldrsb(r1 + r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r8_ = r2;
cyc -= 2; r10 = r1;
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMN(r4, r3);
cyc -= 2; if (!fz && fn == fv) goto L_8027656;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802764A;
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x8000644u;
cyc -= 2; { u32 t = r14 + 2276; r14 = 0x8027645u; pc = t & ~1u; goto out; }
L_8027644: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; goto L_802764C;
L_802764A: cyc -= 2; w8(r6 + 0, r1);
L_802764C: cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
L_8027650: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r1 + 0, r0);
L_8027656: cyc -= 2; r2 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r0 = ldr32(r2 + 44);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r5 + 44, r0);
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r0 = r10;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E686u;
cyc -= 2; { u32 t = r14 + 2534; r14 = 0x8027687u; pc = t & ~1u; goto out; }
L_8027686: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80276B2;
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; w32(r1 + 44, r0);
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x806E6A8u;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x80276A9u; pc = t & ~1u; goto out; }
L_80276A8: cyc -= 2; r0 = ldr32(r5 + 104);
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; r2 = rd8(r1 + 10);
cyc -= 2; r14 = 0x80276B2u;
cyc -= 2; { u32 t = r14 + 730; r14 = 0x80276B3u; pc = t & ~1u; goto out; }
L_80276B2: cyc -= 2; r0 = ldr32(r5 + 104);
cyc -= 2; r2 = rd8(r5 + 10);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80276BCu;
cyc -= 2; { u32 t = r14 + 720; r14 = 0x80276BDu; pc = t & ~1u; goto out; }
L_80276BC: cyc -= 2; r1 = r10;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80276D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_954(void)
{
    REGS();
    switch (pc) {
    case 0x80276D4u: goto L_80276D4;
    case 0x8027782u: goto L_8027782;
    default: goto bad;
    }
L_80276D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r5 = ldr32(r0 + 84);
cyc -= 2; r4 = ldr32(r0 + 104);
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; r12 = r0;
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; r0 = 0x80CB9A4u;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x86u);
cyc -= 2; w16(r3 + 0, r2);
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x81u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x80CB9E4u;
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x86u);
cyc -= 2; w16(r3 + 0, r2);
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x81u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x80CB9C4u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r2, r2, 0x86u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_802778A;
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x85u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x85u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x85u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r6);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r6);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r14 = 0x8000782u;
cyc -= 2; { u32 t = r14 + 1958; r14 = 0x8027783u; pc = t & ~1u; goto out; }
L_8027782: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; w8(r1 + 0, r0);
L_802778A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802778Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_955(void)
{
    REGS();
    switch (pc) {
    case 0x8027798u: goto L_8027798;
    case 0x80277AAu: goto L_80277AA;
    default: goto bad;
    }
L_8027798: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Au);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc || fz) { pc = 0x80277BCu; goto out; }
L_80277AA: cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; r0 = ldr32(r1 + 116);
cyc -= 2; r2 = 0xFFFE8000u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 116, r0);
cyc -= 2; { pc = 0x80277D0u; goto out; }
    pc = 0x80277B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_956(void)
{
    REGS();
    switch (pc) {
    case 0x80277BCu: goto L_80277BC;
    case 0x80277D0u: goto L_80277D0;
    case 0x80277D6u: goto L_80277D6;
    case 0x80277D8u: goto L_80277D8;
    case 0x802784Eu: goto L_802784E;
    default: goto bad;
    }
L_80277BC: cyc -= 2; w16(r3 + 0, r4);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 3, r0);
L_80277D0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80277D6u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80277D7u; pc = t & ~1u; goto out; }
L_80277D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80277D8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r3 = ldr32(r6 + 84);
cyc -= 2; r5 = ldr32(r6 + 104);
cyc -= 2; r4 = ldr32(r6 + 80);
cyc -= 2; r2 = ldr16(r6 + 46);
cyc -= 2; w16(r5 + 46, r2);
cyc -= 2; r7 = 0xEu; NZ(r7);
cyc -= 2; w8(r5 + 14, r7);
cyc -= 2; r0 = ldr16(r6 + 50);
cyc -= 2; SUBS(r0, r0, 0xEu);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; w16(r4 + 46, r2);
cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0xA0u);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; w16(r3 + 46, r2);
cyc -= 2; r1 = r12;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0xA0u);
cyc -= 2; if (!fc || fz) goto L_802782E;
cyc -= 2; SUBS(r0, r0, 0xA0u);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r3 + 14, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8027830;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; goto L_8027830;
L_802782E: cyc -= 2; w8(r3 + 14, r7);
L_8027830: cyc -= 2; r1 = rd8(r3 + 14);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; r0 = ldr32(r3 + 116);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; r0 = ldr32(r3 + 120);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; r0 = ldr32(r3 + 116);
cyc -= 2; w32(r5 + 116, r0);
cyc -= 2; r0 = ldr32(r3 + 120);
cyc -= 2; w32(r5 + 120, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x802784Eu;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x802784Fu; pc = t & ~1u; goto out; }
L_802784E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027850u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_957(void)
{
    REGS();
    switch (pc) {
    case 0x8027850u: goto L_8027850;
    case 0x802792Cu: goto L_802792C;
    case 0x8027944u: goto L_8027944;
    case 0x802795Cu: goto L_802795C;
    case 0x8027962u: goto L_8027962;
    default: goto bad;
    }
L_8027850: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r4 = ldr32(r7 + 84);
cyc -= 2; r5 = ldr32(r7 + 104);
cyc -= 2; r6 = ldr32(r7 + 80);
cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; w32(r6 + 116, r0);
cyc -= 2; r0 = ldr32(r4 + 120);
cyc -= 2; w32(r6 + 120, r0);
cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; w32(r5 + 116, r0);
cyc -= 2; r0 = ldr32(r4 + 120);
cyc -= 2; w32(r5 + 120, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0xA0u);
cyc -= 2; if (!fc || fz) goto L_80278A2;
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; goto L_80278AC;
L_80278A2: cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0xEu);
L_80278AC: cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0xA0u);
cyc -= 2; if (!fc || fz) goto L_80278CA;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; SUBS(r1, r1, 0xA0u);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; goto L_80278DA;
L_80278CA: cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x12u);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
L_80278DA: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; CMP(r1, 0xA0u);
cyc -= 2; if (!fc || fz) goto L_80278FA;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xA0u);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8027914;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8027912;
L_80278FA: cyc -= 2; CMP(r1, 0x7Fu);
cyc -= 2; if (fc && !fz) goto L_8027908;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; goto L_8027910;
L_8027908: cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_8027910: cyc -= 2; ADDS(r0, r0, 0xEu);
L_8027912: cyc -= 2; w8(r4 + 14, r0);
L_8027914: cyc -= 2; r0 = ldr32(r7 + 44);
cyc -= 2; w32(r5 + 44, r0);
cyc -= 2; r0 = ldr32(r7 + 48);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E92Cu;
cyc -= 2; { u32 t = r14 + 1856; r14 = 0x802792Du; pc = t & ~1u; goto out; }
L_802792C: cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; w32(r6 + 44, r0);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; w32(r6 + 48, r0);
cyc -= 2; r1 = rd8(r6 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x806E944u;
cyc -= 2; { u32 t = r14 + 1832; r14 = 0x8027945u; pc = t & ~1u; goto out; }
L_8027944: cyc -= 2; r0 = ldr32(r6 + 44);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E95Cu;
cyc -= 2; { u32 t = r14 + 1808; r14 = 0x802795Du; pc = t & ~1u; goto out; }
L_802795C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8027962u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8027963u; pc = t & ~1u; goto out; }
L_8027962: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_958(void)
{
    REGS();
    switch (pc) {
    case 0x8027964u: goto L_8027964;
    case 0x8027974u: goto L_8027974;
    case 0x802797Eu: goto L_802797E;
    case 0x8027988u: goto L_8027988;
    default: goto bad;
    }
L_8027964: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r5 = ldr32(r4 + 104);
cyc -= 2; r6 = ldr32(r4 + 80);
cyc -= 2; r2 = rd8(r1 + 10);
cyc -= 2; r14 = 0x8027974u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8027975u; pc = t & ~1u; goto out; }
L_8027974: cyc -= 2; r2 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x802797Eu;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x802797Fu; pc = t & ~1u; goto out; }
L_802797E: cyc -= 2; r2 = rd8(r6 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8027988u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8027989u; pc = t & ~1u; goto out; }
L_8027988: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802798Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_959(void)
{
    REGS();
    switch (pc) {
    case 0x802798Cu: goto L_802798C;
    default: goto bad;
    }
L_802798C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r1;
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; SUBS(r3, r3, r2);
cyc -= 2; r1 = ldr16(r1 + 46);
cyc -= 2; r4 = ldr16(r0 + 46);
cyc -= 2; SUBS(r1, r1, r4);
cyc -= 2; r6 = r12;
cyc -= 2; ADDS(r6, r6, 0x62u);
cyc -= 2; w8(r6 + 0, r1);
cyc -= 2; r2 = r12;
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; r2 = ldr16(r0 + 50);
cyc -= 2; ADDS(r0, r2, r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r5 = r12;
cyc -= 2; ADDS(r5, r5, 0x63u);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; r0 = r12;
cyc -= 2; w16(r0 + 46, r4);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; w16(r0 + 50, r2);
cyc -= 2; r1 = ldr32(r0 + 72);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = r12;
cyc -= 2; r1 = ldr32(r2 + 72);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80279C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_960(void)
{
    REGS();
    switch (pc) {
    case 0x80279C8u: goto L_80279C8;
    case 0x80279FEu: goto L_80279FE;
    default: goto bad;
    }
L_80279C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r4 = ldr32(r2 + 84);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_8027A00;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0xEu);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (!fz) goto L_8027A38;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; r14 = 0x80279FEu;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x80279FFu; pc = t & ~1u; goto out; }
L_80279FE: cyc -= 2; goto L_8027A38;
L_8027A00: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0xA0u);
cyc -= 2; if (!fc || fz) goto L_8027A10;
cyc -= 2; SUBS(r0, r1, 0x4u);
cyc -= 2; goto L_8027A12;
L_8027A10: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8027A12: cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r2, 0xA0u);
cyc -= 2; if (!fc || fz) goto L_8027A24;
cyc -= 2; SUBS(r0, r2, 0x4u);
cyc -= 2; goto L_8027A26;
L_8027A24: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8027A26: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; CMP(r0, 0xA0u);
cyc -= 2; if (!fz) goto L_8027A38;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0xA0u);
cyc -= 2; if (!fz) goto L_8027A38;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8027A3A;
L_8027A38: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8027A3A: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027A3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_961(void)
{
    REGS();
    switch (pc) {
    case 0x8027A40u: goto L_8027A40;
    default: goto bad;
    }
L_8027A40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8027A58;
cyc -= 2; r0 = ldr32(r2 + 116);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; goto L_8027A5C;
L_8027A58: cyc -= 2; r0 = ldr32(r2 + 116);
cyc -= 2; r1 = 0xFFFFC000u;
L_8027A5C: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 116, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Cu);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (!fz) goto L_8027A7C;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r2 ^= r1; NZ(r2);
cyc -= 2; w8(r3 + 0, r2);
L_8027A7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027A7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_962(void)
{
    REGS();
    switch (pc) {
    case 0x8027A84u: goto L_8027A84;
    case 0x8027A94u: goto L_8027A94;
    case 0x8027AA0u: goto L_8027AA0;
    case 0x8027AA2u: goto L_8027AA2;
    case 0x8027AA8u: goto L_8027AA8;
    case 0x8027AB4u: goto L_8027AB4;
    case 0x8027ABAu: goto L_8027ABA;
    case 0x8027AD6u: goto L_8027AD6;
    case 0x8027AF2u: goto L_8027AF2;
    case 0x8027B0Au: goto L_8027B0A;
    case 0x8027B10u: goto L_8027B10;
    case 0x8027B16u: goto L_8027B16;
    default: goto bad;
    }
L_8027A84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8027B74u; goto out; }
L_8027A94: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) goto L_8027AA2;
cyc -= 2; CMP(r0, 0x1Bu);
cyc -= 2; if (fz) { pc = 0x8027B24u; goto out; }
L_8027AA0: cyc -= 2; { pc = 0x8027B74u; goto out; }
L_8027AA2: cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; r14 = 0x80A1AA8u;
cyc -= 2; { u32 t = r14 + 4056; r14 = 0x8027AA9u; pc = t & ~1u; goto out; }
L_8027AA8: cyc -= 2; r3 = rd8(r5 + 11);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x49u; NZ(r1);
cyc -= 2; r2 = 0x9u; NZ(r2);
cyc -= 2; r14 = 0x80A1AB4u;
cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8027AB5u; pc = t & ~1u; goto out; }
L_8027AB4: cyc -= 2; r0 = 0x155u;
cyc -= 2; r14 = 0x80A1ABAu;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x8027ABBu; pc = t & ~1u; goto out; }
L_8027ABA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8000AD6u;
cyc -= 2; { u32 t = r14 + 1106; r14 = 0x8027AD7u; pc = t & ~1u; goto out; }
L_8027AD6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v >> 21; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 5);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_8027AE6;
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 5, r0);
L_8027AE6: cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w32(r4 + 8, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x8027B74u; goto out; }
L_8027AF2: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8027B0A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8027B0Au;
cyc -= 2; { u32 t = r14 + 146; r14 = 0x8027B0Bu; pc = t & ~1u; goto out; }
L_8027B0A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8027B10u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x8027B11u; pc = t & ~1u; goto out; }
L_8027B10: cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A1B16u;
cyc -= 2; { u32 t = r14 + 3946; r14 = 0x8027B17u; pc = t & ~1u; goto out; }
L_8027B16: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8027B76u; goto out; }
    pc = 0x8027B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_963(void)
{
    REGS();
    switch (pc) {
    case 0x8027B24u: goto L_8027B24;
    case 0x8027B40u: goto L_8027B40;
    case 0x8027B44u: goto L_8027B44;
    case 0x8027B74u: goto L_8027B74;
    case 0x8027B76u: goto L_8027B76;
    default: goto bad;
    }
L_8027B24: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xE2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 76);
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8027B54;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_8027B40;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8027B64;
cyc -= 2; { pc = 0x8027B16u; goto out; }
L_8027B40: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x8027B16u; goto out; }
L_8027B44: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; goto L_8027B70;
L_8027B54: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; goto L_8027B70;
L_8027B64: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r0, 0xF0u);
L_8027B70: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x8027B16u; goto out; }
L_8027B74: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8027B76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027B78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_964(void)
{
    REGS();
    switch (pc) {
    case 0x8027B78u: goto L_8027B78;
    case 0x8027B9Cu: goto L_8027B9C;
    case 0x8027BB8u: goto L_8027BB8;
    case 0x8027C16u: goto L_8027C16;
    case 0x8027C1Au: goto L_8027C1A;
    default: goto bad;
    }
L_8027B78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r4 = ldr32(r13 + 8);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (fz) goto L_8027B94;
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 14, r4);
cyc -= 2; goto L_8027B9A;
L_8027B94: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 14, r0);
L_8027B9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8027B9C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r6 + 13, r0);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x84u);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; w8(r0 + 1, r4);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8026BB8u;
cyc -= 2; { u32 t = r14 + 2844; r14 = 0x8027BB9u; pc = t & ~1u; goto out; }
L_8027BB8: cyc -= 2; r0 = ldr32(r6 + 84);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r6 + 36, r4);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; w8(r0 + 3, r3);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r0 = ldr16(r0 + 14);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_8027BEA;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; r2 = ldr32(r6 + 84);
cyc -= 2; r1 = ldr32(r6 + 80);
cyc -= 2; r0 = ldr32(r6 + 104);
cyc -= 2; ADDS(r0, r0, 0x85u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r1, r1, 0x85u);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; ADDS(r2, r2, 0x85u);
cyc -= 2; w8(r2 + 0, r3);
cyc -= 2; goto L_8027C02;
L_8027BEA: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; r3 = ldr32(r6 + 84);
cyc -= 2; r2 = ldr32(r6 + 80);
cyc -= 2; r0 = ldr32(r6 + 104);
cyc -= 2; ADDS(r0, r0, 0x85u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r2, 0x85u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r3, r3, 0x85u);
cyc -= 2; w8(r3 + 0, r1);
L_8027C02: cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r6 + 20, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8027C32u; goto out; }
L_8027C16: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x8027C28u; goto out; }
L_8027C1A: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8027C30u; goto out; }
    pc = 0x8027C24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_965(void)
{
    REGS();
    switch (pc) {
    case 0x8027C28u: goto L_8027C28;
    case 0x8027C30u: goto L_8027C30;
    case 0x8027C32u: goto L_8027C32;
    case 0x8027C34u: goto L_8027C34;
    case 0x8027C4Eu: goto L_8027C4E;
    default: goto bad;
    }
L_8027C28: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
L_8027C30: cyc -= 2; w8(r1 + 12, r0);
L_8027C32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8027C34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CBA04u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r1 = rd8(r1 + 4);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr32(r0 + 84);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8027C58u; goto out; }
L_8027C4E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8027C5Au; goto out; }
    pc = 0x8027C52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_966(void)
{
    REGS();
    switch (pc) {
    case 0x8027C58u: goto L_8027C58;
    case 0x8027C5Au: goto L_8027C5A;
    case 0x8027C5Cu: goto L_8027C5C;
    case 0x8027C68u: goto L_8027C68;
    case 0x8027C70u: goto L_8027C70;
    case 0x8027C78u: goto L_8027C78;
    default: goto bad;
    }
L_8027C58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8027C5A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8027C5C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x8027C68u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x8027C69u; pc = t & ~1u; goto out; }
L_8027C68: cyc -= 2; r0 = ldr32(r4 + 104);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8027C70u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8027C71u; pc = t & ~1u; goto out; }
L_8027C70: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8027C78u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8027C79u; pc = t & ~1u; goto out; }
L_8027C78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027C7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_967(void)
{
    REGS();
    switch (pc) {
    case 0x8027C7Cu: goto L_8027C7C;
    case 0x8027C86u: goto L_8027C86;
    case 0x8027C96u: goto L_8027C96;
    case 0x8027CB6u: goto L_8027CB6;
    case 0x8027CC0u: goto L_8027CC0;
    case 0x8027CE0u: goto L_8027CE0;
    case 0x8027CEAu: goto L_8027CEA;
    default: goto bad;
    }
L_8027C7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x8000C86u;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x8027C87u; pc = t & ~1u; goto out; }
L_8027C86: cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8027CFE;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x48u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C96u;
cyc -= 2; { u32 t = r14 + 1330; r14 = 0x8027C97u; pc = t & ~1u; goto out; }
L_8027C96: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8027CFE;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r1 = rd8(r1 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r14 = 0x8000CB6u;
cyc -= 2; { u32 t = r14 + 482; r14 = 0x8027CB7u; pc = t & ~1u; goto out; }
L_8027CB6: cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r1 = rd8(r1 + 6);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x8000CC0u;
cyc -= 2; { u32 t = r14 + 624; r14 = 0x8027CC1u; pc = t & ~1u; goto out; }
L_8027CC0: cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r1 = rd8(r1 + 7);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r14 = 0x8000CE0u;
cyc -= 2; { u32 t = r14 + 440; r14 = 0x8027CE1u; pc = t & ~1u; goto out; }
L_8027CE0: cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r1 = rd8(r1 + 7);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x8000CEAu;
cyc -= 2; { u32 t = r14 + 582; r14 = 0x8027CEBu; pc = t & ~1u; goto out; }
L_8027CEA: cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8027CFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027D00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_968(void)
{
    REGS();
    switch (pc) {
    case 0x8027D00u: goto L_8027D00;
    case 0x8027D0Eu: goto L_8027D0E;
    default: goto bad;
    }
L_8027D00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1D0Eu;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x8027D0Fu; pc = t & ~1u; goto out; }
L_8027D0E: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8027D44;
cyc -= 2; r0 = 0xC9u; NZ(r0);
cyc -= 2; w16(r3 + 18, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 26, r0);
cyc -= 2; r0 = ldr16(r3 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8027D44: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027D48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_969(void)
{
    REGS();
    switch (pc) {
    case 0x8027D48u: goto L_8027D48;
    case 0x8027D52u: goto L_8027D52;
    case 0x8027D60u: goto L_8027D60;
    default: goto bad;
    }
L_8027D48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CBE24u;
cyc -= 2; r14 = 0x8000D52u;
cyc -= 2; { u32 t = r14 + 1428; r14 = 0x8027D53u; pc = t & ~1u; goto out; }
L_8027D52: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049D60u;
cyc -= 2; { u32 t = r14 + 2408; r14 = 0x8027D61u; pc = t & ~1u; goto out; }
L_8027D60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027D62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_970(void)
{
    REGS();
    switch (pc) {
    case 0x8027D68u: goto L_8027D68;
    case 0x8027D78u: goto L_8027D78;
    default: goto bad;
    }
L_8027D68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CBE3Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D78u;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x8027D79u; pc = t & ~1u; goto out; }
L_8027D78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027D7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_971(void)
{
    REGS();
    switch (pc) {
    case 0x8027D80u: goto L_8027D80;
    case 0x8027DACu: goto L_8027DAC;
    case 0x8027E0Au: goto L_8027E0A;
    case 0x8027E12u: goto L_8027E12;
    default: goto bad;
    }
L_8027D80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8027DA0;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_8027DEA;
L_8027DA0: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_8027DAE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8027DACu;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x8027DADu; pc = t & ~1u; goto out; }
L_8027DAC: cyc -= 2; goto L_8027DEA;
L_8027DAE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8027DEA;
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8027DEA;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; w8(r1 + 0, r0);
L_8027DEA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8027DF8;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8027DF8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8027E0A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049E0Au;
cyc -= 2; { u32 t = r14 + 2318; r14 = 0x8027E0Bu; pc = t & ~1u; goto out; }
L_8027E0A: cyc -= 2; r1 = 0x80CBE24u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049E12u;
cyc -= 2; { u32 t = r14 + 2362; r14 = 0x8027E13u; pc = t & ~1u; goto out; }
L_8027E12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027E14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_972(void)
{
    REGS();
    switch (pc) {
    case 0x8027E1Cu: goto L_8027E1C;
    case 0x8027E38u: goto L_8027E38;
    case 0x8027E3Eu: goto L_8027E3E;
    case 0x8027E44u: goto L_8027E44;
    default: goto bad;
    }
L_8027E1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8027E3E;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8027E3E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805CE38u;
cyc -= 2; { u32 t = r14 + 4080; r14 = 0x8027E39u; pc = t & ~1u; goto out; }
L_8027E38: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r14 = 0x8027E3Eu;
cyc -= 2; { u32 t = r14 + 962; r14 = 0x8027E3Fu; pc = t & ~1u; goto out; }
L_8027E3E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049E44u;
cyc -= 2; { u32 t = r14 + 1708; r14 = 0x8027E45u; pc = t & ~1u; goto out; }
L_8027E44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027E46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_973(void)
{
    REGS();
    switch (pc) {
    case 0x8027E48u: goto L_8027E48;
    default: goto bad;
    }
L_8027E48: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8027E4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_974(void)
{
    REGS();
    switch (pc) {
    case 0x8027E4Cu: goto L_8027E4C;
    case 0x8027E54u: goto L_8027E54;
    case 0x8027E9Eu: goto L_8027E9E;
    case 0x8027EC0u: goto L_8027EC0;
    default: goto bad;
    }
L_8027E4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049E54u;
cyc -= 2; { u32 t = r14 + 1512; r14 = 0x8027E55u; pc = t & ~1u; goto out; }
L_8027E54: cyc -= 2; r3 = rd8(r4 + 10);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) goto L_8027E82;
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8027E64;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8027E6A;
cyc -= 2; goto L_8027EC0;
L_8027E64: cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (fz) goto L_8027EA0;
cyc -= 2; goto L_8027EC0;
L_8027E6A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; w8(r4 + 14, r3);
cyc -= 2; goto L_8027EC0;
L_8027E82: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003E9Eu;
cyc -= 2; { u32 t = r14 + 1114; r14 = 0x8027E9Fu; pc = t & ~1u; goto out; }
L_8027E9E: cyc -= 2; goto L_8027EC0;
L_8027EA0: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r4 + 14, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003EC0u;
cyc -= 2; { u32 t = r14 + 1080; r14 = 0x8027EC1u; pc = t & ~1u; goto out; }
L_8027EC0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x3u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027ED8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_975(void)
{
    REGS();
    switch (pc) {
    case 0x8027ED8u: goto L_8027ED8;
    case 0x8027EECu: goto L_8027EEC;
    case 0x8027EF6u: goto L_8027EF6;
    case 0x8027EFEu: goto L_8027EFE;
    case 0x8027F0Cu: goto L_8027F0C;
    case 0x8027F2Au: goto L_8027F2A;
    case 0x8027F3Cu: goto L_8027F3C;
    case 0x8027F42u: goto L_8027F42;
    case 0x8027F58u: goto L_8027F58;
    default: goto bad;
    }
L_8027ED8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8027F58;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048EECu;
cyc -= 2; { u32 t = r14 + 3596; r14 = 0x8027EEDu; pc = t & ~1u; goto out; }
L_8027EEC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8027F44;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048EF6u;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x8027EF7u; pc = t & ~1u; goto out; }
L_8027EF6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8027F0E;
cyc -= 2; r14 = 0x7FFFEFEu;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8027EFFu; pc = t & ~1u; goto out; }
L_8027EFE: cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8027F0E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048F0Cu;
cyc -= 2; { u32 t = r14 + 3316; r14 = 0x8027F0Du; pc = t & ~1u; goto out; }
L_8027F0C: cyc -= 2; goto L_8027F14;
L_8027F0E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
L_8027F14: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8027F36;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048F2Au;
cyc -= 2; { u32 t = r14 + 3446; r14 = 0x8027F2Bu; pc = t & ~1u; goto out; }
L_8027F2A: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8027F36: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADF3Cu;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x8027F3Du; pc = t & ~1u; goto out; }
L_8027F3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F42u;
cyc -= 2; { u32 t = r14 + 970; r14 = 0x8027F43u; pc = t & ~1u; goto out; }
L_8027F42: cyc -= 2; goto L_8027F58;
L_8027F44: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003F58u;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x8027F59u; pc = t & ~1u; goto out; }
L_8027F58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027F5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_976(void)
{
    REGS();
    switch (pc) {
    case 0x8027F5Cu: goto L_8027F5C;
    default: goto bad;
    }
L_8027F5C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8027F5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_977(void)
{
    REGS();
    switch (pc) {
    case 0x8027F60u: goto L_8027F60;
    case 0x8027F6Au: goto L_8027F6A;
    case 0x8027F86u: goto L_8027F86;
    case 0x8027F8Cu: goto L_8027F8C;
    default: goto bad;
    }
L_8027F60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048F6Au;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x8027F6Bu; pc = t & ~1u; goto out; }
L_8027F6A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8027F8C;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003F86u;
cyc -= 2; { u32 t = r14 + 882; r14 = 0x8027F87u; pc = t & ~1u; goto out; }
L_8027F86: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1F8Cu;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x8027F8Du; pc = t & ~1u; goto out; }
L_8027F8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027F8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_978(void)
{
    REGS();
    switch (pc) {
    case 0x8027F90u: goto L_8027F90;
    case 0x8027FB8u: goto L_8027FB8;
    default: goto bad;
    }
L_8027F90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8027FB2;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Bu);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_8027FB2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003FB8u;
cyc -= 2; { u32 t = r14 + 852; r14 = 0x8027FB9u; pc = t & ~1u; goto out; }
L_8027FB8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027FBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_979(void)
{
    REGS();
    switch (pc) {
    case 0x8027FBCu: goto L_8027FBC;
    case 0x8027FC4u: goto L_8027FC4;
    case 0x8027FE6u: goto L_8027FE6;
    case 0x8028004u: goto L_8028004;
    default: goto bad;
    }
L_8027FBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003FC4u;
cyc -= 2; { u32 t = r14 + 840; r14 = 0x8027FC5u; pc = t & ~1u; goto out; }
L_8027FC4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028004;
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048FE6u;
cyc -= 2; { u32 t = r14 + 3258; r14 = 0x8027FE7u; pc = t & ~1u; goto out; }
L_8027FE6: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0x41u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8004004u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x8028005u; pc = t & ~1u; goto out; }
L_8028004: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_980(void)
{
    REGS();
    switch (pc) {
    case 0x8028008u: goto L_8028008;
    case 0x8028010u: goto L_8028010;
    case 0x8028036u: goto L_8028036;
    default: goto bad;
    }
L_8028008: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004010u;
cyc -= 2; { u32 t = r14 + 764; r14 = 0x8028011u; pc = t & ~1u; goto out; }
L_8028010: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028036;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r4 + 21, r2);
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A2036u;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x8028037u; pc = t & ~1u; goto out; }
L_8028036: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028038u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_981(void)
{
    REGS();
    switch (pc) {
    case 0x8028038u: goto L_8028038;
    case 0x8028042u: goto L_8028042;
    case 0x8028046u: goto L_8028046;
    case 0x802804Eu: goto L_802804E;
    case 0x802806Au: goto L_802806A;
    case 0x8028070u: goto L_8028070;
    default: goto bad;
    }
L_8028038: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8004042u;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x8028043u; pc = t & ~1u; goto out; }
L_8028042: cyc -= 2; r14 = 0x8078046u;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8028047u; pc = t & ~1u; goto out; }
L_8028046: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802805A;
cyc -= 2; r14 = 0x800004Eu;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x802804Fu; pc = t & ~1u; goto out; }
L_802804E: cyc -= 2; r2 = rd8(r5 + 15);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; w8(r5 + 15, r2);
L_802805A: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fc && !fz) goto L_802806A;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xAAu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8028078u; goto out; }
L_802806A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8028070u;
cyc -= 2; { u32 t = r14 + 120; r14 = 0x8028071u; pc = t & ~1u; goto out; }
L_8028070: cyc -= 2; { pc = 0x80280DEu; goto out; }
    pc = 0x8028072u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_982(void)
{
    REGS();
    switch (pc) {
    case 0x8028078u: goto L_8028078;
    case 0x802807Cu: goto L_802807C;
    case 0x8028096u: goto L_8028096;
    case 0x802809Eu: goto L_802809E;
    case 0x80280CCu: goto L_80280CC;
    case 0x80280DEu: goto L_80280DE;
    default: goto bad;
    }
L_8028078: cyc -= 2; r14 = 0x807707Cu;
cyc -= 2; { u32 t = r14 + 1244; r14 = 0x802807Du; pc = t & ~1u; goto out; }
L_802807C: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F096u;
cyc -= 2; { u32 t = r14 + 1010; r14 = 0x8028097u; pc = t & ~1u; goto out; }
L_8028096: cyc -= 2; r0 = ldr16(r5 + 18);
cyc -= 2; r1 = rd8(r5 + 30);
cyc -= 2; r14 = 0x806F09Eu;
cyc -= 2; { u32 t = r14 + 2666; r14 = 0x802809Fu; pc = t & ~1u; goto out; }
L_802809E: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80280CC;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80280CCu;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x80280CDu; pc = t & ~1u; goto out; }
L_80280CC: cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80280DE;
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80040DEu;
cyc -= 2; { u32 t = r14 + 1090; r14 = 0x80280DFu; pc = t & ~1u; goto out; }
L_80280DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80280E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_983(void)
{
    REGS();
    switch (pc) {
    case 0x80280E8u: goto L_80280E8;
    default: goto bad;
    }
L_80280E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; w8(r2 + 10, r1);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; SUBS(r1, r1, 0x11u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xC4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = r12;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r5 = r12;
cyc -= 2; ADDS(r5, r5, 0x29u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r2 = r12;
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r3);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8028172;
cyc -= 2; r0 = 0xEEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8028172: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028174u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_984(void)
{
    REGS();
    switch (pc) {
    case 0x802817Cu: goto L_802817C;
    case 0x802818Au: goto L_802818A;
    case 0x802819Cu: goto L_802819C;
    case 0x80281B0u: goto L_80281B0;
    case 0x80281BAu: goto L_80281BA;
    default: goto bad;
    }
L_802817C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r14 = 0x802818Au;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x802818Bu; pc = t & ~1u; goto out; }
L_802818A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028196;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; goto L_80281A6;
L_8028196: cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r14 = 0x802819Cu;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x802819Du; pc = t & ~1u; goto out; }
L_802819C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80281B2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0xDu; NZ(r1);
L_80281A6: cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0xAFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r14 = 0x80551B0u;
cyc -= 2; { u32 t = r14 + 3400; r14 = 0x80281B1u; pc = t & ~1u; goto out; }
L_80281B0: cyc -= 2; goto L_80281BA;
L_80281B2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x80521BAu;
cyc -= 2; { u32 t = r14 + 258; r14 = 0x80281BBu; pc = t & ~1u; goto out; }
L_80281BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80281BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_985(void)
{
    REGS();
    switch (pc) {
    case 0x80281BCu: goto L_80281BC;
    case 0x80281C6u: goto L_80281C6;
    case 0x80281D6u: goto L_80281D6;
    case 0x80281E6u: goto L_80281E6;
    case 0x80281F4u: goto L_80281F4;
    default: goto bad;
    }
L_80281BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r14 = 0x807C1C6u;
cyc -= 2; { u32 t = r14 + 738; r14 = 0x80281C7u; pc = t & ~1u; goto out; }
L_80281C6: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80281F6;
cyc -= 2; r6 = 0x2002A40u;
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0xB4u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r14 = 0x80531D6u;
cyc -= 2; { u32 t = r14 + 3702; r14 = 0x80281D7u; pc = t & ~1u; goto out; }
L_80281D6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80281DC;
cyc -= 2; w8(r5 + 0, r4);
L_80281DC: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0xB5u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r14 = 0x80531E6u;
cyc -= 2; { u32 t = r14 + 3686; r14 = 0x80281E7u; pc = t & ~1u; goto out; }
L_80281E6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80281EC;
cyc -= 2; w8(r5 + 0, r4);
L_80281EC: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C1F4u;
cyc -= 2; { u32 t = r14 + 720; r14 = 0x80281F5u; pc = t & ~1u; goto out; }
L_80281F4: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80281F6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80281FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_986(void)
{
    REGS();
    switch (pc) {
    case 0x8028200u: goto L_8028200;
    case 0x802820Au: goto L_802820A;
    case 0x8028210u: goto L_8028210;
    default: goto bad;
    }
L_8028200: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80A720Au;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x802820Bu; pc = t & ~1u; goto out; }
L_802820A: cyc -= 2; r0 = 0x579u;
cyc -= 2; r14 = 0x8055210u;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x8028211u; pc = t & ~1u; goto out; }
L_8028210: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_987(void)
{
    REGS();
    switch (pc) {
    case 0x8028218u: goto L_8028218;
    case 0x8028222u: goto L_8028222;
    case 0x8028230u: goto L_8028230;
    case 0x8028242u: goto L_8028242;
    default: goto bad;
    }
L_8028218: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CBEB8u;
cyc -= 2; r14 = 0x8001222u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x8028223u; pc = t & ~1u; goto out; }
L_8028222: cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A230u;
cyc -= 2; { u32 t = r14 + 1176; r14 = 0x8028231u; pc = t & ~1u; goto out; }
L_8028230: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8028242;
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028242;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F242u;
cyc -= 2; { u32 t = r14 + 546; r14 = 0x8028243u; pc = t & ~1u; goto out; }
L_8028242: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028244u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_988(void)
{
    REGS();
    switch (pc) {
    case 0x8028248u: goto L_8028248;
    case 0x8028258u: goto L_8028258;
    default: goto bad;
    }
L_8028248: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CBED0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000258u;
cyc -= 2; { u32 t = r14 + 3300; r14 = 0x8028259u; pc = t & ~1u; goto out; }
L_8028258: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802825Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_989(void)
{
    REGS();
    switch (pc) {
    case 0x8028260u: goto L_8028260;
    case 0x8028274u: goto L_8028274;
    case 0x802827Cu: goto L_802827C;
    case 0x802828Au: goto L_802828A;
    case 0x8028290u: goto L_8028290;
    case 0x8028296u: goto L_8028296;
    default: goto bad;
    }
L_8028260: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028274;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A274u;
cyc -= 2; { u32 t = r14 + 1188; r14 = 0x8028275u; pc = t & ~1u; goto out; }
L_8028274: cyc -= 2; r1 = 0x80CBEB8u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A27Cu;
cyc -= 2; { u32 t = r14 + 1232; r14 = 0x802827Du; pc = t & ~1u; goto out; }
L_802827C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80282BAu; goto out; }
L_802828A: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) { pc = 0x802829Cu; goto out; }
L_8028290: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028296u;
cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8028297u; pc = t & ~1u; goto out; }
L_8028296: cyc -= 2; { pc = 0x80282BAu; goto out; }
    pc = 0x8028298u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_990(void)
{
    REGS();
    switch (pc) {
    case 0x802829Cu: goto L_802829C;
    case 0x80282BAu: goto L_80282BA;
    case 0x80282E0u: goto L_80282E0;
    case 0x80282E6u: goto L_80282E6;
    default: goto bad;
    }
L_802829C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80282BA;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x7u);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80282BAu;
cyc -= 2; { u32 t = r14 + 1190; r14 = 0x80282BBu; pc = t & ~1u; goto out; }
L_80282BA: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80282E8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80282E0u;
cyc -= 2; { u32 t = r14 + 1244; r14 = 0x80282E1u; pc = t & ~1u; goto out; }
L_80282E0: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x805D2E6u;
cyc -= 2; { u32 t = r14 + 3934; r14 = 0x80282E7u; pc = t & ~1u; goto out; }
L_80282E6: cyc -= 2; w32(r4 + 84, r5);
L_80282E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80282EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_991(void)
{
    REGS();
    switch (pc) {
    case 0x80282ECu: goto L_80282EC;
    default: goto bad;
    }
L_80282EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80282EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_992(void)
{
    REGS();
    switch (pc) {
    case 0x80282F0u: goto L_80282F0;
    case 0x80282F8u: goto L_80282F8;
    case 0x8028338u: goto L_8028338;
    case 0x8028344u: goto L_8028344;
    case 0x802834Au: goto L_802834A;
    default: goto bad;
    }
L_80282F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804A2F8u;
cyc -= 2; { u32 t = r14 + 324; r14 = 0x80282F9u; pc = t & ~1u; goto out; }
L_80282F8: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802833A;
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028338u;
cyc -= 2; { u32 t = r14 + 1156; r14 = 0x8028339u; pc = t & ~1u; goto out; }
L_8028338: cyc -= 2; goto L_8028344;
L_802833A: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028344u;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x8028345u; pc = t & ~1u; goto out; }
L_8028344: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A734Au;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x802834Bu; pc = t & ~1u; goto out; }
L_802834A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028352;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
L_8028352: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028354u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_993(void)
{
    REGS();
    switch (pc) {
    case 0x8028354u: goto L_8028354;
    case 0x802838Au: goto L_802838A;
    case 0x8028392u: goto L_8028392;
    case 0x802839Au: goto L_802839A;
    case 0x80283B0u: goto L_80283B0;
    case 0x80283BCu: goto L_80283BC;
    case 0x80283D8u: goto L_80283D8;
    case 0x80283EEu: goto L_80283EE;
    case 0x80283FAu: goto L_80283FA;
    default: goto bad;
    }
L_8028354: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028366;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_8028366: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8028394;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fc || fz) goto L_802838C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802838Au;
cyc -= 2; { u32 t = r14 + 890; r14 = 0x802838Bu; pc = t & ~1u; goto out; }
L_802838A: cyc -= 2; goto L_80283D8;
L_802838C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028392u;
cyc -= 2; { u32 t = r14 + 590; r14 = 0x8028393u; pc = t & ~1u; goto out; }
L_8028392: cyc -= 2; goto L_80283D8;
L_8028394: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802839Au;
cyc -= 2; { u32 t = r14 + 782; r14 = 0x802839Bu; pc = t & ~1u; goto out; }
L_802839A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80283AA;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_80283AA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80283B0u;
cyc -= 2; { u32 t = r14 + 1232; r14 = 0x80283B1u; pc = t & ~1u; goto out; }
L_80283B0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80283D8;
cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033BCu;
cyc -= 2; { u32 t = r14 + 3674; r14 = 0x80283BDu; pc = t & ~1u; goto out; }
L_80283BC: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80283D8u;
cyc -= 2; { u32 t = r14 + 996; r14 = 0x80283D9u; pc = t & ~1u; goto out; }
L_80283D8: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (!fc || fz) goto L_80283F0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80283F4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80283EEu;
cyc -= 2; { u32 t = r14 + 834; r14 = 0x80283EFu; pc = t & ~1u; goto out; }
L_80283EE: cyc -= 2; goto L_80283F4;
L_80283F0: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
L_80283F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80283FAu;
cyc -= 2; { u32 t = r14 + 1082; r14 = 0x80283FBu; pc = t & ~1u; goto out; }
L_80283FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80283FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_994(void)
{
    REGS();
    switch (pc) {
    case 0x80283FCu: goto L_80283FC;
    case 0x8028402u: goto L_8028402;
    case 0x8028426u: goto L_8028426;
    case 0x802842Eu: goto L_802842E;
    case 0x8028454u: goto L_8028454;
    case 0x8028460u: goto L_8028460;
    default: goto bad;
    }
L_80283FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
L_8028402: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8028428;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028426u;
cyc -= 2; { u32 t = r14 + 442; r14 = 0x8028427u; pc = t & ~1u; goto out; }
L_8028426: cyc -= 2; goto L_802843E;
L_8028428: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802842Eu;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x802842Fu; pc = t & ~1u; goto out; }
L_802842E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802843E;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_802843E: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (!fc || fz) goto L_8028456;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802845A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028454u;
cyc -= 2; { u32 t = r14 + 732; r14 = 0x8028455u; pc = t & ~1u; goto out; }
L_8028454: cyc -= 2; goto L_802845A;
L_8028456: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
L_802845A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028460u;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x8028461u; pc = t & ~1u; goto out; }
L_8028460: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_995(void)
{
    REGS();
    switch (pc) {
    case 0x8028464u: goto L_8028464;
    case 0x80284A2u: goto L_80284A2;
    case 0x80284ACu: goto L_80284AC;
    case 0x80284B6u: goto L_80284B6;
    case 0x80284DAu: goto L_80284DA;
    case 0x80284FCu: goto L_80284FC;
    case 0x8028502u: goto L_8028502;
    default: goto bad;
    }
L_8028464: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80284FC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_80284AE;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz || fn != fv) goto L_80284CC;
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) goto L_8028490;
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (fz) goto L_80284C2;
cyc -= 2; goto L_80284CC;
L_8028490: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80494A2u;
cyc -= 2; { u32 t = r14 + 2046; r14 = 0x80284A3u; pc = t & ~1u; goto out; }
L_80284A2: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x8Fu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80044ACu;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x80284ADu; pc = t & ~1u; goto out; }
L_80284AC: cyc -= 2; goto L_80284E6;
L_80284AE: cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w16(r4 + 36, r2);
cyc -= 2; r14 = 0x80004B6u;
cyc -= 2; { u32 t = r14 + 2530; r14 = 0x80284B7u; pc = t & ~1u; goto out; }
L_80284B6: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; goto L_80284E4;
L_80284C2: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_80284CC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r14 = 0x80004DAu;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x80284DBu; pc = t & ~1u; goto out; }
L_80284DA: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0x22u);
L_80284E4: cyc -= 2; w8(r4 + 14, r1);
L_80284E6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80284FCu;
cyc -= 2; { u32 t = r14 + 704; r14 = 0x80284FDu; pc = t & ~1u; goto out; }
L_80284FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028502u;
cyc -= 2; { u32 t = r14 + 818; r14 = 0x8028503u; pc = t & ~1u; goto out; }
L_8028502: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_996(void)
{
    REGS();
    switch (pc) {
    case 0x8028504u: goto L_8028504;
    case 0x802850Eu: goto L_802850E;
    case 0x802851Cu: goto L_802851C;
    case 0x802851Eu: goto L_802851E;
    case 0x8028524u: goto L_8028524;
    case 0x8028554u: goto L_8028554;
    case 0x8028566u: goto L_8028566;
    default: goto bad;
    }
L_8028504: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x804950Eu;
cyc -= 2; { u32 t = r14 + 1538; r14 = 0x802850Fu; pc = t & ~1u; goto out; }
L_802850E: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_802851E;
cyc -= 2; w8(r4 + 15, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802851Cu;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x802851Du; pc = t & ~1u; goto out; }
L_802851C: cyc -= 2; { pc = 0x80285DCu; goto out; }
L_802851E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028524u;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x8028525u; pc = t & ~1u; goto out; }
L_8028524: cyc -= 2; r1 = 0x80CC06Cu;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 6);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 7);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8028570u; goto out; }
L_8028554: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028566u;
cyc -= 2; { u32 t = r14 + 506; r14 = 0x8028567u; pc = t & ~1u; goto out; }
L_8028566: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; { pc = 0x80285CAu; goto out; }
    pc = 0x802856Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_997(void)
{
    REGS();
    switch (pc) {
    case 0x8028570u: goto L_8028570;
    case 0x8028588u: goto L_8028588;
    case 0x8028592u: goto L_8028592;
    case 0x80285A8u: goto L_80285A8;
    case 0x80285B2u: goto L_80285B2;
    case 0x80285CAu: goto L_80285CA;
    case 0x80285D6u: goto L_80285D6;
    case 0x80285DCu: goto L_80285DC;
    default: goto bad;
    }
L_8028570: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) goto L_8028598;
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8004588u;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x8028589u; pc = t & ~1u; goto out; }
L_8028588: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8028592u;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x8028593u; pc = t & ~1u; goto out; }
L_8028592: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028598;
cyc -= 2; w8(r4 + 21, r5);
L_8028598: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80285B2;
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r14 = 0x80035A8u;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x80285A9u; pc = t & ~1u; goto out; }
L_80285A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A15B2u;
cyc -= 2; { u32 t = r14 + 3094; r14 = 0x80285B3u; pc = t & ~1u; goto out; }
L_80285B2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_80285CA;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
L_80285CA: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fc || fz) goto L_80285D6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD5D6u;
cyc -= 2; { u32 t = r14 + 3858; r14 = 0x80285D7u; pc = t & ~1u; goto out; }
L_80285D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035DCu;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x80285DDu; pc = t & ~1u; goto out; }
L_80285DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80285DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_998(void)
{
    REGS();
    switch (pc) {
    case 0x80285E0u: goto L_80285E0;
    case 0x80285F0u: goto L_80285F0;
    case 0x80285F4u: goto L_80285F4;
    case 0x8028602u: goto L_8028602;
    case 0x802860Au: goto L_802860A;
    case 0x802860Eu: goto L_802860E;
    case 0x8028612u: goto L_8028612;
    default: goto bad;
    }
L_80285E0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x802868Cu; goto out; }
L_80285F0: cyc -= 2; r14 = 0x80005F4u;
cyc -= 2; { u32 t = r14 + 2212; r14 = 0x80285F5u; pc = t & ~1u; goto out; }
L_80285F4: cyc -= 2; r2 = 0x80CBEE4u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
L_8028602: cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804960Au;
cyc -= 2; { u32 t = r14 + 1714; r14 = 0x802860Bu; pc = t & ~1u; goto out; }
L_802860A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8028634u; goto out; }
L_802860E: cyc -= 2; r14 = 0x8000612u;
cyc -= 2; { u32 t = r14 + 2182; r14 = 0x8028613u; pc = t & ~1u; goto out; }
L_8028612: cyc -= 2; r2 = 0x80CBEF8u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { pc = 0x8028694u; goto out; }
    pc = 0x802862Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_999(void)
{
    REGS();
    switch (pc) {
    case 0x8028634u: goto L_8028634;
    case 0x802863Au: goto L_802863A;
    case 0x8028646u: goto L_8028646;
    case 0x802864Au: goto L_802864A;
    default: goto bad;
    }
L_8028634: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804963Au;
cyc -= 2; { u32 t = r14 + 1478; r14 = 0x802863Bu; pc = t & ~1u; goto out; }
L_802863A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x83u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8028660u; goto out; }
L_8028646: cyc -= 2; r14 = 0x800064Au;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x802864Bu; pc = t & ~1u; goto out; }
L_802864A: cyc -= 2; r2 = 0x80CBEE8u;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; { pc = 0x802867Eu; goto out; }
    pc = 0x802865Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1000(void)
{
    REGS();
    switch (pc) {
    case 0x8028660u: goto L_8028660;
    case 0x8028664u: goto L_8028664;
    case 0x802867Eu: goto L_802867E;
    default: goto bad;
    }
L_8028660: cyc -= 2; r14 = 0x8000664u;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8028665u; pc = t & ~1u; goto out; }
L_8028664: cyc -= 2; r2 = 0x80CBEE8u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
L_802867E: cyc -= 2; ADDS(r0, r5, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { pc = 0x8028694u; goto out; }
    pc = 0x8028688u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1001(void)
{
    REGS();
    switch (pc) {
    case 0x802868Cu: goto L_802868C;
    case 0x8028694u: goto L_8028694;
    case 0x80286A4u: goto L_80286A4;
    default: goto bad;
    }
L_802868C: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; r0 = rd8(r4 + 21);
L_8028694: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r5 = v >> 2; NZ(r5); }
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) goto L_80286A4;
cyc -= 2; w8(r4 + 20, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80286A4u;
cyc -= 2; { u32 t = r14 + 280; r14 = 0x80286A5u; pc = t & ~1u; goto out; }
L_80286A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80286A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1002(void)
{
    REGS();
    switch (pc) {
    case 0x80286A8u: goto L_80286A8;
    case 0x80286BAu: goto L_80286BA;
    case 0x80286D4u: goto L_80286D4;
    case 0x80286E2u: goto L_80286E2;
    case 0x80286EEu: goto L_80286EE;
    default: goto bad;
    }
L_80286A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8028700;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80496BAu;
cyc -= 2; { u32 t = r14 + 1110; r14 = 0x80286BBu; pc = t & ~1u; goto out; }
L_80286BA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8028700;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80286D8;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x30u; NZ(r2);
cyc -= 2; r14 = 0x806E6D4u;
cyc -= 2; { u32 t = r14 + 4076; r14 = 0x80286D5u; pc = t & ~1u; goto out; }
L_80286D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80286FC;
L_80286D8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x806E6E2u;
cyc -= 2; { u32 t = r14 + 4062; r14 = 0x80286E3u; pc = t & ~1u; goto out; }
L_80286E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028700;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80036EEu;
cyc -= 2; { u32 t = r14 + 3950; r14 = 0x80286EFu; pc = t & ~1u; goto out; }
L_80286EE: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r5 = rd8(r5 + 20);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) goto L_8028700;
L_80286FC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8028702;
L_8028700: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028702: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1003(void)
{
    REGS();
    switch (pc) {
    case 0x8028704u: goto L_8028704;
    case 0x8028728u: goto L_8028728;
    case 0x8028730u: goto L_8028730;
    case 0x802873Au: goto L_802873A;
    case 0x8028756u: goto L_8028756;
    default: goto bad;
    }
L_8028704: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028728u;
cyc -= 2; { u32 t = r14 + 104; r14 = 0x8028729u; pc = t & ~1u; goto out; }
L_8028728: cyc -= 2; ADDS(r4, r4, 0x82u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8028730: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804973Au;
cyc -= 2; { u32 t = r14 + 1382; r14 = 0x802873Bu; pc = t & ~1u; goto out; }
L_802873A: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028756u;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x8028757u; pc = t & ~1u; goto out; }
L_8028756: cyc -= 2; ADDS(r4, r4, 0x82u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802875Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1004(void)
{
    REGS();
    switch (pc) {
    case 0x8028760u: goto L_8028760;
    case 0x8028782u: goto L_8028782;
    default: goto bad;
    }
L_8028760: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028782u;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x8028783u; pc = t & ~1u; goto out; }
L_8028782: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r4, r4, 0x82u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1005(void)
{
    REGS();
    switch (pc) {
    case 0x8028790u: goto L_8028790;
    case 0x80287BAu: goto L_80287BA;
    case 0x80287BCu: goto L_80287BC;
    case 0x80287CEu: goto L_80287CE;
    default: goto bad;
    }
L_8028790: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; w8(r2 + 15, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 36, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80287BAu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80287BBu; pc = t & ~1u; goto out; }
L_80287BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80287BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x80287FAu; goto out; }
L_80287CE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80287DCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80287D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1006(void)
{
    REGS();
    switch (pc) {
    case 0x80287F0u: goto L_80287F0;
    case 0x80287F4u: goto L_80287F4;
    case 0x80287F8u: goto L_80287F8;
    case 0x80287FAu: goto L_80287FA;
    case 0x8028802u: goto L_8028802;
    case 0x8028804u: goto L_8028804;
    default: goto bad;
    }
L_80287F0: cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; goto L_80287FA;
L_80287F4: cyc -= 2; ADDS(r2, r2, 0x8u);
cyc -= 2; goto L_80287FA;
L_80287F8: cyc -= 2; ADDS(r2, r2, 0xCu);
L_80287FA: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8003802u;
cyc -= 2; { u32 t = r14 + 2806; r14 = 0x8028803u; pc = t & ~1u; goto out; }
L_8028802: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8028804: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r0, r3, 0x4u);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x4u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_802882E;
cyc -= 2; ADDS(r0, r3, 0x5u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x5u);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_802882E;
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fc && !fz) goto L_802882E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8028830;
L_802882E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028830: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1007(void)
{
    REGS();
    switch (pc) {
    case 0x8028834u: goto L_8028834;
    case 0x802883Cu: goto L_802883C;
    case 0x8028872u: goto L_8028872;
    case 0x8028878u: goto L_8028878;
    default: goto bad;
    }
L_8028834: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802883Cu;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x802883Du; pc = t & ~1u; goto out; }
L_802883C: cyc -= 2; r1 = 0x80CC06Cu;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 6);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 7);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802886C;
cyc -= 2; w16(r4 + 36, r0);
L_802886C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD872u;
cyc -= 2; { u32 t = r14 + 3190; r14 = 0x8028873u; pc = t & ~1u; goto out; }
L_8028872: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003878u;
cyc -= 2; { u32 t = r14 + 2708; r14 = 0x8028879u; pc = t & ~1u; goto out; }
L_8028878: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802887Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1008(void)
{
    REGS();
    switch (pc) {
    case 0x8028880u: goto L_8028880;
    case 0x802888Eu: goto L_802888E;
    default: goto bad;
    }
L_8028880: cyc -= 2; r2 = 0x80CBF00u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr16(r0 + 42);
cyc -= 2; r1 = ldr16(r1 + 0);
L_802888E: cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8028898u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1009(void)
{
    REGS();
    switch (pc) {
    case 0x802889Cu: goto L_802889C;
    default: goto bad;
    }
L_802889C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r2 = ldr32(r0 + 84);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80288E4;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80288E4;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x9u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x42u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; w8(r2 + 0, r3);
L_80288E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80288E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1010(void)
{
    REGS();
    switch (pc) {
    case 0x80288E8u: goto L_80288E8;
    case 0x80288F0u: goto L_80288F0;
    default: goto bad;
    }
L_80288E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CC0F0u;
cyc -= 2; r14 = 0x80008F0u;
cyc -= 2; { u32 t = r14 + 2550; r14 = 0x80288F1u; pc = t & ~1u; goto out; }
L_80288F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80288F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1011(void)
{
    REGS();
    switch (pc) {
    case 0x80288F8u: goto L_80288F8;
    case 0x8028902u: goto L_8028902;
    case 0x8028908u: goto L_8028908;
    default: goto bad;
    }
L_80288F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CC108u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
L_8028902: cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000908u;
cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8028909u; pc = t & ~1u; goto out; }
L_8028908: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802890Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1012(void)
{
    REGS();
    switch (pc) {
    case 0x8028910u: goto L_8028910;
    case 0x8028948u: goto L_8028948;
    case 0x8028952u: goto L_8028952;
    case 0x8028964u: goto L_8028964;
    default: goto bad;
    }
L_8028910: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8028964;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x42u);
cyc -= 2; if (!fz) goto L_8028964;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8028948u;
cyc -= 2; { u32 t = r14 + 1900; r14 = 0x8028949u; pc = t & ~1u; goto out; }
L_8028948: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1952u;
cyc -= 2; { u32 t = r14 + 2166; r14 = 0x8028953u; pc = t & ~1u; goto out; }
L_8028952: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802895E;
cyc -= 2; r0 = ldr16(r1 + 54);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 54, r0);
L_802895E: cyc -= 2; r0 = 0x1BBu;
cyc -= 2; r14 = 0x8003964u;
cyc -= 2; { u32 t = r14 + 3004; r14 = 0x8028965u; pc = t & ~1u; goto out; }
L_8028964: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1013(void)
{
    REGS();
    switch (pc) {
    case 0x802896Cu: goto L_802896C;
    default: goto bad;
    }
L_802896C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802896Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1014(void)
{
    REGS();
    switch (pc) {
    case 0x8028970u: goto L_8028970;
    case 0x8028996u: goto L_8028996;
    case 0x80289ACu: goto L_80289AC;
    case 0x80289CEu: goto L_80289CE;
    case 0x80289D6u: goto L_80289D6;
    case 0x8028A0Cu: goto L_8028A0C;
    case 0x8028A1Eu: goto L_8028A1E;
    default: goto bad;
    }
L_8028970: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w8(r4 + 20, r5);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028996u;
cyc -= 2; { u32 t = r14 + 1242; r14 = 0x8028997u; pc = t & ~1u; goto out; }
L_8028996: cyc -= 2; r0 = ldr32(r4 + 124);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80289B0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807B9ACu;
cyc -= 2; { u32 t = r14 + 3164; r14 = 0x80289ADu; pc = t & ~1u; goto out; }
L_80289AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80289D8;
L_80289B0: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0xB1u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80289CEu;
cyc -= 2; { u32 t = r14 + 2146; r14 = 0x80289CFu; pc = t & ~1u; goto out; }
L_80289CE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80289D6u;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80289D7u; pc = t & ~1u; goto out; }
L_80289D6: cyc -= 2; goto L_8028A1E;
L_80289D8: cyc -= 2; w8(r4 + 14, r5);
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
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFA0Cu;
cyc -= 2; { u32 t = r14 + 2070; r14 = 0x8028A0Du; pc = t & ~1u; goto out; }
L_8028A0C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x34u);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028A1Eu;
cyc -= 2; { u32 t = r14 + 1458; r14 = 0x8028A1Fu; pc = t & ~1u; goto out; }
L_8028A1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028A20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1015(void)
{
    REGS();
    switch (pc) {
    case 0x8028A24u: goto L_8028A24;
    case 0x8028A3Eu: goto L_8028A3E;
    case 0x8028A48u: goto L_8028A48;
    case 0x8028A50u: goto L_8028A50;
    case 0x8028A58u: goto L_8028A58;
    case 0x8028A60u: goto L_8028A60;
    default: goto bad;
    }
L_8028A24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8028A36;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8028A4E;
L_8028A36: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8028A3Eu;
cyc -= 2; { u32 t = r14 + 1326; r14 = 0x8028A3Fu; pc = t & ~1u; goto out; }
L_8028A3E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028A4E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028A48u;
cyc -= 2; { u32 t = r14 + 1540; r14 = 0x8028A49u; pc = t & ~1u; goto out; }
L_8028A48: cyc -= 2; w8(r4 + 13, r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8028A4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8028A50: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A58u;
cyc -= 2; { u32 t = r14 + 2228; r14 = 0x8028A59u; pc = t & ~1u; goto out; }
L_8028A58: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_8028A60;
cyc -= 2; { pc = 0x8028B82u; goto out; }
L_8028A60: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8028A70u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8028A6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1016(void)
{
    REGS();
    switch (pc) {
    case 0x8028A84u: goto L_8028A84;
    case 0x8028AA4u: goto L_8028AA4;
    case 0x8028AA6u: goto L_8028AA6;
    case 0x8028AC8u: goto L_8028AC8;
    case 0x8028AD0u: goto L_8028AD0;
    case 0x8028AE4u: goto L_8028AE4;
    case 0x8028AF0u: goto L_8028AF0;
    case 0x8028AF6u: goto L_8028AF6;
    case 0x8028AFEu: goto L_8028AFE;
    case 0x8028B16u: goto L_8028B16;
    case 0x8028B30u: goto L_8028B30;
    case 0x8028B50u: goto L_8028B50;
    case 0x8028B52u: goto L_8028B52;
    case 0x8028B68u: goto L_8028B68;
    case 0x8028B80u: goto L_8028B80;
    case 0x8028B82u: goto L_8028B82;
    case 0x8028B8Au: goto L_8028B8A;
    case 0x8028B96u: goto L_8028B96;
    default: goto bad;
    }
L_8028A84: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028B82;
cyc -= 2; w8(r4 + 13, r6);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028AA4u;
cyc -= 2; { u32 t = r14 + 1292; r14 = 0x8028AA5u; pc = t & ~1u; goto out; }
L_8028AA4: cyc -= 2; goto L_8028B48;
L_8028AA6: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8028AD2;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028AC8u;
cyc -= 2; { u32 t = r14 + 1256; r14 = 0x8028AC9u; pc = t & ~1u; goto out; }
L_8028AC8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8028AD0u;
cyc -= 2; { u32 t = r14 + 1508; r14 = 0x8028AD1u; pc = t & ~1u; goto out; }
L_8028AD0: cyc -= 2; goto L_8028B82;
L_8028AD2: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8028B82;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028AE4u;
cyc -= 2; { u32 t = r14 + 1228; r14 = 0x8028AE5u; pc = t & ~1u; goto out; }
L_8028AE4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028AF0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8028AF0u;
cyc -= 2; { u32 t = r14 + 1476; r14 = 0x8028AF1u; pc = t & ~1u; goto out; }
L_8028AF0: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_8028B82;
L_8028AF6: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028AFEu;
cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8028AFFu; pc = t & ~1u; goto out; }
L_8028AFE: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028B82;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049B16u;
cyc -= 2; { u32 t = r14 + 2962; r14 = 0x8028B17u; pc = t & ~1u; goto out; }
L_8028B16: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8028B82;
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_8028B82;
L_8028B30: cyc -= 2; r6 = 0x2u; NZ(r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028B82;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8028B48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8028B50u;
cyc -= 2; { u32 t = r14 + 1380; r14 = 0x8028B51u; pc = t & ~1u; goto out; }
L_8028B50: cyc -= 2; goto L_8028B82;
L_8028B52: cyc -= 2; r6 = 0x2u; NZ(r6);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8028B82;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8028B68u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x8028B69u; pc = t & ~1u; goto out; }
L_8028B68: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8028B90;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028B80u;
cyc -= 2; { u32 t = r14 + 1072; r14 = 0x8028B81u; pc = t & ~1u; goto out; }
L_8028B80: cyc -= 2; goto L_8028B9E;
L_8028B82: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8028B8Au;
cyc -= 2; { u32 t = r14 + 994; r14 = 0x8028B8Bu; pc = t & ~1u; goto out; }
L_8028B8A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8028B9E;
L_8028B90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028B96u;
cyc -= 2; { u32 t = r14 + 1082; r14 = 0x8028B97u; pc = t & ~1u; goto out; }
L_8028B96: cyc -= 2; w8(r4 + 13, r5);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r5);
L_8028B9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028BA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1017(void)
{
    REGS();
    switch (pc) {
    case 0x8028BA0u: goto L_8028BA0;
    case 0x8028BCEu: goto L_8028BCE;
    case 0x8028BD6u: goto L_8028BD6;
    case 0x8028C14u: goto L_8028C14;
    case 0x8028C1Cu: goto L_8028C1C;
    case 0x8028C42u: goto L_8028C42;
    case 0x8028C4Cu: goto L_8028C4C;
    case 0x8028C52u: goto L_8028C52;
    case 0x8028C58u: goto L_8028C58;
    case 0x8028C5Eu: goto L_8028C5E;
    default: goto bad;
    }
L_8028BA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028BB0;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8028BF0;
cyc -= 2; goto L_8028C52;
L_8028BB0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8028BEA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028C52;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028BCEu;
cyc -= 2; { u32 t = r14 + 994; r14 = 0x8028BCFu; pc = t & ~1u; goto out; }
L_8028BCE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8028BD6u;
cyc -= 2; { u32 t = r14 + 1246; r14 = 0x8028BD7u; pc = t & ~1u; goto out; }
L_8028BD6: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_8028C52;
L_8028BEA: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8028C52;
L_8028BF0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028C52;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028C14u;
cyc -= 2; { u32 t = r14 + 1184; r14 = 0x8028C15u; pc = t & ~1u; goto out; }
L_8028C14: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049C1Cu;
cyc -= 2; { u32 t = r14 + 2812; r14 = 0x8028C1Du; pc = t & ~1u; goto out; }
L_8028C1C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8028C42;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 54);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DC42u;
cyc -= 2; { u32 t = r14 + 486; r14 = 0x8028C43u; pc = t & ~1u; goto out; }
L_8028C42: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BC4Cu;
cyc -= 2; { u32 t = r14 + 2720; r14 = 0x8028C4Du; pc = t & ~1u; goto out; }
L_8028C4C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028C52u;
cyc -= 2; { u32 t = r14 + 1502; r14 = 0x8028C53u; pc = t & ~1u; goto out; }
L_8028C52: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C58u;
cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8028C59u; pc = t & ~1u; goto out; }
L_8028C58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C5Eu;
cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8028C5Fu; pc = t & ~1u; goto out; }
L_8028C5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028C60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1018(void)
{
    REGS();
    switch (pc) {
    case 0x8028C60u: goto L_8028C60;
    case 0x8028C8Eu: goto L_8028C8E;
    case 0x8028C96u: goto L_8028C96;
    case 0x8028CAEu: goto L_8028CAE;
    case 0x8028CB4u: goto L_8028CB4;
    case 0x8028CBAu: goto L_8028CBA;
    case 0x8028CC0u: goto L_8028CC0;
    default: goto bad;
    }
L_8028C60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8028CAE;
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8028C90;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8028CAE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049C8Eu;
cyc -= 2; { u32 t = r14 + 2730; r14 = 0x8028C8Fu; pc = t & ~1u; goto out; }
L_8028C8E: cyc -= 2; goto L_8028CAE;
L_8028C90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028C96u;
cyc -= 2; { u32 t = r14 + 794; r14 = 0x8028C97u; pc = t & ~1u; goto out; }
L_8028C96: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8028CA4;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028CAE;
L_8028CA4: cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8028CAEu;
cyc -= 2; { u32 t = r14 + 1030; r14 = 0x8028CAFu; pc = t & ~1u; goto out; }
L_8028CAE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CB4u;
cyc -= 2; { u32 t = r14 + 1624; r14 = 0x8028CB5u; pc = t & ~1u; goto out; }
L_8028CB4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CBAu;
cyc -= 2; { u32 t = r14 + 2106; r14 = 0x8028CBBu; pc = t & ~1u; goto out; }
L_8028CBA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028CC0u;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x8028CC1u; pc = t & ~1u; goto out; }
L_8028CC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028CC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1019(void)
{
    REGS();
    switch (pc) {
    case 0x8028CC4u: goto L_8028CC4;
    case 0x8028CD6u: goto L_8028CD6;
    case 0x8028CDCu: goto L_8028CDC;
    case 0x8028CE0u: goto L_8028CE0;
    case 0x8028CE4u: goto L_8028CE4;
    case 0x8028CE8u: goto L_8028CE8;
    case 0x8028CF4u: goto L_8028CF4;
    case 0x8028CFAu: goto L_8028CFA;
    case 0x8028CFEu: goto L_8028CFE;
    case 0x8028D04u: goto L_8028D04;
    case 0x8028D06u: goto L_8028D06;
    case 0x8028D0Au: goto L_8028D0A;
    default: goto bad;
    }
L_8028CC4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = ldr32(r5 + 124);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8028DA0u; goto out; }
L_8028CD6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8028CDCu;
cyc -= 2; { u32 t = r14 + 1108; r14 = 0x8028CDDu; pc = t & ~1u; goto out; }
L_8028CDC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8028DA0u; goto out; }
L_8028CE0: cyc -= 2; r14 = 0x8055CE4u;
cyc -= 2; { u32 t = r14 + 468; r14 = 0x8028CE5u; pc = t & ~1u; goto out; }
L_8028CE4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8028DA0u; goto out; }
L_8028CE8: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; r1 = ldr16(r6 + 2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8028D94u; goto out; }
L_8028CF4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8028CFAu;
cyc -= 2; { u32 t = r14 + 1206; r14 = 0x8028CFBu; pc = t & ~1u; goto out; }
L_8028CFA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8028D18u; goto out; }
L_8028CFE: cyc -= 2; r0 = 0x2904u;
cyc -= 2; r14 = 0x8055D04u;
cyc -= 2; { u32 t = r14 + 500; r14 = 0x8028D05u; pc = t & ~1u; goto out; }
L_8028D04: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028D06: cyc -= 2; r14 = 0x8077D0Au;
cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8028D0Bu; pc = t & ~1u; goto out; }
L_8028D0A: cyc -= 2; { pc = 0x8028DA0u; goto out; }
    pc = 0x8028D0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1020(void)
{
    REGS();
    switch (pc) {
    case 0x8028D18u: goto L_8028D18;
    case 0x8028D20u: goto L_8028D20;
    case 0x8028D28u: goto L_8028D28;
    case 0x8028D32u: goto L_8028D32;
    case 0x8028D36u: goto L_8028D36;
    case 0x8028D38u: goto L_8028D38;
    case 0x8028D44u: goto L_8028D44;
    case 0x8028D54u: goto L_8028D54;
    case 0x8028D6Au: goto L_8028D6A;
    default: goto bad;
    }
L_8028D18: cyc -= 2; r0 = ldr16(r6 + 2);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8051D20u;
cyc -= 2; { u32 t = r14 + 1480; r14 = 0x8028D21u; pc = t & ~1u; goto out; }
L_8028D20: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r7 = v >> 2; NZ(r7); }
cyc -= 2; CMP(r7, 0x1u);
cyc -= 2; if (fz) { pc = 0x8028D70u; goto out; }
L_8028D28: cyc -= 2; CMP(r7, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8028D32;
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_8028D38;
cyc -= 2; { pc = 0x8028DA0u; goto out; }
L_8028D32: cyc -= 2; CMP(r7, 0x2u);
cyc -= 2; if (fz) { pc = 0x8028D7Eu; goto out; }
L_8028D36: cyc -= 2; { pc = 0x8028DA0u; goto out; }
L_8028D38: cyc -= 2; r1 = rd8(r6 + 9);
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (!fz) goto L_8028D4C;
cyc -= 2; r4 = 0x80CC0E8u;
cyc -= 2; r14 = 0x8000D44u;
cyc -= 2; { u32 t = r14 + 340; r14 = 0x8028D45u; pc = t & ~1u; goto out; }
L_8028D44: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r1 = rd8(r1 + 0);
L_8028D4C: cyc -= 2; r0 = rd8(r6 + 8);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A6D54u;
cyc -= 2; { u32 t = r14 + 1700; r14 = 0x8028D55u; pc = t & ~1u; goto out; }
L_8028D54: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8028D6Au;
cyc -= 2; { u32 t = r14 + 842; r14 = 0x8028D6Bu; pc = t & ~1u; goto out; }
L_8028D6A: cyc -= 2; { pc = 0x8028DB6u; goto out; }
    pc = 0x8028D6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1021(void)
{
    REGS();
    switch (pc) {
    case 0x8028D70u: goto L_8028D70;
    case 0x8028D7Au: goto L_8028D7A;
    case 0x8028D7Eu: goto L_8028D7E;
    case 0x8028D88u: goto L_8028D88;
    case 0x8028D92u: goto L_8028D92;
    case 0x8028D94u: goto L_8028D94;
    case 0x8028D9Au: goto L_8028D9A;
    case 0x8028DA0u: goto L_8028DA0;
    case 0x8028DA6u: goto L_8028DA6;
    case 0x8028DB6u: goto L_8028DB6;
    default: goto bad;
    }
L_8028D70: cyc -= 2; r0 = rd8(r6 + 8);
cyc -= 2; r1 = rd8(r6 + 9);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A6D7Au;
cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8028D7Bu; pc = t & ~1u; goto out; }
L_8028D7A: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_8028D8A;
L_8028D7E: cyc -= 2; r0 = rd8(r6 + 8);
cyc -= 2; r1 = rd8(r6 + 9);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A6D88u;
cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8028D89u; pc = t & ~1u; goto out; }
L_8028D88: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8028D8A: cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8028D92u;
cyc -= 2; { u32 t = r14 + 1134; r14 = 0x8028D93u; pc = t & ~1u; goto out; }
L_8028D92: cyc -= 2; goto L_8028DB6;
L_8028D94: cyc -= 2; r0 = 0x2903u;
cyc -= 2; r14 = 0x8055D9Au;
cyc -= 2; { u32 t = r14 + 350; r14 = 0x8028D9Bu; pc = t & ~1u; goto out; }
L_8028D9A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8077DA0u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8028DA1u; pc = t & ~1u; goto out; }
L_8028DA0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003DA6u;
cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8028DA7u; pc = t & ~1u; goto out; }
L_8028DA6: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8028DB6u;
cyc -= 2; { u32 t = r14 + 766; r14 = 0x8028DB7u; pc = t & ~1u; goto out; }
L_8028DB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028DB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1022(void)
{
    REGS();
    switch (pc) {
    case 0x8028DBCu: goto L_8028DBC;
    case 0x8028DC8u: goto L_8028DC8;
    case 0x8028DD0u: goto L_8028DD0;
    case 0x8028DD6u: goto L_8028DD6;
    default: goto bad;
    }
L_8028DBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) { pc = 0x8028DE0u; goto out; }
L_8028DC8: cyc -= 2; ADDS(r4, r4, 0x81u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8028E0Eu; goto out; }
L_8028DD0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8077DD6u;
cyc -= 2; { u32 t = r14 + 1766; r14 = 0x8028DD7u; pc = t & ~1u; goto out; }
L_8028DD6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { pc = 0x8028E0Eu; goto out; }
    pc = 0x8028DDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1023(void)
{
    REGS();
    switch (pc) {
    case 0x8028DE0u: goto L_8028DE0;
    case 0x8028DE6u: goto L_8028DE6;
    case 0x8028DFCu: goto L_8028DFC;
    case 0x8028E02u: goto L_8028E02;
    case 0x8028E08u: goto L_8028E08;
    case 0x8028E0Eu: goto L_8028E0E;
    default: goto bad;
    }
L_8028DE0: cyc -= 2; r0 = 0x2902u;
cyc -= 2; r14 = 0x8055DE6u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x8028DE7u; pc = t & ~1u; goto out; }
L_8028DE6: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028DFCu;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x8028DFDu; pc = t & ~1u; goto out; }
L_8028DFC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8077E02u;
cyc -= 2; { u32 t = r14 + 1722; r14 = 0x8028E03u; pc = t & ~1u; goto out; }
L_8028E02: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E08u;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x8028E09u; pc = t & ~1u; goto out; }
L_8028E08: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E0Eu;
cyc -= 2; { u32 t = r14 + 1278; r14 = 0x8028E0Fu; pc = t & ~1u; goto out; }
L_8028E0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028E10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1024(void)
{
    REGS();
    switch (pc) {
    case 0x8028E14u: goto L_8028E14;
    case 0x8028E36u: goto L_8028E36;
    case 0x8028E40u: goto L_8028E40;
    case 0x8028E46u: goto L_8028E46;
    case 0x8028E4Cu: goto L_8028E4C;
    case 0x8028E52u: goto L_8028E52;
    default: goto bad;
    }
L_8028E14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8028E46;
cyc -= 2; r5 = ldr32(r4 + 124);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = ldr16(r5 + 10);
cyc -= 2; r14 = 0x807BE36u;
cyc -= 2; { u32 t = r14 + 1982; r14 = 0x8028E37u; pc = t & ~1u; goto out; }
L_8028E36: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8028E40;
cyc -= 2; r0 = ldr16(r5 + 10);
cyc -= 2; r14 = 0x807BE40u;
cyc -= 2; { u32 t = r14 + 2200; r14 = 0x8028E41u; pc = t & ~1u; goto out; }
L_8028E40: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8077E46u;
cyc -= 2; { u32 t = r14 + 1654; r14 = 0x8028E47u; pc = t & ~1u; goto out; }
L_8028E46: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E4Cu;
cyc -= 2; { u32 t = r14 + 1704; r14 = 0x8028E4Du; pc = t & ~1u; goto out; }
L_8028E4C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E52u;
cyc -= 2; { u32 t = r14 + 1210; r14 = 0x8028E53u; pc = t & ~1u; goto out; }
L_8028E52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028E54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

