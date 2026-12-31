#include "rec.h"

void eu_rec_2785(void)
{
    REGS();
    switch (pc) {
    case 0x8049F64u: goto L_8049F64;
    case 0x8049FC4u: goto L_8049FC4;
    case 0x8049FC8u: goto L_8049FC8;
    case 0x804A012u: goto L_804A012;
    case 0x804A016u: goto L_804A016;
    default: goto bad;
    }
L_8049F64: cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r2, r0, 0x4u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r7 = 0x5u; NZ(r7);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fc && !fz) goto L_8049F78;
cyc -= 2; r7 = 0xAu; NZ(r7);
L_8049F78: cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r8_ = r3;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r2, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; r10 = r3;
cyc -= 2; r2 = r10;
cyc -= 2; ADDS(r2, r2, 0xAu);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 = r9;
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r2 + r3);
cyc -= 2; r3 = r10;
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r6; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r1, r5, r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r10 = r2;
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; r14 = 0x8049FC4u;
cyc -= 2; { u32 t = r14 + 532; r14 = 0x8049FC5u; pc = t & ~1u; goto out; }
L_8049FC4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804A024u; goto out; }
L_8049FC8: cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; ADDS(r2, r0, 0x4u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r7 ^= r0; NZ(r7);
cyc -= 2; r3 = r8_;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r2, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xAu);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r4 = r9;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r4 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r2, r4, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r6; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r3 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; ADDS(r1, r5, r1);
cyc -= 2; r2 = r10;
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; r14 = 0x804A012u;
cyc -= 2; { u32 t = r14 + 454; r14 = 0x804A013u; pc = t & ~1u; goto out; }
L_804A012: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804A024u; goto out; }
L_804A016: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x804A026u; goto out; }
    pc = 0x804A01Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2786(void)
{
    REGS();
    switch (pc) {
    case 0x804A024u: goto L_804A024;
    case 0x804A026u: goto L_804A026;
    default: goto bad;
    }
L_804A024: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_804A026: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A032u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2787(void)
{
    REGS();
    switch (pc) {
    case 0x804A034u: goto L_804A034;
    case 0x804A050u: goto L_804A050;
    case 0x804A0AAu: goto L_804A0AA;
    case 0x804A0B0u: goto L_804A0B0;
    case 0x804A0FCu: goto L_804A0FC;
    case 0x804A100u: goto L_804A100;
    default: goto bad;
    }
L_804A034: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r10 = r1;
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r1 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x804A10Cu; goto out; }
L_804A050: cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r5 + r4);
cyc -= 2; SUBS(r4, r0, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r8_ = r2;
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fc && !fz) goto L_804A068;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r8_ = r0;
L_804A068: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r9 = r2;
cyc -= 2; r3 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; SUBS(r1, r1, 0xAu);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r7 = 0x3Fu; NZ(r7);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r2, r4, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r2 &= r7; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; r4 = r10;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r4 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r1, r4, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r7; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r1, r6, r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = r8_;
cyc -= 2; r14 = 0x804A0AAu;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x804A0ABu; pc = t & ~1u; goto out; }
L_804A0AA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804A0B0;
cyc -= 2; { pc = 0x804A1CCu; goto out; }
L_804A0B0: cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; ADDS(r4, r0, 0x4u);
cyc -= 2; r0 = r8_;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; r5 = r9;
cyc -= 2; r3 = ldr16(r5 + 6);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; SUBS(r1, r1, 0xAu);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r4, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r2 &= r7; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; r4 = r10;
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; SUBS(r1, r1, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r7; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r1, r6, r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = r8_;
cyc -= 2; r14 = 0x804A0FCu;
cyc -= 2; { u32 t = r14 + 220; r14 = 0x804A0FDu; pc = t & ~1u; goto out; }
L_804A0FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804A1CCu; goto out; }
L_804A100: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; { pc = 0x804A1CEu; goto out; }
    pc = 0x804A104u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2788(void)
{
    REGS();
    switch (pc) {
    case 0x804A10Cu: goto L_804A10C;
    case 0x804A168u: goto L_804A168;
    case 0x804A16Cu: goto L_804A16C;
    case 0x804A1BAu: goto L_804A1BA;
    case 0x804A1BEu: goto L_804A1BE;
    default: goto bad;
    }
L_804A10C: cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r5 + r4);
cyc -= 2; SUBS(r4, r0, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r8_ = r2;
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fc && !fz) goto L_804A124;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r8_ = r0;
L_804A124: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r9 = r2;
cyc -= 2; r3 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAu);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r7 = 0x3Fu; NZ(r7);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r2, r4, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r2 &= r7; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; r4 = r10;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r4 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r1, r4, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r7; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r1, r6, r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r3 = r8_;
cyc -= 2; r14 = 0x804A168u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x804A169u; pc = t & ~1u; goto out; }
L_804A168: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804A1CCu; goto out; }
L_804A16C: cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; ADDS(r4, r0, 0x4u);
cyc -= 2; r0 = r8_;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; r5 = r9;
cyc -= 2; r3 = ldr16(r5 + 6);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAu);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r4, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r2 &= r7; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; r4 = r10;
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; SUBS(r1, r1, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r7; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r1, r6, r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r3 = r8_;
cyc -= 2; r14 = 0x804A1BAu;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x804A1BBu; pc = t & ~1u; goto out; }
L_804A1BA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804A1CCu; goto out; }
L_804A1BE: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; { pc = 0x804A1CEu; goto out; }
    pc = 0x804A1C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2789(void)
{
    REGS();
    switch (pc) {
    case 0x804A1CCu: goto L_804A1CC;
    case 0x804A1CEu: goto L_804A1CE;
    case 0x804A1D8u: goto L_804A1D8;
    case 0x804A1E0u: goto L_804A1E0;
    case 0x804A1FAu: goto L_804A1FA;
    default: goto bad;
    }
L_804A1CC: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_804A1CE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804A1D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (fz) goto L_804A1FA;
L_804A1E0: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804A1F4;
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) goto L_804A1F0;
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804A1F4;
L_804A1F0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_804A1FC;
L_804A1F4: cyc -= 2; ADDS(r4, r4, r2);
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804A1E0u; goto out; } goto L_804A1E0; }
L_804A1FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804A1FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A1FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2790(void)
{
    REGS();
    switch (pc) {
    case 0x804A200u: goto L_804A200;
    case 0x804A25Cu: goto L_804A25C;
    case 0x804A26Cu: goto L_804A26C;
    default: goto bad;
    }
L_804A200: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x6Du);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; r4 = 0x40u; NZ(r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Du);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806F25Cu;
cyc -= 2; { u32 t = r14 + 592; r14 = 0x804A25Du; pc = t & ~1u; goto out; }
L_804A25C: cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_804A26C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x805826Cu;
cyc -= 2; { u32 t = r14 + 204; r14 = 0x804A26Du; pc = t & ~1u; goto out; }
L_804A26C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A26Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2791(void)
{
    REGS();
    switch (pc) {
    case 0x804A270u: goto L_804A270;
    default: goto bad;
    }
L_804A270: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 9);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80D2384u;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_804A28C;
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = ldr32(r2 + 4);
cyc -= 2; ADDS(r2, r1, r0);
L_804A28C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A290u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2792(void)
{
    REGS();
    switch (pc) {
    case 0x804A298u: goto L_804A298;
    case 0x804A2AEu: goto L_804A2AE;
    case 0x804A2B8u: goto L_804A2B8;
    case 0x804A2DCu: goto L_804A2DC;
    case 0x804A35Au: goto L_804A35A;
    case 0x804A38Cu: goto L_804A38C;
    case 0x804A3B8u: goto L_804A3B8;
    default: goto bad;
    }
L_804A298: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804A2A8;
cyc -= 2; goto L_804A3D2;
L_804A2A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80492AEu;
cyc -= 2; { u32 t = r14 + 4034; r14 = 0x804A2AFu; pc = t & ~1u; goto out; }
L_804A2AE: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x804A2B8u;
cyc -= 2; { u32 t = r14 + 292; r14 = 0x804A2B9u; pc = t & ~1u; goto out; }
L_804A2B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804A2C0;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_804A3D4;
L_804A2C0: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r4 + 16, r2);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804A2DA;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r4 + 16, r2);
L_804A2DA: cyc -= 2; r0 = ldr16(r5 + 8);
L_804A2DC: cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804A2F6;
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v << 26; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_804A2F6: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r6 = 0x7u; NZ(r6);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v >> 26; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; r7 = 0x3u; NZ(r7);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804A32E;
cyc -= 2; r0 = ldr16(r5 + 12);
cyc -= 2; w16(r4 + 36, r0);
L_804A32E: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x45u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804A354;
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_804A354: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801635Au;
cyc -= 2; { u32 t = r14 + 1774; r14 = 0x804A35Bu; pc = t & ~1u; goto out; }
L_804A35A: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Du);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804A3D2;
cyc -= 2; r2 = 0x80D35A0u;
cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r6 &= r1; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = asr_r(r2, r0 & 255, &fc); NZ(r2);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_804A3D2;
cyc -= 2; SUBS(r1, r2, 0x1u);
cyc -= 2; r0 = 0xA9u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A138Cu;
cyc -= 2; { u32 t = r14 + 3568; r14 = 0x804A38Du; pc = t & ~1u; goto out; }
L_804A38C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_804A3D2;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r7; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; w32(r2 + 80, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x806F3B8u;
cyc -= 2; { u32 t = r14 + 172; r14 = 0x804A3B9u; pc = t & ~1u; goto out; }
L_804A3B8: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
L_804A3D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804A3D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A3D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2793(void)
{
    REGS();
    switch (pc) {
    case 0x804A3DCu: goto L_804A3DC;
    case 0x804A3EAu: goto L_804A3EA;
    case 0x804A3F4u: goto L_804A3F4;
    default: goto bad;
    }
L_804A3DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x804A42Eu; goto out; }
L_804A3EA: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804A404u; goto out; }
L_804A3F4: cyc -= 2; r0 = 0x3FFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x804A42Eu; goto out; }
    pc = 0x804A400u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2794(void)
{
    REGS();
    switch (pc) {
    case 0x804A404u: goto L_804A404;
    case 0x804A41Cu: goto L_804A41C;
    case 0x804A426u: goto L_804A426;
    case 0x804A42Eu: goto L_804A42E;
    case 0x804A436u: goto L_804A436;
    default: goto bad;
    }
L_804A404: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804A41E;
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v >> 20; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80AD41Cu;
cyc -= 2; { u32 t = r14 + 872; r14 = 0x804A41Du; pc = t & ~1u; goto out; }
L_804A41C: cyc -= 2; goto L_804A426;
L_804A41E: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD426u;
cyc -= 2; { u32 t = r14 + 750; r14 = 0x804A427u; pc = t & ~1u; goto out; }
L_804A426: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804A42E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_804A438;
L_804A42E: cyc -= 2; r1 = ldr16(r5 + 2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C436u;
cyc -= 2; { u32 t = r14 + 3138; r14 = 0x804A437u; pc = t & ~1u; goto out; }
L_804A436: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804A438: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A43Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2795(void)
{
    REGS();
    switch (pc) {
    case 0x804A43Cu: goto L_804A43C;
    case 0x804A44Cu: goto L_804A44C;
    case 0x804A480u: goto L_804A480;
    default: goto bad;
    }
L_804A43C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804A4ECu; goto out; }
L_804A44C: cyc -= 2; r0 = rd8(r2 + 9);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80D34C0u;
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x68u);
cyc -= 2; r1 = rd8(r4 + 22);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_804A460;
cyc -= 2; r1 = rd8(r3 + 0);
L_804A460: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 23);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_804A470;
cyc -= 2; r1 = rd8(r3 + 1);
L_804A470: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = ldr16(r4 + 28);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x804A490u; goto out; }
L_804A480: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; { pc = 0x804A4A0u; goto out; }
    pc = 0x804A488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2796(void)
{
    REGS();
    switch (pc) {
    case 0x804A490u: goto L_804A490;
    case 0x804A4A0u: goto L_804A4A0;
    case 0x804A4B6u: goto L_804A4B6;
    default: goto bad;
    }
L_804A490: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r0 = ldrsh(r2 + r5);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn != fv) goto L_804A4A8;
cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; SUBS(r0, r0, r1);
L_804A4A0: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_804A4AE;
L_804A4A8: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r3);
L_804A4AE: cyc -= 2; r1 = ldr16(r4 + 30);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x804A4C4u; goto out; }
L_804A4B6: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; { pc = 0x804A4D4u; goto out; }
    pc = 0x804A4BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2797(void)
{
    REGS();
    switch (pc) {
    case 0x804A4C4u: goto L_804A4C4;
    case 0x804A4D4u: goto L_804A4D4;
    case 0x804A4ECu: goto L_804A4EC;
    default: goto bad;
    }
L_804A4C4: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r2 + r4);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn != fv) goto L_804A4DC;
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; SUBS(r0, r0, r1);
L_804A4D4: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_804A4E2;
L_804A4DC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; w16(r0 + 0, r3);
L_804A4E2: cyc -= 2; ADDS(r2, r2, 0x6Du);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_804A4EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A4EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2798(void)
{
    REGS();
    switch (pc) {
    case 0x804A4F0u: goto L_804A4F0;
    case 0x804A4FAu: goto L_804A4FA;
    case 0x804A4FCu: goto L_804A4FC;
    case 0x804A51Cu: goto L_804A51C;
    case 0x804A526u: goto L_804A526;
    case 0x804A530u: goto L_804A530;
    case 0x804A538u: goto L_804A538;
    case 0x804A548u: goto L_804A548;
    case 0x804A566u: goto L_804A566;
    case 0x804A56Au: goto L_804A56A;
    case 0x804A570u: goto L_804A570;
    case 0x804A574u: goto L_804A574;
    default: goto bad;
    }
L_804A4F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 9);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x804A4FAu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x804A4FBu; pc = t & ~1u; goto out; }
L_804A4FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804A4FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r9 = r1;
cyc -= 2; r10 = r2;
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x6Du);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804A580u; goto out; }
L_804A51C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804A526;
cyc -= 2; { pc = 0x804A69Eu; goto out; }
L_804A526: cyc -= 2; r1 = rd8(r5 + 9);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1530u;
cyc -= 2; { u32 t = r14 + 3148; r14 = 0x804A531u; pc = t & ~1u; goto out; }
L_804A530: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_804A538;
cyc -= 2; { pc = 0x804A69Eu; goto out; }
L_804A538: cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x806E548u;
cyc -= 2; { u32 t = r14 + 3904; r14 = 0x804A549u; pc = t & ~1u; goto out; }
L_804A548: cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 9);
cyc -= 2; CMP(r0, 0x37u);
cyc -= 2; if (!fz) goto L_804A566;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804A566;
cyc -= 2; r14 = 0x805D566u;
cyc -= 2; { u32 t = r14 + 3234; r14 = 0x804A567u; pc = t & ~1u; goto out; }
L_804A566: cyc -= 2; r14 = 0x807C56Au;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x804A56Bu; pc = t & ~1u; goto out; }
L_804A56A: cyc -= 2; r0 = 0x80100000u;
cyc -= 2; r14 = 0x80A2570u;
cyc -= 2; { u32 t = r14 + 1296; r14 = 0x804A571u; pc = t & ~1u; goto out; }
L_804A570: cyc -= 2; r14 = 0x805D574u;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x804A575u; pc = t & ~1u; goto out; }
L_804A574: cyc -= 2; { pc = 0x804A69Eu; goto out; }
    pc = 0x804A576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2799(void)
{
    REGS();
    switch (pc) {
    case 0x804A580u: goto L_804A580;
    case 0x804A594u: goto L_804A594;
    case 0x804A59Au: goto L_804A59A;
    case 0x804A5B8u: goto L_804A5B8;
    case 0x804A5C2u: goto L_804A5C2;
    case 0x804A5E6u: goto L_804A5E6;
    case 0x804A5F0u: goto L_804A5F0;
    case 0x804A602u: goto L_804A602;
    default: goto bad;
    }
L_804A580: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x3Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804A650u; goto out; }
L_804A594: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804959Au;
cyc -= 2; { u32 t = r14 + 1142; r14 = 0x804A59Bu; pc = t & ~1u; goto out; }
L_804A59A: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805D5B8u;
cyc -= 2; { u32 t = r14 + 2160; r14 = 0x804A5B9u; pc = t & ~1u; goto out; }
L_804A5B8: cyc -= 2; r1 = rd8(r5 + 9);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A15C2u;
cyc -= 2; { u32 t = r14 + 3002; r14 = 0x804A5C3u; pc = t & ~1u; goto out; }
L_804A5C2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_804A5E6;
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r2 = r8_;
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = r9;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = r10;
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E5E6u;
cyc -= 2; { u32 t = r14 + 3710; r14 = 0x804A5E7u; pc = t & ~1u; goto out; }
L_804A5E6: cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804A608u; goto out; }
L_804A5F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805D602u;
cyc -= 2; { u32 t = r14 + 3138; r14 = 0x804A603u; pc = t & ~1u; goto out; }
L_804A602: cyc -= 2; { pc = 0x804A69Eu; goto out; }
    pc = 0x804A604u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2800(void)
{
    REGS();
    switch (pc) {
    case 0x804A608u: goto L_804A608;
    case 0x804A64Eu: goto L_804A64E;
    case 0x804A650u: goto L_804A650;
    case 0x804A65Au: goto L_804A65A;
    case 0x804A678u: goto L_804A678;
    case 0x804A69Eu: goto L_804A69E;
    default: goto bad;
    }
L_804A608: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (!fz) goto L_804A650;
cyc -= 2; r0 = rd8(r5 + 28);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_804A636;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_804A646;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_804A646;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_804A646;
L_804A636: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_804A646;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_804A646: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 80, r0);
cyc -= 2; r14 = 0x805D64Eu;
cyc -= 2; { u32 t = r14 + 3002; r14 = 0x804A64Fu; pc = t & ~1u; goto out; }
L_804A64E: cyc -= 2; goto L_804A69E;
L_804A650: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804A65C;
cyc -= 2; r14 = 0x805D65Au;
cyc -= 2; { u32 t = r14 + 2990; r14 = 0x804A65Bu; pc = t & ~1u; goto out; }
L_804A65A: cyc -= 2; goto L_804A69E;
L_804A65C: cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804A67A;
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x805D678u;
cyc -= 2; { u32 t = r14 + 1968; r14 = 0x804A679u; pc = t & ~1u; goto out; }
L_804A678: cyc -= 2; goto L_804A69E;
L_804A67A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) goto L_804A69E;
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804A692;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_804A69C;
L_804A692: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_804A69C: cyc -= 2; w8(r5 + 24, r0);
L_804A69E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A6A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2801(void)
{
    REGS();
    switch (pc) {
    case 0x804A6A8u: goto L_804A6A8;
    case 0x804A6B4u: goto L_804A6B4;
    case 0x804A6C4u: goto L_804A6C4;
    case 0x804A6C8u: goto L_804A6C8;
    default: goto bad;
    }
L_804A6A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r14 = 0x80A76B4u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x804A6B5u; pc = t & ~1u; goto out; }
L_804A6B4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_804A6C4;
cyc -= 2; w8(r4 + 10, r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E6C4u;
cyc -= 2; { u32 t = r14 + 3488; r14 = 0x804A6C5u; pc = t & ~1u; goto out; }
L_804A6C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804A6C8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r12 = r3;
cyc -= 2; r4 = ldr32(r5 + 104);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_804A716;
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
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; r0 = r0 + r12;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
L_804A716: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A718u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2802(void)
{
    REGS();
    switch (pc) {
    case 0x804A718u: goto L_804A718;
    case 0x804A72Au: goto L_804A72A;
    default: goto bad;
    }
L_804A718: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 104);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804A732;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A172Au;
cyc -= 2; { u32 t = r14 + 2718; r14 = 0x804A72Bu; pc = t & ~1u; goto out; }
L_804A72A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804A732;
cyc -= 2; w32(r4 + 104, r0);
cyc -= 2; goto L_804A734;
L_804A732: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A734: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2803(void)
{
    REGS();
    switch (pc) {
    case 0x804A738u: goto L_804A738;
    default: goto bad;
    }
L_804A738: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = ldr32(r2 + 104);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_804A748;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; w32(r2 + 104, r0);
L_804A748: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A74Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2804(void)
{
    REGS();
    switch (pc) {
    case 0x804A74Cu: goto L_804A74C;
    case 0x804A764u: goto L_804A764;
    case 0x804A778u: goto L_804A778;
    default: goto bad;
    }
L_804A74C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x41u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8002764u;
cyc -= 2; { u32 t = r14 + 224; r14 = 0x804A765u; pc = t & ~1u; goto out; }
L_804A764: cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r6 + 0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000778u;
cyc -= 2; { u32 t = r14 + 1988; r14 = 0x804A779u; pc = t & ~1u; goto out; }
L_804A778: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A77Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2805(void)
{
    REGS();
    switch (pc) {
    case 0x804A77Cu: goto L_804A77C;
    case 0x804A786u: goto L_804A786;
    case 0x804A79Cu: goto L_804A79C;
    case 0x804A7A0u: goto L_804A7A0;
    case 0x804A7AAu: goto L_804A7AA;
    default: goto bad;
    }
L_804A77C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r14 = 0x805D786u;
cyc -= 2; { u32 t = r14 + 2426; r14 = 0x804A787u; pc = t & ~1u; goto out; }
L_804A786: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_804A79C;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; w8(r4 + 9, r5);
cyc -= 2; w8(r4 + 10, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x805D79Cu;
cyc -= 2; { u32 t = r14 + 3352; r14 = 0x804A79Du; pc = t & ~1u; goto out; }
L_804A79C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804A7A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x2033A90u;
cyc -= 2; r0 = rd8(r3 + 25);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804A7B8u; goto out; }
L_804A7AA: cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x804A7CCu; goto out; }
    pc = 0x804A7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2806(void)
{
    REGS();
    switch (pc) {
    case 0x804A7B8u: goto L_804A7B8;
    case 0x804A7CAu: goto L_804A7CA;
    case 0x804A7CCu: goto L_804A7CC;
    default: goto bad;
    }
L_804A7B8: cyc -= 2; r2 = 0x3001000u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 4, r0);
cyc -= 2; w8(r3 + 14, r1);
cyc -= 2; w8(r3 + 15, r1);
cyc -= 2; w16(r3 + 16, r1);
cyc -= 2; r14 = 0x805D7CAu;
cyc -= 2; { u32 t = r14 + 2150; r14 = 0x804A7CBu; pc = t & ~1u; goto out; }
L_804A7CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804A7CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A7CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2807(void)
{
    REGS();
    switch (pc) {
    case 0x804A7D4u: goto L_804A7D4;
    case 0x804A7E6u: goto L_804A7E6;
    default: goto bad;
    }
L_804A7D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80D384Cu;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80007E6u;
cyc -= 2; { u32 t = r14 + 1876; r14 = 0x804A7E7u; pc = t & ~1u; goto out; }
L_804A7E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A7E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2808(void)
{
    REGS();
    switch (pc) {
    case 0x804A7F0u: goto L_804A7F0;
    case 0x804A7FCu: goto L_804A7FC;
    case 0x804A804u: goto L_804A804;
    case 0x804A810u: goto L_804A810;
    default: goto bad;
    }
L_804A7F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2018EB0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r14 = 0x801C7FCu;
cyc -= 2; { u32 t = r14 + 3692; r14 = 0x804A7FDu; pc = t & ~1u; goto out; }
L_804A7FC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r14 = 0x805D804u;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x804A805u; pc = t & ~1u; goto out; }
L_804A804: cyc -= 2; r4 = 0x2033A90u;
cyc -= 2; r1 = rd8(r4 + 23);
cyc -= 2; r0 = 0x3Du; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1810u;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x804A811u; pc = t & ~1u; goto out; }
L_804A810: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A818u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2809(void)
{
    REGS();
    switch (pc) {
    case 0x804A820u: goto L_804A820;
    case 0x804A826u: goto L_804A826;
    case 0x804A832u: goto L_804A832;
    case 0x804A836u: goto L_804A836;
    case 0x804A83Au: goto L_804A83A;
    default: goto bad;
    }
L_804A820: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D826u;
cyc -= 2; { u32 t = r14 + 2082; r14 = 0x804A827u; pc = t & ~1u; goto out; }
L_804A826: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = ldr16(r0 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804A83A;
cyc -= 2; r14 = 0x80AC832u;
cyc -= 2; { u32 t = r14 + 2174; r14 = 0x804A833u; pc = t & ~1u; goto out; }
L_804A832: cyc -= 2; r14 = 0x80AC836u;
cyc -= 2; { u32 t = r14 + 2334; r14 = 0x804A837u; pc = t & ~1u; goto out; }
L_804A836: cyc -= 2; r14 = 0x80AC83Au;
cyc -= 2; { u32 t = r14 + 2178; r14 = 0x804A83Bu; pc = t & ~1u; goto out; }
L_804A83A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A83Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2810(void)
{
    REGS();
    switch (pc) {
    case 0x804A840u: goto L_804A840;
    case 0x804A854u: goto L_804A854;
    case 0x804A860u: goto L_804A860;
    default: goto bad;
    }
L_804A840: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x3000FD0u;
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_804A862;
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r14 = 0x801D854u;
cyc -= 2; { u32 t = r14 + 2280; r14 = 0x804A855u; pc = t & ~1u; goto out; }
L_804A854: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; w8(r0 + 14, r4);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A6860u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x804A861u; pc = t & ~1u; goto out; }
L_804A860: cyc -= 2; w8(r5 + 0, r4);
L_804A862: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A864u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2811(void)
{
    REGS();
    switch (pc) {
    case 0x804A870u: goto L_804A870;
    case 0x804A882u: goto L_804A882;
    default: goto bad;
    }
L_804A870: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80D3858u;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000882u;
cyc -= 2; { u32 t = r14 + 1720; r14 = 0x804A883u; pc = t & ~1u; goto out; }
L_804A882: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A884u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2812(void)
{
    REGS();
    switch (pc) {
    case 0x804A88Cu: goto L_804A88C;
    case 0x804A894u: goto L_804A894;
    case 0x804A8CCu: goto L_804A8CC;
    case 0x804A8D2u: goto L_804A8D2;
    case 0x804A8E0u: goto L_804A8E0;
    case 0x804A8F0u: goto L_804A8F0;
    case 0x804A8FCu: goto L_804A8FC;
    case 0x804A900u: goto L_804A900;
    case 0x804A910u: goto L_804A910;
    default: goto bad;
    }
L_804A88C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801D894u;
cyc -= 2; { u32 t = r14 + 564; r14 = 0x804A895u; pc = t & ~1u; goto out; }
L_804A894: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x9E83u;
cyc -= 2; w16(r1 + 20, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w16(r1 + 22, r2);
cyc -= 2; w16(r0 + 10, r2);
cyc -= 2; w16(r1 + 24, r2);
cyc -= 2; w16(r0 + 12, r2);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r5 = rd8(r0 + 23);
cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (!fz) goto L_804A8C0;
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_804A8C0;
cyc -= 2; r5 = 0x3u; NZ(r5);
L_804A8C0: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r0 = 0x80D3864u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r14 = 0x801C8CCu;
cyc -= 2; { u32 t = r14 + 3712; r14 = 0x804A8CDu; pc = t & ~1u; goto out; }
L_804A8CC: cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; r14 = 0x801C8D2u;
cyc -= 2; { u32 t = r14 + 3922; r14 = 0x804A8D3u; pc = t & ~1u; goto out; }
L_804A8D2: cyc -= 2; r0 = 0x2017700u;
cyc -= 2; r2 = 0x90u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x801C8E0u;
cyc -= 2; { u32 t = r14 + 3524; r14 = 0x804A8E1u; pc = t & ~1u; goto out; }
L_804A8E0: cyc -= 2; r2 = 0x200B644u;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r1 = v << 14; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; r14 = 0x805D8F0u;
cyc -= 2; { u32 t = r14 + 1956; r14 = 0x804A8F1u; pc = t & ~1u; goto out; }
L_804A8F0: cyc -= 2; r1 = 0x80D383Cu;
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x804A8FCu;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x804A8FDu; pc = t & ~1u; goto out; }
L_804A8FC: cyc -= 2; r14 = 0x805D900u;
cyc -= 2; { u32 t = r14 + 1852; r14 = 0x804A901u; pc = t & ~1u; goto out; }
L_804A900: cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F910u;
cyc -= 2; { u32 t = r14 + 896; r14 = 0x804A911u; pc = t & ~1u; goto out; }
L_804A910: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2813(void)
{
    REGS();
    switch (pc) {
    case 0x804A938u: goto L_804A938;
    case 0x804A93Eu: goto L_804A93E;
    case 0x804A98Au: goto L_804A98A;
    case 0x804A98Eu: goto L_804A98E;
    case 0x804A992u: goto L_804A992;
    case 0x804A99Eu: goto L_804A99E;
    case 0x804A9B2u: goto L_804A9B2;
    default: goto bad;
    }
L_804A938: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D93Eu;
cyc -= 2; { u32 t = r14 + 1802; r14 = 0x804A93Fu; pc = t & ~1u; goto out; }
L_804A93E: cyc -= 2; r0 = 0x2018EB0u;
cyc -= 2; r2 = ldr32(r0 + 20);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_804A97A;
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r1 = ldrsh(r2 + r4);
cyc -= 2; SUBS(r1, r1, 0x50u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r4 = 0x36u; NZ(r4);
cyc -= 2; r1 = ldrsh(r2 + r4);
cyc -= 2; SUBS(r1, r0, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_804A97A;
cyc -= 2; r0 = ldr16(r3 + 12);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r3 + 12, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_804A96E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 12, r0);
L_804A96E: cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; CMP(r0, 0x9Fu);
cyc -= 2; if (fz || fn != fv) goto L_804A97A;
cyc -= 2; r0 = 0x9Fu; NZ(r0);
cyc -= 2; w16(r3 + 12, r0);
L_804A97A: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; r0 = ldr16(r1 + 12);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; r14 = 0x80AC98Au;
cyc -= 2; { u32 t = r14 + 1830; r14 = 0x804A98Bu; pc = t & ~1u; goto out; }
L_804A98A: cyc -= 2; r14 = 0x80AC98Eu;
cyc -= 2; { u32 t = r14 + 1990; r14 = 0x804A98Fu; pc = t & ~1u; goto out; }
L_804A98E: cyc -= 2; r14 = 0x80AC992u;
cyc -= 2; { u32 t = r14 + 1834; r14 = 0x804A993u; pc = t & ~1u; goto out; }
L_804A992: cyc -= 2; r0 = 0x2018EB0u;
cyc -= 2; r0 = rd8(r0 + 27);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804A9A2;
cyc -= 2; r14 = 0x804A99Eu;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x804A99Fu; pc = t & ~1u; goto out; }
L_804A99E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804A9B2;
L_804A9A2: cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F9B2u;
cyc -= 2; { u32 t = r14 + 734; r14 = 0x804A9B3u; pc = t & ~1u; goto out; }
L_804A9B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A9B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2814(void)
{
    REGS();
    switch (pc) {
    case 0x804A9C4u: goto L_804A9C4;
    case 0x804A9D4u: goto L_804A9D4;
    case 0x804A9D8u: goto L_804A9D8;
    default: goto bad;
    }
L_804A9C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804A9E0u; goto out; }
L_804A9D4: cyc -= 2; r14 = 0x804A9D8u;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x804A9D9u; pc = t & ~1u; goto out; }
L_804A9D8: cyc -= 2; { pc = 0x804A9E2u; goto out; }
    pc = 0x804A9DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2815(void)
{
    REGS();
    switch (pc) {
    case 0x804A9E0u: goto L_804A9E0;
    case 0x804A9E2u: goto L_804A9E2;
    case 0x804A9E4u: goto L_804A9E4;
    case 0x804A9F8u: goto L_804A9F8;
    case 0x804A9FEu: goto L_804A9FE;
    case 0x804AA04u: goto L_804AA04;
    default: goto bad;
    }
L_804A9E0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A9E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804A9E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804AA04;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 23);
cyc -= 2; ADDS(r0, r0, 0x5Eu);
cyc -= 2; r14 = 0x807B9F8u;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x804A9F9u; pc = t & ~1u; goto out; }
L_804A9F8: cyc -= 2; r0 = 0x2032EDCu;
cyc -= 2; r14 = 0x804A9FEu;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x804A9FFu; pc = t & ~1u; goto out; }
L_804A9FE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80A5A04u;
cyc -= 2; { u32 t = r14 + 4072; r14 = 0x804AA05u; pc = t & ~1u; goto out; }
L_804AA04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AA06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2816(void)
{
    REGS();
    switch (pc) {
    case 0x804AA14u: goto L_804AA14;
    case 0x804AA1Au: goto L_804AA1A;
    case 0x804AA24u: goto L_804AA24;
    case 0x804AA28u: goto L_804AA28;
    case 0x804AA2Eu: goto L_804AA2E;
    default: goto bad;
    }
L_804AA14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x804AA1Au;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x804AA1Bu; pc = t & ~1u; goto out; }
L_804AA1A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804AA2E;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r14 = 0x804AA24u;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x804AA25u; pc = t & ~1u; goto out; }
L_804AA24: cyc -= 2; r14 = 0x805DA28u;
cyc -= 2; { u32 t = r14 + 1544; r14 = 0x804AA29u; pc = t & ~1u; goto out; }
L_804AA28: cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; r14 = 0x80A2A2Eu;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x804AA2Fu; pc = t & ~1u; goto out; }
L_804AA2E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AA30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2817(void)
{
    REGS();
    switch (pc) {
    case 0x804AA34u: goto L_804AA34;
    case 0x804AA40u: goto L_804AA40;
    default: goto bad;
    }
L_804AA34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = rd8(r0 + 23);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x6u);
cyc -= 2; if (fc && !fz) { pc = 0x804AA82u; goto out; }
L_804AA40: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x804AA54u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x804AA4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2818(void)
{
    REGS();
    switch (pc) {
    case 0x804AA70u: goto L_804AA70;
    case 0x804AA78u: goto L_804AA78;
    case 0x804AA7Eu: goto L_804AA7E;
    case 0x804AA82u: goto L_804AA82;
    default: goto bad;
    }
L_804AA70: cyc -= 2; r0 = rd8(r2 + 23);
cyc -= 2; ADDS(r0, r0, 0x5Eu);
cyc -= 2; r14 = 0x807BA78u;
cyc -= 2; { u32 t = r14 + 3036; r14 = 0x804AA79u; pc = t & ~1u; goto out; }
L_804AA78: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_804AA84;
L_804AA7E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_804AA84;
L_804AA82: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804AA84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2819(void)
{
    REGS();
    switch (pc) {
    case 0x804AA88u: goto L_804AA88;
    case 0x804AAE0u: goto L_804AAE0;
    case 0x804AAE4u: goto L_804AAE4;
    default: goto bad;
    }
L_804AA88: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
cyc -= 2; r3 = 0x30010A0u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w8(r3 + 8, r6);
cyc -= 2; w8(r3 + 9, r1);
cyc -= 2; r4 = 0x2033A90u;
cyc -= 2; r5 = 0x80D386Cu;
cyc -= 2; r1 = rd8(r4 + 22);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r0 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r8_ = r2;
cyc -= 2; w16(r3 + 16, r1);
cyc -= 2; r1 = rd8(r4 + 22);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r2 = ldr16(r4 + 20);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r0 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; w16(r3 + 18, r1);
cyc -= 2; r1 = rd8(r4 + 22);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w8(r3 + 14, r1);
cyc -= 2; w8(r3 + 15, r6);
cyc -= 2; r1 = rd8(r0 + 4);
cyc -= 2; w8(r3 + 12, r1);
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; r14 = 0x802FAE0u;
cyc -= 2; { u32 t = r14 + 1356; r14 = 0x804AAE1u; pc = t & ~1u; goto out; }
L_804AAE0: cyc -= 2; r14 = 0x802FAE4u;
cyc -= 2; { u32 t = r14 + 1376; r14 = 0x804AAE5u; pc = t & ~1u; goto out; }
L_804AAE4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AAEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2820(void)
{
    REGS();
    switch (pc) {
    case 0x804AAF8u: goto L_804AAF8;
    case 0x804AB02u: goto L_804AB02;
    case 0x804AB0Au: goto L_804AB0A;
    case 0x804AB10u: goto L_804AB10;
    default: goto bad;
    }
L_804AAF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_804AB10;
cyc -= 2; goto L_804AB0A;
L_804AB02: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x10u);
cyc -= 2; r14 = 0x804AB0Au;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x804AB0Bu; pc = t & ~1u; goto out; }
L_804AB0A: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804AB02u; goto out; } goto L_804AB02; }
L_804AB10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AB12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2821(void)
{
    REGS();
    switch (pc) {
    case 0x804AB14u: goto L_804AB14;
    case 0x804AB30u: goto L_804AB30;
    case 0x804AB38u: goto L_804AB38;
    case 0x804AB3Eu: goto L_804AB3E;
    case 0x804AB44u: goto L_804AB44;
    case 0x804AB56u: goto L_804AB56;
    case 0x804AB62u: goto L_804AB62;
    case 0x804AB76u: goto L_804AB76;
    case 0x804AB7Eu: goto L_804AB7E;
    case 0x804AB84u: goto L_804AB84;
    case 0x804ABA4u: goto L_804ABA4;
    case 0x804ABB0u: goto L_804ABB0;
    default: goto bad;
    }
L_804AB14: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r6 = 0xFu; NZ(r6);
cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x50u);
cyc -= 2; if (!fz) goto L_804AB38;
cyc -= 2; r1 = rd8(r4 + 2);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DB30u;
cyc -= 2; { u32 t = r14 + 2804; r14 = 0x804AB31u; pc = t & ~1u; goto out; }
L_804AB30: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804AB38;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x804ABC8u; goto out; }
L_804AB38: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DB3Eu;
cyc -= 2; { u32 t = r14 + 1714; r14 = 0x804AB3Fu; pc = t & ~1u; goto out; }
L_804AB3E: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x804ABC6u; goto out; }
L_804AB44: cyc -= 2; w8(r5 + 8, r6);
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; w8(r5 + 9, r0);
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x804AB56u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x804AB57u; pc = t & ~1u; goto out; }
L_804AB56: cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r7 = 0xF0u; NZ(r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) { pc = 0x804ABC6u; goto out; }
L_804AB62: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; CMP(r6, 0x9u);
cyc -= 2; if (fz) { pc = 0x804ABC6u; goto out; }
L_804AB76: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x804AB7Eu;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x804AB7Fu; pc = t & ~1u; goto out; }
L_804AB7E: cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804ABC6u; goto out; }
L_804AB84: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804ABB0;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_804ABA4;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x804ABC6u; goto out; }
L_804ABA4: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804ABC0u; goto out; }
L_804ABB0: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x804ABC6u; goto out; }
    pc = 0x804ABBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2822(void)
{
    REGS();
    switch (pc) {
    case 0x804ABC0u: goto L_804ABC0;
    case 0x804ABC6u: goto L_804ABC6;
    case 0x804ABC8u: goto L_804ABC8;
    default: goto bad;
    }
L_804ABC0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8015BC6u;
cyc -= 2; { u32 t = r14 + 3758; r14 = 0x804ABC7u; pc = t & ~1u; goto out; }
L_804ABC6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804ABC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ABCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2823(void)
{
    REGS();
    switch (pc) {
    case 0x804ABCCu: goto L_804ABCC;
    case 0x804ABE6u: goto L_804ABE6;
    case 0x804ABEAu: goto L_804ABEA;
    case 0x804ABF6u: goto L_804ABF6;
    default: goto bad;
    }
L_804ABCC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = rd8(r6 + 1);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804AC12u; goto out; }
L_804ABE6: cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (!fz) { pc = 0x804ABFCu; goto out; }
L_804ABEA: cyc -= 2; r0 = 0x8108938u;
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805DBF6u;
cyc -= 2; { u32 t = r14 + 2238; r14 = 0x804ABF7u; pc = t & ~1u; goto out; }
L_804ABF6: cyc -= 2; { pc = 0x804AC12u; goto out; }
    pc = 0x804ABF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2824(void)
{
    REGS();
    switch (pc) {
    case 0x804ABFCu: goto L_804ABFC;
    case 0x804AC08u: goto L_804AC08;
    case 0x804AC12u: goto L_804AC12;
    case 0x804AC24u: goto L_804AC24;
    default: goto bad;
    }
L_804ABFC: cyc -= 2; CMP(r2, 0x8u);
cyc -= 2; if (!fz) goto L_804AC0A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x805DC08u;
cyc -= 2; { u32 t = r14 + 2220; r14 = 0x804AC09u; pc = t & ~1u; goto out; }
L_804AC08: cyc -= 2; goto L_804AC12;
L_804AC0A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805DC12u;
cyc -= 2; { u32 t = r14 + 2210; r14 = 0x804AC13u; pc = t & ~1u; goto out; }
L_804AC12: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; CMP(r4, 0x9u);
cyc -= 2; if (!fz) goto L_804AC1C;
cyc -= 2; SUBS(r1, r1, 0x48u);
L_804AC1C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x801CC24u;
cyc -= 2; { u32 t = r14 + 2688; r14 = 0x804AC25u; pc = t & ~1u; goto out; }
L_804AC24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AC26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2825(void)
{
    REGS();
    switch (pc) {
    case 0x804AC28u: goto L_804AC28;
    case 0x804AC38u: goto L_804AC38;
    case 0x804AC42u: goto L_804AC42;
    case 0x804AC46u: goto L_804AC46;
    case 0x804AC48u: goto L_804AC48;
    default: goto bad;
    }
L_804AC28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x20u);
cyc -= 2; if (fz) { pc = 0x804AC5Cu; goto out; }
L_804AC38: cyc -= 2; CMP(r1, 0x20u);
cyc -= 2; if (!fz && fn == fv) goto L_804AC42;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_804AC48;
cyc -= 2; { pc = 0x804ACA4u; goto out; }
L_804AC42: cyc -= 2; CMP(r1, 0x40u);
cyc -= 2; if (fz) { pc = 0x804AC80u; goto out; }
L_804AC46: cyc -= 2; { pc = 0x804ACA4u; goto out; }
L_804AC48: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; r3 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; { pc = 0x804AC74u; goto out; }
    pc = 0x804AC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2826(void)
{
    REGS();
    switch (pc) {
    case 0x804AC5Cu: goto L_804AC5C;
    case 0x804AC74u: goto L_804AC74;
    default: goto bad;
    }
L_804AC5C: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x6Du);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; r3 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
L_804AC74: cyc -= 2; r2 = ldr16(r2 + 10);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; { pc = 0x804ACA4u; goto out; }
    pc = 0x804AC7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2827(void)
{
    REGS();
    switch (pc) {
    case 0x804AC80u: goto L_804AC80;
    case 0x804AC9Au: goto L_804AC9A;
    case 0x804ACA4u: goto L_804ACA4;
    default: goto bad;
    }
L_804AC80: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; r3 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r1 = ldr16(r2 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = ldr32(r2 + 12);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CC9Au;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x804AC9Bu; pc = t & ~1u; goto out; }
L_804AC9A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804ACA4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DCA4u;
cyc -= 2; { u32 t = r14 + 1440; r14 = 0x804ACA5u; pc = t & ~1u; goto out; }
L_804ACA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ACA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2828(void)
{
    REGS();
    switch (pc) {
    case 0x804ACACu: goto L_804ACAC;
    case 0x804ACBCu: goto L_804ACBC;
    case 0x804ACC0u: goto L_804ACC0;
    default: goto bad;
    }
L_804ACAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x85Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r0 + 28);
cyc -= 2; r14 = 0x804ACBCu;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x804ACBDu; pc = t & ~1u; goto out; }
L_804ACBC: cyc -= 2; r14 = 0x80A6CC0u;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x804ACC1u; pc = t & ~1u; goto out; }
L_804ACC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ACC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2829(void)
{
    REGS();
    switch (pc) {
    case 0x804ACCCu: goto L_804ACCC;
    case 0x804ACDCu: goto L_804ACDC;
    case 0x804ACECu: goto L_804ACEC;
    default: goto bad;
    }
L_804ACCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2017654u;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x6Cu);
L_804ACDC: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = ldr32(r3 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { u32 base = r4, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r4 = nb; }
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x804ACDCu; goto out; } goto L_804ACDC; }
L_804ACEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ACEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2830(void)
{
    REGS();
    switch (pc) {
    case 0x804ACF8u: goto L_804ACF8;
    case 0x804AD02u: goto L_804AD02;
    case 0x804AD0Au: goto L_804AD0A;
    case 0x804AD10u: goto L_804AD10;
    case 0x804AD16u: goto L_804AD16;
    case 0x804AD1Cu: goto L_804AD1C;
    case 0x804AD24u: goto L_804AD24;
    case 0x804AD2Au: goto L_804AD2A;
    case 0x804AD32u: goto L_804AD32;
    case 0x804AD36u: goto L_804AD36;
    default: goto bad;
    }
L_804ACF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x804AD02u;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x804AD03u; pc = t & ~1u; goto out; }
L_804AD02: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804AD0C;
cyc -= 2; r14 = 0x8000D0Au;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x804AD0Bu; pc = t & ~1u; goto out; }
L_804AD0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804AD0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804AD10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8017D16u;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x804AD17u; pc = t & ~1u; goto out; }
L_804AD16: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804AD1Cu;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x804AD1Du; pc = t & ~1u; goto out; }
L_804AD1C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804AD24;
cyc -= 2; r14 = 0x8000D24u;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x804AD25u; pc = t & ~1u; goto out; }
L_804AD24: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x804AD2Au;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x804AD2Bu; pc = t & ~1u; goto out; }
L_804AD2A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804AD32;
cyc -= 2; r14 = 0x8000D32u;
cyc -= 2; { u32 t = r14 + 520; r14 = 0x804AD33u; pc = t & ~1u; goto out; }
L_804AD32: cyc -= 2; r14 = 0x804AD36u;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x804AD37u; pc = t & ~1u; goto out; }
L_804AD36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AD38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2831(void)
{
    REGS();
    switch (pc) {
    case 0x804AD38u: goto L_804AD38;
    case 0x804AD40u: goto L_804AD40;
    case 0x804AD44u: goto L_804AD44;
    case 0x804AD4Au: goto L_804AD4A;
    case 0x804AD4Eu: goto L_804AD4E;
    case 0x804AD54u: goto L_804AD54;
    case 0x804AD5Eu: goto L_804AD5E;
    case 0x804AD62u: goto L_804AD62;
    case 0x804AD68u: goto L_804AD68;
    case 0x804AD6Cu: goto L_804AD6C;
    case 0x804AD70u: goto L_804AD70;
    default: goto bad;
    }
L_804AD38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x804AD40u;
cyc -= 2; { u32 t = r14 + 260; r14 = 0x804AD41u; pc = t & ~1u; goto out; }
L_804AD40: cyc -= 2; r14 = 0x8049D44u;
cyc -= 2; { u32 t = r14 + 3508; r14 = 0x804AD45u; pc = t & ~1u; goto out; }
L_804AD44: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x804AD4Au;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x804AD4Bu; pc = t & ~1u; goto out; }
L_804AD4A: cyc -= 2; r14 = 0x8049D4Eu;
cyc -= 2; { u32 t = r14 + 3498; r14 = 0x804AD4Fu; pc = t & ~1u; goto out; }
L_804AD4E: cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807BD54u;
cyc -= 2; { u32 t = r14 + 2304; r14 = 0x804AD55u; pc = t & ~1u; goto out; }
L_804AD54: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804AD62;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x804AD5Eu;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x804AD5Fu; pc = t & ~1u; goto out; }
L_804AD5E: cyc -= 2; r14 = 0x804AD62u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x804AD63u; pc = t & ~1u; goto out; }
L_804AD62: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x804AD68u;
cyc -= 2; { u32 t = r14 + 220; r14 = 0x804AD69u; pc = t & ~1u; goto out; }
L_804AD68: cyc -= 2; r14 = 0x804AD6Cu;
cyc -= 2; { u32 t = r14 + 348; r14 = 0x804AD6Du; pc = t & ~1u; goto out; }
L_804AD6C: cyc -= 2; r14 = 0x8019D70u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x804AD71u; pc = t & ~1u; goto out; }
L_804AD70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AD72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2832(void)
{
    REGS();
    switch (pc) {
    case 0x804AD74u: goto L_804AD74;
    case 0x804AD84u: goto L_804AD84;
    case 0x804AD98u: goto L_804AD98;
    case 0x804ADA2u: goto L_804ADA2;
    case 0x804ADC0u: goto L_804ADC0;
    case 0x804ADCAu: goto L_804ADCA;
    default: goto bad;
    }
L_804AD74: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_804ADCA;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_804ADCA;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_804AD84: cyc -= 2; CMP(r5, 0x1Fu);
cyc -= 2; if (fc && !fz) goto L_804ADBA;
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_804ADBA;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048D98u;
cyc -= 2; { u32 t = r14 + 3232; r14 = 0x804AD99u; pc = t & ~1u; goto out; }
L_804AD98: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804ADC0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049DA2u;
cyc -= 2; { u32 t = r14 + 3442; r14 = 0x804ADA3u; pc = t & ~1u; goto out; }
L_804ADA2: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_804ADC0;
cyc -= 2; r0 = rd8(r2 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_804ADC0;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; ADDS(r2, r2, 0x6Cu);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; goto L_804ADC0;
L_804ADBA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049DC0u;
cyc -= 2; { u32 t = r14 + 3412; r14 = 0x804ADC1u; pc = t & ~1u; goto out; }
L_804ADC0: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x10u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804AD84u; goto out; } goto L_804AD84; }
L_804ADCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ADCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2833(void)
{
    REGS();
    switch (pc) {
    case 0x804ADCCu: goto L_804ADCC;
    case 0x804ADD4u: goto L_804ADD4;
    case 0x804ADD8u: goto L_804ADD8;
    default: goto bad;
    }
L_804ADCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804ADD4u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x804ADD5u; pc = t & ~1u; goto out; }
L_804ADD4: cyc -= 2; r14 = 0x8049DD8u;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x804ADD9u; pc = t & ~1u; goto out; }
L_804ADD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ADDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2834(void)
{
    REGS();
    switch (pc) {
    case 0x804ADDCu: goto L_804ADDC;
    default: goto bad;
    }
L_804ADDC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r3 = 0x2017654u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r3 + 0, r1);
cyc -= 2; r1 = 0x80D4828u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_804ADFA;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r3 + 0, r0);
L_804ADFA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ADFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2835(void)
{
    REGS();
    switch (pc) {
    case 0x804AE04u: goto L_804AE04;
    case 0x804AE0Cu: goto L_804AE0C;
    case 0x804AE14u: goto L_804AE14;
    default: goto bad;
    }
L_804AE04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r14 = 0x804AE0Cu;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x804AE0Du; pc = t & ~1u; goto out; }
L_804AE0C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804AE14;
cyc -= 2; r14 = 0x8000E14u;
cyc -= 2; { u32 t = r14 + 294; r14 = 0x804AE15u; pc = t & ~1u; goto out; }
L_804AE14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AE16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2836(void)
{
    REGS();
    switch (pc) {
    case 0x804AE18u: goto L_804AE18;
    default: goto bad;
    }
L_804AE18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x80D4828u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_804AE3C;
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_804AE3C;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = ldr32(r0 + 0);
L_804AE3C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AE40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2837(void)
{
    REGS();
    switch (pc) {
    case 0x804AE44u: goto L_804AE44;
    case 0x804AE50u: goto L_804AE50;
    default: goto bad;
    }
L_804AE44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2017654u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804AE58u; goto out; }
L_804AE50: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x804AE82u; goto out; }
    pc = 0x804AE54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2838(void)
{
    REGS();
    switch (pc) {
    case 0x804AE58u: goto L_804AE58;
    case 0x804AE5Cu: goto L_804AE5C;
    default: goto bad;
    }
L_804AE58: cyc -= 2; CMP(r2, 0x7Fu);
cyc -= 2; if (!fc || fz) { pc = 0x804AE6Cu; goto out; }
L_804AE5C: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x8Cu);
cyc -= 2; { pc = 0x804AE7Eu; goto out; }
    pc = 0x804AE68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2839(void)
{
    REGS();
    switch (pc) {
    case 0x804AE6Cu: goto L_804AE6C;
    case 0x804AE7Eu: goto L_804AE7E;
    case 0x804AE82u: goto L_804AE82;
    default: goto bad;
    }
L_804AE6C: cyc -= 2; CMP(r2, 0x7u);
cyc -= 2; if (!fc || fz) goto L_804AE78;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; goto L_804AE82;
L_804AE78: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_804AE7E: cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
L_804AE82: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AE84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2840(void)
{
    REGS();
    switch (pc) {
    case 0x804AE88u: goto L_804AE88;
    case 0x804AE8Cu: goto L_804AE8C;
    case 0x804AE98u: goto L_804AE98;
    case 0x804AEB4u: goto L_804AEB4;
    case 0x804AEBCu: goto L_804AEBC;
    default: goto bad;
    }
L_804AE88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2017660u;
L_804AE8C: cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804AEB4;
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; r14 = 0x807BE98u;
cyc -= 2; { u32 t = r14 + 1884; r14 = 0x804AE99u; pc = t & ~1u; goto out; }
L_804AE98: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804AEB4;
cyc -= 2; r3 = ldr16(r4 + 4);
cyc -= 2; r1 = rd8(r4 + 6);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804AEAC;
cyc -= 2; r2 = 0x2u; NZ(r2);
L_804AEAC: cyc -= 2; r0 = 0x74u; NZ(r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x8079EB4u;
cyc -= 2; { u32 t = r14 + 3716; r14 = 0x804AEB5u; pc = t & ~1u; goto out; }
L_804AEB4: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; r0 = 0x20176A0u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x804AE8Cu; goto out; } goto L_804AE8C; }
L_804AEBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AEBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2841(void)
{
    REGS();
    switch (pc) {
    case 0x804AEC8u: goto L_804AEC8;
    case 0x804AED0u: goto L_804AED0;
    case 0x804AED2u: goto L_804AED2;
    case 0x804AEDAu: goto L_804AEDA;
    default: goto bad;
    }
L_804AEC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x804AF76u; goto out; }
L_804AED0: cyc -= 2; { pc = 0x804AF70u; goto out; }
L_804AED2: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fc && !fz) { pc = 0x804AF6Eu; goto out; }
L_804AEDA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x804AEE8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x804AEE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2842(void)
{
    REGS();
    switch (pc) {
    case 0x804AF1Cu: goto L_804AF1C;
    case 0x804AF22u: goto L_804AF22;
    case 0x804AF24u: goto L_804AF24;
    case 0x804AF2Au: goto L_804AF2A;
    case 0x804AF2Cu: goto L_804AF2C;
    case 0x804AF32u: goto L_804AF32;
    case 0x804AF34u: goto L_804AF34;
    default: goto bad;
    }
L_804AF1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804AF22u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x804AF23u; pc = t & ~1u; goto out; }
L_804AF22: cyc -= 2; { pc = 0x804AF6Eu; goto out; }
L_804AF24: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804AF2Au;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x804AF2Bu; pc = t & ~1u; goto out; }
L_804AF2A: cyc -= 2; { pc = 0x804AF6Eu; goto out; }
L_804AF2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804AF32u;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x804AF33u; pc = t & ~1u; goto out; }
L_804AF32: cyc -= 2; { pc = 0x804AF6Eu; goto out; }
L_804AF34: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; { pc = 0x804AF6Eu; goto out; }
    pc = 0x804AF40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2843(void)
{
    REGS();
    switch (pc) {
    case 0x804AF48u: goto L_804AF48;
    case 0x804AF4Eu: goto L_804AF4E;
    case 0x804AF50u: goto L_804AF50;
    case 0x804AF56u: goto L_804AF56;
    case 0x804AF58u: goto L_804AF58;
    case 0x804AF5Eu: goto L_804AF5E;
    case 0x804AF60u: goto L_804AF60;
    case 0x804AF66u: goto L_804AF66;
    case 0x804AF68u: goto L_804AF68;
    case 0x804AF6Eu: goto L_804AF6E;
    case 0x804AF70u: goto L_804AF70;
    case 0x804AF76u: goto L_804AF76;
    default: goto bad;
    }
L_804AF48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804AF4Eu;
cyc -= 2; { u32 t = r14 + 258; r14 = 0x804AF4Fu; pc = t & ~1u; goto out; }
L_804AF4E: cyc -= 2; goto L_804AF6E;
L_804AF50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804AF56u;
cyc -= 2; { u32 t = r14 + 262; r14 = 0x804AF57u; pc = t & ~1u; goto out; }
L_804AF56: cyc -= 2; goto L_804AF6E;
L_804AF58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804AF5Eu;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x804AF5Fu; pc = t & ~1u; goto out; }
L_804AF5E: cyc -= 2; goto L_804AF6E;
L_804AF60: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804AF66u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x804AF67u; pc = t & ~1u; goto out; }
L_804AF66: cyc -= 2; goto L_804AF6E;
L_804AF68: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; w8(r1 + 9, r0);
L_804AF6E: cyc -= 2; ADDS(r4, r4, 0x8u);
L_804AF70: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804AED2u; goto out; }
L_804AF76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AF78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2844(void)
{
    REGS();
    switch (pc) {
    case 0x804AF7Cu: goto L_804AF7C;
    case 0x804AF8Eu: goto L_804AF8E;
    default: goto bad;
    }
L_804AF7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = 0x8001604u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x2034398u;
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x801CF8Eu;
cyc -= 2; { u32 t = r14 + 1814; r14 = 0x804AF8Fu; pc = t & ~1u; goto out; }
L_804AF8E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AF90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2845(void)
{
    REGS();
    switch (pc) {
    case 0x804AF98u: goto L_804AF98;
    case 0x804AFA4u: goto L_804AFA4;
    default: goto bad;
    }
L_804AF98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r14 = 0x8053FA4u;
cyc -= 2; { u32 t = r14 + 280; r14 = 0x804AFA5u; pc = t & ~1u; goto out; }
L_804AFA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AFA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2846(void)
{
    REGS();
    switch (pc) {
    case 0x804AFACu: goto L_804AFAC;
    case 0x804AFB4u: goto L_804AFB4;
    default: goto bad;
    }
L_804AFAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; r14 = 0x807BFB4u;
cyc -= 2; { u32 t = r14 + 1828; r14 = 0x804AFB5u; pc = t & ~1u; goto out; }
L_804AFB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AFB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2847(void)
{
    REGS();
    switch (pc) {
    case 0x804AFB8u: goto L_804AFB8;
    case 0x804AFC0u: goto L_804AFC0;
    case 0x804AFC6u: goto L_804AFC6;
    case 0x804AFD0u: goto L_804AFD0;
    case 0x804AFD8u: goto L_804AFD8;
    case 0x804AFDAu: goto L_804AFDA;
    case 0x804AFE6u: goto L_804AFE6;
    case 0x804AFECu: goto L_804AFEC;
    case 0x804AFF0u: goto L_804AFF0;
    case 0x804AFFAu: goto L_804AFFA;
    case 0x804AFFEu: goto L_804AFFE;
    case 0x804B002u: goto L_804B002;
    case 0x804B004u: goto L_804B004;
    default: goto bad;
    }
L_804AFB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r4 = 0x2017660u;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_804AFC0: cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804B010u; goto out; }
L_804AFC6: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x801CFD0u;
cyc -= 2; { u32 t = r14 + 1748; r14 = 0x804AFD1u; pc = t & ~1u; goto out; }
L_804AFD0: cyc -= 2; r1 = rd8(r4 + 6);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_804AFD8: cyc -= 2; if (fz) { pc = 0x804B018u; goto out; }
L_804AFDA: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804B018u; goto out; }
L_804AFE6: cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; r14 = 0x807BFECu;
cyc -= 2; { u32 t = r14 + 1544; r14 = 0x804AFEDu; pc = t & ~1u; goto out; }
L_804AFEC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804B018u; goto out; }
L_804AFF0: cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r0 = 0x52u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1FFAu;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x804AFFBu; pc = t & ~1u; goto out; }
L_804AFFA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804B018u; goto out; }
L_804AFFE: cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; r14 = 0x806F004u;
L_804B002: cyc -= 2; { u32 t = r14 + 320; r14 = 0x804B005u; pc = t & ~1u; goto out; }
L_804B004: cyc -= 2; { pc = 0x804B018u; goto out; }
    pc = 0x804B006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2848(void)
{
    REGS();
    switch (pc) {
    case 0x804B010u: goto L_804B010;
    case 0x804B018u: goto L_804B018;
    default: goto bad;
    }
L_804B010: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (!fc || fz) { pc = 0x804AFC0u; goto out; }
L_804B018: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B01Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2849(void)
{
    REGS();
    switch (pc) {
    case 0x804B01Cu: goto L_804B01C;
    case 0x804B024u: goto L_804B024;
    case 0x804B04Eu: goto L_804B04E;
    default: goto bad;
    }
L_804B01C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805E024u;
cyc -= 2; { u32 t = r14 + 824; r14 = 0x804B025u; pc = t & ~1u; goto out; }
L_804B024: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_804B04E;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r1 + 8, r0);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; w16(r1 + 56, r0);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; w16(r1 + 58, r0);
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x35u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; w16(r1 + 62, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805E04Eu;
cyc -= 2; { u32 t = r14 + 1126; r14 = 0x804B04Fu; pc = t & ~1u; goto out; }
L_804B04E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B050u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2850(void)
{
    REGS();
    switch (pc) {
    case 0x804B050u: goto L_804B050;
    case 0x804B05Au: goto L_804B05A;
    case 0x804B05Cu: goto L_804B05C;
    case 0x804B066u: goto L_804B066;
    case 0x804B074u: goto L_804B074;
    case 0x804B086u: goto L_804B086;
    case 0x804B09Cu: goto L_804B09C;
    default: goto bad;
    }
L_804B050: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x805B05Au;
cyc -= 2; { u32 t = r14 + 1346; r14 = 0x804B05Bu; pc = t & ~1u; goto out; }
L_804B05A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804B05C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; r14 = 0x807C066u;
cyc -= 2; { u32 t = r14 + 1422; r14 = 0x804B067u; pc = t & ~1u; goto out; }
L_804B066: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B076;
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; r2 = rd8(r4 + 1);
cyc -= 2; r14 = 0x807A074u;
cyc -= 2; { u32 t = r14 + 3268; r14 = 0x804B075u; pc = t & ~1u; goto out; }
L_804B074: cyc -= 2; goto L_804B09C;
L_804B076: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804B09C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r14 = 0x805E086u;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x804B087u; pc = t & ~1u; goto out; }
L_804B086: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_804B09C;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r1 + 8, r0);
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805E09Cu;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x804B09Du; pc = t & ~1u; goto out; }
L_804B09C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B09Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2851(void)
{
    REGS();
    switch (pc) {
    case 0x804B0A4u: goto L_804B0A4;
    case 0x804B0BAu: goto L_804B0BA;
    case 0x804B0C4u: goto L_804B0C4;
    case 0x804B0D6u: goto L_804B0D6;
    case 0x804B0DEu: goto L_804B0DE;
    default: goto bad;
    }
L_804B0A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x34u; NZ(r0);
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz) goto L_804B0B2;
cyc -= 2; r0 = 0x26u; NZ(r0);
L_804B0B2: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807A0BAu;
cyc -= 2; { u32 t = r14 + 3198; r14 = 0x804B0BBu; pc = t & ~1u; goto out; }
L_804B0BA: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A20C4u;
cyc -= 2; { u32 t = r14 + 184; r14 = 0x804B0C5u; pc = t & ~1u; goto out; }
L_804B0C4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_804B0D6;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F0D6u;
cyc -= 2; { u32 t = r14 + 110; r14 = 0x804B0D7u; pc = t & ~1u; goto out; }
L_804B0D6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x80520DEu;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x804B0DFu; pc = t & ~1u; goto out; }
L_804B0DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B0E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2852(void)
{
    REGS();
    switch (pc) {
    case 0x804B0E0u: goto L_804B0E0;
    case 0x804B0E6u: goto L_804B0E6;
    case 0x804B0E8u: goto L_804B0E8;
    case 0x804B0ECu: goto L_804B0EC;
    case 0x804B0F4u: goto L_804B0F4;
    default: goto bad;
    }
L_804B0E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x804A0E6u;
cyc -= 2; { u32 t = r14 + 3794; r14 = 0x804B0E7u; pc = t & ~1u; goto out; }
L_804B0E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804B0E8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B0EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x802F0F4u;
cyc -= 2; { u32 t = r14 + 4004; r14 = 0x804B0F5u; pc = t & ~1u; goto out; }
L_804B0F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B0F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2853(void)
{
    REGS();
    switch (pc) {
    case 0x804B0F8u: goto L_804B0F8;
    case 0x804B0FCu: goto L_804B0FC;
    case 0x804B104u: goto L_804B104;
    default: goto bad;
    }
L_804B0F8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B0FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x802F104u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x804B105u; pc = t & ~1u; goto out; }
L_804B104: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B106u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2854(void)
{
    REGS();
    switch (pc) {
    case 0x804B108u: goto L_804B108;
    case 0x804B10Cu: goto L_804B10C;
    case 0x804B114u: goto L_804B114;
    default: goto bad;
    }
L_804B108: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B10C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x802F114u;
cyc -= 2; { u32 t = r14 + 3972; r14 = 0x804B115u; pc = t & ~1u; goto out; }
L_804B114: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B116u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2855(void)
{
    REGS();
    switch (pc) {
    case 0x804B118u: goto L_804B118;
    case 0x804B11Cu: goto L_804B11C;
    case 0x804B124u: goto L_804B124;
    default: goto bad;
    }
L_804B118: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B11C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x802F124u;
cyc -= 2; { u32 t = r14 + 3956; r14 = 0x804B125u; pc = t & ~1u; goto out; }
L_804B124: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B126u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2856(void)
{
    REGS();
    switch (pc) {
    case 0x804B128u: goto L_804B128;
    case 0x804B12Cu: goto L_804B12C;
    case 0x804B134u: goto L_804B134;
    default: goto bad;
    }
L_804B128: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B12C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x802F134u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x804B135u; pc = t & ~1u; goto out; }
L_804B134: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B136u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2857(void)
{
    REGS();
    switch (pc) {
    case 0x804B138u: goto L_804B138;
    case 0x804B13Cu: goto L_804B13C;
    case 0x804B144u: goto L_804B144;
    default: goto bad;
    }
L_804B138: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B13C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x802F144u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x804B145u; pc = t & ~1u; goto out; }
L_804B144: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2858(void)
{
    REGS();
    switch (pc) {
    case 0x804B148u: goto L_804B148;
    case 0x804B14Cu: goto L_804B14C;
    case 0x804B154u: goto L_804B154;
    default: goto bad;
    }
L_804B148: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B14C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x802F154u;
cyc -= 2; { u32 t = r14 + 3908; r14 = 0x804B155u; pc = t & ~1u; goto out; }
L_804B154: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B156u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2859(void)
{
    REGS();
    switch (pc) {
    case 0x804B158u: goto L_804B158;
    case 0x804B15Cu: goto L_804B15C;
    case 0x804B164u: goto L_804B164;
    default: goto bad;
    }
L_804B158: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B15C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x802F164u;
cyc -= 2; { u32 t = r14 + 3892; r14 = 0x804B165u; pc = t & ~1u; goto out; }
L_804B164: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B166u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2860(void)
{
    REGS();
    switch (pc) {
    case 0x804B168u: goto L_804B168;
    case 0x804B16Cu: goto L_804B16C;
    case 0x804B174u: goto L_804B174;
    default: goto bad;
    }
L_804B168: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B16C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r14 = 0x802F174u;
cyc -= 2; { u32 t = r14 + 3876; r14 = 0x804B175u; pc = t & ~1u; goto out; }
L_804B174: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2861(void)
{
    REGS();
    switch (pc) {
    case 0x804B178u: goto L_804B178;
    case 0x804B17Cu: goto L_804B17C;
    case 0x804B184u: goto L_804B184;
    default: goto bad;
    }
L_804B178: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B17C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r14 = 0x802F184u;
cyc -= 2; { u32 t = r14 + 3860; r14 = 0x804B185u; pc = t & ~1u; goto out; }
L_804B184: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; r1 = 0x4Eu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2862(void)
{
    REGS();
    switch (pc) {
    case 0x804B194u: goto L_804B194;
    case 0x804B198u: goto L_804B198;
    case 0x804B1A0u: goto L_804B1A0;
    default: goto bad;
    }
L_804B194: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B198: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r14 = 0x802F1A0u;
cyc -= 2; { u32 t = r14 + 3832; r14 = 0x804B1A1u; pc = t & ~1u; goto out; }
L_804B1A0: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; r1 = 0x4Eu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B1ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2863(void)
{
    REGS();
    switch (pc) {
    case 0x804B1B0u: goto L_804B1B0;
    case 0x804B1B4u: goto L_804B1B4;
    case 0x804B1BCu: goto L_804B1BC;
    case 0x804B1C0u: goto L_804B1C0;
    default: goto bad;
    }
L_804B1B0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B1B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; r14 = 0x80561BCu;
cyc -= 2; { u32 t = r14 + 3956; r14 = 0x804B1BDu; pc = t & ~1u; goto out; }
L_804B1BC: cyc -= 2; r14 = 0x80571C0u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x804B1C1u; pc = t & ~1u; goto out; }
L_804B1C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B1C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2864(void)
{
    REGS();
    switch (pc) {
    case 0x804B1C4u: goto L_804B1C4;
    case 0x804B1C8u: goto L_804B1C8;
    case 0x804B1D0u: goto L_804B1D0;
    default: goto bad;
    }
L_804B1C4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B1C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; r14 = 0x80561D0u;
cyc -= 2; { u32 t = r14 + 3936; r14 = 0x804B1D1u; pc = t & ~1u; goto out; }
L_804B1D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B1D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2865(void)
{
    REGS();
    switch (pc) {
    case 0x804B1D4u: goto L_804B1D4;
    case 0x804B1DCu: goto L_804B1DC;
    default: goto bad;
    }
L_804B1D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; r14 = 0x80561DCu;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x804B1DDu; pc = t & ~1u; goto out; }
L_804B1DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B1DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2866(void)
{
    REGS();
    switch (pc) {
    case 0x804B1E0u: goto L_804B1E0;
    case 0x804B1E4u: goto L_804B1E4;
    case 0x804B1ECu: goto L_804B1EC;
    default: goto bad;
    }
L_804B1E0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B1E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x80571ECu;
cyc -= 2; { u32 t = r14 + 2556; r14 = 0x804B1EDu; pc = t & ~1u; goto out; }
L_804B1EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B1EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2867(void)
{
    REGS();
    switch (pc) {
    case 0x804B1F0u: goto L_804B1F0;
    case 0x804B1F8u: goto L_804B1F8;
    default: goto bad;
    }
L_804B1F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x80571F8u;
cyc -= 2; { u32 t = r14 + 2544; r14 = 0x804B1F9u; pc = t & ~1u; goto out; }
L_804B1F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B1FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2868(void)
{
    REGS();
    switch (pc) {
    case 0x804B1FCu: goto L_804B1FC;
    case 0x804B200u: goto L_804B200;
    case 0x804B208u: goto L_804B208;
    case 0x804B20Eu: goto L_804B20E;
    case 0x804B218u: goto L_804B218;
    default: goto bad;
    }
L_804B1FC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B200: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x8057208u;
cyc -= 2; { u32 t = r14 + 2528; r14 = 0x804B209u; pc = t & ~1u; goto out; }
L_804B208: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807C20Eu;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x804B20Fu; pc = t & ~1u; goto out; }
L_804B20E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B218;
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; r14 = 0x807C218u;
cyc -= 2; { u32 t = r14 + 1296; r14 = 0x804B219u; pc = t & ~1u; goto out; }
L_804B218: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B21Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2869(void)
{
    REGS();
    switch (pc) {
    case 0x804B21Cu: goto L_804B21C;
    case 0x804B224u: goto L_804B224;
    default: goto bad;
    }
L_804B21C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x8057224u;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x804B225u; pc = t & ~1u; goto out; }
L_804B224: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B226u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2870(void)
{
    REGS();
    switch (pc) {
    case 0x804B228u: goto L_804B228;
    case 0x804B22Cu: goto L_804B22C;
    case 0x804B234u: goto L_804B234;
    default: goto bad;
    }
L_804B228: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B22C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r14 = 0x8056234u;
cyc -= 2; { u32 t = r14 + 3836; r14 = 0x804B235u; pc = t & ~1u; goto out; }
L_804B234: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2871(void)
{
    REGS();
    switch (pc) {
    case 0x804B238u: goto L_804B238;
    case 0x804B240u: goto L_804B240;
    default: goto bad;
    }
L_804B238: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r14 = 0x8056240u;
cyc -= 2; { u32 t = r14 + 3824; r14 = 0x804B241u; pc = t & ~1u; goto out; }
L_804B240: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2872(void)
{
    REGS();
    switch (pc) {
    case 0x804B244u: goto L_804B244;
    case 0x804B248u: goto L_804B248;
    case 0x804B250u: goto L_804B250;
    default: goto bad;
    }
L_804B244: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B248: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r14 = 0x8056250u;
cyc -= 2; { u32 t = r14 + 3808; r14 = 0x804B251u; pc = t & ~1u; goto out; }
L_804B250: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B252u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2873(void)
{
    REGS();
    switch (pc) {
    case 0x804B254u: goto L_804B254;
    case 0x804B25Cu: goto L_804B25C;
    default: goto bad;
    }
L_804B254: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r14 = 0x805625Cu;
cyc -= 2; { u32 t = r14 + 3796; r14 = 0x804B25Du; pc = t & ~1u; goto out; }
L_804B25C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B25Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2874(void)
{
    REGS();
    switch (pc) {
    case 0x804B260u: goto L_804B260;
    case 0x804B264u: goto L_804B264;
    case 0x804B26Cu: goto L_804B26C;
    default: goto bad;
    }
L_804B260: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B264: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r14 = 0x805626Cu;
cyc -= 2; { u32 t = r14 + 3780; r14 = 0x804B26Du; pc = t & ~1u; goto out; }
L_804B26C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B26Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2875(void)
{
    REGS();
    switch (pc) {
    case 0x804B270u: goto L_804B270;
    case 0x804B278u: goto L_804B278;
    default: goto bad;
    }
L_804B270: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r14 = 0x8056278u;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x804B279u; pc = t & ~1u; goto out; }
L_804B278: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B27Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2876(void)
{
    REGS();
    switch (pc) {
    case 0x804B27Cu: goto L_804B27C;
    case 0x804B280u: goto L_804B280;
    case 0x804B288u: goto L_804B288;
    default: goto bad;
    }
L_804B27C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B280: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x8056288u;
cyc -= 2; { u32 t = r14 + 3752; r14 = 0x804B289u; pc = t & ~1u; goto out; }
L_804B288: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B28Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2877(void)
{
    REGS();
    switch (pc) {
    case 0x804B28Cu: goto L_804B28C;
    case 0x804B294u: goto L_804B294;
    default: goto bad;
    }
L_804B28C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x8056294u;
cyc -= 2; { u32 t = r14 + 3740; r14 = 0x804B295u; pc = t & ~1u; goto out; }
L_804B294: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2878(void)
{
    REGS();
    switch (pc) {
    case 0x804B298u: goto L_804B298;
    case 0x804B29Cu: goto L_804B29C;
    case 0x804B2A4u: goto L_804B2A4;
    case 0x804B2BAu: goto L_804B2BA;
    default: goto bad;
    }
L_804B298: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B29C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x80562A4u;
cyc -= 2; { u32 t = r14 + 3724; r14 = 0x804B2A5u; pc = t & ~1u; goto out; }
L_804B2A4: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz || fn != fv) goto L_804B2BA;
cyc -= 2; r0 = 0x80D5894u;
cyc -= 2; r14 = 0x804A2BAu;
cyc -= 2; { u32 t = r14 + 2110; r14 = 0x804B2BBu; pc = t & ~1u; goto out; }
L_804B2BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B2BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2879(void)
{
    REGS();
    switch (pc) {
    case 0x804B2C8u: goto L_804B2C8;
    case 0x804B2D0u: goto L_804B2D0;
    default: goto bad;
    }
L_804B2C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x80562D0u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x804B2D1u; pc = t & ~1u; goto out; }
L_804B2D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B2D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2880(void)
{
    REGS();
    switch (pc) {
    case 0x804B2D4u: goto L_804B2D4;
    case 0x804B2D8u: goto L_804B2D8;
    case 0x804B2E8u: goto L_804B2E8;
    default: goto bad;
    }
L_804B2D4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B2D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr16(r0 + 18);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fc || fz) goto L_804B2E8;
cyc -= 2; r0 = 0x80D596Cu;
cyc -= 2; r14 = 0x804A2E8u;
cyc -= 2; { u32 t = r14 + 2064; r14 = 0x804B2E9u; pc = t & ~1u; goto out; }
L_804B2E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B2EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2881(void)
{
    REGS();
    switch (pc) {
    case 0x804B2F4u: goto L_804B2F4;
    case 0x804B2F8u: goto L_804B2F8;
    case 0x804B300u: goto L_804B300;
    case 0x804B30Au: goto L_804B30A;
    case 0x804B310u: goto L_804B310;
    case 0x804B318u: goto L_804B318;
    case 0x804B324u: goto L_804B324;
    case 0x804B32Au: goto L_804B32A;
    case 0x804B32Eu: goto L_804B32E;
    default: goto bad;
    }
L_804B2F4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B2F8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r14 = 0x801E300u;
cyc -= 2; { u32 t = r14 + 1324; r14 = 0x804B301u; pc = t & ~1u; goto out; }
L_804B300: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B30A;
cyc -= 2; r0 = 0x80D5A9Cu;
cyc -= 2; r14 = 0x804A30Au;
cyc -= 2; { u32 t = r14 + 2030; r14 = 0x804B30Bu; pc = t & ~1u; goto out; }
L_804B30A: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r4 = 0x80D5C54u;
cyc -= 2; r5 = 0x7u; NZ(r5);
L_804B310: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; r14 = 0x807C318u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x804B319u; pc = t & ~1u; goto out; }
L_804B318: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B31E;
cyc -= 2; ADDS(r6, r6, 0x1u);
L_804B31E: cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x804B310u; goto out; } goto L_804B310; }
L_804B324: cyc -= 2; r0 = 0x8Bu; NZ(r0);
cyc -= 2; r14 = 0x807C32Au;
cyc -= 2; { u32 t = r14 + 714; r14 = 0x804B32Bu; pc = t & ~1u; goto out; }
L_804B32A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804B364u; goto out; }
L_804B32E: cyc -= 2; r4 = 0x80D5C64u;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; { pc = 0x804B344u; goto out; }
    pc = 0x804B334u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2882(void)
{
    REGS();
    switch (pc) {
    case 0x804B340u: goto L_804B340;
    case 0x804B344u: goto L_804B344;
    case 0x804B34Eu: goto L_804B34E;
    case 0x804B352u: goto L_804B352;
    case 0x804B358u: goto L_804B358;
    case 0x804B35Eu: goto L_804B35E;
    case 0x804B364u: goto L_804B364;
    case 0x804B36Au: goto L_804B36A;
    case 0x804B374u: goto L_804B374;
    case 0x804B37Au: goto L_804B37A;
    case 0x804B384u: goto L_804B384;
    case 0x804B38Au: goto L_804B38A;
    case 0x804B394u: goto L_804B394;
    case 0x804B39Au: goto L_804B39A;
    case 0x804B3A4u: goto L_804B3A4;
    case 0x804B3AAu: goto L_804B3AA;
    case 0x804B3B4u: goto L_804B3B4;
    case 0x804B3BAu: goto L_804B3BA;
    case 0x804B3C4u: goto L_804B3C4;
    case 0x804B3CAu: goto L_804B3CA;
    case 0x804B3D4u: goto L_804B3D4;
    case 0x804B3DAu: goto L_804B3DA;
    case 0x804B3E4u: goto L_804B3E4;
    default: goto bad;
    }
L_804B340: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x2u);
L_804B344: cyc -= 2; CMP(r5, r6);
cyc -= 2; if (fn == fv) goto L_804B364;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x807C34Eu;
cyc -= 2; { u32 t = r14 + 678; r14 = 0x804B34Fu; pc = t & ~1u; goto out; }
L_804B34E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804B340u; goto out; } goto L_804B340; }
L_804B352: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x807C358u;
cyc -= 2; { u32 t = r14 + 896; r14 = 0x804B359u; pc = t & ~1u; goto out; }
L_804B358: cyc -= 2; r0 = 0x8Bu; NZ(r0);
cyc -= 2; r14 = 0x807C35Eu;
cyc -= 2; { u32 t = r14 + 1018; r14 = 0x804B35Fu; pc = t & ~1u; goto out; }
L_804B35E: cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; r14 = 0x807C364u;
cyc -= 2; { u32 t = r14 + 884; r14 = 0x804B365u; pc = t & ~1u; goto out; }
L_804B364: cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r14 = 0x807C36Au;
cyc -= 2; { u32 t = r14 + 650; r14 = 0x804B36Bu; pc = t & ~1u; goto out; }
L_804B36A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B374;
cyc -= 2; r0 = 0x80D5ABCu;
cyc -= 2; r14 = 0x804A374u;
cyc -= 2; { u32 t = r14 + 1924; r14 = 0x804B375u; pc = t & ~1u; goto out; }
L_804B374: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x807C37Au;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x804B37Bu; pc = t & ~1u; goto out; }
L_804B37A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B384;
cyc -= 2; r0 = 0x80D5ADCu;
cyc -= 2; r14 = 0x804A384u;
cyc -= 2; { u32 t = r14 + 1908; r14 = 0x804B385u; pc = t & ~1u; goto out; }
L_804B384: cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r14 = 0x807C38Au;
cyc -= 2; { u32 t = r14 + 618; r14 = 0x804B38Bu; pc = t & ~1u; goto out; }
L_804B38A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B394;
cyc -= 2; r0 = 0x80D5AFCu;
cyc -= 2; r14 = 0x804A394u;
cyc -= 2; { u32 t = r14 + 1892; r14 = 0x804B395u; pc = t & ~1u; goto out; }
L_804B394: cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x807C39Au;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x804B39Bu; pc = t & ~1u; goto out; }
L_804B39A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B3A4;
cyc -= 2; r0 = 0x80D5B1Cu;
cyc -= 2; r14 = 0x804A3A4u;
cyc -= 2; { u32 t = r14 + 1876; r14 = 0x804B3A5u; pc = t & ~1u; goto out; }
L_804B3A4: cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; r14 = 0x807C3AAu;
cyc -= 2; { u32 t = r14 + 586; r14 = 0x804B3ABu; pc = t & ~1u; goto out; }
L_804B3AA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B3B4;
cyc -= 2; r0 = 0x80D5B3Cu;
cyc -= 2; r14 = 0x804A3B4u;
cyc -= 2; { u32 t = r14 + 1860; r14 = 0x804B3B5u; pc = t & ~1u; goto out; }
L_804B3B4: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r14 = 0x807C3BAu;
cyc -= 2; { u32 t = r14 + 570; r14 = 0x804B3BBu; pc = t & ~1u; goto out; }
L_804B3BA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B3C4;
cyc -= 2; r0 = 0x80D5B5Cu;
cyc -= 2; r14 = 0x804A3C4u;
cyc -= 2; { u32 t = r14 + 1844; r14 = 0x804B3C5u; pc = t & ~1u; goto out; }
L_804B3C4: cyc -= 2; r0 = 0x25u; NZ(r0);
cyc -= 2; r14 = 0x807C3CAu;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x804B3CBu; pc = t & ~1u; goto out; }
L_804B3CA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B3D4;
cyc -= 2; r0 = 0x80D5B7Cu;
cyc -= 2; r14 = 0x804A3D4u;
cyc -= 2; { u32 t = r14 + 1828; r14 = 0x804B3D5u; pc = t & ~1u; goto out; }
L_804B3D4: cyc -= 2; r0 = 0x26u; NZ(r0);
cyc -= 2; r14 = 0x807C3DAu;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x804B3DBu; pc = t & ~1u; goto out; }
L_804B3DA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B3E4;
cyc -= 2; r0 = 0x80D5B9Cu;
cyc -= 2; r14 = 0x804A3E4u;
cyc -= 2; { u32 t = r14 + 1812; r14 = 0x804B3E5u; pc = t & ~1u; goto out; }
L_804B3E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B3E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2883(void)
{
    REGS();
    switch (pc) {
    case 0x804B408u: goto L_804B408;
    case 0x804B40Cu: goto L_804B40C;
    case 0x804B414u: goto L_804B414;
    case 0x804B418u: goto L_804B418;
    case 0x804B41Eu: goto L_804B41E;
    case 0x804B424u: goto L_804B424;
    case 0x804B428u: goto L_804B428;
    case 0x804B42Eu: goto L_804B42E;
    default: goto bad;
    }
L_804B408: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B40C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807C414u;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x804B415u; pc = t & ~1u; goto out; }
L_804B414: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804B438u; goto out; }
L_804B418: cyc -= 2; r0 = 0x80D5CD4u;
cyc -= 2; r14 = 0x804A41Eu;
cyc -= 2; { u32 t = r14 + 1754; r14 = 0x804B41Fu; pc = t & ~1u; goto out; }
L_804B41E: cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807C424u;
cyc -= 2; { u32 t = r14 + 464; r14 = 0x804B425u; pc = t & ~1u; goto out; }
L_804B424: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804B43Eu; goto out; }
L_804B428: cyc -= 2; r0 = 0x80D5D94u;
cyc -= 2; r14 = 0x804A42Eu;
cyc -= 2; { u32 t = r14 + 1738; r14 = 0x804B42Fu; pc = t & ~1u; goto out; }
L_804B42E: cyc -= 2; { pc = 0x804B444u; goto out; }
    pc = 0x804B430u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2884(void)
{
    REGS();
    switch (pc) {
    case 0x804B438u: goto L_804B438;
    case 0x804B43Eu: goto L_804B43E;
    case 0x804B444u: goto L_804B444;
    default: goto bad;
    }
L_804B438: cyc -= 2; r0 = 0x80D5CB4u;
cyc -= 2; r14 = 0x804A43Eu;
cyc -= 2; { u32 t = r14 + 1722; r14 = 0x804B43Fu; pc = t & ~1u; goto out; }
L_804B43E: cyc -= 2; r0 = 0x80D5D74u;
cyc -= 2; r14 = 0x804A444u;
cyc -= 2; { u32 t = r14 + 1716; r14 = 0x804B445u; pc = t & ~1u; goto out; }
L_804B444: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2885(void)
{
    REGS();
    switch (pc) {
    case 0x804B450u: goto L_804B450;
    case 0x804B454u: goto L_804B454;
    case 0x804B464u: goto L_804B464;
    case 0x804B46Au: goto L_804B46A;
    case 0x804B46Eu: goto L_804B46E;
    case 0x804B474u: goto L_804B474;
    case 0x804B478u: goto L_804B478;
    case 0x804B47Eu: goto L_804B47E;
    case 0x804B482u: goto L_804B482;
    case 0x804B488u: goto L_804B488;
    default: goto bad;
    }
L_804B450: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B454: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_804B464;
cyc -= 2; r0 = 0x80D5E70u;
cyc -= 2; r14 = 0x804A464u;
cyc -= 2; { u32 t = r14 + 1684; r14 = 0x804B465u; pc = t & ~1u; goto out; }
L_804B464: cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807C46Au;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x804B46Bu; pc = t & ~1u; goto out; }
L_804B46A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804B498u; goto out; }
L_804B46E: cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807C474u;
cyc -= 2; { u32 t = r14 + 480; r14 = 0x804B475u; pc = t & ~1u; goto out; }
L_804B474: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804B498u; goto out; }
L_804B478: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x807C47Eu;
cyc -= 2; { u32 t = r14 + 374; r14 = 0x804B47Fu; pc = t & ~1u; goto out; }
L_804B47E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804B498u; goto out; }
L_804B482: cyc -= 2; r0 = 0x80D5E90u;
cyc -= 2; r14 = 0x804A488u;
cyc -= 2; { u32 t = r14 + 1648; r14 = 0x804B489u; pc = t & ~1u; goto out; }
L_804B488: cyc -= 2; { pc = 0x804B49Eu; goto out; }
    pc = 0x804B48Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2886(void)
{
    REGS();
    switch (pc) {
    case 0x804B498u: goto L_804B498;
    case 0x804B49Eu: goto L_804B49E;
    default: goto bad;
    }
L_804B498: cyc -= 2; r0 = 0x80D5E50u;
cyc -= 2; r14 = 0x804A49Eu;
cyc -= 2; { u32 t = r14 + 1626; r14 = 0x804B49Fu; pc = t & ~1u; goto out; }
L_804B49E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B4A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2887(void)
{
    REGS();
    switch (pc) {
    case 0x804B4A4u: goto L_804B4A4;
    case 0x804B4A8u: goto L_804B4A8;
    case 0x804B4B8u: goto L_804B4B8;
    default: goto bad;
    }
L_804B4A4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B4A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) goto L_804B4B8;
cyc -= 2; r0 = 0x80D6080u;
cyc -= 2; r14 = 0x804A4B8u;
cyc -= 2; { u32 t = r14 + 1600; r14 = 0x804B4B9u; pc = t & ~1u; goto out; }
L_804B4B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B4BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2888(void)
{
    REGS();
    switch (pc) {
    case 0x804B4C4u: goto L_804B4C4;
    case 0x804B4CCu: goto L_804B4CC;
    case 0x804B4D4u: goto L_804B4D4;
    case 0x804B4DAu: goto L_804B4DA;
    case 0x804B4E2u: goto L_804B4E2;
    case 0x804B4ECu: goto L_804B4EC;
    default: goto bad;
    }
L_804B4C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x91u; NZ(r0);
cyc -= 2; r14 = 0x807C4CCu;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x804B4CDu; pc = t & ~1u; goto out; }
L_804B4CC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B4E4;
cyc -= 2; r14 = 0x80004D4u;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x804B4D5u; pc = t & ~1u; goto out; }
L_804B4D4: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80004DAu;
cyc -= 2; { u32 t = r14 + 2646; r14 = 0x804B4DBu; pc = t & ~1u; goto out; }
L_804B4DA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807C4E2u;
cyc -= 2; { u32 t = r14 + 630; r14 = 0x804B4E3u; pc = t & ~1u; goto out; }
L_804B4E2: cyc -= 2; goto L_804B4EC;
L_804B4E4: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807C4ECu;
cyc -= 2; { u32 t = r14 + 492; r14 = 0x804B4EDu; pc = t & ~1u; goto out; }
L_804B4EC: cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r1 = 0x80D61D0u;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r2 + 120, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B4FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2889(void)
{
    REGS();
    switch (pc) {
    case 0x804B504u: goto L_804B504;
    case 0x804B50Cu: goto L_804B50C;
    case 0x804B516u: goto L_804B516;
    case 0x804B520u: goto L_804B520;
    case 0x804B53Au: goto L_804B53A;
    default: goto bad;
    }
L_804B504: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x91u; NZ(r0);
cyc -= 2; r14 = 0x807C50Cu;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x804B50Du; pc = t & ~1u; goto out; }
L_804B50C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B53A;
cyc -= 2; r0 = 0x91u; NZ(r0);
cyc -= 2; r14 = 0x807C516u;
cyc -= 2; { u32 t = r14 + 578; r14 = 0x804B517u; pc = t & ~1u; goto out; }
L_804B516: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F520u;
cyc -= 2; { u32 t = r14 + 1904; r14 = 0x804B521u; pc = t & ~1u; goto out; }
L_804B520: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x50u);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r2 = 0x8010AECu;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807453Au;
cyc -= 2; { u32 t = r14 + 1770; r14 = 0x804B53Bu; pc = t & ~1u; goto out; }
L_804B53A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B53Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2890(void)
{
    REGS();
    switch (pc) {
    case 0x804B548u: goto L_804B548;
    case 0x804B550u: goto L_804B550;
    case 0x804B558u: goto L_804B558;
    case 0x804B564u: goto L_804B564;
    case 0x804B56Eu: goto L_804B56E;
    default: goto bad;
    }
L_804B548: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x91u; NZ(r0);
cyc -= 2; r14 = 0x807C550u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x804B551u; pc = t & ~1u; goto out; }
L_804B550: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B566;
cyc -= 2; r14 = 0x8000558u;
cyc -= 2; { u32 t = r14 + 2368; r14 = 0x804B559u; pc = t & ~1u; goto out; }
L_804B558: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807C564u;
cyc -= 2; { u32 t = r14 + 500; r14 = 0x804B565u; pc = t & ~1u; goto out; }
L_804B564: cyc -= 2; goto L_804B56E;
L_804B566: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807C56Eu;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x804B56Fu; pc = t & ~1u; goto out; }
L_804B56E: cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r1 = 0x80D6274u;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r2 + 120, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B57Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2891(void)
{
    REGS();
    switch (pc) {
    case 0x804B588u: goto L_804B588;
    case 0x804B590u: goto L_804B590;
    case 0x804B59Au: goto L_804B59A;
    case 0x804B5A4u: goto L_804B5A4;
    case 0x804B5BEu: goto L_804B5BE;
    default: goto bad;
    }
L_804B588: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x91u; NZ(r0);
cyc -= 2; r14 = 0x807C590u;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x804B591u; pc = t & ~1u; goto out; }
L_804B590: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B5BE;
cyc -= 2; r0 = 0x91u; NZ(r0);
cyc -= 2; r14 = 0x807C59Au;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x804B59Bu; pc = t & ~1u; goto out; }
L_804B59A: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F5A4u;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x804B5A5u; pc = t & ~1u; goto out; }
L_804B5A4: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x50u);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r2 = 0x8010AECu;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80745BEu;
cyc -= 2; { u32 t = r14 + 1638; r14 = 0x804B5BFu; pc = t & ~1u; goto out; }
L_804B5BE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B5C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2892(void)
{
    REGS();
    switch (pc) {
    case 0x804B5CCu: goto L_804B5CC;
    case 0x804B5D4u: goto L_804B5D4;
    case 0x804B5DCu: goto L_804B5DC;
    case 0x804B5E2u: goto L_804B5E2;
    case 0x804B5EAu: goto L_804B5EA;
    case 0x804B5F4u: goto L_804B5F4;
    default: goto bad;
    }
L_804B5CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x91u; NZ(r0);
cyc -= 2; r14 = 0x807C5D4u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x804B5D5u; pc = t & ~1u; goto out; }
L_804B5D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B5EC;
cyc -= 2; r14 = 0x80005DCu;
cyc -= 2; { u32 t = r14 + 2236; r14 = 0x804B5DDu; pc = t & ~1u; goto out; }
L_804B5DC: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80005E2u;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x804B5E3u; pc = t & ~1u; goto out; }
L_804B5E2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807C5EAu;
cyc -= 2; { u32 t = r14 + 366; r14 = 0x804B5EBu; pc = t & ~1u; goto out; }
L_804B5EA: cyc -= 2; goto L_804B5F4;
L_804B5EC: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807C5F4u;
cyc -= 2; { u32 t = r14 + 228; r14 = 0x804B5F5u; pc = t & ~1u; goto out; }
L_804B5F4: cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r1 = 0x80D6314u;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r2 + 120, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B604u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2893(void)
{
    REGS();
    switch (pc) {
    case 0x804B60Cu: goto L_804B60C;
    case 0x804B614u: goto L_804B614;
    case 0x804B61Eu: goto L_804B61E;
    case 0x804B628u: goto L_804B628;
    case 0x804B642u: goto L_804B642;
    default: goto bad;
    }
L_804B60C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x91u; NZ(r0);
cyc -= 2; r14 = 0x807B614u;
cyc -= 2; { u32 t = r14 + 4064; r14 = 0x804B615u; pc = t & ~1u; goto out; }
L_804B614: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B642;
cyc -= 2; r0 = 0x91u; NZ(r0);
cyc -= 2; r14 = 0x807C61Eu;
cyc -= 2; { u32 t = r14 + 314; r14 = 0x804B61Fu; pc = t & ~1u; goto out; }
L_804B61E: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F628u;
cyc -= 2; { u32 t = r14 + 1640; r14 = 0x804B629u; pc = t & ~1u; goto out; }
L_804B628: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r2 = 0x8010AECu;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8074642u;
cyc -= 2; { u32 t = r14 + 1506; r14 = 0x804B643u; pc = t & ~1u; goto out; }
L_804B642: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B644u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2894(void)
{
    REGS();
    switch (pc) {
    case 0x804B650u: goto L_804B650;
    case 0x804B654u: goto L_804B654;
    case 0x804B65Eu: goto L_804B65E;
    case 0x804B664u: goto L_804B664;
    case 0x804B668u: goto L_804B668;
    case 0x804B66Eu: goto L_804B66E;
    case 0x804B672u: goto L_804B672;
    case 0x804B678u: goto L_804B678;
    case 0x804B67Cu: goto L_804B67C;
    case 0x804B682u: goto L_804B682;
    default: goto bad;
    }
L_804B650: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B654: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) { pc = 0x804B70Eu; goto out; }
L_804B65E: cyc -= 2; r0 = 0x2Bu; NZ(r0);
cyc -= 2; r14 = 0x807B664u;
cyc -= 2; { u32 t = r14 + 4080; r14 = 0x804B665u; pc = t & ~1u; goto out; }
L_804B664: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804B68Cu; goto out; }
L_804B668: cyc -= 2; r0 = 0x2Fu; NZ(r0);
cyc -= 2; r14 = 0x807B66Eu;
cyc -= 2; { u32 t = r14 + 4070; r14 = 0x804B66Fu; pc = t & ~1u; goto out; }
L_804B66E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804B6A0u; goto out; }
L_804B672: cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r14 = 0x807B678u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x804B679u; pc = t & ~1u; goto out; }
L_804B678: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804B6D8u; goto out; }
L_804B67C: cyc -= 2; r0 = 0x80D63C0u;
cyc -= 2; r14 = 0x804A682u;
cyc -= 2; { u32 t = r14 + 1142; r14 = 0x804B683u; pc = t & ~1u; goto out; }
L_804B682: cyc -= 2; { pc = 0x804B70Eu; goto out; }
    pc = 0x804B684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2895(void)
{
    REGS();
    switch (pc) {
    case 0x804B68Cu: goto L_804B68C;
    case 0x804B692u: goto L_804B692;
    case 0x804B696u: goto L_804B696;
    case 0x804B69Cu: goto L_804B69C;
    case 0x804B6A0u: goto L_804B6A0;
    case 0x804B6A6u: goto L_804B6A6;
    default: goto bad;
    }
L_804B68C: cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r14 = 0x807B692u;
cyc -= 2; { u32 t = r14 + 4034; r14 = 0x804B693u; pc = t & ~1u; goto out; }
L_804B692: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804B6C4u; goto out; }
L_804B696: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r14 = 0x807B69Cu;
cyc -= 2; { u32 t = r14 + 4024; r14 = 0x804B69Du; pc = t & ~1u; goto out; }
L_804B69C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804B6ACu; goto out; }
L_804B6A0: cyc -= 2; r0 = 0x80D6460u;
cyc -= 2; r14 = 0x804A6A6u;
cyc -= 2; { u32 t = r14 + 1106; r14 = 0x804B6A7u; pc = t & ~1u; goto out; }
L_804B6A6: cyc -= 2; { pc = 0x804B70Eu; goto out; }
    pc = 0x804B6A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2896(void)
{
    REGS();
    switch (pc) {
    case 0x804B6ACu: goto L_804B6AC;
    case 0x804B6B2u: goto L_804B6B2;
    case 0x804B6B6u: goto L_804B6B6;
    case 0x804B6BCu: goto L_804B6BC;
    default: goto bad;
    }
L_804B6AC: cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r14 = 0x807B6B2u;
cyc -= 2; { u32 t = r14 + 4002; r14 = 0x804B6B3u; pc = t & ~1u; goto out; }
L_804B6B2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804B6EEu; goto out; }
L_804B6B6: cyc -= 2; r0 = 0x80D63F0u;
cyc -= 2; r14 = 0x804A6BCu;
cyc -= 2; { u32 t = r14 + 1084; r14 = 0x804B6BDu; pc = t & ~1u; goto out; }
L_804B6BC: cyc -= 2; { pc = 0x804B70Eu; goto out; }
    pc = 0x804B6BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2897(void)
{
    REGS();
    switch (pc) {
    case 0x804B6C4u: goto L_804B6C4;
    case 0x804B6CAu: goto L_804B6CA;
    case 0x804B6CEu: goto L_804B6CE;
    case 0x804B6D4u: goto L_804B6D4;
    case 0x804B6D8u: goto L_804B6D8;
    case 0x804B6DEu: goto L_804B6DE;
    default: goto bad;
    }
L_804B6C4: cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; r14 = 0x807B6CAu;
cyc -= 2; { u32 t = r14 + 3978; r14 = 0x804B6CBu; pc = t & ~1u; goto out; }
L_804B6CA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804B708u; goto out; }
L_804B6CE: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r14 = 0x807B6D4u;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x804B6D5u; pc = t & ~1u; goto out; }
L_804B6D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804B6E4u; goto out; }
L_804B6D8: cyc -= 2; r0 = 0x80D6440u;
cyc -= 2; r14 = 0x804A6DEu;
cyc -= 2; { u32 t = r14 + 1050; r14 = 0x804B6DFu; pc = t & ~1u; goto out; }
L_804B6DE: cyc -= 2; { pc = 0x804B70Eu; goto out; }
    pc = 0x804B6E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2898(void)
{
    REGS();
    switch (pc) {
    case 0x804B6E4u: goto L_804B6E4;
    case 0x804B6EAu: goto L_804B6EA;
    case 0x804B6EEu: goto L_804B6EE;
    case 0x804B6F4u: goto L_804B6F4;
    default: goto bad;
    }
L_804B6E4: cyc -= 2; r0 = 0x2Fu; NZ(r0);
cyc -= 2; r14 = 0x807B6EAu;
cyc -= 2; { u32 t = r14 + 3946; r14 = 0x804B6EBu; pc = t & ~1u; goto out; }
L_804B6EA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804B6FCu; goto out; }
L_804B6EE: cyc -= 2; r0 = 0x80D6420u;
cyc -= 2; r14 = 0x804A6F4u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x804B6F5u; pc = t & ~1u; goto out; }
L_804B6F4: cyc -= 2; { pc = 0x804B70Eu; goto out; }
    pc = 0x804B6F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2899(void)
{
    REGS();
    switch (pc) {
    case 0x804B6FCu: goto L_804B6FC;
    case 0x804B700u: goto L_804B700;
    case 0x804B702u: goto L_804B702;
    default: goto bad;
    }
L_804B6FC: cyc -= 2; r0 = 0x80D6390u;
cyc -= 2; r14 = 0x804A702u;
L_804B700: cyc -= 2; { u32 t = r14 + 1014; r14 = 0x804B703u; pc = t & ~1u; goto out; }
L_804B702: cyc -= 2; { pc = 0x804B70Eu; goto out; }
    pc = 0x804B704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2900(void)
{
    REGS();
    switch (pc) {
    case 0x804B708u: goto L_804B708;
    case 0x804B70Eu: goto L_804B70E;
    default: goto bad;
    }
L_804B708: cyc -= 2; r0 = 0x80D6350u;
cyc -= 2; r14 = 0x804A70Eu;
cyc -= 2; { u32 t = r14 + 1002; r14 = 0x804B70Fu; pc = t & ~1u; goto out; }
L_804B70E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B710u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2901(void)
{
    REGS();
    switch (pc) {
    case 0x804B714u: goto L_804B714;
    case 0x804B718u: goto L_804B718;
    default: goto bad;
    }
L_804B714: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B718: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B71Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2902(void)
{
    REGS();
    switch (pc) {
    case 0x804B71Cu: goto L_804B71C;
    case 0x804B720u: goto L_804B720;
    default: goto bad;
    }
L_804B71C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B720: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2903(void)
{
    REGS();
    switch (pc) {
    case 0x804B724u: goto L_804B724;
    case 0x804B728u: goto L_804B728;
    case 0x804B738u: goto L_804B738;
    case 0x804B74Eu: goto L_804B74E;
    default: goto bad;
    }
L_804B724: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B728: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fc && !fz) goto L_804B738;
cyc -= 2; r0 = 0x80D6794u;
cyc -= 2; r14 = 0x804A738u;
cyc -= 2; { u32 t = r14 + 960; r14 = 0x804B739u; pc = t & ~1u; goto out; }
L_804B738: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804B74E;
cyc -= 2; r2 = 0xB2u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r3 = 0xA8u; NZ(r3);
cyc -= 2; r14 = 0x805274Eu;
cyc -= 2; { u32 t = r14 + 238; r14 = 0x804B74Fu; pc = t & ~1u; goto out; }
L_804B74E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B750u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2904(void)
{
    REGS();
    switch (pc) {
    case 0x804B75Cu: goto L_804B75C;
    case 0x804B760u: goto L_804B760;
    case 0x804B770u: goto L_804B770;
    case 0x804B77Cu: goto L_804B77C;
    case 0x804B788u: goto L_804B788;
    case 0x804B78Eu: goto L_804B78E;
    case 0x804B794u: goto L_804B794;
    default: goto bad;
    }
L_804B75C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B760: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2002A40u;
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_804B770;
cyc -= 2; r0 = 0x80D689Cu;
cyc -= 2; r14 = 0x804A770u;
cyc -= 2; { u32 t = r14 + 904; r14 = 0x804B771u; pc = t & ~1u; goto out; }
L_804B770: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_804B77C;
cyc -= 2; r0 = 0x80D68CCu;
cyc -= 2; r14 = 0x804A77Cu;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x804B77Du; pc = t & ~1u; goto out; }
L_804B77C: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) goto L_804B78E;
cyc -= 2; r0 = 0x80D68FCu;
cyc -= 2; r14 = 0x804A788u;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x804B789u; pc = t & ~1u; goto out; }
L_804B788: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fc && !fz) { pc = 0x804B7ACu; goto out; }
L_804B78E: cyc -= 2; r0 = 0x80D692Cu;
cyc -= 2; r14 = 0x804A794u;
cyc -= 2; { u32 t = r14 + 868; r14 = 0x804B795u; pc = t & ~1u; goto out; }
L_804B794: cyc -= 2; { pc = 0x804B7B2u; goto out; }
    pc = 0x804B796u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2905(void)
{
    REGS();
    switch (pc) {
    case 0x804B7ACu: goto L_804B7AC;
    case 0x804B7B2u: goto L_804B7B2;
    default: goto bad;
    }
L_804B7AC: cyc -= 2; r0 = 0x80D694Cu;
cyc -= 2; r14 = 0x804A7B2u;
cyc -= 2; { u32 t = r14 + 838; r14 = 0x804B7B3u; pc = t & ~1u; goto out; }
L_804B7B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B7B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2906(void)
{
    REGS();
    switch (pc) {
    case 0x804B7B8u: goto L_804B7B8;
    case 0x804B7C0u: goto L_804B7C0;
    default: goto bad;
    }
L_804B7B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807B7C0u;
cyc -= 2; { u32 t = r14 + 3732; r14 = 0x804B7C1u; pc = t & ~1u; goto out; }
L_804B7C0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B7CE;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = 0x80D6AA4u;
cyc -= 2; w32(r0 + 108, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 116, r1);
L_804B7CE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2907(void)
{
    REGS();
    switch (pc) {
    case 0x804B7DCu: goto L_804B7DC;
    case 0x804B7E4u: goto L_804B7E4;
    case 0x804B7EEu: goto L_804B7EE;
    case 0x804B7F4u: goto L_804B7F4;
    default: goto bad;
    }
L_804B7DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807B7E4u;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x804B7E5u; pc = t & ~1u; goto out; }
L_804B7E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804B7EE;
cyc -= 2; r0 = 0x80D6A84u;
cyc -= 2; r14 = 0x804A7EEu;
cyc -= 2; { u32 t = r14 + 778; r14 = 0x804B7EFu; pc = t & ~1u; goto out; }
L_804B7EE: cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807B7F4u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x804B7F5u; pc = t & ~1u; goto out; }
L_804B7F4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B806;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
L_804B806: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B808u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2908(void)
{
    REGS();
    switch (pc) {
    case 0x804B814u: goto L_804B814;
    case 0x804B81Cu: goto L_804B81C;
    default: goto bad;
    }
L_804B814: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807B81Cu;
cyc -= 2; { u32 t = r14 + 3640; r14 = 0x804B81Du; pc = t & ~1u; goto out; }
L_804B81C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B82A;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = 0x80D6B6Cu;
cyc -= 2; w32(r0 + 108, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 116, r1);
L_804B82A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B82Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2909(void)
{
    REGS();
    switch (pc) {
    case 0x804B838u: goto L_804B838;
    case 0x804B840u: goto L_804B840;
    case 0x804B844u: goto L_804B844;
    default: goto bad;
    }
L_804B838: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807B840u;
cyc -= 2; { u32 t = r14 + 3604; r14 = 0x804B841u; pc = t & ~1u; goto out; }
L_804B840: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804B85Cu; goto out; }
L_804B844: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x804B886u; goto out; }
    pc = 0x804B854u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2910(void)
{
    REGS();
    switch (pc) {
    case 0x804B85Cu: goto L_804B85C;
    case 0x804B862u: goto L_804B862;
    case 0x804B86Cu: goto L_804B86C;
    case 0x804B872u: goto L_804B872;
    case 0x804B87Cu: goto L_804B87C;
    case 0x804B886u: goto L_804B886;
    default: goto bad;
    }
L_804B85C: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807B862u;
cyc -= 2; { u32 t = r14 + 3570; r14 = 0x804B863u; pc = t & ~1u; goto out; }
L_804B862: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804B86C;
cyc -= 2; r0 = 0x80D6B0Cu;
cyc -= 2; r14 = 0x804A86Cu;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x804B86Du; pc = t & ~1u; goto out; }
L_804B86C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807B872u;
cyc -= 2; { u32 t = r14 + 3554; r14 = 0x804B873u; pc = t & ~1u; goto out; }
L_804B872: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804B886;
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807B87Cu;
cyc -= 2; { u32 t = r14 + 3544; r14 = 0x804B87Du; pc = t & ~1u; goto out; }
L_804B87C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B886;
cyc -= 2; r0 = 0x80D6B3Cu;
cyc -= 2; r14 = 0x804A886u;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x804B887u; pc = t & ~1u; goto out; }
L_804B886: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2911(void)
{
    REGS();
    switch (pc) {
    case 0x804B890u: goto L_804B890;
    case 0x804B894u: goto L_804B894;
    case 0x804B89Cu: goto L_804B89C;
    case 0x804B8A0u: goto L_804B8A0;
    case 0x804B8A6u: goto L_804B8A6;
    default: goto bad;
    }
L_804B890: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B894: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807B89Cu;
cyc -= 2; { u32 t = r14 + 3512; r14 = 0x804B89Du; pc = t & ~1u; goto out; }
L_804B89C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804B8C4u; goto out; }
L_804B8A0: cyc -= 2; r0 = 0x80D6D74u;
cyc -= 2; r14 = 0x804A8A6u;
cyc -= 2; { u32 t = r14 + 594; r14 = 0x804B8A7u; pc = t & ~1u; goto out; }
L_804B8A6: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x804B90Au; goto out; }
    pc = 0x804B8B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2912(void)
{
    REGS();
    switch (pc) {
    case 0x804B8C4u: goto L_804B8C4;
    case 0x804B8CAu: goto L_804B8CA;
    case 0x804B8CEu: goto L_804B8CE;
    case 0x804B8D4u: goto L_804B8D4;
    default: goto bad;
    }
L_804B8C4: cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807B8CAu;
cyc -= 2; { u32 t = r14 + 3466; r14 = 0x804B8CBu; pc = t & ~1u; goto out; }
L_804B8CA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804B8ECu; goto out; }
L_804B8CE: cyc -= 2; r0 = 0x80D6C24u;
cyc -= 2; r14 = 0x804A8D4u;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x804B8D5u; pc = t & ~1u; goto out; }
L_804B8D4: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x1Bu; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; { pc = 0x804B90Au; goto out; }
    pc = 0x804B8E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2913(void)
{
    REGS();
    switch (pc) {
    case 0x804B8ECu: goto L_804B8EC;
    case 0x804B8F2u: goto L_804B8F2;
    case 0x804B8F6u: goto L_804B8F6;
    case 0x804B8FCu: goto L_804B8FC;
    default: goto bad;
    }
L_804B8EC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807B8F2u;
cyc -= 2; { u32 t = r14 + 3426; r14 = 0x804B8F3u; pc = t & ~1u; goto out; }
L_804B8F2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804B904u; goto out; }
L_804B8F6: cyc -= 2; r0 = 0x80D6CE4u;
cyc -= 2; r14 = 0x804A8FCu;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x804B8FDu; pc = t & ~1u; goto out; }
L_804B8FC: cyc -= 2; { pc = 0x804B90Au; goto out; }
    pc = 0x804B8FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2914(void)
{
    REGS();
    switch (pc) {
    case 0x804B904u: goto L_804B904;
    case 0x804B90Au: goto L_804B90A;
    default: goto bad;
    }
L_804B904: cyc -= 2; r0 = 0x80D6D34u;
cyc -= 2; r14 = 0x804A90Au;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x804B90Bu; pc = t & ~1u; goto out; }
L_804B90A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B90Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2915(void)
{
    REGS();
    switch (pc) {
    case 0x804B910u: goto L_804B910;
    case 0x804B914u: goto L_804B914;
    case 0x804B91Cu: goto L_804B91C;
    case 0x804B926u: goto L_804B926;
    default: goto bad;
    }
L_804B910: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B914: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x9Bu; NZ(r0);
cyc -= 2; r14 = 0x807B91Cu;
cyc -= 2; { u32 t = r14 + 3288; r14 = 0x804B91Du; pc = t & ~1u; goto out; }
L_804B91C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804B926;
cyc -= 2; r0 = 0x80D6DECu;
cyc -= 2; r14 = 0x804A926u;
cyc -= 2; { u32 t = r14 + 466; r14 = 0x804B927u; pc = t & ~1u; goto out; }
L_804B926: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B928u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2916(void)
{
    REGS();
    switch (pc) {
    case 0x804B92Cu: goto L_804B92C;
    case 0x804B934u: goto L_804B934;
    case 0x804B944u: goto L_804B944;
    default: goto bad;
    }
L_804B92C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x9Eu; NZ(r0);
cyc -= 2; r14 = 0x807B934u;
cyc -= 2; { u32 t = r14 + 3264; r14 = 0x804B935u; pc = t & ~1u; goto out; }
L_804B934: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804B944;
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r14 = 0x807B944u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x804B945u; pc = t & ~1u; goto out; }
L_804B944: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2917(void)
{
    REGS();
    switch (pc) {
    case 0x804B94Cu: goto L_804B94C;
    case 0x804B954u: goto L_804B954;
    case 0x804B962u: goto L_804B962;
    case 0x804B97Cu: goto L_804B97C;
    case 0x804B982u: goto L_804B982;
    default: goto bad;
    }
L_804B94C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x9Eu; NZ(r0);
cyc -= 2; r14 = 0x807B954u;
cyc -= 2; { u32 t = r14 + 3232; r14 = 0x804B955u; pc = t & ~1u; goto out; }
L_804B954: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804B992;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F962u;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x804B963u; pc = t & ~1u; goto out; }
L_804B962: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r2 = 0x8009F20u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x807497Cu;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x804B97Du; pc = t & ~1u; goto out; }
L_804B97C: cyc -= 2; r0 = 0x80010000u;
cyc -= 2; r14 = 0x80A2982u;
cyc -= 2; { u32 t = r14 + 254; r14 = 0x804B983u; pc = t & ~1u; goto out; }
L_804B982: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
L_804B992: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B994u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2918(void)
{
    REGS();
    switch (pc) {
    case 0x804B9A8u: goto L_804B9A8;
    case 0x804B9B2u: goto L_804B9B2;
    default: goto bad;
    }
L_804B9A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x813A26Cu;
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x807F9B2u;
cyc -= 2; { u32 t = r14 + 2378; r14 = 0x804B9B3u; pc = t & ~1u; goto out; }
L_804B9B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B9B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2919(void)
{
    REGS();
    switch (pc) {
    case 0x804B9B8u: goto L_804B9B8;
    case 0x804B9BCu: goto L_804B9BC;
    default: goto bad;
    }
L_804B9B8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9BC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2920(void)
{
    REGS();
    switch (pc) {
    case 0x804B9C0u: goto L_804B9C0;
    case 0x804B9C4u: goto L_804B9C4;
    default: goto bad;
    }
L_804B9C0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2921(void)
{
    REGS();
    switch (pc) {
    case 0x804B9C8u: goto L_804B9C8;
    case 0x804B9CCu: goto L_804B9CC;
    default: goto bad;
    }
L_804B9C8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2922(void)
{
    REGS();
    switch (pc) {
    case 0x804B9D0u: goto L_804B9D0;
    case 0x804B9D4u: goto L_804B9D4;
    default: goto bad;
    }
L_804B9D0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2923(void)
{
    REGS();
    switch (pc) {
    case 0x804B9D8u: goto L_804B9D8;
    case 0x804B9DCu: goto L_804B9DC;
    default: goto bad;
    }
L_804B9D8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9DC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2924(void)
{
    REGS();
    switch (pc) {
    case 0x804B9E0u: goto L_804B9E0;
    case 0x804B9E4u: goto L_804B9E4;
    default: goto bad;
    }
L_804B9E0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2925(void)
{
    REGS();
    switch (pc) {
    case 0x804B9E8u: goto L_804B9E8;
    case 0x804B9ECu: goto L_804B9EC;
    default: goto bad;
    }
L_804B9E8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2926(void)
{
    REGS();
    switch (pc) {
    case 0x804B9F0u: goto L_804B9F0;
    case 0x804B9F4u: goto L_804B9F4;
    default: goto bad;
    }
L_804B9F0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9F4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2927(void)
{
    REGS();
    switch (pc) {
    case 0x804B9F8u: goto L_804B9F8;
    case 0x804B9FCu: goto L_804B9FC;
    default: goto bad;
    }
L_804B9F8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9FC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2928(void)
{
    REGS();
    switch (pc) {
    case 0x804BA00u: goto L_804BA00;
    case 0x804BA04u: goto L_804BA04;
    default: goto bad;
    }
L_804BA00: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2929(void)
{
    REGS();
    switch (pc) {
    case 0x804BA08u: goto L_804BA08;
    case 0x804BA0Cu: goto L_804BA0C;
    default: goto bad;
    }
L_804BA08: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA0C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2930(void)
{
    REGS();
    switch (pc) {
    case 0x804BA10u: goto L_804BA10;
    case 0x804BA14u: goto L_804BA14;
    default: goto bad;
    }
L_804BA10: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA14: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2931(void)
{
    REGS();
    switch (pc) {
    case 0x804BA18u: goto L_804BA18;
    case 0x804BA1Cu: goto L_804BA1C;
    case 0x804BA24u: goto L_804BA24;
    case 0x804BA34u: goto L_804BA34;
    case 0x804BA40u: goto L_804BA40;
    case 0x804BA4Eu: goto L_804BA4E;
    case 0x804BA5Au: goto L_804BA5A;
    case 0x804BA60u: goto L_804BA60;
    default: goto bad;
    }
L_804BA18: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807BA24u;
cyc -= 2; { u32 t = r14 + 2692; r14 = 0x804BA25u; pc = t & ~1u; goto out; }
L_804BA24: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804BA60;
cyc -= 2; r4 = 0x4072u;
cyc -= 2; r1 = 0x14Du;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFA34u;
cyc -= 2; { u32 t = r14 + 1906; r14 = 0x804BA35u; pc = t & ~1u; goto out; }
L_804BA34: cyc -= 2; r1 = 0x86u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFA40u;
cyc -= 2; { u32 t = r14 + 1894; r14 = 0x804BA41u; pc = t & ~1u; goto out; }
L_804BA40: cyc -= 2; ADDS(r4, r4, 0x1Eu);
cyc -= 2; r1 = 0xA6u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFA4Eu;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x804BA4Fu; pc = t & ~1u; goto out; }
L_804BA4E: cyc -= 2; r1 = 0xC6u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFA5Au;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x804BA5Bu; pc = t & ~1u; goto out; }
L_804BA5A: cyc -= 2; r0 = 0x80D7490u;
cyc -= 2; r14 = 0x804AA60u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x804BA61u; pc = t & ~1u; goto out; }
L_804BA60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BA62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2932(void)
{
    REGS();
    switch (pc) {
    case 0x804BA70u: goto L_804BA70;
    case 0x804BA74u: goto L_804BA74;
    default: goto bad;
    }
L_804BA70: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2933(void)
{
    REGS();
    switch (pc) {
    case 0x804BA78u: goto L_804BA78;
    case 0x804BA7Cu: goto L_804BA7C;
    default: goto bad;
    }
L_804BA78: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2934(void)
{
    REGS();
    switch (pc) {
    case 0x804BA80u: goto L_804BA80;
    case 0x804BA84u: goto L_804BA84;
    default: goto bad;
    }
L_804BA80: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA84: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2935(void)
{
    REGS();
    switch (pc) {
    case 0x804BA88u: goto L_804BA88;
    case 0x804BA8Au: goto L_804BA8A;
    case 0x804BA8Cu: goto L_804BA8C;
    default: goto bad;
    }
L_804BA88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BA8A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA8C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2936(void)
{
    REGS();
    switch (pc) {
    case 0x804BA90u: goto L_804BA90;
    case 0x804BA94u: goto L_804BA94;
    default: goto bad;
    }
L_804BA90: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2937(void)
{
    REGS();
    switch (pc) {
    case 0x804BA98u: goto L_804BA98;
    case 0x804BA9Cu: goto L_804BA9C;
    case 0x804BAA4u: goto L_804BAA4;
    case 0x804BAA8u: goto L_804BAA8;
    case 0x804BAAEu: goto L_804BAAE;
    default: goto bad;
    }
L_804BA98: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807BAA4u;
cyc -= 2; { u32 t = r14 + 2896; r14 = 0x804BAA5u; pc = t & ~1u; goto out; }
L_804BAA4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804BAB4u; goto out; }
L_804BAA8: cyc -= 2; r0 = 0x80D79D8u;
cyc -= 2; r14 = 0x804AAAEu;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x804BAAFu; pc = t & ~1u; goto out; }
L_804BAAE: cyc -= 2; { pc = 0x804BACCu; goto out; }
    pc = 0x804BAB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2938(void)
{
    REGS();
    switch (pc) {
    case 0x804BAB4u: goto L_804BAB4;
    case 0x804BAB8u: goto L_804BAB8;
    case 0x804BAC2u: goto L_804BAC2;
    case 0x804BACCu: goto L_804BACC;
    default: goto bad;
    }
L_804BAB4: cyc -= 2; r14 = 0x805AAB8u;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x804BAB9u; pc = t & ~1u; goto out; }
L_804BAB8: cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; r1 = 0x82u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807AAC2u;
cyc -= 2; { u32 t = r14 + 630; r14 = 0x804BAC3u; pc = t & ~1u; goto out; }
L_804BAC2: cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; r1 = 0x8Cu; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807AACCu;
cyc -= 2; { u32 t = r14 + 620; r14 = 0x804BACDu; pc = t & ~1u; goto out; }
L_804BACC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2939(void)
{
    REGS();
    switch (pc) {
    case 0x804BAD0u: goto L_804BAD0;
    case 0x804BAD4u: goto L_804BAD4;
    default: goto bad;
    }
L_804BAD0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BAD4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BAD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2940(void)
{
    REGS();
    switch (pc) {
    case 0x804BAD8u: goto L_804BAD8;
    case 0x804BADCu: goto L_804BADC;
    default: goto bad;
    }
L_804BAD8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BADC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2941(void)
{
    REGS();
    switch (pc) {
    case 0x804BAE0u: goto L_804BAE0;
    case 0x804BAE4u: goto L_804BAE4;
    default: goto bad;
    }
L_804BAE0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BAE4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BAE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2942(void)
{
    REGS();
    switch (pc) {
    case 0x804BAE8u: goto L_804BAE8;
    case 0x804BAECu: goto L_804BAEC;
    default: goto bad;
    }
L_804BAE8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BAEC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BAEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2943(void)
{
    REGS();
    switch (pc) {
    case 0x804BAF0u: goto L_804BAF0;
    case 0x804BAF4u: goto L_804BAF4;
    default: goto bad;
    }
L_804BAF0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BAF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BAF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2944(void)
{
    REGS();
    switch (pc) {
    case 0x804BAF8u: goto L_804BAF8;
    case 0x804BAFCu: goto L_804BAFC;
    default: goto bad;
    }
L_804BAF8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BAFC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BAFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2945(void)
{
    REGS();
    switch (pc) {
    case 0x804BB00u: goto L_804BB00;
    case 0x804BB04u: goto L_804BB04;
    default: goto bad;
    }
L_804BB00: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BB04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BB06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2946(void)
{
    REGS();
    switch (pc) {
    case 0x804BB08u: goto L_804BB08;
    case 0x804BB0Cu: goto L_804BB0C;
    default: goto bad;
    }
L_804BB08: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BB0C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BB0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2947(void)
{
    REGS();
    switch (pc) {
    case 0x804BB10u: goto L_804BB10;
    case 0x804BB14u: goto L_804BB14;
    default: goto bad;
    }
L_804BB10: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BB14: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BB16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2948(void)
{
    REGS();
    switch (pc) {
    case 0x804BB18u: goto L_804BB18;
    case 0x804BB1Cu: goto L_804BB1C;
    case 0x804BB24u: goto L_804BB24;
    case 0x804BB2Eu: goto L_804BB2E;
    case 0x804BB34u: goto L_804BB34;
    case 0x804BB38u: goto L_804BB38;
    case 0x804BB3Eu: goto L_804BB3E;
    default: goto bad;
    }
L_804BB18: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BB1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x68u; NZ(r0);
cyc -= 2; r14 = 0x807BB24u;
cyc -= 2; { u32 t = r14 + 2768; r14 = 0x804BB25u; pc = t & ~1u; goto out; }
L_804BB24: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804BB2E;
cyc -= 2; r0 = 0x68u; NZ(r0);
cyc -= 2; r14 = 0x807BB2Eu;
cyc -= 2; { u32 t = r14 + 2986; r14 = 0x804BB2Fu; pc = t & ~1u; goto out; }
L_804BB2E: cyc -= 2; r0 = 0x2Fu; NZ(r0);
cyc -= 2; r14 = 0x801DB34u;
cyc -= 2; { u32 t = r14 + 3320; r14 = 0x804BB35u; pc = t & ~1u; goto out; }
L_804BB34: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804BB44u; goto out; }
L_804BB38: cyc -= 2; r0 = 0x80D8280u;
cyc -= 2; r14 = 0x8049B3Eu;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x804BB3Fu; pc = t & ~1u; goto out; }
L_804BB3E: cyc -= 2; { pc = 0x804BBAAu; goto out; }
    pc = 0x804BB40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2949(void)
{
    REGS();
    switch (pc) {
    case 0x804BB44u: goto L_804BB44;
    case 0x804BB4Au: goto L_804BB4A;
    case 0x804BB4Eu: goto L_804BB4E;
    case 0x804BB54u: goto L_804BB54;
    default: goto bad;
    }
L_804BB44: cyc -= 2; r0 = 0x2Bu; NZ(r0);
cyc -= 2; r14 = 0x801DB4Au;
cyc -= 2; { u32 t = r14 + 3298; r14 = 0x804BB4Bu; pc = t & ~1u; goto out; }
L_804BB4A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804BB5Cu; goto out; }
L_804BB4E: cyc -= 2; r0 = 0x80D8220u;
cyc -= 2; r14 = 0x8049B54u;
cyc -= 2; { u32 t = r14 + 4004; r14 = 0x804BB55u; pc = t & ~1u; goto out; }
L_804BB54: cyc -= 2; { pc = 0x804BBAAu; goto out; }
    pc = 0x804BB56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2950(void)
{
    REGS();
    switch (pc) {
    case 0x804BB5Cu: goto L_804BB5C;
    case 0x804BB62u: goto L_804BB62;
    case 0x804BB66u: goto L_804BB66;
    case 0x804BB6Cu: goto L_804BB6C;
    default: goto bad;
    }
L_804BB5C: cyc -= 2; r0 = 0x26u; NZ(r0);
cyc -= 2; r14 = 0x801DB62u;
cyc -= 2; { u32 t = r14 + 3274; r14 = 0x804BB63u; pc = t & ~1u; goto out; }
L_804BB62: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804BB74u; goto out; }
L_804BB66: cyc -= 2; r0 = 0x80D81D0u;
cyc -= 2; r14 = 0x8049B6Cu;
cyc -= 2; { u32 t = r14 + 3980; r14 = 0x804BB6Du; pc = t & ~1u; goto out; }
L_804BB6C: cyc -= 2; { pc = 0x804BBAAu; goto out; }
    pc = 0x804BB6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2951(void)
{
    REGS();
    switch (pc) {
    case 0x804BB74u: goto L_804BB74;
    case 0x804BB7Au: goto L_804BB7A;
    case 0x804BB7Eu: goto L_804BB7E;
    case 0x804BB84u: goto L_804BB84;
    default: goto bad;
    }
L_804BB74: cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r14 = 0x801DB7Au;
cyc -= 2; { u32 t = r14 + 3250; r14 = 0x804BB7Bu; pc = t & ~1u; goto out; }
L_804BB7A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804BB8Cu; goto out; }
L_804BB7E: cyc -= 2; r0 = 0x80D8190u;
cyc -= 2; r14 = 0x8049B84u;
cyc -= 2; { u32 t = r14 + 3956; r14 = 0x804BB85u; pc = t & ~1u; goto out; }
L_804BB84: cyc -= 2; { pc = 0x804BBAAu; goto out; }
    pc = 0x804BB86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2952(void)
{
    REGS();
    switch (pc) {
    case 0x804BB8Cu: goto L_804BB8C;
    case 0x804BB92u: goto L_804BB92;
    case 0x804BB96u: goto L_804BB96;
    case 0x804BB9Cu: goto L_804BB9C;
    default: goto bad;
    }
L_804BB8C: cyc -= 2; r0 = 0x25u; NZ(r0);
cyc -= 2; r14 = 0x801DB92u;
cyc -= 2; { u32 t = r14 + 3226; r14 = 0x804BB93u; pc = t & ~1u; goto out; }
L_804BB92: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804BBA4u; goto out; }
L_804BB96: cyc -= 2; r0 = 0x80D8160u;
cyc -= 2; r14 = 0x8049B9Cu;
cyc -= 2; { u32 t = r14 + 3932; r14 = 0x804BB9Du; pc = t & ~1u; goto out; }
L_804BB9C: cyc -= 2; { pc = 0x804BBAAu; goto out; }
    pc = 0x804BB9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2953(void)
{
    REGS();
    switch (pc) {
    case 0x804BBA4u: goto L_804BBA4;
    case 0x804BBAAu: goto L_804BBAA;
    case 0x804BBB0u: goto L_804BBB0;
    case 0x804BBBEu: goto L_804BBBE;
    case 0x804BBC4u: goto L_804BBC4;
    case 0x804BBD2u: goto L_804BBD2;
    case 0x804BBD8u: goto L_804BBD8;
    case 0x804BBE6u: goto L_804BBE6;
    default: goto bad;
    }
L_804BBA4: cyc -= 2; r0 = 0x80D8140u;
cyc -= 2; r14 = 0x8049BAAu;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x804BBABu; pc = t & ~1u; goto out; }
L_804BBAA: cyc -= 2; r0 = 0x25u; NZ(r0);
cyc -= 2; r14 = 0x801DBB0u;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x804BBB1u; pc = t & ~1u; goto out; }
L_804BBB0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804BBBE;
cyc -= 2; r0 = 0x80D8318u;
cyc -= 2; r1 = 0x7C5u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807ABBEu;
cyc -= 2; { u32 t = r14 + 2510; r14 = 0x804BBBFu; pc = t & ~1u; goto out; }
L_804BBBE: cyc -= 2; r0 = 0x26u; NZ(r0);
cyc -= 2; r14 = 0x801DBC4u;
cyc -= 2; { u32 t = r14 + 3176; r14 = 0x804BBC5u; pc = t & ~1u; goto out; }
L_804BBC4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804BBD2;
cyc -= 2; r0 = 0x80D8356u;
cyc -= 2; r1 = 0x503u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807ABD2u;
cyc -= 2; { u32 t = r14 + 2490; r14 = 0x804BBD3u; pc = t & ~1u; goto out; }
L_804BBD2: cyc -= 2; r0 = 0x2Fu; NZ(r0);
cyc -= 2; r14 = 0x801DBD8u;
cyc -= 2; { u32 t = r14 + 3156; r14 = 0x804BBD9u; pc = t & ~1u; goto out; }
L_804BBD8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804BBE6;
cyc -= 2; r0 = 0x80D83C4u;
cyc -= 2; r1 = 0x281u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807ABE6u;
cyc -= 2; { u32 t = r14 + 2470; r14 = 0x804BBE7u; pc = t & ~1u; goto out; }
L_804BBE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BBE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2954(void)
{
    REGS();
    switch (pc) {
    case 0x804BC04u: goto L_804BC04;
    case 0x804BC30u: goto L_804BC30;
    case 0x804BC46u: goto L_804BC46;
    case 0x804BC50u: goto L_804BC50;
    case 0x804BC7Cu: goto L_804BC7C;
    case 0x804BCB4u: goto L_804BCB4;
    case 0x804BCBCu: goto L_804BCBC;
    case 0x804BCC2u: goto L_804BCC2;
    default: goto bad;
    }
L_804BC04: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80D85ACu;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r2 = ldr16(r4 + 6);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AC30u;
cyc -= 2; { u32 t = r14 + 2396; r14 = 0x804BC31u; pc = t & ~1u; goto out; }
L_804BC30: cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; r8_ = r0;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r5, r8_);
cyc -= 2; if (fc) goto L_804BCB4;
cyc -= 2; r7 = 0x3000BF0u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r10 = r1;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r9 = r3;
L_804BC46: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C50u;
cyc -= 2; { u32 t = r14 + 1324; r14 = 0x804BC51u; pc = t & ~1u; goto out; }
L_804BC50: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_804BC72;
cyc -= 2; r0 = ldr16(r7 + 6);
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r1 = ldr16(r7 + 8);
cyc -= 2; r3 = ldr16(r4 + 6);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r3 = r9;
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r2 + 50, r1);
L_804BC72: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x54u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C7Cu;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x804BC7Du; pc = t & ~1u; goto out; }
L_804BC7C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_804BCAC;
cyc -= 2; r0 = ldr16(r7 + 6);
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r1 = ldr16(r7 + 8);
cyc -= 2; r3 = ldr16(r4 + 6);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r0 = 0xFFF4u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r3 = r9;
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r2 + 50, r1);
cyc -= 2; r0 = r10;
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r2 + 36, r0);
L_804BCAC: cyc -= 2; ADDS(r6, r6, 0x10u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, r8_);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x804BC46u; goto out; } goto L_804BC46; }
L_804BCB4: cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; r1 = ldr16(r4 + 12);
cyc -= 2; r14 = 0x807FCBCu;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x804BCBDu; pc = t & ~1u; goto out; }
L_804BCBC: cyc -= 2; r0 = ldr16(r4 + 14);
cyc -= 2; r14 = 0x80A1CC2u;
cyc -= 2; { u32 t = r14 + 3518; r14 = 0x804BCC3u; pc = t & ~1u; goto out; }
L_804BCC2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BCCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2955(void)
{
    REGS();
    switch (pc) {
    case 0x804BCD8u: goto L_804BCD8;
    case 0x804BCDCu: goto L_804BCDC;
    default: goto bad;
    }
L_804BCD8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BCDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BCDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2956(void)
{
    REGS();
    switch (pc) {
    case 0x804BCE0u: goto L_804BCE0;
    case 0x804BCE4u: goto L_804BCE4;
    case 0x804BCECu: goto L_804BCEC;
    case 0x804BCF0u: goto L_804BCF0;
    case 0x804BCF6u: goto L_804BCF6;
    case 0x804BCFAu: goto L_804BCFA;
    case 0x804BD00u: goto L_804BD00;
    case 0x804BD06u: goto L_804BD06;
    default: goto bad;
    }
L_804BCE0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BCE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x807BCECu;
cyc -= 2; { u32 t = r14 + 2408; r14 = 0x804BCEDu; pc = t & ~1u; goto out; }
L_804BCEC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804BD10u; goto out; }
L_804BCF0: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; r14 = 0x807BCF6u;
cyc -= 2; { u32 t = r14 + 1970; r14 = 0x804BCF7u; pc = t & ~1u; goto out; }
L_804BCF6: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x804BD20u; goto out; }
L_804BCFA: cyc -= 2; r0 = 0x80D8824u;
cyc -= 2; r14 = 0x8049D00u;
cyc -= 2; { u32 t = r14 + 3576; r14 = 0x804BD01u; pc = t & ~1u; goto out; }
L_804BD00: cyc -= 2; r0 = 0x80D8864u;
cyc -= 2; r14 = 0x8049D06u;
cyc -= 2; { u32 t = r14 + 3570; r14 = 0x804BD07u; pc = t & ~1u; goto out; }
L_804BD06: cyc -= 2; { pc = 0x804BD20u; goto out; }
    pc = 0x804BD08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2957(void)
{
    REGS();
    switch (pc) {
    case 0x804BD10u: goto L_804BD10;
    case 0x804BD16u: goto L_804BD16;
    case 0x804BD20u: goto L_804BD20;
    case 0x804BD26u: goto L_804BD26;
    case 0x804BD30u: goto L_804BD30;
    case 0x804BD3Cu: goto L_804BD3C;
    case 0x804BD46u: goto L_804BD46;
    case 0x804BD52u: goto L_804BD52;
    case 0x804BD5Cu: goto L_804BD5C;
    case 0x804BD60u: goto L_804BD60;
    case 0x804BD64u: goto L_804BD64;
    case 0x804BD70u: goto L_804BD70;
    case 0x804BD7Au: goto L_804BD7A;
    case 0x804BD80u: goto L_804BD80;
    case 0x804BD94u: goto L_804BD94;
    case 0x804BD9Au: goto L_804BD9A;
    default: goto bad;
    }
L_804BD10: cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r14 = 0x807BD16u;
cyc -= 2; { u32 t = r14 + 2366; r14 = 0x804BD17u; pc = t & ~1u; goto out; }
L_804BD16: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804BD20;
cyc -= 2; r0 = 0x80D8864u;
cyc -= 2; r14 = 0x8049D20u;
cyc -= 2; { u32 t = r14 + 3544; r14 = 0x804BD21u; pc = t & ~1u; goto out; }
L_804BD20: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; r14 = 0x807BD26u;
cyc -= 2; { u32 t = r14 + 1922; r14 = 0x804BD27u; pc = t & ~1u; goto out; }
L_804BD26: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_804BD5C;
cyc -= 2; r0 = 0x80D87F4u;
cyc -= 2; r14 = 0x8049D30u;
cyc -= 2; { u32 t = r14 + 3528; r14 = 0x804BD31u; pc = t & ~1u; goto out; }
L_804BD30: cyc -= 2; r0 = 0xBDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x58Eu;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079D3Cu;
cyc -= 2; { u32 t = r14 + 4092; r14 = 0x804BD3Du; pc = t & ~1u; goto out; }
L_804BD3C: cyc -= 2; r0 = 0x17Bu;
cyc -= 2; r1 = 0x58Fu;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079D46u;
cyc -= 2; { u32 t = r14 + 4082; r14 = 0x804BD47u; pc = t & ~1u; goto out; }
L_804BD46: cyc -= 2; r0 = 0xBEu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x5CEu;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079D52u;
cyc -= 2; { u32 t = r14 + 4070; r14 = 0x804BD53u; pc = t & ~1u; goto out; }
L_804BD52: cyc -= 2; r0 = 0x17Du;
cyc -= 2; r1 = 0x5CFu;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079D5Cu;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x804BD5Du; pc = t & ~1u; goto out; }
L_804BD5C: cyc -= 2; r14 = 0x8053D60u;
cyc -= 2; { u32 t = r14 + 936; r14 = 0x804BD61u; pc = t & ~1u; goto out; }
L_804BD60: cyc -= 2; r14 = 0x8058D64u;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x804BD65u; pc = t & ~1u; goto out; }
L_804BD64: cyc -= 2; r4 = 0x4072u;
cyc -= 2; r1 = 0xA47u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFD70u;
cyc -= 2; { u32 t = r14 + 1078; r14 = 0x804BD71u; pc = t & ~1u; goto out; }
L_804BD70: cyc -= 2; r1 = 0xC47u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFD7Au;
cyc -= 2; { u32 t = r14 + 1068; r14 = 0x804BD7Bu; pc = t & ~1u; goto out; }
L_804BD7A: cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r14 = 0x807BD80u;
cyc -= 2; { u32 t = r14 + 2260; r14 = 0x804BD81u; pc = t & ~1u; goto out; }
L_804BD80: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804BD94;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r1 = ldr32(r0 + 16);
cyc -= 2; r0 = 0x2780078u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_804BD94;
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A1D94u;
cyc -= 2; { u32 t = r14 + 3308; r14 = 0x804BD95u; pc = t & ~1u; goto out; }
L_804BD94: cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r14 = 0x807BD9Au;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x804BD9Bu; pc = t & ~1u; goto out; }
L_804BD9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BD9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2958(void)
{
    REGS();
    switch (pc) {
    case 0x804BDD0u: goto L_804BDD0;
    case 0x804BDD4u: goto L_804BDD4;
    case 0x804BDECu: goto L_804BDEC;
    default: goto bad;
    }
L_804BDD0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BDD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r14 = 0x804BDECu;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x804BDEDu; pc = t & ~1u; goto out; }
L_804BDEC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BDEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2959(void)
{
    REGS();
    switch (pc) {
    case 0x804BDF4u: goto L_804BDF4;
    case 0x804BDFCu: goto L_804BDFC;
    case 0x804BE06u: goto L_804BE06;
    case 0x804BE14u: goto L_804BE14;
    case 0x804BE1Cu: goto L_804BE1C;
    default: goto bad;
    }
L_804BDF4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80ADDFCu;
cyc -= 2; { u32 t = r14 + 2484; r14 = 0x804BDFDu; pc = t & ~1u; goto out; }
L_804BDFC: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804BE06;
cyc -= 2; { pc = 0x804BF18u; goto out; }
L_804BE06: cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r3 = rd8(r1 + 13);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804BE30u; goto out; }
L_804BE14: cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804BE68u; goto out; }
L_804BE1C: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x804BE66u; goto out; }
    pc = 0x804BE28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2960(void)
{
    REGS();
    switch (pc) {
    case 0x804BE30u: goto L_804BE30;
    case 0x804BE42u: goto L_804BE42;
    default: goto bad;
    }
L_804BE30: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = 0x80D8A94u;
cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r4 = v << 28; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x804BE60u; goto out; }
L_804BE42: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 13, r1);
cyc -= 2; { pc = 0x804BE68u; goto out; }
    pc = 0x804BE58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2961(void)
{
    REGS();
    switch (pc) {
    case 0x804BE60u: goto L_804BE60;
    case 0x804BE66u: goto L_804BE66;
    case 0x804BE68u: goto L_804BE68;
    case 0x804BE72u: goto L_804BE72;
    case 0x804BE84u: goto L_804BE84;
    default: goto bad;
    }
L_804BE60: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
L_804BE66: cyc -= 2; w8(r5 + 13, r0);
L_804BE68: cyc -= 2; r3 = rd8(r5 + 13);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804BEAAu; goto out; }
L_804BE72: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = 0x80D8A9Cu;
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x804BEA4u; goto out; }
L_804BE84: cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r5 + 13, r1);
cyc -= 2; { pc = 0x804BEAAu; goto out; }
    pc = 0x804BE9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2962(void)
{
    REGS();
    switch (pc) {
    case 0x804BEA4u: goto L_804BEA4;
    case 0x804BEAAu: goto L_804BEAA;
    case 0x804BEBCu: goto L_804BEBC;
    case 0x804BEC2u: goto L_804BEC2;
    case 0x804BEC6u: goto L_804BEC6;
    case 0x804BED2u: goto L_804BED2;
    case 0x804BEDAu: goto L_804BEDA;
    case 0x804BEE0u: goto L_804BEE0;
    case 0x804BEE6u: goto L_804BEE6;
    case 0x804BEF4u: goto L_804BEF4;
    case 0x804BEFAu: goto L_804BEFA;
    case 0x804BF00u: goto L_804BF00;
    case 0x804BF04u: goto L_804BF04;
    default: goto bad;
    }
L_804BEA4: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
L_804BEAA: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz) goto L_804BED2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80ADEBCu;
cyc -= 2; { u32 t = r14 + 2292; r14 = 0x804BEBDu; pc = t & ~1u; goto out; }
L_804BEBC: cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r14 = 0x807BEC2u;
cyc -= 2; { u32 t = r14 + 2150; r14 = 0x804BEC3u; pc = t & ~1u; goto out; }
L_804BEC2: cyc -= 2; r14 = 0x804BEC6u;
cyc -= 2; { u32 t = r14 + 150; r14 = 0x804BEC7u; pc = t & ~1u; goto out; }
L_804BEC6: cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { pc = 0x804BF20u; goto out; }
L_804BED2: cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x60u);
cyc -= 2; if (!fz) { pc = 0x804BF1Cu; goto out; }
L_804BEDA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80ADEE0u;
cyc -= 2; { u32 t = r14 + 2256; r14 = 0x804BEE1u; pc = t & ~1u; goto out; }
L_804BEE0: cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; r14 = 0x807BEE6u;
cyc -= 2; { u32 t = r14 + 1806; r14 = 0x804BEE7u; pc = t & ~1u; goto out; }
L_804BEE6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804BEF4;
cyc -= 2; r1 = 0x107u;
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079EF4u;
cyc -= 2; { u32 t = r14 + 3652; r14 = 0x804BEF5u; pc = t & ~1u; goto out; }
L_804BEF4: cyc -= 2; r0 = 0x80D8A84u;
cyc -= 2; r14 = 0x8049EFAu;
cyc -= 2; { u32 t = r14 + 4046; r14 = 0x804BEFBu; pc = t & ~1u; goto out; }
L_804BEFA: cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r14 = 0x807BF00u;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x804BF01u; pc = t & ~1u; goto out; }
L_804BF00: cyc -= 2; r14 = 0x804BF04u;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x804BF05u; pc = t & ~1u; goto out; }
L_804BF04: cyc -= 2; r1 = rd8(r5 + 13);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; { pc = 0x804BF20u; goto out; }
    pc = 0x804BF0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2963(void)
{
    REGS();
    switch (pc) {
    case 0x804BF18u: goto L_804BF18;
    case 0x804BF1Cu: goto L_804BF1C;
    case 0x804BF20u: goto L_804BF20;
    default: goto bad;
    }
L_804BF18: cyc -= 2; r14 = 0x804BF1Cu;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x804BF1Du; pc = t & ~1u; goto out; }
L_804BF1C: cyc -= 2; r14 = 0x804BF20u;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x804BF21u; pc = t & ~1u; goto out; }
L_804BF20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BF22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2964(void)
{
    REGS();
    switch (pc) {
    case 0x804BF24u: goto L_804BF24;
    case 0x804BF50u: goto L_804BF50;
    default: goto bad;
    }
L_804BF24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x2033A90u;
cyc -= 2; r0 = rd8(r3 + 13);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; w8(r3 + 13, r2);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_804BF50;
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80ADF50u;
cyc -= 2; { u32 t = r14 + 2144; r14 = 0x804BF51u; pc = t & ~1u; goto out; }
L_804BF50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BF52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2965(void)
{
    REGS();
    switch (pc) {
    case 0x804BF5Cu: goto L_804BF5C;
    case 0x804BF7Eu: goto L_804BF7E;
    default: goto bad;
    }
L_804BF5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804BF7E;
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x80D8AA4u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079F7Eu;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x804BF7Fu; pc = t & ~1u; goto out; }
L_804BF7E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BF80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2966(void)
{
    REGS();
    switch (pc) {
    case 0x804BF88u: goto L_804BF88;
    case 0x804BF8Cu: goto L_804BF8C;
    default: goto bad;
    }
L_804BF88: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BF8C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BF8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2967(void)
{
    REGS();
    switch (pc) {
    case 0x804BF90u: goto L_804BF90;
    case 0x804BF94u: goto L_804BF94;
    default: goto bad;
    }
L_804BF90: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BF94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BF96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2968(void)
{
    REGS();
    switch (pc) {
    case 0x804BF98u: goto L_804BF98;
    case 0x804BF9Cu: goto L_804BF9C;
    case 0x804BFA4u: goto L_804BFA4;
    default: goto bad;
    }
L_804BF98: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BF9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8056FA4u;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x804BFA5u; pc = t & ~1u; goto out; }
L_804BFA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BFA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2969(void)
{
    REGS();
    switch (pc) {
    case 0x804BFA8u: goto L_804BFA8;
    case 0x804BFACu: goto L_804BFAC;
    case 0x804BFB4u: goto L_804BFB4;
    default: goto bad;
    }
L_804BFA8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BFAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8056FB4u;
cyc -= 2; { u32 t = r14 + 3752; r14 = 0x804BFB5u; pc = t & ~1u; goto out; }
L_804BFB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BFB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2970(void)
{
    REGS();
    switch (pc) {
    case 0x804BFB8u: goto L_804BFB8;
    case 0x804BFBCu: goto L_804BFBC;
    case 0x804BFC4u: goto L_804BFC4;
    case 0x804BFCAu: goto L_804BFCA;
    case 0x804BFD4u: goto L_804BFD4;
    case 0x804BFDEu: goto L_804BFDE;
    default: goto bad;
    }
L_804BFB8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BFBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x8056FC4u;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x804BFC5u; pc = t & ~1u; goto out; }
L_804BFC4: cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807BFCAu;
cyc -= 2; { u32 t = r14 + 1674; r14 = 0x804BFCBu; pc = t & ~1u; goto out; }
L_804BFCA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804BFDE;
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r14 = 0x807BFD4u;
cyc -= 2; { u32 t = r14 + 1664; r14 = 0x804BFD5u; pc = t & ~1u; goto out; }
L_804BFD4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804BFDE;
cyc -= 2; r0 = 0x80D8F5Cu;
cyc -= 2; r14 = 0x8049FDEu;
cyc -= 2; { u32 t = r14 + 2842; r14 = 0x804BFDFu; pc = t & ~1u; goto out; }
L_804BFDE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BFE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2971(void)
{
    REGS();
    switch (pc) {
    case 0x804BFE4u: goto L_804BFE4;
    case 0x804BFEAu: goto L_804BFEA;
    case 0x804BFECu: goto L_804BFEC;
    case 0x804BFF0u: goto L_804BFF0;
    case 0x804BFF8u: goto L_804BFF8;
    default: goto bad;
    }
L_804BFE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x804AFEAu;
cyc -= 2; { u32 t = r14 + 4050; r14 = 0x804BFEBu; pc = t & ~1u; goto out; }
L_804BFEA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804BFEC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BFF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8056FF8u;
cyc -= 2; { u32 t = r14 + 3684; r14 = 0x804BFF9u; pc = t & ~1u; goto out; }
L_804BFF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BFFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2972(void)
{
    REGS();
    switch (pc) {
    case 0x804BFFCu: goto L_804BFFC;
    case 0x804C000u: goto L_804C000;
    case 0x804C008u: goto L_804C008;
    case 0x804C00Eu: goto L_804C00E;
    case 0x804C018u: goto L_804C018;
    case 0x804C02Cu: goto L_804C02C;
    case 0x804C032u: goto L_804C032;
    case 0x804C03Cu: goto L_804C03C;
    default: goto bad;
    }
L_804BFFC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C000: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r14 = 0x807C008u;
cyc -= 2; { u32 t = r14 + 1824; r14 = 0x804C009u; pc = t & ~1u; goto out; }
L_804C008: cyc -= 2; r0 = 0x5Bu; NZ(r0);
cyc -= 2; r14 = 0x801E00Eu;
cyc -= 2; { u32 t = r14 + 2078; r14 = 0x804C00Fu; pc = t & ~1u; goto out; }
L_804C00E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C018;
cyc -= 2; r0 = 0x80D9414u;
cyc -= 2; r14 = 0x804A018u;
cyc -= 2; { u32 t = r14 + 2784; r14 = 0x804C019u; pc = t & ~1u; goto out; }
L_804C018: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 10) & 1; r1 = v << 22; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C02C;
cyc -= 2; r0 = 0x80D9434u;
cyc -= 2; r14 = 0x804A02Cu;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x804C02Du; pc = t & ~1u; goto out; }
L_804C02C: cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807C032u;
cyc -= 2; { u32 t = r14 + 1142; r14 = 0x804C033u; pc = t & ~1u; goto out; }
L_804C032: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C03C;
cyc -= 2; r0 = 0x80D9384u;
cyc -= 2; r14 = 0x804A03Cu;
cyc -= 2; { u32 t = r14 + 2748; r14 = 0x804C03Du; pc = t & ~1u; goto out; }
L_804C03C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C03Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2973(void)
{
    REGS();
    switch (pc) {
    case 0x804C050u: goto L_804C050;
    case 0x804C066u: goto L_804C066;
    default: goto bad;
    }
L_804C050: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 10) & 1; r1 = v << 22; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C066;
cyc -= 2; r0 = 0x80D9434u;
cyc -= 2; r14 = 0x804A066u;
cyc -= 2; { u32 t = r14 + 2706; r14 = 0x804C067u; pc = t & ~1u; goto out; }
L_804C066: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C068u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2974(void)
{
    REGS();
    switch (pc) {
    case 0x804C070u: goto L_804C070;
    case 0x804C074u: goto L_804C074;
    default: goto bad;
    }
L_804C070: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C074: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2975(void)
{
    REGS();
    switch (pc) {
    case 0x804C078u: goto L_804C078;
    case 0x804C07Cu: goto L_804C07C;
    default: goto bad;
    }
L_804C078: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C07C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C07Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2976(void)
{
    REGS();
    switch (pc) {
    case 0x804C080u: goto L_804C080;
    case 0x804C084u: goto L_804C084;
    default: goto bad;
    }
L_804C080: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C084: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C086u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2977(void)
{
    REGS();
    switch (pc) {
    case 0x804C088u: goto L_804C088;
    case 0x804C08Cu: goto L_804C08C;
    default: goto bad;
    }
L_804C088: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C08C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C08Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2978(void)
{
    REGS();
    switch (pc) {
    case 0x804C090u: goto L_804C090;
    case 0x804C094u: goto L_804C094;
    default: goto bad;
    }
L_804C090: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C094: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C096u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2979(void)
{
    REGS();
    switch (pc) {
    case 0x804C098u: goto L_804C098;
    case 0x804C0A0u: goto L_804C0A0;
    default: goto bad;
    }
L_804C098: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; r14 = 0x807C0A0u;
cyc -= 2; { u32 t = r14 + 1364; r14 = 0x804C0A1u; pc = t & ~1u; goto out; }
L_804C0A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C0AA;
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x80D997Cu;
cyc -= 2; w32(r1 + 108, r0);
L_804C0AA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C0AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2980(void)
{
    REGS();
    switch (pc) {
    case 0x804C0B8u: goto L_804C0B8;
    default: goto bad;
    }
L_804C0B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2981(void)
{
    REGS();
    switch (pc) {
    case 0x804C0BCu: goto L_804C0BC;
    case 0x804C0C0u: goto L_804C0C0;
    default: goto bad;
    }
L_804C0BC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0C0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2982(void)
{
    REGS();
    switch (pc) {
    case 0x804C0C4u: goto L_804C0C4;
    case 0x804C0C8u: goto L_804C0C8;
    default: goto bad;
    }
L_804C0C4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2983(void)
{
    REGS();
    switch (pc) {
    case 0x804C0CCu: goto L_804C0CC;
    case 0x804C0D0u: goto L_804C0D0;
    default: goto bad;
    }
L_804C0CC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2984(void)
{
    REGS();
    switch (pc) {
    case 0x804C0D4u: goto L_804C0D4;
    case 0x804C0D8u: goto L_804C0D8;
    default: goto bad;
    }
L_804C0D4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2985(void)
{
    REGS();
    switch (pc) {
    case 0x804C0DCu: goto L_804C0DC;
    case 0x804C0E0u: goto L_804C0E0;
    default: goto bad;
    }
L_804C0DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2986(void)
{
    REGS();
    switch (pc) {
    case 0x804C0E4u: goto L_804C0E4;
    case 0x804C0E8u: goto L_804C0E8;
    default: goto bad;
    }
L_804C0E4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2987(void)
{
    REGS();
    switch (pc) {
    case 0x804C0ECu: goto L_804C0EC;
    case 0x804C0F0u: goto L_804C0F0;
    case 0x804C0F6u: goto L_804C0F6;
    case 0x804C0F8u: goto L_804C0F8;
    case 0x804C0FCu: goto L_804C0FC;
    case 0x804C100u: goto L_804C100;
    case 0x804C102u: goto L_804C102;
    case 0x804C104u: goto L_804C104;
    case 0x804C108u: goto L_804C108;
    case 0x804C10Eu: goto L_804C10E;
    case 0x804C110u: goto L_804C110;
    case 0x804C114u: goto L_804C114;
    case 0x804C11Au: goto L_804C11A;
    default: goto bad;
    }
L_804C0EC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A0F6u;
cyc -= 2; { u32 t = r14 + 3866; r14 = 0x804C0F7u; pc = t & ~1u; goto out; }
L_804C0F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C0F8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A102u;
L_804C100: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x804C103u; pc = t & ~1u; goto out; }
L_804C102: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C104: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C108: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A10Eu;
cyc -= 2; { u32 t = r14 + 3842; r14 = 0x804C10Fu; pc = t & ~1u; goto out; }
L_804C10E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C110: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C114: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A11Au;
cyc -= 2; { u32 t = r14 + 3830; r14 = 0x804C11Bu; pc = t & ~1u; goto out; }
L_804C11A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C11Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2988(void)
{
    REGS();
    switch (pc) {
    case 0x804C11Cu: goto L_804C11C;
    case 0x804C120u: goto L_804C120;
    case 0x804C126u: goto L_804C126;
    case 0x804C128u: goto L_804C128;
    case 0x804C12Cu: goto L_804C12C;
    case 0x804C132u: goto L_804C132;
    case 0x804C134u: goto L_804C134;
    case 0x804C138u: goto L_804C138;
    case 0x804C13Eu: goto L_804C13E;
    case 0x804C140u: goto L_804C140;
    case 0x804C144u: goto L_804C144;
    case 0x804C14Au: goto L_804C14A;
    default: goto bad;
    }
L_804C11C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C120: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A126u;
cyc -= 2; { u32 t = r14 + 3818; r14 = 0x804C127u; pc = t & ~1u; goto out; }
L_804C126: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C128: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C12C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A132u;
cyc -= 2; { u32 t = r14 + 3806; r14 = 0x804C133u; pc = t & ~1u; goto out; }
L_804C132: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C134: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C138: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A13Eu;
cyc -= 2; { u32 t = r14 + 3794; r14 = 0x804C13Fu; pc = t & ~1u; goto out; }
L_804C13E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C140: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C144: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A14Au;
cyc -= 2; { u32 t = r14 + 3782; r14 = 0x804C14Bu; pc = t & ~1u; goto out; }
L_804C14A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C14Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2989(void)
{
    REGS();
    switch (pc) {
    case 0x804C14Cu: goto L_804C14C;
    case 0x804C150u: goto L_804C150;
    case 0x804C156u: goto L_804C156;
    case 0x804C158u: goto L_804C158;
    case 0x804C15Cu: goto L_804C15C;
    case 0x804C164u: goto L_804C164;
    case 0x804C168u: goto L_804C168;
    case 0x804C16Eu: goto L_804C16E;
    default: goto bad;
    }
L_804C14C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C150: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A156u;
cyc -= 2; { u32 t = r14 + 3770; r14 = 0x804C157u; pc = t & ~1u; goto out; }
L_804C156: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C158: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C15C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x5Bu; NZ(r0);
cyc -= 2; r14 = 0x807C164u;
cyc -= 2; { u32 t = r14 + 836; r14 = 0x804C165u; pc = t & ~1u; goto out; }
L_804C164: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804C174u; goto out; }
L_804C168: cyc -= 2; r0 = 0x80DA280u;
cyc -= 2; r14 = 0x804A16Eu;
cyc -= 2; { u32 t = r14 + 2442; r14 = 0x804C16Fu; pc = t & ~1u; goto out; }
L_804C16E: cyc -= 2; { pc = 0x804C17Au; goto out; }
    pc = 0x804C170u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2990(void)
{
    REGS();
    switch (pc) {
    case 0x804C174u: goto L_804C174;
    case 0x804C17Au: goto L_804C17A;
    case 0x804C180u: goto L_804C180;
    case 0x804C184u: goto L_804C184;
    case 0x804C188u: goto L_804C188;
    case 0x804C18Cu: goto L_804C18C;
    case 0x804C192u: goto L_804C192;
    case 0x804C198u: goto L_804C198;
    case 0x804C19Cu: goto L_804C19C;
    default: goto bad;
    }
L_804C174: cyc -= 2; r0 = 0x80DA2A0u;
cyc -= 2; r14 = 0x804A17Au;
cyc -= 2; { u32 t = r14 + 2430; r14 = 0x804C17Bu; pc = t & ~1u; goto out; }
L_804C17A: cyc -= 2; r0 = 0x54u; NZ(r0);
cyc -= 2; r14 = 0x807C180u;
cyc -= 2; { u32 t = r14 + 1236; r14 = 0x804C181u; pc = t & ~1u; goto out; }
L_804C180: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804C1BCu; goto out; }
L_804C184: cyc -= 2; r14 = 0x805F188u;
cyc -= 2; { u32 t = r14 + 3156; r14 = 0x804C189u; pc = t & ~1u; goto out; }
L_804C188: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804C1BCu; goto out; }
L_804C18C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807C192u;
cyc -= 2; { u32 t = r14 + 1442; r14 = 0x804C193u; pc = t & ~1u; goto out; }
L_804C192: cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r14 = 0x807C198u;
cyc -= 2; { u32 t = r14 + 1212; r14 = 0x804C199u; pc = t & ~1u; goto out; }
L_804C198: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804C1A8u; goto out; }
L_804C19C: cyc -= 2; r4 = 0xC8u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
cyc -= 2; { pc = 0x804C1EEu; goto out; }
    pc = 0x804C1A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2991(void)
{
    REGS();
    switch (pc) {
    case 0x804C1A8u: goto L_804C1A8;
    case 0x804C1AEu: goto L_804C1AE;
    case 0x804C1BCu: goto L_804C1BC;
    case 0x804C1C2u: goto L_804C1C2;
    case 0x804C1D2u: goto L_804C1D2;
    case 0x804C1E2u: goto L_804C1E2;
    case 0x804C1EEu: goto L_804C1EE;
    case 0x804C1FEu: goto L_804C1FE;
    case 0x804C20Eu: goto L_804C20E;
    case 0x804C21Eu: goto L_804C21E;
    case 0x804C22Eu: goto L_804C22E;
    case 0x804C23Eu: goto L_804C23E;
    case 0x804C24Eu: goto L_804C24E;
    case 0x804C25Eu: goto L_804C25E;
    case 0x804C26Eu: goto L_804C26E;
    case 0x804C27Cu: goto L_804C27C;
    case 0x804C280u: goto L_804C280;
    default: goto bad;
    }
L_804C1A8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; r14 = 0x807C1AEu;
cyc -= 2; { u32 t = r14 + 1190; r14 = 0x804C1AFu; pc = t & ~1u; goto out; }
L_804C1AE: cyc -= 2; r4 = 0x91u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C1EE;
cyc -= 2; r4 = 0x8Cu; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
cyc -= 2; goto L_804C1EE;
L_804C1BC: cyc -= 2; r0 = 0x3Du; NZ(r0);
cyc -= 2; r14 = 0x807C1C2u;
cyc -= 2; { u32 t = r14 + 1170; r14 = 0x804C1C3u; pc = t & ~1u; goto out; }
L_804C1C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C1CC;
cyc -= 2; r4 = 0x92u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
cyc -= 2; goto L_804C1EE;
L_804C1CC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; r14 = 0x807C1D2u;
cyc -= 2; { u32 t = r14 + 1154; r14 = 0x804C1D3u; pc = t & ~1u; goto out; }
L_804C1D2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C1DC;
cyc -= 2; r4 = 0x94u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
cyc -= 2; goto L_804C1EE;
L_804C1DC: cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r14 = 0x807C1E2u;
cyc -= 2; { u32 t = r14 + 1138; r14 = 0x804C1E3u; pc = t & ~1u; goto out; }
L_804C1E2: cyc -= 2; r4 = 0x92u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C1EE;
cyc -= 2; r4 = 0xA4u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
L_804C1EE: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C1FE;
cyc -= 2; r0 = 0x80DA2C0u;
cyc -= 2; r14 = 0x804A1FEu;
cyc -= 2; { u32 t = r14 + 2298; r14 = 0x804C1FFu; pc = t & ~1u; goto out; }
L_804C1FE: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C20E;
cyc -= 2; r0 = 0x80DA390u;
cyc -= 2; r14 = 0x804A20Eu;
cyc -= 2; { u32 t = r14 + 2282; r14 = 0x804C20Fu; pc = t & ~1u; goto out; }
L_804C20E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C21E;
cyc -= 2; r0 = 0x80DA460u;
cyc -= 2; r14 = 0x804A21Eu;
cyc -= 2; { u32 t = r14 + 2266; r14 = 0x804C21Fu; pc = t & ~1u; goto out; }
L_804C21E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C22E;
cyc -= 2; r0 = 0x80DA300u;
cyc -= 2; r14 = 0x804A22Eu;
cyc -= 2; { u32 t = r14 + 2250; r14 = 0x804C22Fu; pc = t & ~1u; goto out; }
L_804C22E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C23E;
cyc -= 2; r0 = 0x80DA3D0u;
cyc -= 2; r14 = 0x804A23Eu;
cyc -= 2; { u32 t = r14 + 2234; r14 = 0x804C23Fu; pc = t & ~1u; goto out; }
L_804C23E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C24E;
cyc -= 2; r0 = 0x80DA4A0u;
cyc -= 2; r14 = 0x804A24Eu;
cyc -= 2; { u32 t = r14 + 2218; r14 = 0x804C24Fu; pc = t & ~1u; goto out; }
L_804C24E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C25E;
cyc -= 2; r0 = 0x80DA340u;
cyc -= 2; r14 = 0x804A25Eu;
cyc -= 2; { u32 t = r14 + 2202; r14 = 0x804C25Fu; pc = t & ~1u; goto out; }
L_804C25E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C26E;
cyc -= 2; r0 = 0x80DA410u;
cyc -= 2; r14 = 0x804A26Eu;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x804C26Fu; pc = t & ~1u; goto out; }
L_804C26E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_804C27C;
cyc -= 2; r0 = 0x80DA4E0u;
cyc -= 2; r14 = 0x804A27Cu;
cyc -= 2; { u32 t = r14 + 2172; r14 = 0x804C27Du; pc = t & ~1u; goto out; }
L_804C27C: cyc -= 2; r14 = 0x801A280u;
cyc -= 2; { u32 t = r14 + 3472; r14 = 0x804C281u; pc = t & ~1u; goto out; }
L_804C280: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2992(void)
{
    REGS();
    switch (pc) {
    case 0x804C2A8u: goto L_804C2A8;
    case 0x804C2ACu: goto L_804C2AC;
    case 0x804C2B4u: goto L_804C2B4;
    case 0x804C2BEu: goto L_804C2BE;
    case 0x804C2C2u: goto L_804C2C2;
    default: goto bad;
    }
L_804C2A8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C2AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; r14 = 0x807C2B4u;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x804C2B5u; pc = t & ~1u; goto out; }
L_804C2B4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C2BE;
cyc -= 2; r0 = 0x80DA624u;
cyc -= 2; r14 = 0x804A2BEu;
cyc -= 2; { u32 t = r14 + 2106; r14 = 0x804C2BFu; pc = t & ~1u; goto out; }
L_804C2BE: cyc -= 2; r14 = 0x801A2C2u;
cyc -= 2; { u32 t = r14 + 3406; r14 = 0x804C2C3u; pc = t & ~1u; goto out; }
L_804C2C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C2C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2993(void)
{
    REGS();
    switch (pc) {
    case 0x804C2C8u: goto L_804C2C8;
    case 0x804C2CCu: goto L_804C2CC;
    case 0x804C2D4u: goto L_804C2D4;
    case 0x804C2DEu: goto L_804C2DE;
    case 0x804C2E2u: goto L_804C2E2;
    default: goto bad;
    }
L_804C2C8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C2CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; r14 = 0x807C2D4u;
cyc -= 2; { u32 t = r14 + 896; r14 = 0x804C2D5u; pc = t & ~1u; goto out; }
L_804C2D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C2DE;
cyc -= 2; r0 = 0x80DA6BCu;
cyc -= 2; r14 = 0x804A2DEu;
cyc -= 2; { u32 t = r14 + 2074; r14 = 0x804C2DFu; pc = t & ~1u; goto out; }
L_804C2DE: cyc -= 2; r14 = 0x801A2E2u;
cyc -= 2; { u32 t = r14 + 3374; r14 = 0x804C2E3u; pc = t & ~1u; goto out; }
L_804C2E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C2E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2994(void)
{
    REGS();
    switch (pc) {
    case 0x804C2E8u: goto L_804C2E8;
    case 0x804C2ECu: goto L_804C2EC;
    case 0x804C2F4u: goto L_804C2F4;
    case 0x804C2FEu: goto L_804C2FE;
    case 0x804C302u: goto L_804C302;
    default: goto bad;
    }
L_804C2E8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C2EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; r14 = 0x807C2F4u;
cyc -= 2; { u32 t = r14 + 864; r14 = 0x804C2F5u; pc = t & ~1u; goto out; }
L_804C2F4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C2FE;
cyc -= 2; r0 = 0x80DA754u;
cyc -= 2; r14 = 0x804A2FEu;
cyc -= 2; { u32 t = r14 + 2042; r14 = 0x804C2FFu; pc = t & ~1u; goto out; }
L_804C2FE: cyc -= 2; r14 = 0x801A302u;
cyc -= 2; { u32 t = r14 + 3342; r14 = 0x804C303u; pc = t & ~1u; goto out; }
L_804C302: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C304u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2995(void)
{
    REGS();
    switch (pc) {
    case 0x804C308u: goto L_804C308;
    case 0x804C30Cu: goto L_804C30C;
    case 0x804C312u: goto L_804C312;
    case 0x804C314u: goto L_804C314;
    case 0x804C318u: goto L_804C318;
    case 0x804C31Eu: goto L_804C31E;
    case 0x804C320u: goto L_804C320;
    case 0x804C324u: goto L_804C324;
    case 0x804C32Au: goto L_804C32A;
    case 0x804C32Cu: goto L_804C32C;
    case 0x804C330u: goto L_804C330;
    case 0x804C340u: goto L_804C340;
    case 0x804C344u: goto L_804C344;
    default: goto bad;
    }
L_804C308: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C30C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A312u;
cyc -= 2; { u32 t = r14 + 3326; r14 = 0x804C313u; pc = t & ~1u; goto out; }
L_804C312: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C314: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C318: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A31Eu;
cyc -= 2; { u32 t = r14 + 3314; r14 = 0x804C31Fu; pc = t & ~1u; goto out; }
L_804C31E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C320: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C324: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A32Au;
cyc -= 2; { u32 t = r14 + 3302; r14 = 0x804C32Bu; pc = t & ~1u; goto out; }
L_804C32A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C32C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C330: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) goto L_804C340;
cyc -= 2; r0 = 0x80DA974u;
cyc -= 2; r14 = 0x804A340u;
cyc -= 2; { u32 t = r14 + 1976; r14 = 0x804C341u; pc = t & ~1u; goto out; }
L_804C340: cyc -= 2; r14 = 0x801A344u;
cyc -= 2; { u32 t = r14 + 3276; r14 = 0x804C345u; pc = t & ~1u; goto out; }
L_804C344: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2996(void)
{
    REGS();
    switch (pc) {
    case 0x804C350u: goto L_804C350;
    case 0x804C354u: goto L_804C354;
    case 0x804C35Au: goto L_804C35A;
    case 0x804C35Cu: goto L_804C35C;
    case 0x804C360u: goto L_804C360;
    case 0x804C366u: goto L_804C366;
    case 0x804C368u: goto L_804C368;
    case 0x804C36Cu: goto L_804C36C;
    case 0x804C372u: goto L_804C372;
    case 0x804C374u: goto L_804C374;
    case 0x804C378u: goto L_804C378;
    case 0x804C37Eu: goto L_804C37E;
    default: goto bad;
    }
L_804C350: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C354: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A35Au;
cyc -= 2; { u32 t = r14 + 3254; r14 = 0x804C35Bu; pc = t & ~1u; goto out; }
L_804C35A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C35C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C360: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A366u;
cyc -= 2; { u32 t = r14 + 3242; r14 = 0x804C367u; pc = t & ~1u; goto out; }
L_804C366: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C368: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C36C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A372u;
cyc -= 2; { u32 t = r14 + 3230; r14 = 0x804C373u; pc = t & ~1u; goto out; }
L_804C372: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C374: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C378: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A37Eu;
cyc -= 2; { u32 t = r14 + 3218; r14 = 0x804C37Fu; pc = t & ~1u; goto out; }
L_804C37E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C380u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2997(void)
{
    REGS();
    switch (pc) {
    case 0x804C380u: goto L_804C380;
    case 0x804C384u: goto L_804C384;
    case 0x804C38Cu: goto L_804C38C;
    case 0x804C390u: goto L_804C390;
    case 0x804C396u: goto L_804C396;
    case 0x804C39Au: goto L_804C39A;
    case 0x804C3A0u: goto L_804C3A0;
    case 0x804C3A4u: goto L_804C3A4;
    case 0x804C3AAu: goto L_804C3AA;
    default: goto bad;
    }
L_804C380: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C384: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807C38Cu;
cyc -= 2; { u32 t = r14 + 284; r14 = 0x804C38Du; pc = t & ~1u; goto out; }
L_804C38C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804C3B0u; goto out; }
L_804C390: cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r14 = 0x807C396u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x804C397u; pc = t & ~1u; goto out; }
L_804C396: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804C3B0u; goto out; }
L_804C39A: cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; r14 = 0x807C3A0u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x804C3A1u; pc = t & ~1u; goto out; }
L_804C3A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804C3B0u; goto out; }
L_804C3A4: cyc -= 2; r0 = 0x80DAC0Cu;
cyc -= 2; r14 = 0x804A3AAu;
cyc -= 2; { u32 t = r14 + 1870; r14 = 0x804C3ABu; pc = t & ~1u; goto out; }
L_804C3AA: cyc -= 2; { pc = 0x804C3B6u; goto out; }
    pc = 0x804C3ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2998(void)
{
    REGS();
    switch (pc) {
    case 0x804C3B0u: goto L_804C3B0;
    case 0x804C3B6u: goto L_804C3B6;
    case 0x804C3BAu: goto L_804C3BA;
    default: goto bad;
    }
L_804C3B0: cyc -= 2; r0 = 0x80DABDCu;
cyc -= 2; r14 = 0x804A3B6u;
cyc -= 2; { u32 t = r14 + 1858; r14 = 0x804C3B7u; pc = t & ~1u; goto out; }
L_804C3B6: cyc -= 2; r14 = 0x801A3BAu;
cyc -= 2; { u32 t = r14 + 3158; r14 = 0x804C3BBu; pc = t & ~1u; goto out; }
L_804C3BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C3BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2999(void)
{
    REGS();
    switch (pc) {
    case 0x804C3C0u: goto L_804C3C0;
    case 0x804C3C4u: goto L_804C3C4;
    case 0x804C3CAu: goto L_804C3CA;
    case 0x804C3CCu: goto L_804C3CC;
    case 0x804C3D0u: goto L_804C3D0;
    case 0x804C3D6u: goto L_804C3D6;
    case 0x804C3D8u: goto L_804C3D8;
    case 0x804C3DCu: goto L_804C3DC;
    case 0x804C3E2u: goto L_804C3E2;
    case 0x804C3E4u: goto L_804C3E4;
    case 0x804C3E8u: goto L_804C3E8;
    case 0x804C3EEu: goto L_804C3EE;
    default: goto bad;
    }
L_804C3C0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C3C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A3CAu;
cyc -= 2; { u32 t = r14 + 3142; r14 = 0x804C3CBu; pc = t & ~1u; goto out; }
L_804C3CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C3CC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C3D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A3D6u;
cyc -= 2; { u32 t = r14 + 3130; r14 = 0x804C3D7u; pc = t & ~1u; goto out; }
L_804C3D6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C3D8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C3DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A3E2u;
cyc -= 2; { u32 t = r14 + 3118; r14 = 0x804C3E3u; pc = t & ~1u; goto out; }
L_804C3E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C3E4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C3E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A3EEu;
cyc -= 2; { u32 t = r14 + 3106; r14 = 0x804C3EFu; pc = t & ~1u; goto out; }
L_804C3EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C3F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3000(void)
{
    REGS();
    switch (pc) {
    case 0x804C3F0u: goto L_804C3F0;
    case 0x804C3F4u: goto L_804C3F4;
    case 0x804C3F8u: goto L_804C3F8;
    case 0x804C3FAu: goto L_804C3FA;
    case 0x804C3FCu: goto L_804C3FC;
    case 0x804C404u: goto L_804C404;
    case 0x804C40Eu: goto L_804C40E;
    default: goto bad;
    }
L_804C3F0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C3F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801A3FAu;
L_804C3F8: cyc -= 2; { u32 t = r14 + 3094; r14 = 0x804C3FBu; pc = t & ~1u; goto out; }
L_804C3FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C3FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807C404u;
cyc -= 2; { u32 t = r14 + 592; r14 = 0x804C405u; pc = t & ~1u; goto out; }
L_804C404: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C418;
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807C40Eu;
cyc -= 2; { u32 t = r14 + 486; r14 = 0x804C40Fu; pc = t & ~1u; goto out; }
L_804C40E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C418;
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x80DB04Cu;
cyc -= 2; w32(r1 + 112, r0);
L_804C418: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C41Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3001(void)
{
    REGS();
    switch (pc) {
    case 0x804C424u: goto L_804C424;
    case 0x804C42Cu: goto L_804C42C;
    case 0x804C432u: goto L_804C432;
    case 0x804C43Cu: goto L_804C43C;
    case 0x804C446u: goto L_804C446;
    case 0x804C44Au: goto L_804C44A;
    default: goto bad;
    }
L_804C424: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80DB02Cu;
cyc -= 2; r14 = 0x804A42Cu;
cyc -= 2; { u32 t = r14 + 1740; r14 = 0x804C42Du; pc = t & ~1u; goto out; }
L_804C42C: cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807C432u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x804C433u; pc = t & ~1u; goto out; }
L_804C432: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C446;
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807C43Cu;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x804C43Du; pc = t & ~1u; goto out; }
L_804C43C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C446;
cyc -= 2; r0 = 0x80DAF5Cu;
cyc -= 2; r14 = 0x804A446u;
cyc -= 2; { u32 t = r14 + 1714; r14 = 0x804C447u; pc = t & ~1u; goto out; }
L_804C446: cyc -= 2; r14 = 0x801A44Au;
cyc -= 2; { u32 t = r14 + 3014; r14 = 0x804C44Bu; pc = t & ~1u; goto out; }
L_804C44A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C44Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3002(void)
{
    REGS();
    switch (pc) {
    case 0x804C454u: goto L_804C454;
    case 0x804C458u: goto L_804C458;
    case 0x804C460u: goto L_804C460;
    case 0x804C46Au: goto L_804C46A;
    case 0x804C474u: goto L_804C474;
    case 0x804C478u: goto L_804C478;
    default: goto bad;
    }
L_804C454: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C458: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807C460u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x804C461u; pc = t & ~1u; goto out; }
L_804C460: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C46E;
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807C46Au;
cyc -= 2; { u32 t = r14 + 394; r14 = 0x804C46Bu; pc = t & ~1u; goto out; }
L_804C46A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C474;
L_804C46E: cyc -= 2; r0 = 0x80DB144u;
cyc -= 2; r14 = 0x804A474u;
cyc -= 2; { u32 t = r14 + 1668; r14 = 0x804C475u; pc = t & ~1u; goto out; }
L_804C474: cyc -= 2; r14 = 0x801A478u;
cyc -= 2; { u32 t = r14 + 2968; r14 = 0x804C479u; pc = t & ~1u; goto out; }
L_804C478: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C47Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3003(void)
{
    REGS();
    switch (pc) {
    case 0x804C480u: goto L_804C480;
    case 0x804C484u: goto L_804C484;
    case 0x804C48Cu: goto L_804C48C;
    case 0x804C496u: goto L_804C496;
    case 0x804C49Cu: goto L_804C49C;
    case 0x804C4A0u: goto L_804C4A0;
    case 0x804C4A6u: goto L_804C4A6;
    case 0x804C4ACu: goto L_804C4AC;
    default: goto bad;
    }
L_804C480: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C484: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r14 = 0x807C48Cu;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x804C48Du; pc = t & ~1u; goto out; }
L_804C48C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C496;
cyc -= 2; r0 = 0x80DB28Cu;
cyc -= 2; r14 = 0x804A496u;
cyc -= 2; { u32 t = r14 + 1634; r14 = 0x804C497u; pc = t & ~1u; goto out; }
L_804C496: cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807C49Cu;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x804C49Du; pc = t & ~1u; goto out; }
L_804C49C: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x804C4BCu; goto out; }
L_804C4A0: cyc -= 2; r0 = 0x80DB2ACu;
cyc -= 2; r14 = 0x804A4A6u;
cyc -= 2; { u32 t = r14 + 1618; r14 = 0x804C4A7u; pc = t & ~1u; goto out; }
L_804C4A6: cyc -= 2; r0 = 0x80DB24Cu;
cyc -= 2; r14 = 0x804A4ACu;
cyc -= 2; { u32 t = r14 + 1612; r14 = 0x804C4ADu; pc = t & ~1u; goto out; }
L_804C4AC: cyc -= 2; { pc = 0x804C4C2u; goto out; }
    pc = 0x804C4AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3004(void)
{
    REGS();
    switch (pc) {
    case 0x804C4BCu: goto L_804C4BC;
    case 0x804C4C2u: goto L_804C4C2;
    case 0x804C4C8u: goto L_804C4C8;
    case 0x804C4D2u: goto L_804C4D2;
    case 0x804C4DCu: goto L_804C4DC;
    case 0x804C4E4u: goto L_804C4E4;
    case 0x804C4EAu: goto L_804C4EA;
    case 0x804C4EEu: goto L_804C4EE;
    default: goto bad;
    }
L_804C4BC: cyc -= 2; r0 = 0x80DB20Cu;
cyc -= 2; r14 = 0x804A4C2u;
cyc -= 2; { u32 t = r14 + 1590; r14 = 0x804C4C3u; pc = t & ~1u; goto out; }
L_804C4C2: cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r14 = 0x807C4C8u;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x804C4C9u; pc = t & ~1u; goto out; }
L_804C4C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C4E4;
cyc -= 2; r5 = 0xA0u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; r4 = 0x0u; NZ(r4);
L_804C4D2: cyc -= 2; r0 = 0x4072u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A4DCu;
cyc -= 2; { u32 t = r14 + 2140; r14 = 0x804C4DDu; pc = t & ~1u; goto out; }
L_804C4DC: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r4, 0x12u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x804C4D2u; goto out; } goto L_804C4D2; }
L_804C4E4: cyc -= 2; r0 = 0x80DB2CCu;
cyc -= 2; r14 = 0x804A4EAu;
cyc -= 2; { u32 t = r14 + 1550; r14 = 0x804C4EBu; pc = t & ~1u; goto out; }
L_804C4EA: cyc -= 2; r14 = 0x801A4EEu;
cyc -= 2; { u32 t = r14 + 2850; r14 = 0x804C4EFu; pc = t & ~1u; goto out; }
L_804C4EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C4F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3005(void)
{
    REGS();
    switch (pc) {
    case 0x804C4FCu: goto L_804C4FC;
    case 0x804C500u: goto L_804C500;
    default: goto bad;
    }
L_804C4FC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C500: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C502u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3006(void)
{
    REGS();
    switch (pc) {
    case 0x804C504u: goto L_804C504;
    case 0x804C508u: goto L_804C508;
    default: goto bad;
    }
L_804C504: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C508: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C50Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3007(void)
{
    REGS();
    switch (pc) {
    case 0x804C50Cu: goto L_804C50C;
    case 0x804C510u: goto L_804C510;
    default: goto bad;
    }
L_804C50C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C510: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3008(void)
{
    REGS();
    switch (pc) {
    case 0x804C514u: goto L_804C514;
    case 0x804C518u: goto L_804C518;
    default: goto bad;
    }
L_804C514: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C518: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C51Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3009(void)
{
    REGS();
    switch (pc) {
    case 0x804C51Cu: goto L_804C51C;
    case 0x804C520u: goto L_804C520;
    default: goto bad;
    }
L_804C51C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C520: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C522u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3010(void)
{
    REGS();
    switch (pc) {
    case 0x804C524u: goto L_804C524;
    case 0x804C528u: goto L_804C528;
    default: goto bad;
    }
L_804C524: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C528: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C52Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3011(void)
{
    REGS();
    switch (pc) {
    case 0x804C52Cu: goto L_804C52C;
    case 0x804C530u: goto L_804C530;
    default: goto bad;
    }
L_804C52C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C530: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C532u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3012(void)
{
    REGS();
    switch (pc) {
    case 0x804C534u: goto L_804C534;
    case 0x804C538u: goto L_804C538;
    default: goto bad;
    }
L_804C534: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C538: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C53Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3013(void)
{
    REGS();
    switch (pc) {
    case 0x804C53Cu: goto L_804C53C;
    case 0x804C540u: goto L_804C540;
    default: goto bad;
    }
L_804C53C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C540: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3014(void)
{
    REGS();
    switch (pc) {
    case 0x804C544u: goto L_804C544;
    case 0x804C548u: goto L_804C548;
    default: goto bad;
    }
L_804C544: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C548: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C54Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3015(void)
{
    REGS();
    switch (pc) {
    case 0x804C54Cu: goto L_804C54C;
    case 0x804C550u: goto L_804C550;
    case 0x804C558u: goto L_804C558;
    case 0x804C55Cu: goto L_804C55C;
    case 0x804C562u: goto L_804C562;
    case 0x804C56Cu: goto L_804C56C;
    case 0x804C570u: goto L_804C570;
    case 0x804C576u: goto L_804C576;
    default: goto bad;
    }
L_804C54C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C550: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x5Bu; NZ(r0);
cyc -= 2; r14 = 0x807B558u;
cyc -= 2; { u32 t = r14 + 3920; r14 = 0x804C559u; pc = t & ~1u; goto out; }
L_804C558: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804C580u; goto out; }
L_804C55C: cyc -= 2; r0 = 0x80DBACCu;
cyc -= 2; r14 = 0x804A562u;
cyc -= 2; { u32 t = r14 + 1430; r14 = 0x804C563u; pc = t & ~1u; goto out; }
L_804C562: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r14 = 0x807B56Cu;
cyc -= 2; { u32 t = r14 + 4040; r14 = 0x804C56Du; pc = t & ~1u; goto out; }
L_804C56C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804C596u; goto out; }
L_804C570: cyc -= 2; r0 = 0x80DBB2Cu;
cyc -= 2; r14 = 0x804A576u;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x804C577u; pc = t & ~1u; goto out; }
L_804C576: cyc -= 2; { pc = 0x804C596u; goto out; }
    pc = 0x804C578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3016(void)
{
    REGS();
    switch (pc) {
    case 0x804C580u: goto L_804C580;
    case 0x804C586u: goto L_804C586;
    case 0x804C58Cu: goto L_804C58C;
    case 0x804C596u: goto L_804C596;
    case 0x804C5A0u: goto L_804C5A0;
    case 0x804C5AAu: goto L_804C5AA;
    case 0x804C5B4u: goto L_804C5B4;
    case 0x804C5BAu: goto L_804C5BA;
    case 0x804C5C4u: goto L_804C5C4;
    case 0x804C5C8u: goto L_804C5C8;
    default: goto bad;
    }
L_804C580: cyc -= 2; r0 = 0x80DBB6Cu;
cyc -= 2; r14 = 0x804A586u;
cyc -= 2; { u32 t = r14 + 1394; r14 = 0x804C587u; pc = t & ~1u; goto out; }
L_804C586: cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x807B58Cu;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x804C58Du; pc = t & ~1u; goto out; }
L_804C58C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C596;
cyc -= 2; r0 = 0x80DBC6Cu;
cyc -= 2; r14 = 0x804A596u;
cyc -= 2; { u32 t = r14 + 1378; r14 = 0x804C597u; pc = t & ~1u; goto out; }
L_804C596: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x83u; NZ(r1);
cyc -= 2; r14 = 0x807B5A0u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x804C5A1u; pc = t & ~1u; goto out; }
L_804C5A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C5B4;
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x807B5AAu;
cyc -= 2; { u32 t = r14 + 3838; r14 = 0x804C5ABu; pc = t & ~1u; goto out; }
L_804C5AA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C5B4;
cyc -= 2; r0 = 0x80DBBACu;
cyc -= 2; r14 = 0x804A5B4u;
cyc -= 2; { u32 t = r14 + 1348; r14 = 0x804C5B5u; pc = t & ~1u; goto out; }
L_804C5B4: cyc -= 2; r0 = 0x8Du; NZ(r0);
cyc -= 2; r14 = 0x807C5BAu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x804C5BBu; pc = t & ~1u; goto out; }
L_804C5BA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C5C4;
cyc -= 2; r0 = 0x80DBBFCu;
cyc -= 2; r14 = 0x804A5C4u;
cyc -= 2; { u32 t = r14 + 1332; r14 = 0x804C5C5u; pc = t & ~1u; goto out; }
L_804C5C4: cyc -= 2; r14 = 0x80575C8u;
cyc -= 2; { u32 t = r14 + 984; r14 = 0x804C5C9u; pc = t & ~1u; goto out; }
L_804C5C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C5CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3017(void)
{
    REGS();
    switch (pc) {
    case 0x804C5DCu: goto L_804C5DC;
    case 0x804C5E0u: goto L_804C5E0;
    default: goto bad;
    }
L_804C5DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C5E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C5E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3018(void)
{
    REGS();
    switch (pc) {
    case 0x804C5E4u: goto L_804C5E4;
    case 0x804C5F8u: goto L_804C5F8;
    case 0x804C604u: goto L_804C604;
    case 0x804C60Au: goto L_804C60A;
    default: goto bad;
    }
L_804C5E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x86D3C30u;
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r5 = v << 7; NZ(r5); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x80005F8u;
cyc -= 2; { u32 t = r14 + 2278; r14 = 0x804C5F9u; pc = t & ~1u; goto out; }
L_804C5F8: cyc -= 2; ADDS(r4, r4, r5);
cyc -= 2; r1 = 0x6008000u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x8000604u;
cyc -= 2; { u32 t = r14 + 2266; r14 = 0x804C605u; pc = t & ~1u; goto out; }
L_804C604: cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; r14 = 0x801D60Au;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x804C60Bu; pc = t & ~1u; goto out; }
L_804C60A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C60Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3019(void)
{
    REGS();
    switch (pc) {
    case 0x804C614u: goto L_804C614;
    case 0x804C618u: goto L_804C618;
    default: goto bad;
    }
L_804C614: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C618: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C61Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3020(void)
{
    REGS();
    switch (pc) {
    case 0x804C61Cu: goto L_804C61C;
    case 0x804C620u: goto L_804C620;
    default: goto bad;
    }
L_804C61C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C620: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C622u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3021(void)
{
    REGS();
    switch (pc) {
    case 0x804C624u: goto L_804C624;
    case 0x804C628u: goto L_804C628;
    default: goto bad;
    }
L_804C624: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C628: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C62Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3022(void)
{
    REGS();
    switch (pc) {
    case 0x804C62Cu: goto L_804C62C;
    case 0x804C630u: goto L_804C630;
    default: goto bad;
    }
L_804C62C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C630: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3023(void)
{
    REGS();
    switch (pc) {
    case 0x804C634u: goto L_804C634;
    case 0x804C638u: goto L_804C638;
    default: goto bad;
    }
L_804C634: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C638: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C63Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3024(void)
{
    REGS();
    switch (pc) {
    case 0x804C63Cu: goto L_804C63C;
    case 0x804C640u: goto L_804C640;
    default: goto bad;
    }
L_804C63C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C640: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C642u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3025(void)
{
    REGS();
    switch (pc) {
    case 0x804C644u: goto L_804C644;
    case 0x804C648u: goto L_804C648;
    default: goto bad;
    }
L_804C644: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C648: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C64Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3026(void)
{
    REGS();
    switch (pc) {
    case 0x804C64Cu: goto L_804C64C;
    case 0x804C650u: goto L_804C650;
    default: goto bad;
    }
L_804C64C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C650: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C652u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3027(void)
{
    REGS();
    switch (pc) {
    case 0x804C654u: goto L_804C654;
    case 0x804C658u: goto L_804C658;
    default: goto bad;
    }
L_804C654: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C658: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C65Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3028(void)
{
    REGS();
    switch (pc) {
    case 0x804C65Cu: goto L_804C65C;
    case 0x804C660u: goto L_804C660;
    default: goto bad;
    }
L_804C65C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C660: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C662u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3029(void)
{
    REGS();
    switch (pc) {
    case 0x804C664u: goto L_804C664;
    case 0x804C668u: goto L_804C668;
    case 0x804C670u: goto L_804C670;
    case 0x804C67Au: goto L_804C67A;
    default: goto bad;
    }
L_804C664: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C668: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r14 = 0x807B670u;
cyc -= 2; { u32 t = r14 + 3640; r14 = 0x804C671u; pc = t & ~1u; goto out; }
L_804C670: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C67A;
cyc -= 2; r0 = 0x80DC24Cu;
cyc -= 2; r14 = 0x804A67Au;
cyc -= 2; { u32 t = r14 + 1150; r14 = 0x804C67Bu; pc = t & ~1u; goto out; }
L_804C67A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C67Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3030(void)
{
    REGS();
    switch (pc) {
    case 0x804C680u: goto L_804C680;
    case 0x804C684u: goto L_804C684;
    default: goto bad;
    }
L_804C680: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C684: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C686u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3031(void)
{
    REGS();
    switch (pc) {
    case 0x804C688u: goto L_804C688;
    case 0x804C68Cu: goto L_804C68C;
    default: goto bad;
    }
L_804C688: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C68C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C68Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3032(void)
{
    REGS();
    switch (pc) {
    case 0x804C690u: goto L_804C690;
    case 0x804C694u: goto L_804C694;
    default: goto bad;
    }
L_804C690: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C694: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3033(void)
{
    REGS();
    switch (pc) {
    case 0x804C698u: goto L_804C698;
    case 0x804C69Cu: goto L_804C69C;
    default: goto bad;
    }
L_804C698: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C69C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C69Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3034(void)
{
    REGS();
    switch (pc) {
    case 0x804C6A0u: goto L_804C6A0;
    case 0x804C6A4u: goto L_804C6A4;
    default: goto bad;
    }
L_804C6A0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6A4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3035(void)
{
    REGS();
    switch (pc) {
    case 0x804C6A8u: goto L_804C6A8;
    case 0x804C6ACu: goto L_804C6AC;
    default: goto bad;
    }
L_804C6A8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6AC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3036(void)
{
    REGS();
    switch (pc) {
    case 0x804C6B0u: goto L_804C6B0;
    case 0x804C6B4u: goto L_804C6B4;
    default: goto bad;
    }
L_804C6B0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6B4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3037(void)
{
    REGS();
    switch (pc) {
    case 0x804C6B8u: goto L_804C6B8;
    case 0x804C6BCu: goto L_804C6BC;
    default: goto bad;
    }
L_804C6B8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6BC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3038(void)
{
    REGS();
    switch (pc) {
    case 0x804C6C0u: goto L_804C6C0;
    case 0x804C6C4u: goto L_804C6C4;
    default: goto bad;
    }
L_804C6C0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3039(void)
{
    REGS();
    switch (pc) {
    case 0x804C6C8u: goto L_804C6C8;
    case 0x804C6CCu: goto L_804C6CC;
    default: goto bad;
    }
L_804C6C8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3040(void)
{
    REGS();
    switch (pc) {
    case 0x804C6D0u: goto L_804C6D0;
    case 0x804C6D4u: goto L_804C6D4;
    default: goto bad;
    }
L_804C6D0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3041(void)
{
    REGS();
    switch (pc) {
    case 0x804C6D8u: goto L_804C6D8;
    case 0x804C6DCu: goto L_804C6DC;
    case 0x804C6E4u: goto L_804C6E4;
    case 0x804C6EEu: goto L_804C6EE;
    case 0x804C6F4u: goto L_804C6F4;
    case 0x804C6F8u: goto L_804C6F8;
    case 0x804C6FEu: goto L_804C6FE;
    default: goto bad;
    }
L_804C6D8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; r14 = 0x807B6E4u;
cyc -= 2; { u32 t = r14 + 3952; r14 = 0x804C6E5u; pc = t & ~1u; goto out; }
L_804C6E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C6EE;
cyc -= 2; r0 = 0x80DC950u;
cyc -= 2; r14 = 0x804A6EEu;
cyc -= 2; { u32 t = r14 + 1034; r14 = 0x804C6EFu; pc = t & ~1u; goto out; }
L_804C6EE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r14 = 0x807B6F4u;
cyc -= 2; { u32 t = r14 + 3840; r14 = 0x804C6F5u; pc = t & ~1u; goto out; }
L_804C6F4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804C708u; goto out; }
L_804C6F8: cyc -= 2; r0 = 0x80DC9B0u;
cyc -= 2; r14 = 0x804A6FEu;
cyc -= 2; { u32 t = r14 + 1018; r14 = 0x804C6FFu; pc = t & ~1u; goto out; }
L_804C6FE: cyc -= 2; { pc = 0x804C70Eu; goto out; }
    pc = 0x804C700u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3042(void)
{
    REGS();
    switch (pc) {
    case 0x804C708u: goto L_804C708;
    case 0x804C70Eu: goto L_804C70E;
    case 0x804C712u: goto L_804C712;
    case 0x804C714u: goto L_804C714;
    default: goto bad;
    }
L_804C708: cyc -= 2; r0 = 0x80DC9D0u;
cyc -= 2; r14 = 0x804A70Eu;
cyc -= 2; { u32 t = r14 + 1002; r14 = 0x804C70Fu; pc = t & ~1u; goto out; }
L_804C70E: cyc -= 2; r0 = 0x8Eu; NZ(r0);
cyc -= 2; r14 = 0x807B714u;
L_804C712: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x804C715u; pc = t & ~1u; goto out; }
L_804C714: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C716u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3043(void)
{
    REGS();
    switch (pc) {
    case 0x804C71Cu: goto L_804C71C;
    case 0x804C720u: goto L_804C720;
    case 0x804C736u: goto L_804C736;
    default: goto bad;
    }
L_804C71C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C720: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C736;
cyc -= 2; r0 = 0x80DCAA0u;
cyc -= 2; r14 = 0x804A736u;
cyc -= 2; { u32 t = r14 + 962; r14 = 0x804C737u; pc = t & ~1u; goto out; }
L_804C736: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C738u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3044(void)
{
    REGS();
    switch (pc) {
    case 0x804C740u: goto L_804C740;
    case 0x804C756u: goto L_804C756;
    default: goto bad;
    }
L_804C740: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C756;
cyc -= 2; r0 = 0x80DCAA0u;
cyc -= 2; r14 = 0x804A756u;
cyc -= 2; { u32 t = r14 + 930; r14 = 0x804C757u; pc = t & ~1u; goto out; }
L_804C756: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C758u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3045(void)
{
    REGS();
    switch (pc) {
    case 0x804C760u: goto L_804C760;
    case 0x804C764u: goto L_804C764;
    default: goto bad;
    }
L_804C760: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C764: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C766u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3046(void)
{
    REGS();
    switch (pc) {
    case 0x804C768u: goto L_804C768;
    case 0x804C76Cu: goto L_804C76C;
    case 0x804C774u: goto L_804C774;
    case 0x804C77Eu: goto L_804C77E;
    case 0x804C784u: goto L_804C784;
    case 0x804C788u: goto L_804C788;
    case 0x804C78Eu: goto L_804C78E;
    default: goto bad;
    }
L_804C768: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C76C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r14 = 0x807B774u;
cyc -= 2; { u32 t = r14 + 3808; r14 = 0x804C775u; pc = t & ~1u; goto out; }
L_804C774: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C77E;
cyc -= 2; r0 = 0x6DEu;
cyc -= 2; r14 = 0x809E77Eu;
cyc -= 2; { u32 t = r14 + 2294; r14 = 0x804C77Fu; pc = t & ~1u; goto out; }
L_804C77E: cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r14 = 0x807B784u;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x804C785u; pc = t & ~1u; goto out; }
L_804C784: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804C794u; goto out; }
L_804C788: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r14 = 0x809E78Eu;
cyc -= 2; { u32 t = r14 + 2278; r14 = 0x804C78Fu; pc = t & ~1u; goto out; }
L_804C78E: cyc -= 2; { pc = 0x804C79Au; goto out; }
    pc = 0x804C790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3047(void)
{
    REGS();
    switch (pc) {
    case 0x804C794u: goto L_804C794;
    case 0x804C79Au: goto L_804C79A;
    case 0x804C7A0u: goto L_804C7A0;
    case 0x804C7A4u: goto L_804C7A4;
    case 0x804C7AAu: goto L_804C7AA;
    default: goto bad;
    }
L_804C794: cyc -= 2; r0 = 0x80DCF1Cu;
cyc -= 2; r14 = 0x804A79Au;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x804C79Bu; pc = t & ~1u; goto out; }
L_804C79A: cyc -= 2; r0 = 0xF2u; NZ(r0);
cyc -= 2; r14 = 0x807B7A0u;
cyc -= 2; { u32 t = r14 + 3668; r14 = 0x804C7A1u; pc = t & ~1u; goto out; }
L_804C7A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804C7B4u; goto out; }
L_804C7A4: cyc -= 2; r0 = 0xBA3u;
cyc -= 2; r14 = 0x809E7AAu;
cyc -= 2; { u32 t = r14 + 2250; r14 = 0x804C7ABu; pc = t & ~1u; goto out; }
L_804C7AA: cyc -= 2; { pc = 0x804C7BAu; goto out; }
    pc = 0x804C7ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3048(void)
{
    REGS();
    switch (pc) {
    case 0x804C7B4u: goto L_804C7B4;
    case 0x804C7BAu: goto L_804C7BA;
    default: goto bad;
    }
L_804C7B4: cyc -= 2; r0 = 0x80DCF7Cu;
cyc -= 2; r14 = 0x804A7BAu;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x804C7BBu; pc = t & ~1u; goto out; }
L_804C7BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C7BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3049(void)
{
    REGS();
    switch (pc) {
    case 0x804C7C0u: goto L_804C7C0;
    case 0x804C7C4u: goto L_804C7C4;
    case 0x804C7CAu: goto L_804C7CA;
    case 0x804C7D0u: goto L_804C7D0;
    default: goto bad;
    }
L_804C7C0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C7C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x802F7CAu;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x804C7CBu; pc = t & ~1u; goto out; }
L_804C7CA: cyc -= 2; r0 = 0x25u; NZ(r0);
cyc -= 2; r14 = 0x807B7D0u;
cyc -= 2; { u32 t = r14 + 3848; r14 = 0x804C7D1u; pc = t & ~1u; goto out; }
L_804C7D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3050(void)
{
    REGS();
    switch (pc) {
    case 0x804C7D4u: goto L_804C7D4;
    case 0x804C7D8u: goto L_804C7D8;
    default: goto bad;
    }
L_804C7D4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C7D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C7DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3051(void)
{
    REGS();
    switch (pc) {
    case 0x804C7DCu: goto L_804C7DC;
    case 0x804C7E0u: goto L_804C7E0;
    case 0x804C7E8u: goto L_804C7E8;
    case 0x804C7F2u: goto L_804C7F2;
    default: goto bad;
    }
L_804C7DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C7E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; r14 = 0x801E7E8u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x804C7E9u; pc = t & ~1u; goto out; }
L_804C7E8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C7F2;
cyc -= 2; r0 = 0x80DD5C4u;
cyc -= 2; r14 = 0x804A7F2u;
cyc -= 2; { u32 t = r14 + 774; r14 = 0x804C7F3u; pc = t & ~1u; goto out; }
L_804C7F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C7F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3052(void)
{
    REGS();
    switch (pc) {
    case 0x804C7F8u: goto L_804C7F8;
    case 0x804C804u: goto L_804C804;
    case 0x804C80Eu: goto L_804C80E;
    case 0x804C810u: goto L_804C810;
    case 0x804C814u: goto L_804C814;
    default: goto bad;
    }
L_804C7F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r14 = 0x807B804u;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x804C805u; pc = t & ~1u; goto out; }
L_804C804: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C80E;
cyc -= 2; r0 = 0x85u; NZ(r0);
cyc -= 2; r14 = 0x805880Eu;
cyc -= 2; { u32 t = r14 + 1634; r14 = 0x804C80Fu; pc = t & ~1u; goto out; }
L_804C80E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C810: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C814: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3053(void)
{
    REGS();
    switch (pc) {
    case 0x804C818u: goto L_804C818;
    case 0x804C81Cu: goto L_804C81C;
    case 0x804C822u: goto L_804C822;
    case 0x804C828u: goto L_804C828;
    case 0x804C832u: goto L_804C832;
    case 0x804C83Cu: goto L_804C83C;
    default: goto bad;
    }
L_804C818: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C81C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x802F822u;
cyc -= 2; { u32 t = r14 + 2118; r14 = 0x804C823u; pc = t & ~1u; goto out; }
L_804C822: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x807B828u;
cyc -= 2; { u32 t = r14 + 3628; r14 = 0x804C829u; pc = t & ~1u; goto out; }
L_804C828: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C83C;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807B832u;
cyc -= 2; { u32 t = r14 + 3522; r14 = 0x804C833u; pc = t & ~1u; goto out; }
L_804C832: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C83C;
cyc -= 2; r0 = 0x80DD744u;
cyc -= 2; r14 = 0x804A83Cu;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x804C83Du; pc = t & ~1u; goto out; }
L_804C83C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C83Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3054(void)
{
    REGS();
    switch (pc) {
    case 0x804C844u: goto L_804C844;
    case 0x804C848u: goto L_804C848;
    case 0x804C84Eu: goto L_804C84E;
    case 0x804C854u: goto L_804C854;
    case 0x804C85Eu: goto L_804C85E;
    case 0x804C864u: goto L_804C864;
    case 0x804C86Eu: goto L_804C86E;
    default: goto bad;
    }
L_804C844: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C848: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x802F84Eu;
cyc -= 2; { u32 t = r14 + 2074; r14 = 0x804C84Fu; pc = t & ~1u; goto out; }
L_804C84E: cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; r14 = 0x807B854u;
cyc -= 2; { u32 t = r14 + 3488; r14 = 0x804C855u; pc = t & ~1u; goto out; }
L_804C854: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C85E;
cyc -= 2; r0 = 0x80DD91Cu;
cyc -= 2; r14 = 0x804A85Eu;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x804C85Fu; pc = t & ~1u; goto out; }
L_804C85E: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r14 = 0x807B864u;
cyc -= 2; { u32 t = r14 + 3472; r14 = 0x804C865u; pc = t & ~1u; goto out; }
L_804C864: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C86E;
cyc -= 2; r0 = 0x80DD93Cu;
cyc -= 2; r14 = 0x804A86Eu;
cyc -= 2; { u32 t = r14 + 650; r14 = 0x804C86Fu; pc = t & ~1u; goto out; }
L_804C86E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C870u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3055(void)
{
    REGS();
    switch (pc) {
    case 0x804C878u: goto L_804C878;
    case 0x804C87Cu: goto L_804C87C;
    case 0x804C898u: goto L_804C898;
    case 0x804C8A2u: goto L_804C8A2;
    default: goto bad;
    }
L_804C878: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C87C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r2 + 32);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_804C8A2;
cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r14 = 0x807B898u;
cyc -= 2; { u32 t = r14 + 3420; r14 = 0x804C899u; pc = t & ~1u; goto out; }
L_804C898: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C8A2;
cyc -= 2; r0 = 0x80DDC04u;
cyc -= 2; r14 = 0x804A8A2u;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x804C8A3u; pc = t & ~1u; goto out; }
L_804C8A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C8A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3056(void)
{
    REGS();
    switch (pc) {
    case 0x804C8B0u: goto L_804C8B0;
    case 0x804C8B4u: goto L_804C8B4;
    default: goto bad;
    }
L_804C8B0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C8B4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C8B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3057(void)
{
    REGS();
    switch (pc) {
    case 0x804C8B8u: goto L_804C8B8;
    case 0x804C8BCu: goto L_804C8BC;
    case 0x804C8C4u: goto L_804C8C4;
    case 0x804C8C8u: goto L_804C8C8;
    case 0x804C8CEu: goto L_804C8CE;
    default: goto bad;
    }
L_804C8B8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C8BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r14 = 0x807B8C4u;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x804C8C5u; pc = t & ~1u; goto out; }
L_804C8C4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804C8D4u; goto out; }
L_804C8C8: cyc -= 2; r0 = 0x80DDF50u;
cyc -= 2; r14 = 0x804A8CEu;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x804C8CFu; pc = t & ~1u; goto out; }
L_804C8CE: cyc -= 2; { pc = 0x804C916u; goto out; }
    pc = 0x804C8D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3058(void)
{
    REGS();
    switch (pc) {
    case 0x804C8D4u: goto L_804C8D4;
    case 0x804C8DAu: goto L_804C8DA;
    case 0x804C8DEu: goto L_804C8DE;
    case 0x804C8E4u: goto L_804C8E4;
    case 0x804C8EEu: goto L_804C8EE;
    default: goto bad;
    }
L_804C8D4: cyc -= 2; r0 = 0x4Cu; NZ(r0);
cyc -= 2; r14 = 0x807B8DAu;
cyc -= 2; { u32 t = r14 + 3354; r14 = 0x804C8DBu; pc = t & ~1u; goto out; }
L_804C8DA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804C8F8u; goto out; }
L_804C8DE: cyc -= 2; r0 = 0x80DDF70u;
cyc -= 2; r14 = 0x804A8E4u;
cyc -= 2; { u32 t = r14 + 532; r14 = 0x804C8E5u; pc = t & ~1u; goto out; }
L_804C8E4: cyc -= 2; r1 = 0x285u;
cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A8EEu;
cyc -= 2; { u32 t = r14 + 1098; r14 = 0x804C8EFu; pc = t & ~1u; goto out; }
L_804C8EE: cyc -= 2; { pc = 0x804C916u; goto out; }
    pc = 0x804C8F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3059(void)
{
    REGS();
    switch (pc) {
    case 0x804C8F8u: goto L_804C8F8;
    case 0x804C902u: goto L_804C902;
    case 0x804C908u: goto L_804C908;
    case 0x804C916u: goto L_804C916;
    default: goto bad;
    }
L_804C8F8: cyc -= 2; r1 = 0x285u;
cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A902u;
cyc -= 2; { u32 t = r14 + 1078; r14 = 0x804C903u; pc = t & ~1u; goto out; }
L_804C902: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r14 = 0x807B908u;
cyc -= 2; { u32 t = r14 + 3308; r14 = 0x804C909u; pc = t & ~1u; goto out; }
L_804C908: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804C916;
cyc -= 2; r1 = 0x205u;
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A916u;
cyc -= 2; { u32 t = r14 + 1058; r14 = 0x804C917u; pc = t & ~1u; goto out; }
L_804C916: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C918u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3060(void)
{
    REGS();
    switch (pc) {
    case 0x804C920u: goto L_804C920;
    case 0x804C924u: goto L_804C924;
    default: goto bad;
    }
L_804C920: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C924: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C926u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3061(void)
{
    REGS();
    switch (pc) {
    case 0x804C928u: goto L_804C928;
    case 0x804C92Cu: goto L_804C92C;
    default: goto bad;
    }
L_804C928: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C92C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C92Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3062(void)
{
    REGS();
    switch (pc) {
    case 0x804C930u: goto L_804C930;
    case 0x804C934u: goto L_804C934;
    default: goto bad;
    }
L_804C930: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C934: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C936u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3063(void)
{
    REGS();
    switch (pc) {
    case 0x804C938u: goto L_804C938;
    case 0x804C93Cu: goto L_804C93C;
    case 0x804C94Au: goto L_804C94A;
    case 0x804C954u: goto L_804C954;
    case 0x804C95Eu: goto L_804C95E;
    default: goto bad;
    }
L_804C938: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C93C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C94A;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x804C96Cu; goto out; }
L_804C94A: cyc -= 2; r1 = 0x20Bu;
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A954u;
cyc -= 2; { u32 t = r14 + 996; r14 = 0x804C955u; pc = t & ~1u; goto out; }
L_804C954: cyc -= 2; r1 = 0x411u;
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A95Eu;
cyc -= 2; { u32 t = r14 + 986; r14 = 0x804C95Fu; pc = t & ~1u; goto out; }
L_804C95E: cyc -= 2; { pc = 0x804C980u; goto out; }
    pc = 0x804C960u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3064(void)
{
    REGS();
    switch (pc) {
    case 0x804C96Cu: goto L_804C96C;
    case 0x804C976u: goto L_804C976;
    case 0x804C980u: goto L_804C980;
    case 0x804C986u: goto L_804C986;
    case 0x804C996u: goto L_804C996;
    case 0x804C99Cu: goto L_804C99C;
    case 0x804C9ACu: goto L_804C9AC;
    default: goto bad;
    }
L_804C96C: cyc -= 2; r1 = 0x211u;
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A976u;
cyc -= 2; { u32 t = r14 + 962; r14 = 0x804C977u; pc = t & ~1u; goto out; }
L_804C976: cyc -= 2; r1 = 0x40Bu;
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A980u;
cyc -= 2; { u32 t = r14 + 952; r14 = 0x804C981u; pc = t & ~1u; goto out; }
L_804C980: cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807B986u;
cyc -= 2; { u32 t = r14 + 3182; r14 = 0x804C987u; pc = t & ~1u; goto out; }
L_804C986: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C996;
cyc -= 2; r1 = 0xC1u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A996u;
cyc -= 2; { u32 t = r14 + 930; r14 = 0x804C997u; pc = t & ~1u; goto out; }
L_804C996: cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; r14 = 0x807B99Cu;
cyc -= 2; { u32 t = r14 + 3160; r14 = 0x804C99Du; pc = t & ~1u; goto out; }
L_804C99C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804C9AC;
cyc -= 2; r1 = 0xC6u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A9ACu;
cyc -= 2; { u32 t = r14 + 908; r14 = 0x804C9ADu; pc = t & ~1u; goto out; }
L_804C9AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C9AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3065(void)
{
    REGS();
    switch (pc) {
    case 0x804C9B8u: goto L_804C9B8;
    case 0x804C9BCu: goto L_804C9BC;
    default: goto bad;
    }
L_804C9B8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9BC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3066(void)
{
    REGS();
    switch (pc) {
    case 0x804C9C0u: goto L_804C9C0;
    case 0x804C9C4u: goto L_804C9C4;
    default: goto bad;
    }
L_804C9C0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3067(void)
{
    REGS();
    switch (pc) {
    case 0x804C9C8u: goto L_804C9C8;
    case 0x804C9CCu: goto L_804C9CC;
    default: goto bad;
    }
L_804C9C8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3068(void)
{
    REGS();
    switch (pc) {
    case 0x804C9D0u: goto L_804C9D0;
    case 0x804C9D4u: goto L_804C9D4;
    default: goto bad;
    }
L_804C9D0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3069(void)
{
    REGS();
    switch (pc) {
    case 0x804C9D8u: goto L_804C9D8;
    case 0x804C9DCu: goto L_804C9DC;
    default: goto bad;
    }
L_804C9D8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9DC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3070(void)
{
    REGS();
    switch (pc) {
    case 0x804C9E0u: goto L_804C9E0;
    case 0x804C9E4u: goto L_804C9E4;
    default: goto bad;
    }
L_804C9E0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3071(void)
{
    REGS();
    switch (pc) {
    case 0x804C9E8u: goto L_804C9E8;
    case 0x804C9ECu: goto L_804C9EC;
    default: goto bad;
    }
L_804C9E8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3072(void)
{
    REGS();
    switch (pc) {
    case 0x804C9F0u: goto L_804C9F0;
    case 0x804C9F4u: goto L_804C9F4;
    default: goto bad;
    }
L_804C9F0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9F4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3073(void)
{
    REGS();
    switch (pc) {
    case 0x804C9F8u: goto L_804C9F8;
    case 0x804C9FCu: goto L_804C9FC;
    default: goto bad;
    }
L_804C9F8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9FC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3074(void)
{
    REGS();
    switch (pc) {
    case 0x804CA00u: goto L_804CA00;
    case 0x804CA04u: goto L_804CA04;
    default: goto bad;
    }
L_804CA00: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CA04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CA06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3075(void)
{
    REGS();
    switch (pc) {
    case 0x804CA08u: goto L_804CA08;
    case 0x804CA0Cu: goto L_804CA0C;
    default: goto bad;
    }
L_804CA08: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CA0C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CA0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3076(void)
{
    REGS();
    switch (pc) {
    case 0x804CA10u: goto L_804CA10;
    case 0x804CA12u: goto L_804CA12;
    case 0x804CA14u: goto L_804CA14;
    case 0x804CA1Cu: goto L_804CA1C;
    case 0x804CA28u: goto L_804CA28;
    case 0x804CA30u: goto L_804CA30;
    case 0x804CA4Cu: goto L_804CA4C;
    case 0x804CA52u: goto L_804CA52;
    case 0x804CA56u: goto L_804CA56;
    case 0x804CA5Cu: goto L_804CA5C;
    default: goto bad;
    }
L_804CA10: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CA12: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CA14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r14 = 0x807BA1Cu;
cyc -= 2; { u32 t = r14 + 3032; r14 = 0x804CA1Du; pc = t & ~1u; goto out; }
L_804CA1C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_804CA4C;
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r14 = 0x807BA28u;
cyc -= 2; { u32 t = r14 + 3248; r14 = 0x804CA29u; pc = t & ~1u; goto out; }
L_804CA28: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A5A30u;
cyc -= 2; { u32 t = r14 + 3840; r14 = 0x804CA31u; pc = t & ~1u; goto out; }
L_804CA30: cyc -= 2; r0 = 0x2000070u;
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = 0x200B644u;
cyc -= 2; w32(r0 + 0, r4);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; r2 = 0x7FFFu;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801DA4Cu;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x804CA4Du; pc = t & ~1u; goto out; }
L_804CA4C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BA52u;
cyc -= 2; { u32 t = r14 + 3074; r14 = 0x804CA53u; pc = t & ~1u; goto out; }
L_804CA52: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804CA74u; goto out; }
L_804CA56: cyc -= 2; r0 = 0x80DF068u;
cyc -= 2; r14 = 0x804AA5Cu;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x804CA5Du; pc = t & ~1u; goto out; }
L_804CA5C: cyc -= 2; { pc = 0x804CA8Au; goto out; }
    pc = 0x804CA5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3077(void)
{
    REGS();
    switch (pc) {
    case 0x804CA74u: goto L_804CA74;
    case 0x804CA76u: goto L_804CA76;
    case 0x804CA7Au: goto L_804CA7A;
    case 0x804CA8Au: goto L_804CA8A;
    default: goto bad;
    }
L_804CA74: cyc -= 2; r0 = 0x80100000u;
L_804CA76: cyc -= 2; r14 = 0x80A2A7Au;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x804CA7Bu; pc = t & ~1u; goto out; }
L_804CA7A: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
L_804CA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3078(void)
{
    REGS();
    switch (pc) {
    case 0x804CA94u: goto L_804CA94;
    case 0x804CA98u: goto L_804CA98;
    default: goto bad;
    }
L_804CA94: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CA98: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CA9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3079(void)
{
    REGS();
    switch (pc) {
    case 0x804CA9Cu: goto L_804CA9C;
    case 0x804CAA0u: goto L_804CAA0;
    case 0x804CAA6u: goto L_804CAA6;
    default: goto bad;
    }
L_804CA9C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CAA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8057AA6u;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x804CAA7u; pc = t & ~1u; goto out; }
L_804CAA6: cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CAB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3080(void)
{
    REGS();
    switch (pc) {
    case 0x804CAC0u: goto L_804CAC0;
    case 0x804CAC4u: goto L_804CAC4;
    case 0x804CACCu: goto L_804CACC;
    case 0x804CADAu: goto L_804CADA;
    case 0x804CAE4u: goto L_804CAE4;
    default: goto bad;
    }
L_804CAC0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CAC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BACCu;
cyc -= 2; { u32 t = r14 + 2952; r14 = 0x804CACDu; pc = t & ~1u; goto out; }
L_804CACC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804CAE4;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807BADAu;
cyc -= 2; { u32 t = r14 + 2650; r14 = 0x804CADBu; pc = t & ~1u; goto out; }
L_804CADA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804CAE4;
cyc -= 2; r0 = 0x80DF294u;
cyc -= 2; r14 = 0x804AAE4u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x804CAE5u; pc = t & ~1u; goto out; }
L_804CAE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CAE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3081(void)
{
    REGS();
    switch (pc) {
    case 0x804CAECu: goto L_804CAEC;
    case 0x804CAF0u: goto L_804CAF0;
    default: goto bad;
    }
L_804CAEC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CAF0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CAF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3082(void)
{
    REGS();
    switch (pc) {
    case 0x804CAF4u: goto L_804CAF4;
    case 0x804CAF8u: goto L_804CAF8;
    default: goto bad;
    }
L_804CAF4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CAF8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CAFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3083(void)
{
    REGS();
    switch (pc) {
    case 0x804CAFCu: goto L_804CAFC;
    case 0x804CB00u: goto L_804CB00;
    default: goto bad;
    }
L_804CAFC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB00: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3084(void)
{
    REGS();
    switch (pc) {
    case 0x804CB04u: goto L_804CB04;
    case 0x804CB08u: goto L_804CB08;
    default: goto bad;
    }
L_804CB04: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB08: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3085(void)
{
    REGS();
    switch (pc) {
    case 0x804CB0Cu: goto L_804CB0C;
    case 0x804CB10u: goto L_804CB10;
    default: goto bad;
    }
L_804CB0C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB10: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3086(void)
{
    REGS();
    switch (pc) {
    case 0x804CB14u: goto L_804CB14;
    case 0x804CB18u: goto L_804CB18;
    default: goto bad;
    }
L_804CB14: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB18: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3087(void)
{
    REGS();
    switch (pc) {
    case 0x804CB1Cu: goto L_804CB1C;
    case 0x804CB20u: goto L_804CB20;
    default: goto bad;
    }
L_804CB1C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB20: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3088(void)
{
    REGS();
    switch (pc) {
    case 0x804CB24u: goto L_804CB24;
    case 0x804CB28u: goto L_804CB28;
    default: goto bad;
    }
L_804CB24: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB28: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3089(void)
{
    REGS();
    switch (pc) {
    case 0x804CB2Cu: goto L_804CB2C;
    case 0x804CB30u: goto L_804CB30;
    default: goto bad;
    }
L_804CB2C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB30: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3090(void)
{
    REGS();
    switch (pc) {
    case 0x804CB34u: goto L_804CB34;
    case 0x804CB38u: goto L_804CB38;
    default: goto bad;
    }
L_804CB34: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB38: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3091(void)
{
    REGS();
    switch (pc) {
    case 0x804CB3Cu: goto L_804CB3C;
    case 0x804CB40u: goto L_804CB40;
    default: goto bad;
    }
L_804CB3C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB40: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3092(void)
{
    REGS();
    switch (pc) {
    case 0x804CB44u: goto L_804CB44;
    case 0x804CB48u: goto L_804CB48;
    default: goto bad;
    }
L_804CB44: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB48: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3093(void)
{
    REGS();
    switch (pc) {
    case 0x804CB4Cu: goto L_804CB4C;
    case 0x804CB54u: goto L_804CB54;
    default: goto bad;
    }
L_804CB4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807BB54u;
cyc -= 2; { u32 t = r14 + 2816; r14 = 0x804CB55u; pc = t & ~1u; goto out; }
L_804CB54: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804CB5E;
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x80E0758u;
cyc -= 2; w32(r1 + 112, r0);
L_804CB5E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CB62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3094(void)
{
    REGS();
    switch (pc) {
    case 0x804CB6Cu: goto L_804CB6C;
    default: goto bad;
    }
L_804CB6C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3095(void)
{
    REGS();
    switch (pc) {
    case 0x804CB70u: goto L_804CB70;
    case 0x804CB74u: goto L_804CB74;
    default: goto bad;
    }
L_804CB70: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3096(void)
{
    REGS();
    switch (pc) {
    case 0x804CB78u: goto L_804CB78;
    case 0x804CB7Cu: goto L_804CB7C;
    default: goto bad;
    }
L_804CB78: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3097(void)
{
    REGS();
    switch (pc) {
    case 0x804CB80u: goto L_804CB80;
    case 0x804CB84u: goto L_804CB84;
    default: goto bad;
    }
L_804CB80: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB84: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3098(void)
{
    REGS();
    switch (pc) {
    case 0x804CB88u: goto L_804CB88;
    case 0x804CB8Cu: goto L_804CB8C;
    default: goto bad;
    }
L_804CB88: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB8C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3099(void)
{
    REGS();
    switch (pc) {
    case 0x804CB90u: goto L_804CB90;
    case 0x804CB94u: goto L_804CB94;
    default: goto bad;
    }
L_804CB90: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3100(void)
{
    REGS();
    switch (pc) {
    case 0x804CB98u: goto L_804CB98;
    case 0x804CB9Cu: goto L_804CB9C;
    default: goto bad;
    }
L_804CB98: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB9C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3101(void)
{
    REGS();
    switch (pc) {
    case 0x804CBA0u: goto L_804CBA0;
    case 0x804CBA4u: goto L_804CBA4;
    case 0x804CBACu: goto L_804CBAC;
    case 0x804CBB0u: goto L_804CBB0;
    case 0x804CBC6u: goto L_804CBC6;
    case 0x804CBCCu: goto L_804CBCC;
    default: goto bad;
    }
L_804CBA0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CBA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807BBACu;
cyc -= 2; { u32 t = r14 + 2728; r14 = 0x804CBADu; pc = t & ~1u; goto out; }
L_804CBAC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804CBE4u; goto out; }
L_804CBB0: cyc -= 2; r1 = 0x200B650u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFDFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x8079BC6u;
cyc -= 2; { u32 t = r14 + 2338; r14 = 0x804CBC7u; pc = t & ~1u; goto out; }
L_804CBC6: cyc -= 2; r0 = 0x80E0F30u;
cyc -= 2; r14 = 0x8049BCCu;
cyc -= 2; { u32 t = r14 + 3884; r14 = 0x804CBCDu; pc = t & ~1u; goto out; }
L_804CBCC: cyc -= 2; { pc = 0x804CBFAu; goto out; }
    pc = 0x804CBCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3102(void)
{
    REGS();
    switch (pc) {
    case 0x804CBE4u: goto L_804CBE4;
    case 0x804CBEAu: goto L_804CBEA;
    case 0x804CBFAu: goto L_804CBFA;
    default: goto bad;
    }
L_804CBE4: cyc -= 2; r0 = 0x80100000u;
cyc -= 2; r14 = 0x80A1BEAu;
cyc -= 2; { u32 t = r14 + 3734; r14 = 0x804CBEBu; pc = t & ~1u; goto out; }
L_804CBEA: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
L_804CBFA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CBFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3103(void)
{
    REGS();
    switch (pc) {
    case 0x804CC04u: goto L_804CC04;
    case 0x804CC08u: goto L_804CC08;
    default: goto bad;
    }
L_804CC04: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC08: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3104(void)
{
    REGS();
    switch (pc) {
    case 0x804CC0Cu: goto L_804CC0C;
    case 0x804CC10u: goto L_804CC10;
    default: goto bad;
    }
L_804CC0C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC10: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3105(void)
{
    REGS();
    switch (pc) {
    case 0x804CC28u: goto L_804CC28;
    case 0x804CC2Cu: goto L_804CC2C;
    case 0x804CC32u: goto L_804CC32;
    case 0x804CC34u: goto L_804CC34;
    case 0x804CC38u: goto L_804CC38;
    default: goto bad;
    }
L_804CC28: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x802FC32u;
cyc -= 2; { u32 t = r14 + 1078; r14 = 0x804CC33u; pc = t & ~1u; goto out; }
L_804CC32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804CC34: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC38: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3106(void)
{
    REGS();
    switch (pc) {
    case 0x804CC3Cu: goto L_804CC3C;
    case 0x804CC40u: goto L_804CC40;
    case 0x804CC46u: goto L_804CC46;
    case 0x804CC48u: goto L_804CC48;
    case 0x804CC4Cu: goto L_804CC4C;
    default: goto bad;
    }
L_804CC3C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x802FC46u;
cyc -= 2; { u32 t = r14 + 1058; r14 = 0x804CC47u; pc = t & ~1u; goto out; }
L_804CC46: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804CC48: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC4C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3107(void)
{
    REGS();
    switch (pc) {
    case 0x804CC50u: goto L_804CC50;
    case 0x804CC54u: goto L_804CC54;
    default: goto bad;
    }
L_804CC50: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC54: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3108(void)
{
    REGS();
    switch (pc) {
    case 0x804CC58u: goto L_804CC58;
    case 0x804CC5Cu: goto L_804CC5C;
    default: goto bad;
    }
L_804CC58: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC5C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3109(void)
{
    REGS();
    switch (pc) {
    case 0x804CC60u: goto L_804CC60;
    case 0x804CC64u: goto L_804CC64;
    default: goto bad;
    }
L_804CC60: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC64: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3110(void)
{
    REGS();
    switch (pc) {
    case 0x804CC68u: goto L_804CC68;
    case 0x804CC6Cu: goto L_804CC6C;
    default: goto bad;
    }
L_804CC68: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC6C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3111(void)
{
    REGS();
    switch (pc) {
    case 0x804CC70u: goto L_804CC70;
    case 0x804CC74u: goto L_804CC74;
    default: goto bad;
    }
L_804CC70: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3112(void)
{
    REGS();
    switch (pc) {
    case 0x804CC78u: goto L_804CC78;
    case 0x804CC7Cu: goto L_804CC7C;
    case 0x804CC84u: goto L_804CC84;
    case 0x804CC88u: goto L_804CC88;
    case 0x804CC94u: goto L_804CC94;
    case 0x804CC9Au: goto L_804CC9A;
    default: goto bad;
    }
L_804CC78: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; r14 = 0x807BC84u;
cyc -= 2; { u32 t = r14 + 2436; r14 = 0x804CC85u; pc = t & ~1u; goto out; }
L_804CC84: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804CCCAu; goto out; }
L_804CC88: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804CCA4u; goto out; }
L_804CC94: cyc -= 2; r0 = 0x80100000u;
cyc -= 2; r14 = 0x80A1C9Au;
cyc -= 2; { u32 t = r14 + 3558; r14 = 0x804CC9Bu; pc = t & ~1u; goto out; }
L_804CC9A: cyc -= 2; { pc = 0x804CCBAu; goto out; }
    pc = 0x804CC9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3113(void)
{
    REGS();
    switch (pc) {
    case 0x804CCA4u: goto L_804CCA4;
    case 0x804CCB4u: goto L_804CCB4;
    case 0x804CCBAu: goto L_804CCBA;
    case 0x804CCCAu: goto L_804CCCA;
    default: goto bad;
    }
L_804CCA4: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804CCBA;
cyc -= 2; r0 = 0x80050000u;
cyc -= 2; r14 = 0x80A1CB4u;
cyc -= 2; { u32 t = r14 + 3532; r14 = 0x804CCB5u; pc = t & ~1u; goto out; }
L_804CCB4: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8077CBAu;
cyc -= 2; { u32 t = r14 + 2050; r14 = 0x804CCBBu; pc = t & ~1u; goto out; }
L_804CCBA: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
L_804CCCA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CCCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3114(void)
{
    REGS();
    switch (pc) {
    case 0x804CCD4u: goto L_804CCD4;
    case 0x804CCD8u: goto L_804CCD8;
    default: goto bad;
    }
L_804CCD4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CCD8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CCDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3115(void)
{
    REGS();
    switch (pc) {
    case 0x804CCDCu: goto L_804CCDC;
    case 0x804CCE0u: goto L_804CCE0;
    default: goto bad;
    }
L_804CCDC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CCE0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CCE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3116(void)
{
    REGS();
    switch (pc) {
    case 0x804CCE4u: goto L_804CCE4;
    case 0x804CCE8u: goto L_804CCE8;
    default: goto bad;
    }
L_804CCE4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CCE8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CCEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3117(void)
{
    REGS();
    switch (pc) {
    case 0x804CCECu: goto L_804CCEC;
    case 0x804CCF0u: goto L_804CCF0;
    default: goto bad;
    }
L_804CCEC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CCF0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CCF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3118(void)
{
    REGS();
    switch (pc) {
    case 0x804CCF4u: goto L_804CCF4;
    case 0x804CCF8u: goto L_804CCF8;
    default: goto bad;
    }
L_804CCF4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CCF8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CCFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3119(void)
{
    REGS();
    switch (pc) {
    case 0x804CCFCu: goto L_804CCFC;
    case 0x804CD00u: goto L_804CD00;
    default: goto bad;
    }
L_804CCFC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD00: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3120(void)
{
    REGS();
    switch (pc) {
    case 0x804CD04u: goto L_804CD04;
    case 0x804CD08u: goto L_804CD08;
    default: goto bad;
    }
L_804CD04: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD08: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3121(void)
{
    REGS();
    switch (pc) {
    case 0x804CD0Cu: goto L_804CD0C;
    case 0x804CD10u: goto L_804CD10;
    default: goto bad;
    }
L_804CD0C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD10: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3122(void)
{
    REGS();
    switch (pc) {
    case 0x804CD14u: goto L_804CD14;
    case 0x804CD18u: goto L_804CD18;
    default: goto bad;
    }
L_804CD14: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD18: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3123(void)
{
    REGS();
    switch (pc) {
    case 0x804CD1Cu: goto L_804CD1C;
    case 0x804CD20u: goto L_804CD20;
    default: goto bad;
    }
L_804CD1C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD20: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3124(void)
{
    REGS();
    switch (pc) {
    case 0x804CD24u: goto L_804CD24;
    case 0x804CD28u: goto L_804CD28;
    default: goto bad;
    }
L_804CD24: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD28: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3125(void)
{
    REGS();
    switch (pc) {
    case 0x804CD2Cu: goto L_804CD2C;
    case 0x804CD30u: goto L_804CD30;
    default: goto bad;
    }
L_804CD2C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD30: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3126(void)
{
    REGS();
    switch (pc) {
    case 0x804CD34u: goto L_804CD34;
    case 0x804CD38u: goto L_804CD38;
    default: goto bad;
    }
L_804CD34: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD38: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3127(void)
{
    REGS();
    switch (pc) {
    case 0x804CD3Cu: goto L_804CD3C;
    case 0x804CD40u: goto L_804CD40;
    case 0x804CD48u: goto L_804CD48;
    case 0x804CD4Cu: goto L_804CD4C;
    case 0x804CD52u: goto L_804CD52;
    case 0x804CD58u: goto L_804CD58;
    case 0x804CD62u: goto L_804CD62;
    case 0x804CD6Cu: goto L_804CD6C;
    default: goto bad;
    }
L_804CD3C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x807BD48u;
cyc -= 2; { u32 t = r14 + 2528; r14 = 0x804CD49u; pc = t & ~1u; goto out; }
L_804CD48: cyc -= 2; r14 = 0x8051D4Cu;
cyc -= 2; { u32 t = r14 + 3860; r14 = 0x804CD4Du; pc = t & ~1u; goto out; }
L_804CD4C: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x805AD52u;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x804CD53u; pc = t & ~1u; goto out; }
L_804CD52: cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r14 = 0x807BD58u;
cyc -= 2; { u32 t = r14 + 1872; r14 = 0x804CD59u; pc = t & ~1u; goto out; }
L_804CD58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804CD6C;
cyc -= 2; r0 = 0x45u; NZ(r0);
cyc -= 2; r14 = 0x807BD62u;
cyc -= 2; { u32 t = r14 + 2194; r14 = 0x804CD63u; pc = t & ~1u; goto out; }
L_804CD62: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804CD6C;
cyc -= 2; r0 = 0x80E2F4Cu;
cyc -= 2; r14 = 0x8049D6Cu;
cyc -= 2; { u32 t = r14 + 3468; r14 = 0x804CD6Du; pc = t & ~1u; goto out; }
L_804CD6C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CD6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3128(void)
{
    REGS();
    switch (pc) {
    case 0x804CD74u: goto L_804CD74;
    case 0x804CD78u: goto L_804CD78;
    case 0x804CD7Eu: goto L_804CD7E;
    case 0x804CD80u: goto L_804CD80;
    case 0x804CD88u: goto L_804CD88;
    case 0x804CD92u: goto L_804CD92;
    case 0x804CD98u: goto L_804CD98;
    case 0x804CD9Eu: goto L_804CD9E;
    case 0x804CDA0u: goto L_804CDA0;
    default: goto bad;
    }
L_804CD74: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x804CD7Eu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x804CD7Fu; pc = t & ~1u; goto out; }
L_804CD7E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804CD80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807BD88u;
cyc -= 2; { u32 t = r14 + 2156; r14 = 0x804CD89u; pc = t & ~1u; goto out; }
L_804CD88: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804CD9E;
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807BD92u;
cyc -= 2; { u32 t = r14 + 2374; r14 = 0x804CD93u; pc = t & ~1u; goto out; }
L_804CD92: cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r14 = 0x807BD98u;
cyc -= 2; { u32 t = r14 + 2368; r14 = 0x804CD99u; pc = t & ~1u; goto out; }
L_804CD98: cyc -= 2; r0 = 0x4Eu; NZ(r0);
cyc -= 2; r14 = 0x807BD9Eu;
cyc -= 2; { u32 t = r14 + 2362; r14 = 0x804CD9Fu; pc = t & ~1u; goto out; }
L_804CD9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804CDA0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3129(void)
{
    REGS();
    switch (pc) {
    case 0x804CDA4u: goto L_804CDA4;
    default: goto bad;
    }
L_804CDA4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3130(void)
{
    REGS();
    switch (pc) {
    case 0x804CDA8u: goto L_804CDA8;
    case 0x804CDACu: goto L_804CDAC;
    default: goto bad;
    }
L_804CDA8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDAC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3131(void)
{
    REGS();
    switch (pc) {
    case 0x804CDB0u: goto L_804CDB0;
    case 0x804CDB4u: goto L_804CDB4;
    default: goto bad;
    }
L_804CDB0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDB4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3132(void)
{
    REGS();
    switch (pc) {
    case 0x804CDB8u: goto L_804CDB8;
    case 0x804CDBCu: goto L_804CDBC;
    default: goto bad;
    }
L_804CDB8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDBC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3133(void)
{
    REGS();
    switch (pc) {
    case 0x804CDC0u: goto L_804CDC0;
    case 0x804CDC4u: goto L_804CDC4;
    default: goto bad;
    }
L_804CDC0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDC4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3134(void)
{
    REGS();
    switch (pc) {
    case 0x804CDC8u: goto L_804CDC8;
    case 0x804CDCCu: goto L_804CDCC;
    default: goto bad;
    }
L_804CDC8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDCC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3135(void)
{
    REGS();
    switch (pc) {
    case 0x804CDD0u: goto L_804CDD0;
    case 0x804CDD4u: goto L_804CDD4;
    default: goto bad;
    }
L_804CDD0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDD4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3136(void)
{
    REGS();
    switch (pc) {
    case 0x804CDD8u: goto L_804CDD8;
    case 0x804CDDCu: goto L_804CDDC;
    default: goto bad;
    }
L_804CDD8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3137(void)
{
    REGS();
    switch (pc) {
    case 0x804CDE0u: goto L_804CDE0;
    case 0x804CDE4u: goto L_804CDE4;
    default: goto bad;
    }
L_804CDE0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDE4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3138(void)
{
    REGS();
    switch (pc) {
    case 0x804CDE8u: goto L_804CDE8;
    case 0x804CDECu: goto L_804CDEC;
    default: goto bad;
    }
L_804CDE8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDEC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3139(void)
{
    REGS();
    switch (pc) {
    case 0x804CDF0u: goto L_804CDF0;
    case 0x804CDF4u: goto L_804CDF4;
    default: goto bad;
    }
L_804CDF0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3140(void)
{
    REGS();
    switch (pc) {
    case 0x804CDF8u: goto L_804CDF8;
    case 0x804CDFCu: goto L_804CDFC;
    default: goto bad;
    }
L_804CDF8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDFC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3141(void)
{
    REGS();
    switch (pc) {
    case 0x804CE00u: goto L_804CE00;
    case 0x804CE04u: goto L_804CE04;
    default: goto bad;
    }
L_804CE00: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CE04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CE06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3142(void)
{
    REGS();
    switch (pc) {
    case 0x804CE08u: goto L_804CE08;
    case 0x804CE0Cu: goto L_804CE0C;
    case 0x804CE16u: goto L_804CE16;
    case 0x804CE1Cu: goto L_804CE1C;
    case 0x804CE20u: goto L_804CE20;
    case 0x804CE26u: goto L_804CE26;
    default: goto bad;
    }
L_804CE08: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CE0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8051E16u;
cyc -= 2; { u32 t = r14 + 3598; r14 = 0x804CE17u; pc = t & ~1u; goto out; }
L_804CE16: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x807BE1Cu;
cyc -= 2; { u32 t = r14 + 2104; r14 = 0x804CE1Du; pc = t & ~1u; goto out; }
L_804CE1C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804CE2Cu; goto out; }
L_804CE20: cyc -= 2; r0 = 0x80E40F0u;
cyc -= 2; r14 = 0x8049E26u;
cyc -= 2; { u32 t = r14 + 3282; r14 = 0x804CE27u; pc = t & ~1u; goto out; }
L_804CE26: cyc -= 2; { pc = 0x804CE42u; goto out; }
    pc = 0x804CE28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3143(void)
{
    REGS();
    switch (pc) {
    case 0x804CE2Cu: goto L_804CE2C;
    case 0x804CE32u: goto L_804CE32;
    case 0x804CE42u: goto L_804CE42;
    default: goto bad;
    }
L_804CE2C: cyc -= 2; r0 = 0x80100000u;
cyc -= 2; r14 = 0x80A1E32u;
cyc -= 2; { u32 t = r14 + 3150; r14 = 0x804CE33u; pc = t & ~1u; goto out; }
L_804CE32: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
L_804CE42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CE44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3144(void)
{
    REGS();
    switch (pc) {
    case 0x804CE4Cu: goto L_804CE4C;
    case 0x804CE50u: goto L_804CE50;
    default: goto bad;
    }
L_804CE4C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CE50: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CE52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3145(void)
{
    REGS();
    switch (pc) {
    case 0x804CE54u: goto L_804CE54;
    case 0x804CE58u: goto L_804CE58;
    case 0x804CE60u: goto L_804CE60;
    case 0x804CE6Au: goto L_804CE6A;
    case 0x804CE70u: goto L_804CE70;
    default: goto bad;
    }
L_804CE54: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CE58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r14 = 0x807BE60u;
cyc -= 2; { u32 t = r14 + 1940; r14 = 0x804CE61u; pc = t & ~1u; goto out; }
L_804CE60: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804CE70;
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807BE6Au;
cyc -= 2; { u32 t = r14 + 2286; r14 = 0x804CE6Bu; pc = t & ~1u; goto out; }
L_804CE6A: cyc -= 2; r0 = 0x80E42D4u;
cyc -= 2; r14 = 0x8049E70u;
cyc -= 2; { u32 t = r14 + 3208; r14 = 0x804CE71u; pc = t & ~1u; goto out; }
L_804CE70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CE72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3146(void)
{
    REGS();
    switch (pc) {
    case 0x804CE78u: goto L_804CE78;
    case 0x804CE7Cu: goto L_804CE7C;
    case 0x804CE82u: goto L_804CE82;
    case 0x804CE88u: goto L_804CE88;
    case 0x804CE8Cu: goto L_804CE8C;
    case 0x804CE92u: goto L_804CE92;
    default: goto bad;
    }
L_804CE78: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CE7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x804BE82u;
cyc -= 2; { u32 t = r14 + 3838; r14 = 0x804CE83u; pc = t & ~1u; goto out; }
L_804CE82: cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x807BE88u;
cyc -= 2; { u32 t = r14 + 1900; r14 = 0x804CE89u; pc = t & ~1u; goto out; }
L_804CE88: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804CE98u; goto out; }
L_804CE8C: cyc -= 2; r0 = 0x80E43D4u;
cyc -= 2; r14 = 0x8049E92u;
cyc -= 2; { u32 t = r14 + 3174; r14 = 0x804CE93u; pc = t & ~1u; goto out; }
L_804CE92: cyc -= 2; { pc = 0x804CE9Eu; goto out; }
    pc = 0x804CE94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3147(void)
{
    REGS();
    switch (pc) {
    case 0x804CE98u: goto L_804CE98;
    case 0x804CE9Eu: goto L_804CE9E;
    case 0x804CEA4u: goto L_804CEA4;
    case 0x804CEAEu: goto L_804CEAE;
    default: goto bad;
    }
L_804CE98: cyc -= 2; r0 = 0x80E43F4u;
cyc -= 2; r14 = 0x8049E9Eu;
cyc -= 2; { u32 t = r14 + 3162; r14 = 0x804CE9Fu; pc = t & ~1u; goto out; }
L_804CE9E: cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r14 = 0x807BEA4u;
cyc -= 2; { u32 t = r14 + 1872; r14 = 0x804CEA5u; pc = t & ~1u; goto out; }
L_804CEA4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804CEAE;
cyc -= 2; r0 = 0x49u; NZ(r0);
cyc -= 2; r14 = 0x807BEAEu;
cyc -= 2; { u32 t = r14 + 2218; r14 = 0x804CEAFu; pc = t & ~1u; goto out; }
L_804CEAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CEB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3148(void)
{
    REGS();
    switch (pc) {
    case 0x804CEB4u: goto L_804CEB4;
    case 0x804CEB8u: goto L_804CEB8;
    default: goto bad;
    }
L_804CEB4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEB8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CEBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3149(void)
{
    REGS();
    switch (pc) {
    case 0x804CEBCu: goto L_804CEBC;
    case 0x804CEC0u: goto L_804CEC0;
    default: goto bad;
    }
L_804CEBC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEC0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CEC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3150(void)
{
    REGS();
    switch (pc) {
    case 0x804CEC4u: goto L_804CEC4;
    case 0x804CEC8u: goto L_804CEC8;
    default: goto bad;
    }
L_804CEC4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEC8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3151(void)
{
    REGS();
    switch (pc) {
    case 0x804CECCu: goto L_804CECC;
    case 0x804CED0u: goto L_804CED0;
    default: goto bad;
    }
L_804CECC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CED0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CED2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3152(void)
{
    REGS();
    switch (pc) {
    case 0x804CED4u: goto L_804CED4;
    case 0x804CED8u: goto L_804CED8;
    default: goto bad;
    }
L_804CED4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CED8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CEDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3153(void)
{
    REGS();
    switch (pc) {
    case 0x804CEDCu: goto L_804CEDC;
    case 0x804CEE0u: goto L_804CEE0;
    default: goto bad;
    }
L_804CEDC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEE0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CEE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3154(void)
{
    REGS();
    switch (pc) {
    case 0x804CEE4u: goto L_804CEE4;
    case 0x804CEE8u: goto L_804CEE8;
    default: goto bad;
    }
L_804CEE4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEE8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CEEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3155(void)
{
    REGS();
    switch (pc) {
    case 0x804CEECu: goto L_804CEEC;
    case 0x804CEF0u: goto L_804CEF0;
    default: goto bad;
    }
L_804CEEC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEF0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CEF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3156(void)
{
    REGS();
    switch (pc) {
    case 0x804CEF4u: goto L_804CEF4;
    case 0x804CEF8u: goto L_804CEF8;
    case 0x804CF00u: goto L_804CF00;
    case 0x804CF04u: goto L_804CF04;
    case 0x804CF0Au: goto L_804CF0A;
    default: goto bad;
    }
L_804CEF4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x59u; NZ(r0);
cyc -= 2; r14 = 0x807BF00u;
cyc -= 2; { u32 t = r14 + 1780; r14 = 0x804CF01u; pc = t & ~1u; goto out; }
L_804CF00: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804CF10u; goto out; }
L_804CF04: cyc -= 2; r0 = 0x80E4D5Cu;
cyc -= 2; r14 = 0x8049F0Au;
cyc -= 2; { u32 t = r14 + 3054; r14 = 0x804CF0Bu; pc = t & ~1u; goto out; }
L_804CF0A: cyc -= 2; { pc = 0x804CF16u; goto out; }
    pc = 0x804CF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3157(void)
{
    REGS();
    switch (pc) {
    case 0x804CF10u: goto L_804CF10;
    case 0x804CF16u: goto L_804CF16;
    default: goto bad;
    }
L_804CF10: cyc -= 2; r0 = 0x80E4D7Cu;
cyc -= 2; r14 = 0x8049F16u;
cyc -= 2; { u32 t = r14 + 3042; r14 = 0x804CF17u; pc = t & ~1u; goto out; }
L_804CF16: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CF18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3158(void)
{
    REGS();
    switch (pc) {
    case 0x804CF1Cu: goto L_804CF1C;
    case 0x804CF20u: goto L_804CF20;
    default: goto bad;
    }
L_804CF1C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF20: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3159(void)
{
    REGS();
    switch (pc) {
    case 0x804CF24u: goto L_804CF24;
    case 0x804CF28u: goto L_804CF28;
    default: goto bad;
    }
L_804CF24: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF28: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3160(void)
{
    REGS();
    switch (pc) {
    case 0x804CF2Cu: goto L_804CF2C;
    case 0x804CF30u: goto L_804CF30;
    default: goto bad;
    }
L_804CF2C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF30: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3161(void)
{
    REGS();
    switch (pc) {
    case 0x804CF34u: goto L_804CF34;
    case 0x804CF38u: goto L_804CF38;
    default: goto bad;
    }
L_804CF34: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF38: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3162(void)
{
    REGS();
    switch (pc) {
    case 0x804CF3Cu: goto L_804CF3C;
    case 0x804CF40u: goto L_804CF40;
    default: goto bad;
    }
L_804CF3C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF40: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3163(void)
{
    REGS();
    switch (pc) {
    case 0x804CF44u: goto L_804CF44;
    case 0x804CF48u: goto L_804CF48;
    case 0x804CF4Eu: goto L_804CF4E;
    case 0x804CF54u: goto L_804CF54;
    case 0x804CF58u: goto L_804CF58;
    case 0x804CF5Eu: goto L_804CF5E;
    default: goto bad;
    }
L_804CF44: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x804BF4Eu;
cyc -= 2; { u32 t = r14 + 3634; r14 = 0x804CF4Fu; pc = t & ~1u; goto out; }
L_804CF4E: cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r14 = 0x807BF54u;
cyc -= 2; { u32 t = r14 + 1696; r14 = 0x804CF55u; pc = t & ~1u; goto out; }
L_804CF54: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804CF64u; goto out; }
L_804CF58: cyc -= 2; r0 = 0x80E5538u;
cyc -= 2; r14 = 0x8049F5Eu;
cyc -= 2; { u32 t = r14 + 2970; r14 = 0x804CF5Fu; pc = t & ~1u; goto out; }
L_804CF5E: cyc -= 2; { pc = 0x804CF6Au; goto out; }
    pc = 0x804CF60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3164(void)
{
    REGS();
    switch (pc) {
    case 0x804CF64u: goto L_804CF64;
    case 0x804CF6Au: goto L_804CF6A;
    default: goto bad;
    }
L_804CF64: cyc -= 2; r0 = 0x80E5558u;
cyc -= 2; r14 = 0x8049F6Au;
cyc -= 2; { u32 t = r14 + 2958; r14 = 0x804CF6Bu; pc = t & ~1u; goto out; }
L_804CF6A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CF6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3165(void)
{
    REGS();
    switch (pc) {
    case 0x804CF70u: goto L_804CF70;
    case 0x804CF74u: goto L_804CF74;
    default: goto bad;
    }
L_804CF70: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3166(void)
{
    REGS();
    switch (pc) {
    case 0x804CF78u: goto L_804CF78;
    case 0x804CF7Cu: goto L_804CF7C;
    default: goto bad;
    }
L_804CF78: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3167(void)
{
    REGS();
    switch (pc) {
    case 0x804CF80u: goto L_804CF80;
    case 0x804CF84u: goto L_804CF84;
    default: goto bad;
    }
L_804CF80: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF84: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3168(void)
{
    REGS();
    switch (pc) {
    case 0x804CF88u: goto L_804CF88;
    case 0x804CF8Cu: goto L_804CF8C;
    default: goto bad;
    }
L_804CF88: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF8C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3169(void)
{
    REGS();
    switch (pc) {
    case 0x804CF90u: goto L_804CF90;
    case 0x804CF94u: goto L_804CF94;
    default: goto bad;
    }
L_804CF90: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3170(void)
{
    REGS();
    switch (pc) {
    case 0x804CF98u: goto L_804CF98;
    case 0x804CF9Cu: goto L_804CF9C;
    default: goto bad;
    }
L_804CF98: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF9C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3171(void)
{
    REGS();
    switch (pc) {
    case 0x804CFA0u: goto L_804CFA0;
    case 0x804CFA4u: goto L_804CFA4;
    default: goto bad;
    }
L_804CFA0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFA4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3172(void)
{
    REGS();
    switch (pc) {
    case 0x804CFA8u: goto L_804CFA8;
    case 0x804CFACu: goto L_804CFAC;
    default: goto bad;
    }
L_804CFA8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFAC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3173(void)
{
    REGS();
    switch (pc) {
    case 0x804CFB0u: goto L_804CFB0;
    case 0x804CFB4u: goto L_804CFB4;
    case 0x804CFBCu: goto L_804CFBC;
    case 0x804CFC6u: goto L_804CFC6;
    default: goto bad;
    }
L_804CFB0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r14 = 0x807BFBCu;
cyc -= 2; { u32 t = r14 + 1592; r14 = 0x804CFBDu; pc = t & ~1u; goto out; }
L_804CFBC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804CFC6;
cyc -= 2; r0 = 0x80E6038u;
cyc -= 2; r14 = 0x8049FC6u;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x804CFC7u; pc = t & ~1u; goto out; }
L_804CFC6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CFC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3174(void)
{
    REGS();
    switch (pc) {
    case 0x804CFCCu: goto L_804CFCC;
    case 0x804CFD0u: goto L_804CFD0;
    default: goto bad;
    }
L_804CFCC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFD0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3175(void)
{
    REGS();
    switch (pc) {
    case 0x804CFD4u: goto L_804CFD4;
    case 0x804CFD8u: goto L_804CFD8;
    default: goto bad;
    }
L_804CFD4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFD8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3176(void)
{
    REGS();
    switch (pc) {
    case 0x804CFDCu: goto L_804CFDC;
    case 0x804CFE0u: goto L_804CFE0;
    default: goto bad;
    }
L_804CFDC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFE0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3177(void)
{
    REGS();
    switch (pc) {
    case 0x804CFE4u: goto L_804CFE4;
    case 0x804CFE8u: goto L_804CFE8;
    default: goto bad;
    }
L_804CFE4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFE8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3178(void)
{
    REGS();
    switch (pc) {
    case 0x804CFECu: goto L_804CFEC;
    case 0x804CFF0u: goto L_804CFF0;
    default: goto bad;
    }
L_804CFEC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFF0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3179(void)
{
    REGS();
    switch (pc) {
    case 0x804CFF4u: goto L_804CFF4;
    case 0x804CFF8u: goto L_804CFF8;
    default: goto bad;
    }
L_804CFF4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFF8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3180(void)
{
    REGS();
    switch (pc) {
    case 0x804CFFCu: goto L_804CFFC;
    case 0x804D000u: goto L_804D000;
    case 0x804D006u: goto L_804D006;
    case 0x804D008u: goto L_804D008;
    case 0x804D00Cu: goto L_804D00C;
    case 0x804D01Au: goto L_804D01A;
    case 0x804D01Eu: goto L_804D01E;
    case 0x804D024u: goto L_804D024;
    case 0x804D02Eu: goto L_804D02E;
    case 0x804D034u: goto L_804D034;
    case 0x804D03Eu: goto L_804D03E;
    default: goto bad;
    }
L_804CFFC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D000: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8054006u;
cyc -= 2; { u32 t = r14 + 258; r14 = 0x804D007u; pc = t & ~1u; goto out; }
L_804D006: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804D008: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D00C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x312u;
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A01Au;
cyc -= 2; { u32 t = r14 + 3358; r14 = 0x804D01Bu; pc = t & ~1u; goto out; }
L_804D01A: cyc -= 2; r14 = 0x805401Eu;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x804D01Fu; pc = t & ~1u; goto out; }
L_804D01E: cyc -= 2; r0 = 0xC4u; NZ(r0);
cyc -= 2; r14 = 0x807C024u;
cyc -= 2; { u32 t = r14 + 1488; r14 = 0x804D025u; pc = t & ~1u; goto out; }
L_804D024: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804D02E;
cyc -= 2; r0 = 0x80E6888u;
cyc -= 2; r14 = 0x804A02Eu;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x804D02Fu; pc = t & ~1u; goto out; }
L_804D02E: cyc -= 2; r0 = 0xC5u; NZ(r0);
cyc -= 2; r14 = 0x807C034u;
cyc -= 2; { u32 t = r14 + 1472; r14 = 0x804D035u; pc = t & ~1u; goto out; }
L_804D034: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804D03E;
cyc -= 2; r0 = 0x80E68A8u;
cyc -= 2; r14 = 0x804A03Eu;
cyc -= 2; { u32 t = r14 + 2746; r14 = 0x804D03Fu; pc = t & ~1u; goto out; }
L_804D03E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D040u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3181(void)
{
    REGS();
    switch (pc) {
    case 0x804D04Cu: goto L_804D04C;
    case 0x804D050u: goto L_804D050;
    case 0x804D058u: goto L_804D058;
    case 0x804D05Eu: goto L_804D05E;
    case 0x804D068u: goto L_804D068;
    case 0x804D06Eu: goto L_804D06E;
    case 0x804D072u: goto L_804D072;
    case 0x804D078u: goto L_804D078;
    default: goto bad;
    }
L_804D04C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D050: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A058u;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x804D059u; pc = t & ~1u; goto out; }
L_804D058: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807C05Eu;
cyc -= 2; { u32 t = r14 + 1526; r14 = 0x804D05Fu; pc = t & ~1u; goto out; }
L_804D05E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D068;
cyc -= 2; r0 = 0x80E6A10u;
cyc -= 2; r14 = 0x804A068u;
cyc -= 2; { u32 t = r14 + 2704; r14 = 0x804D069u; pc = t & ~1u; goto out; }
L_804D068: cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x807C06Eu;
cyc -= 2; { u32 t = r14 + 1414; r14 = 0x804D06Fu; pc = t & ~1u; goto out; }
L_804D06E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804D084u; goto out; }
L_804D072: cyc -= 2; r0 = 0x80E69C0u;
cyc -= 2; r14 = 0x804A078u;
cyc -= 2; { u32 t = r14 + 2688; r14 = 0x804D079u; pc = t & ~1u; goto out; }
L_804D078: cyc -= 2; { pc = 0x804D0B6u; goto out; }
    pc = 0x804D07Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3182(void)
{
    REGS();
    switch (pc) {
    case 0x804D084u: goto L_804D084;
    case 0x804D08Au: goto L_804D08A;
    case 0x804D090u: goto L_804D090;
    case 0x804D09Au: goto L_804D09A;
    case 0x804D0A0u: goto L_804D0A0;
    case 0x804D0B6u: goto L_804D0B6;
    default: goto bad;
    }
L_804D084: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807C08Au;
cyc -= 2; { u32 t = r14 + 1694; r14 = 0x804D08Bu; pc = t & ~1u; goto out; }
L_804D08A: cyc -= 2; r0 = 0x43u; NZ(r0);
cyc -= 2; r14 = 0x807C090u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x804D091u; pc = t & ~1u; goto out; }
L_804D090: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804D0B6;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807809Au;
cyc -= 2; { u32 t = r14 + 1058; r14 = 0x804D09Bu; pc = t & ~1u; goto out; }
L_804D09A: cyc -= 2; r0 = 0x80E69E0u;
cyc -= 2; r14 = 0x804A0A0u;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x804D0A1u; pc = t & ~1u; goto out; }
L_804D0A0: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x80100000u;
cyc -= 2; r14 = 0x80A20B6u;
cyc -= 2; { u32 t = r14 + 2506; r14 = 0x804D0B7u; pc = t & ~1u; goto out; }
L_804D0B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D0B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3183(void)
{
    REGS();
    switch (pc) {
    case 0x804D0C4u: goto L_804D0C4;
    case 0x804D0C8u: goto L_804D0C8;
    case 0x804D0D0u: goto L_804D0D0;
    default: goto bad;
    }
L_804D0C4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D0C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A0D0u;
cyc -= 2; { u32 t = r14 + 2348; r14 = 0x804D0D1u; pc = t & ~1u; goto out; }
L_804D0D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D0D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3184(void)
{
    REGS();
    switch (pc) {
    case 0x804D0D4u: goto L_804D0D4;
    case 0x804D0D8u: goto L_804D0D8;
    case 0x804D0E0u: goto L_804D0E0;
    default: goto bad;
    }
L_804D0D4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D0D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A0E0u;
cyc -= 2; { u32 t = r14 + 2332; r14 = 0x804D0E1u; pc = t & ~1u; goto out; }
L_804D0E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D0E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3185(void)
{
    REGS();
    switch (pc) {
    case 0x804D0E4u: goto L_804D0E4;
    case 0x804D0E8u: goto L_804D0E8;
    case 0x804D0F0u: goto L_804D0F0;
    default: goto bad;
    }
L_804D0E4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D0E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A0F0u;
cyc -= 2; { u32 t = r14 + 2316; r14 = 0x804D0F1u; pc = t & ~1u; goto out; }
L_804D0F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D0F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3186(void)
{
    REGS();
    switch (pc) {
    case 0x804D0F4u: goto L_804D0F4;
    case 0x804D0F8u: goto L_804D0F8;
    case 0x804D100u: goto L_804D100;
    default: goto bad;
    }
L_804D0F4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D0F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A100u;
cyc -= 2; { u32 t = r14 + 2300; r14 = 0x804D101u; pc = t & ~1u; goto out; }
L_804D100: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D102u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3187(void)
{
    REGS();
    switch (pc) {
    case 0x804D104u: goto L_804D104;
    case 0x804D108u: goto L_804D108;
    case 0x804D110u: goto L_804D110;
    default: goto bad;
    }
L_804D104: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D108: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A110u;
cyc -= 2; { u32 t = r14 + 2284; r14 = 0x804D111u; pc = t & ~1u; goto out; }
L_804D110: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3188(void)
{
    REGS();
    switch (pc) {
    case 0x804D114u: goto L_804D114;
    case 0x804D118u: goto L_804D118;
    case 0x804D120u: goto L_804D120;
    default: goto bad;
    }
L_804D114: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D118: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A120u;
cyc -= 2; { u32 t = r14 + 2268; r14 = 0x804D121u; pc = t & ~1u; goto out; }
L_804D120: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D122u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3189(void)
{
    REGS();
    switch (pc) {
    case 0x804D124u: goto L_804D124;
    case 0x804D128u: goto L_804D128;
    case 0x804D130u: goto L_804D130;
    default: goto bad;
    }
L_804D124: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D128: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A130u;
cyc -= 2; { u32 t = r14 + 2252; r14 = 0x804D131u; pc = t & ~1u; goto out; }
L_804D130: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3190(void)
{
    REGS();
    switch (pc) {
    case 0x804D134u: goto L_804D134;
    case 0x804D138u: goto L_804D138;
    case 0x804D140u: goto L_804D140;
    default: goto bad;
    }
L_804D134: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D138: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A140u;
cyc -= 2; { u32 t = r14 + 2236; r14 = 0x804D141u; pc = t & ~1u; goto out; }
L_804D140: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D142u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3191(void)
{
    REGS();
    switch (pc) {
    case 0x804D144u: goto L_804D144;
    case 0x804D148u: goto L_804D148;
    case 0x804D150u: goto L_804D150;
    default: goto bad;
    }
L_804D144: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D148: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A150u;
cyc -= 2; { u32 t = r14 + 2220; r14 = 0x804D151u; pc = t & ~1u; goto out; }
L_804D150: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D152u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3192(void)
{
    REGS();
    switch (pc) {
    case 0x804D154u: goto L_804D154;
    case 0x804D158u: goto L_804D158;
    case 0x804D160u: goto L_804D160;
    default: goto bad;
    }
L_804D154: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D158: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A160u;
cyc -= 2; { u32 t = r14 + 2204; r14 = 0x804D161u; pc = t & ~1u; goto out; }
L_804D160: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3193(void)
{
    REGS();
    switch (pc) {
    case 0x804D164u: goto L_804D164;
    case 0x804D168u: goto L_804D168;
    case 0x804D170u: goto L_804D170;
    default: goto bad;
    }
L_804D164: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D168: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A170u;
cyc -= 2; { u32 t = r14 + 2188; r14 = 0x804D171u; pc = t & ~1u; goto out; }
L_804D170: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3194(void)
{
    REGS();
    switch (pc) {
    case 0x804D174u: goto L_804D174;
    case 0x804D178u: goto L_804D178;
    case 0x804D180u: goto L_804D180;
    default: goto bad;
    }
L_804D174: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D178: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A180u;
cyc -= 2; { u32 t = r14 + 2172; r14 = 0x804D181u; pc = t & ~1u; goto out; }
L_804D180: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D182u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3195(void)
{
    REGS();
    switch (pc) {
    case 0x804D184u: goto L_804D184;
    case 0x804D188u: goto L_804D188;
    case 0x804D190u: goto L_804D190;
    default: goto bad;
    }
L_804D184: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D188: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A190u;
cyc -= 2; { u32 t = r14 + 2156; r14 = 0x804D191u; pc = t & ~1u; goto out; }
L_804D190: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D192u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3196(void)
{
    REGS();
    switch (pc) {
    case 0x804D194u: goto L_804D194;
    case 0x804D198u: goto L_804D198;
    case 0x804D1A0u: goto L_804D1A0;
    default: goto bad;
    }
L_804D194: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D198: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A1A0u;
cyc -= 2; { u32 t = r14 + 2140; r14 = 0x804D1A1u; pc = t & ~1u; goto out; }
L_804D1A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D1A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3197(void)
{
    REGS();
    switch (pc) {
    case 0x804D1A4u: goto L_804D1A4;
    case 0x804D1A8u: goto L_804D1A8;
    case 0x804D1B0u: goto L_804D1B0;
    default: goto bad;
    }
L_804D1A4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D1A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A1B0u;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x804D1B1u; pc = t & ~1u; goto out; }
L_804D1B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D1B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3198(void)
{
    REGS();
    switch (pc) {
    case 0x804D1B4u: goto L_804D1B4;
    case 0x804D1B8u: goto L_804D1B8;
    case 0x804D1C0u: goto L_804D1C0;
    default: goto bad;
    }
L_804D1B4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D1B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A1C0u;
cyc -= 2; { u32 t = r14 + 2108; r14 = 0x804D1C1u; pc = t & ~1u; goto out; }
L_804D1C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D1C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3199(void)
{
    REGS();
    switch (pc) {
    case 0x804D1C4u: goto L_804D1C4;
    case 0x804D1C8u: goto L_804D1C8;
    case 0x804D1D0u: goto L_804D1D0;
    default: goto bad;
    }
L_804D1C4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D1C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A1D0u;
cyc -= 2; { u32 t = r14 + 2092; r14 = 0x804D1D1u; pc = t & ~1u; goto out; }
L_804D1D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D1D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3200(void)
{
    REGS();
    switch (pc) {
    case 0x804D1D4u: goto L_804D1D4;
    case 0x804D1D8u: goto L_804D1D8;
    case 0x804D1E0u: goto L_804D1E0;
    default: goto bad;
    }
L_804D1D4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D1D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A1E0u;
cyc -= 2; { u32 t = r14 + 2076; r14 = 0x804D1E1u; pc = t & ~1u; goto out; }
L_804D1E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D1E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3201(void)
{
    REGS();
    switch (pc) {
    case 0x804D1E4u: goto L_804D1E4;
    case 0x804D1E8u: goto L_804D1E8;
    case 0x804D1F0u: goto L_804D1F0;
    default: goto bad;
    }
L_804D1E4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D1E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A1F0u;
cyc -= 2; { u32 t = r14 + 2060; r14 = 0x804D1F1u; pc = t & ~1u; goto out; }
L_804D1F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D1F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3202(void)
{
    REGS();
    switch (pc) {
    case 0x804D1F4u: goto L_804D1F4;
    case 0x804D1F8u: goto L_804D1F8;
    case 0x804D200u: goto L_804D200;
    default: goto bad;
    }
L_804D1F4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D1F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A200u;
cyc -= 2; { u32 t = r14 + 2044; r14 = 0x804D201u; pc = t & ~1u; goto out; }
L_804D200: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D202u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3203(void)
{
    REGS();
    switch (pc) {
    case 0x804D204u: goto L_804D204;
    case 0x804D208u: goto L_804D208;
    default: goto bad;
    }
L_804D204: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D208: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D20Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3204(void)
{
    REGS();
    switch (pc) {
    case 0x804D20Cu: goto L_804D20C;
    case 0x804D210u: goto L_804D210;
    case 0x804D218u: goto L_804D218;
    default: goto bad;
    }
L_804D20C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D210: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A218u;
cyc -= 2; { u32 t = r14 + 2020; r14 = 0x804D219u; pc = t & ~1u; goto out; }
L_804D218: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D21Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3205(void)
{
    REGS();
    switch (pc) {
    case 0x804D21Cu: goto L_804D21C;
    case 0x804D220u: goto L_804D220;
    case 0x804D228u: goto L_804D228;
    default: goto bad;
    }
L_804D21C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D220: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A228u;
cyc -= 2; { u32 t = r14 + 2004; r14 = 0x804D229u; pc = t & ~1u; goto out; }
L_804D228: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D22Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3206(void)
{
    REGS();
    switch (pc) {
    case 0x804D22Cu: goto L_804D22C;
    case 0x804D230u: goto L_804D230;
    case 0x804D238u: goto L_804D238;
    default: goto bad;
    }
L_804D22C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D230: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A238u;
cyc -= 2; { u32 t = r14 + 1988; r14 = 0x804D239u; pc = t & ~1u; goto out; }
L_804D238: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D23Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3207(void)
{
    REGS();
    switch (pc) {
    case 0x804D23Cu: goto L_804D23C;
    case 0x804D240u: goto L_804D240;
    case 0x804D248u: goto L_804D248;
    default: goto bad;
    }
L_804D23C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D240: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A248u;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x804D249u; pc = t & ~1u; goto out; }
L_804D248: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D24Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3208(void)
{
    REGS();
    switch (pc) {
    case 0x804D24Cu: goto L_804D24C;
    case 0x804D250u: goto L_804D250;
    case 0x804D258u: goto L_804D258;
    default: goto bad;
    }
L_804D24C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D250: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A258u;
cyc -= 2; { u32 t = r14 + 1956; r14 = 0x804D259u; pc = t & ~1u; goto out; }
L_804D258: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D25Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3209(void)
{
    REGS();
    switch (pc) {
    case 0x804D25Cu: goto L_804D25C;
    case 0x804D260u: goto L_804D260;
    default: goto bad;
    }
L_804D25C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D260: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D262u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3210(void)
{
    REGS();
    switch (pc) {
    case 0x804D264u: goto L_804D264;
    case 0x804D268u: goto L_804D268;
    default: goto bad;
    }
L_804D264: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D268: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D26Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3211(void)
{
    REGS();
    switch (pc) {
    case 0x804D26Cu: goto L_804D26C;
    case 0x804D270u: goto L_804D270;
    default: goto bad;
    }
L_804D26C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D270: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D272u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3212(void)
{
    REGS();
    switch (pc) {
    case 0x804D274u: goto L_804D274;
    case 0x804D278u: goto L_804D278;
    default: goto bad;
    }
L_804D274: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D278: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D27Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3213(void)
{
    REGS();
    switch (pc) {
    case 0x804D27Cu: goto L_804D27C;
    case 0x804D280u: goto L_804D280;
    default: goto bad;
    }
L_804D27C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D280: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3214(void)
{
    REGS();
    switch (pc) {
    case 0x804D284u: goto L_804D284;
    case 0x804D288u: goto L_804D288;
    default: goto bad;
    }
L_804D284: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D288: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D28Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3215(void)
{
    REGS();
    switch (pc) {
    case 0x804D28Cu: goto L_804D28C;
    case 0x804D290u: goto L_804D290;
    case 0x804D298u: goto L_804D298;
    default: goto bad;
    }
L_804D28C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D290: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A298u;
cyc -= 2; { u32 t = r14 + 1892; r14 = 0x804D299u; pc = t & ~1u; goto out; }
L_804D298: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D29Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3216(void)
{
    REGS();
    switch (pc) {
    case 0x804D29Cu: goto L_804D29C;
    case 0x804D2A0u: goto L_804D2A0;
    case 0x804D2A8u: goto L_804D2A8;
    default: goto bad;
    }
L_804D29C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A2A8u;
cyc -= 2; { u32 t = r14 + 1876; r14 = 0x804D2A9u; pc = t & ~1u; goto out; }
L_804D2A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D2AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3217(void)
{
    REGS();
    switch (pc) {
    case 0x804D2ACu: goto L_804D2AC;
    case 0x804D2B0u: goto L_804D2B0;
    case 0x804D2B8u: goto L_804D2B8;
    default: goto bad;
    }
L_804D2AC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A2B8u;
cyc -= 2; { u32 t = r14 + 1860; r14 = 0x804D2B9u; pc = t & ~1u; goto out; }
L_804D2B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D2BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3218(void)
{
    REGS();
    switch (pc) {
    case 0x804D2BCu: goto L_804D2BC;
    case 0x804D2C0u: goto L_804D2C0;
    case 0x804D2C8u: goto L_804D2C8;
    default: goto bad;
    }
L_804D2BC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A2C8u;
cyc -= 2; { u32 t = r14 + 1844; r14 = 0x804D2C9u; pc = t & ~1u; goto out; }
L_804D2C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D2CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3219(void)
{
    REGS();
    switch (pc) {
    case 0x804D2CCu: goto L_804D2CC;
    case 0x804D2D0u: goto L_804D2D0;
    default: goto bad;
    }
L_804D2CC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D2D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3220(void)
{
    REGS();
    switch (pc) {
    case 0x804D2D4u: goto L_804D2D4;
    case 0x804D2D8u: goto L_804D2D8;
    default: goto bad;
    }
L_804D2D4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3221(void)
{
    REGS();
    switch (pc) {
    case 0x804D2DCu: goto L_804D2DC;
    case 0x804D2E0u: goto L_804D2E0;
    default: goto bad;
    }
L_804D2DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D2E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3222(void)
{
    REGS();
    switch (pc) {
    case 0x804D2E4u: goto L_804D2E4;
    case 0x804D2E8u: goto L_804D2E8;
    default: goto bad;
    }
L_804D2E4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D2EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3223(void)
{
    REGS();
    switch (pc) {
    case 0x804D2ECu: goto L_804D2EC;
    case 0x804D2F0u: goto L_804D2F0;
    default: goto bad;
    }
L_804D2EC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D2F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3224(void)
{
    REGS();
    switch (pc) {
    case 0x804D2F4u: goto L_804D2F4;
    case 0x804D2F8u: goto L_804D2F8;
    default: goto bad;
    }
L_804D2F4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2F8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D2FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3225(void)
{
    REGS();
    switch (pc) {
    case 0x804D2FCu: goto L_804D2FC;
    case 0x804D300u: goto L_804D300;
    case 0x804D304u: goto L_804D304;
    case 0x804D306u: goto L_804D306;
    case 0x804D308u: goto L_804D308;
    default: goto bad;
    }
L_804D2FC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D300: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D304: cyc -= 2; r14 = 0x805A308u;
L_804D306: cyc -= 2; { u32 t = r14 + 1780; r14 = 0x804D309u; pc = t & ~1u; goto out; }
L_804D308: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D30Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3226(void)
{
    REGS();
    switch (pc) {
    case 0x804D30Cu: goto L_804D30C;
    case 0x804D310u: goto L_804D310;
    case 0x804D318u: goto L_804D318;
    case 0x804D31Eu: goto L_804D31E;
    case 0x804D328u: goto L_804D328;
    default: goto bad;
    }
L_804D30C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D310: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A318u;
cyc -= 2; { u32 t = r14 + 1764; r14 = 0x804D319u; pc = t & ~1u; goto out; }
L_804D318: cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; r14 = 0x807C31Eu;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x804D31Fu; pc = t & ~1u; goto out; }
L_804D31E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804D328;
cyc -= 2; r0 = 0x80E9798u;
cyc -= 2; r14 = 0x804A328u;
cyc -= 2; { u32 t = r14 + 2000; r14 = 0x804D329u; pc = t & ~1u; goto out; }
L_804D328: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D32Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3227(void)
{
    REGS();
    switch (pc) {
    case 0x804D330u: goto L_804D330;
    case 0x804D334u: goto L_804D334;
    case 0x804D33Cu: goto L_804D33C;
    default: goto bad;
    }
L_804D330: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D334: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A33Cu;
cyc -= 2; { u32 t = r14 + 1728; r14 = 0x804D33Du; pc = t & ~1u; goto out; }
L_804D33C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D33Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3228(void)
{
    REGS();
    switch (pc) {
    case 0x804D340u: goto L_804D340;
    case 0x804D344u: goto L_804D344;
    case 0x804D34Cu: goto L_804D34C;
    default: goto bad;
    }
L_804D340: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D344: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A34Cu;
cyc -= 2; { u32 t = r14 + 1712; r14 = 0x804D34Du; pc = t & ~1u; goto out; }
L_804D34C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D34Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3229(void)
{
    REGS();
    switch (pc) {
    case 0x804D350u: goto L_804D350;
    case 0x804D354u: goto L_804D354;
    case 0x804D35Cu: goto L_804D35C;
    default: goto bad;
    }
L_804D350: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D354: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A35Cu;
cyc -= 2; { u32 t = r14 + 1696; r14 = 0x804D35Du; pc = t & ~1u; goto out; }
L_804D35C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D35Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3230(void)
{
    REGS();
    switch (pc) {
    case 0x804D360u: goto L_804D360;
    case 0x804D364u: goto L_804D364;
    case 0x804D36Cu: goto L_804D36C;
    default: goto bad;
    }
L_804D360: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D364: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A36Cu;
cyc -= 2; { u32 t = r14 + 1680; r14 = 0x804D36Du; pc = t & ~1u; goto out; }
L_804D36C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D36Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3231(void)
{
    REGS();
    switch (pc) {
    case 0x804D370u: goto L_804D370;
    case 0x804D374u: goto L_804D374;
    case 0x804D37Cu: goto L_804D37C;
    default: goto bad;
    }
L_804D370: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D374: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A37Cu;
cyc -= 2; { u32 t = r14 + 1664; r14 = 0x804D37Du; pc = t & ~1u; goto out; }
L_804D37C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D37Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3232(void)
{
    REGS();
    switch (pc) {
    case 0x804D380u: goto L_804D380;
    case 0x804D384u: goto L_804D384;
    default: goto bad;
    }
L_804D380: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D384: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3233(void)
{
    REGS();
    switch (pc) {
    case 0x804D388u: goto L_804D388;
    case 0x804D38Cu: goto L_804D38C;
    default: goto bad;
    }
L_804D388: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D38C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D38Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3234(void)
{
    REGS();
    switch (pc) {
    case 0x804D390u: goto L_804D390;
    case 0x804D394u: goto L_804D394;
    case 0x804D39Cu: goto L_804D39C;
    default: goto bad;
    }
L_804D390: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D394: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80100000u;
cyc -= 2; r14 = 0x80A239Cu;
cyc -= 2; { u32 t = r14 + 1764; r14 = 0x804D39Du; pc = t & ~1u; goto out; }
L_804D39C: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D3AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3235(void)
{
    REGS();
    switch (pc) {
    case 0x804D3B8u: goto L_804D3B8;
    case 0x804D3BCu: goto L_804D3BC;
    case 0x804D3C4u: goto L_804D3C4;
    case 0x804D3D4u: goto L_804D3D4;
    case 0x804D3DEu: goto L_804D3DE;
    case 0x804D3E8u: goto L_804D3E8;
    default: goto bad;
    }
L_804D3B8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D3BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805C3C4u;
cyc -= 2; { u32 t = r14 + 2720; r14 = 0x804D3C5u; pc = t & ~1u; goto out; }
L_804D3C4: cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804D418u; goto out; }
L_804D3D4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804D418u; goto out; }
L_804D3DE: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x804D400u; goto out; }
L_804D3E8: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x48u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x4Au);
cyc -= 2; { pc = 0x804D412u; goto out; }
    pc = 0x804D3F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3236(void)
{
    REGS();
    switch (pc) {
    case 0x804D400u: goto L_804D400;
    case 0x804D412u: goto L_804D412;
    case 0x804D418u: goto L_804D418;
    default: goto bad;
    }
L_804D400: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804D418;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x46u);
L_804D412: cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 50, r0);
L_804D418: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D41Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3237(void)
{
    REGS();
    switch (pc) {
    case 0x804D420u: goto L_804D420;
    case 0x804D424u: goto L_804D424;
    case 0x804D42Cu: goto L_804D42C;
    default: goto bad;
    }
L_804D420: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D424: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x805A42Cu;
cyc -= 2; { u32 t = r14 + 2880; r14 = 0x804D42Du; pc = t & ~1u; goto out; }
L_804D42C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D42Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3238(void)
{
    REGS();
    switch (pc) {
    case 0x804D430u: goto L_804D430;
    case 0x804D434u: goto L_804D434;
    default: goto bad;
    }
L_804D430: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D434: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D436u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3239(void)
{
    REGS();
    switch (pc) {
    case 0x804D438u: goto L_804D438;
    case 0x804D43Cu: goto L_804D43C;
    default: goto bad;
    }
L_804D438: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D43C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D43Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3240(void)
{
    REGS();
    switch (pc) {
    case 0x804D440u: goto L_804D440;
    case 0x804D446u: goto L_804D446;
    default: goto bad;
    }
L_804D440: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8052446u;
cyc -= 2; { u32 t = r14 + 3070; r14 = 0x804D447u; pc = t & ~1u; goto out; }
L_804D446: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D44Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3241(void)
{
    REGS();
    switch (pc) {
    case 0x804D44Cu: goto L_804D44C;
    case 0x804D454u: goto L_804D454;
    case 0x804D45Au: goto L_804D45A;
    case 0x804D45Eu: goto L_804D45E;
    case 0x804D464u: goto L_804D464;
    default: goto bad;
    }
L_804D44C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x805A454u;
cyc -= 2; { u32 t = r14 + 2840; r14 = 0x804D455u; pc = t & ~1u; goto out; }
L_804D454: cyc -= 2; r0 = 0x77u; NZ(r0);
cyc -= 2; r14 = 0x807C45Au;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x804D45Bu; pc = t & ~1u; goto out; }
L_804D45A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804D46Cu; goto out; }
L_804D45E: cyc -= 2; r0 = 0x80EA444u;
cyc -= 2; r14 = 0x804A464u;
cyc -= 2; { u32 t = r14 + 1684; r14 = 0x804D465u; pc = t & ~1u; goto out; }
L_804D464: cyc -= 2; { pc = 0x804D49Cu; goto out; }
    pc = 0x804D466u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3242(void)
{
    REGS();
    switch (pc) {
    case 0x804D46Cu: goto L_804D46C;
    case 0x804D472u: goto L_804D472;
    case 0x804D47Eu: goto L_804D47E;
    case 0x804D48Au: goto L_804D48A;
    case 0x804D494u: goto L_804D494;
    case 0x804D49Cu: goto L_804D49C;
    default: goto bad;
    }
L_804D46C: cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x807C472u;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x804D473u; pc = t & ~1u; goto out; }
L_804D472: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_804D49C;
cyc -= 2; r0 = 0x80EA494u;
cyc -= 2; r14 = 0x804A47Eu;
cyc -= 2; { u32 t = r14 + 1658; r14 = 0x804D47Fu; pc = t & ~1u; goto out; }
L_804D47E: cyc -= 2; r4 = 0x4072u;
cyc -= 2; r1 = 0x145u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A48Au;
cyc -= 2; { u32 t = r14 + 2222; r14 = 0x804D48Bu; pc = t & ~1u; goto out; }
L_804D48A: cyc -= 2; r1 = 0x149u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A494u;
cyc -= 2; { u32 t = r14 + 2212; r14 = 0x804D495u; pc = t & ~1u; goto out; }
L_804D494: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r0 + 0, r5);
L_804D49C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D49Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3243(void)
{
    REGS();
    switch (pc) {
    case 0x804D4B8u: goto L_804D4B8;
    default: goto bad;
    }
L_804D4B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x80EA4DCu;
cyc -= 2; { pc = 0x804D4D0u; goto out; }
    pc = 0x804D4BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3244(void)
{
    REGS();
    switch (pc) {
    case 0x804D4C4u: goto L_804D4C4;
    case 0x804D4D0u: goto L_804D4D0;
    case 0x804D4D6u: goto L_804D4D6;
    default: goto bad;
    }
L_804D4C4: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; r0 = 0x4072u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A4D0u;
cyc -= 2; { u32 t = r14 + 2152; r14 = 0x804D4D1u; pc = t & ~1u; goto out; }
L_804D4D0: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804D4C4u; goto out; } goto L_804D4C4; }
L_804D4D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D4D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3245(void)
{
    REGS();
    switch (pc) {
    case 0x804D4DCu: goto L_804D4DC;
    default: goto bad;
    }
L_804D4DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x80EA4DCu;
cyc -= 2; { pc = 0x804D4F2u; goto out; }
    pc = 0x804D4E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3246(void)
{
    REGS();
    switch (pc) {
    case 0x804D4E8u: goto L_804D4E8;
    case 0x804D4F2u: goto L_804D4F2;
    case 0x804D4F8u: goto L_804D4F8;
    default: goto bad;
    }
L_804D4E8: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A4F2u;
cyc -= 2; { u32 t = r14 + 4030; r14 = 0x804D4F3u; pc = t & ~1u; goto out; }
L_804D4F2: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804D4E8u; goto out; } goto L_804D4E8; }
L_804D4F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D4FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3247(void)
{
    REGS();
    switch (pc) {
    case 0x804D4FCu: goto L_804D4FC;
    case 0x804D500u: goto L_804D500;
    case 0x804D512u: goto L_804D512;
    case 0x804D516u: goto L_804D516;
    case 0x804D51Cu: goto L_804D51C;
    case 0x804D520u: goto L_804D520;
    case 0x804D526u: goto L_804D526;
    case 0x804D52Cu: goto L_804D52C;
    default: goto bad;
    }
L_804D4FC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D500: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2033A90u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807C512u;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x804D513u; pc = t & ~1u; goto out; }
L_804D512: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804D560u; goto out; }
L_804D516: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r14 = 0x807C51Cu;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x804D51Du; pc = t & ~1u; goto out; }
L_804D51C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804D544u; goto out; }
L_804D520: cyc -= 2; r0 = 0x80EA58Cu;
cyc -= 2; r14 = 0x804A526u;
cyc -= 2; { u32 t = r14 + 1490; r14 = 0x804D527u; pc = t & ~1u; goto out; }
L_804D526: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r14 = 0x807C52Cu;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x804D52Du; pc = t & ~1u; goto out; }
L_804D52C: cyc -= 2; r0 = 0x864u;
cyc -= 2; ADDS(r1, r4, r0);
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x804D588u; goto out; }
    pc = 0x804D536u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3248(void)
{
    REGS();
    switch (pc) {
    case 0x804D544u: goto L_804D544;
    case 0x804D54Au: goto L_804D54A;
    default: goto bad;
    }
L_804D544: cyc -= 2; r0 = 0x80EA5ECu;
cyc -= 2; r14 = 0x804A54Au;
cyc -= 2; { u32 t = r14 + 1454; r14 = 0x804D54Bu; pc = t & ~1u; goto out; }
L_804D54A: cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r4, r2);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r4, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x804D588u; goto out; }
    pc = 0x804D558u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3249(void)
{
    REGS();
    switch (pc) {
    case 0x804D560u: goto L_804D560;
    case 0x804D566u: goto L_804D566;
    case 0x804D57Eu: goto L_804D57E;
    case 0x804D588u: goto L_804D588;
    case 0x804D58Eu: goto L_804D58E;
    default: goto bad;
    }
L_804D560: cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x807C566u;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x804D567u; pc = t & ~1u; goto out; }
L_804D566: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D578;
cyc -= 2; r1 = 0x864u;
cyc -= 2; ADDS(r0, r4, r1);
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r4, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; w32(r0 + 0, r1);
L_804D578: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807C57Eu;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x804D57Fu; pc = t & ~1u; goto out; }
L_804D57E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804D588;
cyc -= 2; r0 = 0x80EA53Cu;
cyc -= 2; r14 = 0x804A588u;
cyc -= 2; { u32 t = r14 + 1392; r14 = 0x804D589u; pc = t & ~1u; goto out; }
L_804D588: cyc -= 2; r0 = 0x5Du; NZ(r0);
cyc -= 2; r14 = 0x807C58Eu;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x804D58Fu; pc = t & ~1u; goto out; }
L_804D58E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D590u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3250(void)
{
    REGS();
    switch (pc) {
    case 0x804D598u: goto L_804D598;
    case 0x804D59Cu: goto L_804D59C;
    default: goto bad;
    }
L_804D598: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D59C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D59Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3251(void)
{
    REGS();
    switch (pc) {
    case 0x804D5A0u: goto L_804D5A0;
    case 0x804D5A4u: goto L_804D5A4;
    default: goto bad;
    }
L_804D5A0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D5A4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D5A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3252(void)
{
    REGS();
    switch (pc) {
    case 0x804D5A8u: goto L_804D5A8;
    case 0x804D5ACu: goto L_804D5AC;
    default: goto bad;
    }
L_804D5A8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D5AC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D5AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3253(void)
{
    REGS();
    switch (pc) {
    case 0x804D5B0u: goto L_804D5B0;
    case 0x804D5B4u: goto L_804D5B4;
    default: goto bad;
    }
L_804D5B0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D5B4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D5B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3254(void)
{
    REGS();
    switch (pc) {
    case 0x804D5B8u: goto L_804D5B8;
    case 0x804D5BCu: goto L_804D5BC;
    default: goto bad;
    }
L_804D5B8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D5BC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D5BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3255(void)
{
    REGS();
    switch (pc) {
    case 0x804D5C0u: goto L_804D5C0;
    case 0x804D5C4u: goto L_804D5C4;
    default: goto bad;
    }
L_804D5C0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D5C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D5C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3256(void)
{
    REGS();
    switch (pc) {
    case 0x804D5C8u: goto L_804D5C8;
    case 0x804D5CCu: goto L_804D5CC;
    default: goto bad;
    }
L_804D5C8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D5CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D5CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3257(void)
{
    REGS();
    switch (pc) {
    case 0x804D5D0u: goto L_804D5D0;
    case 0x804D5D8u: goto L_804D5D8;
    case 0x804D5DEu: goto L_804D5DE;
    default: goto bad;
    }
L_804D5D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807C5D8u;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x804D5D9u; pc = t & ~1u; goto out; }
L_804D5D8: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x804D608u; goto out; }
L_804D5DE: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x80EACD0u;
cyc -= 2; w32(r1 + 108, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 116, r0);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x86u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; w32(r2 + 0, r1);
cyc -= 2; { pc = 0x804D636u; goto out; }
    pc = 0x804D5FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3258(void)
{
    REGS();
    switch (pc) {
    case 0x804D608u: goto L_804D608;
    case 0x804D60Eu: goto L_804D60E;
    case 0x804D61Cu: goto L_804D61C;
    case 0x804D628u: goto L_804D628;
    case 0x804D636u: goto L_804D636;
    default: goto bad;
    }
L_804D608: cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x807B60Eu;
cyc -= 2; { u32 t = r14 + 4070; r14 = 0x804D60Fu; pc = t & ~1u; goto out; }
L_804D60E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D636;
cyc -= 2; r4 = 0x2034350u;
cyc -= 2; w32(r4 + 108, r5);
cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; r14 = 0x807B61Cu;
cyc -= 2; { u32 t = r14 + 4056; r14 = 0x804D61Du; pc = t & ~1u; goto out; }
L_804D61C: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_804D636;
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r14 = 0x807C628u;
cyc -= 2; { u32 t = r14 + 256; r14 = 0x804D629u; pc = t & ~1u; goto out; }
L_804D628: cyc -= 2; r0 = 0x80EACA0u;
cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x88u);
cyc -= 2; r0 = 0x804D67Du;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; w32(r4 + 116, r5);
L_804D636: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D63Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3259(void)
{
    REGS();
    switch (pc) {
    case 0x804D648u: goto L_804D648;
    case 0x804D650u: goto L_804D650;
    case 0x804D668u: goto L_804D668;
    case 0x804D670u: goto L_804D670;
    default: goto bad;
    }
L_804D648: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807C650u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x804D651u; pc = t & ~1u; goto out; }
L_804D650: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D662;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
L_804D662: cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x807B668u;
cyc -= 2; { u32 t = r14 + 3980; r14 = 0x804D669u; pc = t & ~1u; goto out; }
L_804D668: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D670;
cyc -= 2; r14 = 0x804D670u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x804D671u; pc = t & ~1u; goto out; }
L_804D670: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D672u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3260(void)
{
    REGS();
    switch (pc) {
    case 0x804D67Cu: goto L_804D67C;
    case 0x804D68Au: goto L_804D68A;
    case 0x804D696u: goto L_804D696;
    case 0x804D6A2u: goto L_804D6A2;
    case 0x804D6A8u: goto L_804D6A8;
    default: goto bad;
    }
L_804D67C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x797u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x807A68Au;
cyc -= 2; { u32 t = r14 + 3890; r14 = 0x804D68Bu; pc = t & ~1u; goto out; }
L_804D68A: cyc -= 2; r0 = 0x357u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x807A696u;
cyc -= 2; { u32 t = r14 + 3878; r14 = 0x804D697u; pc = t & ~1u; goto out; }
L_804D696: cyc -= 2; r0 = 0x55Fu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x807A6A2u;
cyc -= 2; { u32 t = r14 + 3866; r14 = 0x804D6A3u; pc = t & ~1u; goto out; }
L_804D6A2: cyc -= 2; r0 = 0x80EAD50u;
cyc -= 2; r14 = 0x804A6A8u;
cyc -= 2; { u32 t = r14 + 1104; r14 = 0x804D6A9u; pc = t & ~1u; goto out; }
L_804D6A8: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D6B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3261(void)
{
    REGS();
    switch (pc) {
    case 0x804D6D0u: goto L_804D6D0;
    case 0x804D6D4u: goto L_804D6D4;
    default: goto bad;
    }
L_804D6D0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D6D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D6D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3262(void)
{
    REGS();
    switch (pc) {
    case 0x804D6D8u: goto L_804D6D8;
    case 0x804D6DCu: goto L_804D6DC;
    default: goto bad;
    }
L_804D6D8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D6DC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D6DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3263(void)
{
    REGS();
    switch (pc) {
    case 0x804D6E0u: goto L_804D6E0;
    case 0x804D6E4u: goto L_804D6E4;
    default: goto bad;
    }
L_804D6E0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D6E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D6E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3264(void)
{
    REGS();
    switch (pc) {
    case 0x804D6E8u: goto L_804D6E8;
    case 0x804D6ECu: goto L_804D6EC;
    default: goto bad;
    }
L_804D6E8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D6EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D6EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3265(void)
{
    REGS();
    switch (pc) {
    case 0x804D6F0u: goto L_804D6F0;
    case 0x804D6F4u: goto L_804D6F4;
    default: goto bad;
    }
L_804D6F0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D6F4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D6F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3266(void)
{
    REGS();
    switch (pc) {
    case 0x804D6F8u: goto L_804D6F8;
    case 0x804D700u: goto L_804D700;
    default: goto bad;
    }
L_804D6F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x77u; NZ(r0);
cyc -= 2; r14 = 0x807B700u;
cyc -= 2; { u32 t = r14 + 3828; r14 = 0x804D701u; pc = t & ~1u; goto out; }
L_804D700: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_804D70C;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; w32(r0 + 108, r1);
cyc -= 2; w32(r0 + 116, r1);
L_804D70C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D710u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3267(void)
{
    REGS();
    switch (pc) {
    case 0x804D714u: goto L_804D714;
    case 0x804D71Cu: goto L_804D71C;
    case 0x804D720u: goto L_804D720;
    case 0x804D726u: goto L_804D726;
    default: goto bad;
    }
L_804D714: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x77u; NZ(r0);
cyc -= 2; r14 = 0x807B71Cu;
cyc -= 2; { u32 t = r14 + 3800; r14 = 0x804D71Du; pc = t & ~1u; goto out; }
L_804D71C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804D72Cu; goto out; }
L_804D720: cyc -= 2; r0 = 0x80EB0C0u;
cyc -= 2; r14 = 0x804A726u;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x804D727u; pc = t & ~1u; goto out; }
L_804D726: cyc -= 2; { pc = 0x804D758u; goto out; }
    pc = 0x804D728u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3268(void)
{
    REGS();
    switch (pc) {
    case 0x804D72Cu: goto L_804D72C;
    case 0x804D732u: goto L_804D732;
    case 0x804D73Cu: goto L_804D73C;
    case 0x804D742u: goto L_804D742;
    case 0x804D748u: goto L_804D748;
    case 0x804D752u: goto L_804D752;
    case 0x804D758u: goto L_804D758;
    default: goto bad;
    }
L_804D72C: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; r14 = 0x807B732u;
cyc -= 2; { u32 t = r14 + 3778; r14 = 0x804D733u; pc = t & ~1u; goto out; }
L_804D732: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804D742;
cyc -= 2; r0 = 0x80EB130u;
cyc -= 2; r14 = 0x804A73Cu;
cyc -= 2; { u32 t = r14 + 956; r14 = 0x804D73Du; pc = t & ~1u; goto out; }
L_804D73C: cyc -= 2; r0 = 0x75u; NZ(r0);
cyc -= 2; r14 = 0x807B742u;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x804D743u; pc = t & ~1u; goto out; }
L_804D742: cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x807B748u;
cyc -= 2; { u32 t = r14 + 3756; r14 = 0x804D749u; pc = t & ~1u; goto out; }
L_804D748: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D758;
cyc -= 2; r0 = 0x80EB180u;
cyc -= 2; r14 = 0x804A752u;
cyc -= 2; { u32 t = r14 + 934; r14 = 0x804D753u; pc = t & ~1u; goto out; }
L_804D752: cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; r14 = 0x807B758u;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x804D759u; pc = t & ~1u; goto out; }
L_804D758: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D75Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3269(void)
{
    REGS();
    switch (pc) {
    case 0x804D764u: goto L_804D764;
    case 0x804D768u: goto L_804D768;
    default: goto bad;
    }
L_804D764: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D768: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D76Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3270(void)
{
    REGS();
    switch (pc) {
    case 0x804D76Cu: goto L_804D76C;
    case 0x804D770u: goto L_804D770;
    default: goto bad;
    }
L_804D76C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D770: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D772u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3271(void)
{
    REGS();
    switch (pc) {
    case 0x804D774u: goto L_804D774;
    case 0x804D778u: goto L_804D778;
    default: goto bad;
    }
L_804D774: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D778: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D77Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3272(void)
{
    REGS();
    switch (pc) {
    case 0x804D77Cu: goto L_804D77C;
    case 0x804D780u: goto L_804D780;
    default: goto bad;
    }
L_804D77C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D780: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3273(void)
{
    REGS();
    switch (pc) {
    case 0x804D784u: goto L_804D784;
    case 0x804D788u: goto L_804D788;
    default: goto bad;
    }
L_804D784: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D788: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D78Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3274(void)
{
    REGS();
    switch (pc) {
    case 0x804D78Cu: goto L_804D78C;
    case 0x804D790u: goto L_804D790;
    default: goto bad;
    }
L_804D78C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D790: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D792u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3275(void)
{
    REGS();
    switch (pc) {
    case 0x804D794u: goto L_804D794;
    case 0x804D798u: goto L_804D798;
    default: goto bad;
    }
L_804D794: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D798: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D79Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3276(void)
{
    REGS();
    switch (pc) {
    case 0x804D79Cu: goto L_804D79C;
    case 0x804D7A0u: goto L_804D7A0;
    case 0x804D7A8u: goto L_804D7A8;
    case 0x804D7B2u: goto L_804D7B2;
    case 0x804D7BCu: goto L_804D7BC;
    default: goto bad;
    }
L_804D79C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D7A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; r14 = 0x807B7A8u;
cyc -= 2; { u32 t = r14 + 3660; r14 = 0x804D7A9u; pc = t & ~1u; goto out; }
L_804D7A8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D7BC;
cyc -= 2; r0 = 0x4Cu; NZ(r0);
cyc -= 2; r14 = 0x807B7B2u;
cyc -= 2; { u32 t = r14 + 3650; r14 = 0x804D7B3u; pc = t & ~1u; goto out; }
L_804D7B2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804D7BC;
cyc -= 2; r0 = 0x80EB918u;
cyc -= 2; r14 = 0x804A7BCu;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x804D7BDu; pc = t & ~1u; goto out; }
L_804D7BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D7BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3277(void)
{
    REGS();
    switch (pc) {
    case 0x804D7C4u: goto L_804D7C4;
    case 0x804D7C8u: goto L_804D7C8;
    default: goto bad;
    }
L_804D7C4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D7C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D7CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3278(void)
{
    REGS();
    switch (pc) {
    case 0x804D7CCu: goto L_804D7CC;
    case 0x804D7D0u: goto L_804D7D0;
    case 0x804D7D8u: goto L_804D7D8;
    case 0x804D7E2u: goto L_804D7E2;
    case 0x804D7ECu: goto L_804D7EC;
    default: goto bad;
    }
L_804D7CC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D7D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; r14 = 0x807B7D8u;
cyc -= 2; { u32 t = r14 + 3612; r14 = 0x804D7D9u; pc = t & ~1u; goto out; }
L_804D7D8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D7EC;
cyc -= 2; r0 = 0x4Du; NZ(r0);
cyc -= 2; r14 = 0x807B7E2u;
cyc -= 2; { u32 t = r14 + 3602; r14 = 0x804D7E3u; pc = t & ~1u; goto out; }
L_804D7E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804D7EC;
cyc -= 2; r0 = 0x80EBB34u;
cyc -= 2; r14 = 0x804A7ECu;
cyc -= 2; { u32 t = r14 + 780; r14 = 0x804D7EDu; pc = t & ~1u; goto out; }
L_804D7EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D7EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3279(void)
{
    REGS();
    switch (pc) {
    case 0x804D7F4u: goto L_804D7F4;
    case 0x804D7F8u: goto L_804D7F8;
    default: goto bad;
    }
L_804D7F4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D7F8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D7FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3280(void)
{
    REGS();
    switch (pc) {
    case 0x804D7FCu: goto L_804D7FC;
    case 0x804D800u: goto L_804D800;
    default: goto bad;
    }
L_804D7FC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D800: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3281(void)
{
    REGS();
    switch (pc) {
    case 0x804D804u: goto L_804D804;
    case 0x804D808u: goto L_804D808;
    case 0x804D810u: goto L_804D810;
    case 0x804D81Au: goto L_804D81A;
    case 0x804D824u: goto L_804D824;
    default: goto bad;
    }
L_804D804: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D808: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; r14 = 0x807B810u;
cyc -= 2; { u32 t = r14 + 3556; r14 = 0x804D811u; pc = t & ~1u; goto out; }
L_804D810: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D824;
cyc -= 2; r0 = 0x53u; NZ(r0);
cyc -= 2; r14 = 0x807B81Au;
cyc -= 2; { u32 t = r14 + 3546; r14 = 0x804D81Bu; pc = t & ~1u; goto out; }
L_804D81A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804D824;
cyc -= 2; r0 = 0x80EBE6Cu;
cyc -= 2; r14 = 0x804A824u;
cyc -= 2; { u32 t = r14 + 724; r14 = 0x804D825u; pc = t & ~1u; goto out; }
L_804D824: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3282(void)
{
    REGS();
    switch (pc) {
    case 0x804D82Cu: goto L_804D82C;
    case 0x804D830u: goto L_804D830;
    default: goto bad;
    }
L_804D82C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D830: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3283(void)
{
    REGS();
    switch (pc) {
    case 0x804D834u: goto L_804D834;
    case 0x804D838u: goto L_804D838;
    case 0x804D840u: goto L_804D840;
    case 0x804D84Au: goto L_804D84A;
    case 0x804D854u: goto L_804D854;
    default: goto bad;
    }
L_804D834: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D838: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; r14 = 0x807B840u;
cyc -= 2; { u32 t = r14 + 3508; r14 = 0x804D841u; pc = t & ~1u; goto out; }
L_804D840: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D854;
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; r14 = 0x807B84Au;
cyc -= 2; { u32 t = r14 + 3498; r14 = 0x804D84Bu; pc = t & ~1u; goto out; }
L_804D84A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804D854;
cyc -= 2; r0 = 0x80EC0ACu;
cyc -= 2; r14 = 0x804A854u;
cyc -= 2; { u32 t = r14 + 676; r14 = 0x804D855u; pc = t & ~1u; goto out; }
L_804D854: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3284(void)
{
    REGS();
    switch (pc) {
    case 0x804D85Cu: goto L_804D85C;
    case 0x804D860u: goto L_804D860;
    default: goto bad;
    }
L_804D85C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D860: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D862u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3285(void)
{
    REGS();
    switch (pc) {
    case 0x804D864u: goto L_804D864;
    case 0x804D868u: goto L_804D868;
    default: goto bad;
    }
L_804D864: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D868: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D86Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3286(void)
{
    REGS();
    switch (pc) {
    case 0x804D86Cu: goto L_804D86C;
    case 0x804D870u: goto L_804D870;
    default: goto bad;
    }
L_804D86C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D870: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D872u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3287(void)
{
    REGS();
    switch (pc) {
    case 0x804D874u: goto L_804D874;
    case 0x804D878u: goto L_804D878;
    default: goto bad;
    }
L_804D874: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D878: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D87Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3288(void)
{
    REGS();
    switch (pc) {
    case 0x804D87Cu: goto L_804D87C;
    case 0x804D880u: goto L_804D880;
    default: goto bad;
    }
L_804D87C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D880: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D882u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3289(void)
{
    REGS();
    switch (pc) {
    case 0x804D884u: goto L_804D884;
    case 0x804D888u: goto L_804D888;
    default: goto bad;
    }
L_804D884: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D888: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D88Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3290(void)
{
    REGS();
    switch (pc) {
    case 0x804D88Cu: goto L_804D88C;
    case 0x804D894u: goto L_804D894;
    default: goto bad;
    }
L_804D88C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x807B894u;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x804D895u; pc = t & ~1u; goto out; }
L_804D894: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D89E;
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 116, r0);
L_804D89E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D8A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3291(void)
{
    REGS();
    switch (pc) {
    case 0x804D8A8u: goto L_804D8A8;
    case 0x804D8B0u: goto L_804D8B0;
    case 0x804D8C0u: goto L_804D8C0;
    case 0x804D8C6u: goto L_804D8C6;
    default: goto bad;
    }
L_804D8A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x807B8B0u;
cyc -= 2; { u32 t = r14 + 3396; r14 = 0x804D8B1u; pc = t & ~1u; goto out; }
L_804D8B0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D8D4;
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x5u; NZ(r3);
cyc -= 2; r14 = 0x807A8C0u;
cyc -= 2; { u32 t = r14 + 3324; r14 = 0x804D8C1u; pc = t & ~1u; goto out; }
L_804D8C0: cyc -= 2; r0 = 0x80EC618u;
cyc -= 2; r14 = 0x804A8C6u;
cyc -= 2; { u32 t = r14 + 562; r14 = 0x804D8C7u; pc = t & ~1u; goto out; }
L_804D8C6: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
L_804D8D4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D8D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3292(void)
{
    REGS();
    switch (pc) {
    case 0x804D8E4u: goto L_804D8E4;
    case 0x804D8E8u: goto L_804D8E8;
    default: goto bad;
    }
L_804D8E4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D8E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D8EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3293(void)
{
    REGS();
    switch (pc) {
    case 0x804D8ECu: goto L_804D8EC;
    case 0x804D8F0u: goto L_804D8F0;
    default: goto bad;
    }
L_804D8EC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D8F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D8F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3294(void)
{
    REGS();
    switch (pc) {
    case 0x804D8F4u: goto L_804D8F4;
    case 0x804D8FCu: goto L_804D8FC;
    default: goto bad;
    }
L_804D8F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807B8FCu;
cyc -= 2; { u32 t = r14 + 3416; r14 = 0x804D8FDu; pc = t & ~1u; goto out; }
L_804D8FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D90A;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = 0x80EC830u;
cyc -= 2; w32(r0 + 108, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 116, r1);
L_804D90A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D90Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3295(void)
{
    REGS();
    switch (pc) {
    case 0x804D918u: goto L_804D918;
    case 0x804D920u: goto L_804D920;
    default: goto bad;
    }
L_804D918: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807B920u;
cyc -= 2; { u32 t = r14 + 3380; r14 = 0x804D921u; pc = t & ~1u; goto out; }
L_804D920: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D932;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
L_804D932: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D934u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3296(void)
{
    REGS();
    switch (pc) {
    case 0x804D93Cu: goto L_804D93C;
    case 0x804D940u: goto L_804D940;
    default: goto bad;
    }
L_804D93C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D940: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D942u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3297(void)
{
    REGS();
    switch (pc) {
    case 0x804D944u: goto L_804D944;
    case 0x804D948u: goto L_804D948;
    default: goto bad;
    }
L_804D944: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D948: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D94Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3298(void)
{
    REGS();
    switch (pc) {
    case 0x804D94Cu: goto L_804D94C;
    case 0x804D950u: goto L_804D950;
    default: goto bad;
    }
L_804D94C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D950: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3299(void)
{
    REGS();
    switch (pc) {
    case 0x804D954u: goto L_804D954;
    case 0x804D958u: goto L_804D958;
    default: goto bad;
    }
L_804D954: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D958: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D95Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3300(void)
{
    REGS();
    switch (pc) {
    case 0x804D95Cu: goto L_804D95C;
    case 0x804D960u: goto L_804D960;
    default: goto bad;
    }
L_804D95C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D960: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D962u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3301(void)
{
    REGS();
    switch (pc) {
    case 0x804D964u: goto L_804D964;
    case 0x804D968u: goto L_804D968;
    default: goto bad;
    }
L_804D964: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D968: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D96Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3302(void)
{
    REGS();
    switch (pc) {
    case 0x804D96Cu: goto L_804D96C;
    case 0x804D970u: goto L_804D970;
    default: goto bad;
    }
L_804D96C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D970: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3303(void)
{
    REGS();
    switch (pc) {
    case 0x804D974u: goto L_804D974;
    case 0x804D978u: goto L_804D978;
    default: goto bad;
    }
L_804D974: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D978: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D97Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3304(void)
{
    REGS();
    switch (pc) {
    case 0x804D97Cu: goto L_804D97C;
    case 0x804D980u: goto L_804D980;
    default: goto bad;
    }
L_804D97C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D980: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D982u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3305(void)
{
    REGS();
    switch (pc) {
    case 0x804D984u: goto L_804D984;
    case 0x804D988u: goto L_804D988;
    default: goto bad;
    }
L_804D984: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D988: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D98Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3306(void)
{
    REGS();
    switch (pc) {
    case 0x804D98Cu: goto L_804D98C;
    case 0x804D990u: goto L_804D990;
    default: goto bad;
    }
L_804D98C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D990: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D992u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3307(void)
{
    REGS();
    switch (pc) {
    case 0x804D994u: goto L_804D994;
    case 0x804D998u: goto L_804D998;
    default: goto bad;
    }
L_804D994: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D998: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D99Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3308(void)
{
    REGS();
    switch (pc) {
    case 0x804D99Cu: goto L_804D99C;
    case 0x804D9A0u: goto L_804D9A0;
    default: goto bad;
    }
L_804D99C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9A0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3309(void)
{
    REGS();
    switch (pc) {
    case 0x804D9A4u: goto L_804D9A4;
    case 0x804D9A8u: goto L_804D9A8;
    default: goto bad;
    }
L_804D9A4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9A8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3310(void)
{
    REGS();
    switch (pc) {
    case 0x804D9ACu: goto L_804D9AC;
    case 0x804D9B0u: goto L_804D9B0;
    default: goto bad;
    }
L_804D9AC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9B0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3311(void)
{
    REGS();
    switch (pc) {
    case 0x804D9B4u: goto L_804D9B4;
    case 0x804D9B8u: goto L_804D9B8;
    default: goto bad;
    }
L_804D9B4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3312(void)
{
    REGS();
    switch (pc) {
    case 0x804D9BCu: goto L_804D9BC;
    case 0x804D9C0u: goto L_804D9C0;
    default: goto bad;
    }
L_804D9BC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9C0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3313(void)
{
    REGS();
    switch (pc) {
    case 0x804D9C4u: goto L_804D9C4;
    case 0x804D9C8u: goto L_804D9C8;
    default: goto bad;
    }
L_804D9C4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3314(void)
{
    REGS();
    switch (pc) {
    case 0x804D9CCu: goto L_804D9CC;
    case 0x804D9D0u: goto L_804D9D0;
    default: goto bad;
    }
L_804D9CC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3315(void)
{
    REGS();
    switch (pc) {
    case 0x804D9D4u: goto L_804D9D4;
    case 0x804D9D8u: goto L_804D9D8;
    default: goto bad;
    }
L_804D9D4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3316(void)
{
    REGS();
    switch (pc) {
    case 0x804D9DCu: goto L_804D9DC;
    case 0x804D9E0u: goto L_804D9E0;
    default: goto bad;
    }
L_804D9DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3317(void)
{
    REGS();
    switch (pc) {
    case 0x804D9E4u: goto L_804D9E4;
    case 0x804D9ECu: goto L_804D9EC;
    default: goto bad;
    }
L_804D9E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x807B9ECu;
cyc -= 2; { u32 t = r14 + 3080; r14 = 0x804D9EDu; pc = t & ~1u; goto out; }
L_804D9EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804D9F8;
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 116, r0);
cyc -= 2; w32(r1 + 108, r0);
L_804D9F8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D9FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3318(void)
{
    REGS();
    switch (pc) {
    case 0x804DA00u: goto L_804DA00;
    case 0x804DA08u: goto L_804DA08;
    case 0x804DA18u: goto L_804DA18;
    case 0x804DA1Eu: goto L_804DA1E;
    default: goto bad;
    }
L_804DA00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x807BA08u;
cyc -= 2; { u32 t = r14 + 3052; r14 = 0x804DA09u; pc = t & ~1u; goto out; }
L_804DA08: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DA2C;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x807AA18u;
cyc -= 2; { u32 t = r14 + 2980; r14 = 0x804DA19u; pc = t & ~1u; goto out; }
L_804DA18: cyc -= 2; r0 = 0x80ED960u;
cyc -= 2; r14 = 0x804AA1Eu;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x804DA1Fu; pc = t & ~1u; goto out; }
L_804DA1E: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
L_804DA2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DA2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3319(void)
{
    REGS();
    switch (pc) {
    case 0x804DA3Cu: goto L_804DA3C;
    case 0x804DA40u: goto L_804DA40;
    default: goto bad;
    }
L_804DA3C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DA40: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DA42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3320(void)
{
    REGS();
    switch (pc) {
    case 0x804DA44u: goto L_804DA44;
    case 0x804DA4Cu: goto L_804DA4C;
    default: goto bad;
    }
L_804DA44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x807BA4Cu;
cyc -= 2; { u32 t = r14 + 2984; r14 = 0x804DA4Du; pc = t & ~1u; goto out; }
L_804DA4C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DA56;
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 116, r0);
L_804DA56: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DA5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3321(void)
{
    REGS();
    switch (pc) {
    case 0x804DA60u: goto L_804DA60;
    case 0x804DA68u: goto L_804DA68;
    case 0x804DA78u: goto L_804DA78;
    case 0x804DA7Eu: goto L_804DA7E;
    default: goto bad;
    }
L_804DA60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x807BA68u;
cyc -= 2; { u32 t = r14 + 2956; r14 = 0x804DA69u; pc = t & ~1u; goto out; }
L_804DA68: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DA8C;
cyc -= 2; r0 = 0x392u;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0x5u; NZ(r3);
cyc -= 2; r14 = 0x807AA78u;
cyc -= 2; { u32 t = r14 + 2884; r14 = 0x804DA79u; pc = t & ~1u; goto out; }
L_804DA78: cyc -= 2; r0 = 0x80EDC28u;
cyc -= 2; r14 = 0x804AA7Eu;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x804DA7Fu; pc = t & ~1u; goto out; }
L_804DA7E: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
L_804DA8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DA8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3322(void)
{
    REGS();
    switch (pc) {
    case 0x804DAA0u: goto L_804DAA0;
    case 0x804DAA2u: goto L_804DAA2;
    case 0x804DAA4u: goto L_804DAA4;
    default: goto bad;
    }
L_804DAA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DAA2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DAA4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DAA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3323(void)
{
    REGS();
    switch (pc) {
    case 0x804DAA8u: goto L_804DAA8;
    case 0x804DAACu: goto L_804DAAC;
    case 0x804DAB4u: goto L_804DAB4;
    case 0x804DABEu: goto L_804DABE;
    default: goto bad;
    }
L_804DAA8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DAAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807BAB4u;
cyc -= 2; { u32 t = r14 + 2880; r14 = 0x804DAB5u; pc = t & ~1u; goto out; }
L_804DAB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DABE;
cyc -= 2; r0 = 0x80EDD68u;
cyc -= 2; r14 = 0x804AABEu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x804DABFu; pc = t & ~1u; goto out; }
L_804DABE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DAC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3324(void)
{
    REGS();
    switch (pc) {
    case 0x804DAC4u: goto L_804DAC4;
    case 0x804DAC8u: goto L_804DAC8;
    default: goto bad;
    }
L_804DAC4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DAC8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DACAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3325(void)
{
    REGS();
    switch (pc) {
    case 0x804DACCu: goto L_804DACC;
    case 0x804DAD2u: goto L_804DAD2;
    case 0x804DAD8u: goto L_804DAD8;
    case 0x804DAE2u: goto L_804DAE2;
    case 0x804DAECu: goto L_804DAEC;
    case 0x804DAF4u: goto L_804DAF4;
    case 0x804DAFEu: goto L_804DAFE;
    case 0x804DB0Eu: goto L_804DB0E;
    case 0x804DB14u: goto L_804DB14;
    default: goto bad;
    }
L_804DACC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8052AD2u;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x804DAD3u; pc = t & ~1u; goto out; }
L_804DAD2: cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; r14 = 0x801DAD8u;
cyc -= 2; { u32 t = r14 + 3412; r14 = 0x804DAD9u; pc = t & ~1u; goto out; }
L_804DAD8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DAFE;
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; r14 = 0x807BAE2u;
cyc -= 2; { u32 t = r14 + 2930; r14 = 0x804DAE3u; pc = t & ~1u; goto out; }
L_804DAE2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DAEE;
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; r14 = 0x807BAECu;
cyc -= 2; { u32 t = r14 + 3132; r14 = 0x804DAEDu; pc = t & ~1u; goto out; }
L_804DAEC: cyc -= 2; goto L_804DAFE;
L_804DAEE: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r14 = 0x807BAF4u;
cyc -= 2; { u32 t = r14 + 2912; r14 = 0x804DAF5u; pc = t & ~1u; goto out; }
L_804DAF4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DAFE;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r14 = 0x807BAFEu;
cyc -= 2; { u32 t = r14 + 3114; r14 = 0x804DAFFu; pc = t & ~1u; goto out; }
L_804DAFE: cyc -= 2; r5 = 0x80D397Cu;
cyc -= 2; r4 = 0x2002A40u;
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x804AB0Eu;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x804DB0Fu; pc = t & ~1u; goto out; }
L_804DB0E: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x804DB28u; goto out; }
L_804DB14: cyc -= 2; r1 = 0x2017654u;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x804DB98u; goto out; }
    pc = 0x804DB1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3326(void)
{
    REGS();
    switch (pc) {
    case 0x804DB28u: goto L_804DB28;
    case 0x804DB2Eu: goto L_804DB2E;
    case 0x804DB48u: goto L_804DB48;
    case 0x804DB64u: goto L_804DB64;
    case 0x804DB68u: goto L_804DB68;
    case 0x804DB6Eu: goto L_804DB6E;
    case 0x804DB72u: goto L_804DB72;
    case 0x804DB7Cu: goto L_804DB7C;
    default: goto bad;
    }
L_804DB28: cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r14 = 0x807BB2Eu;
cyc -= 2; { u32 t = r14 + 3066; r14 = 0x804DB2Fu; pc = t & ~1u; goto out; }
L_804DB2E: cyc -= 2; r4 = 0x2033A90u;
cyc -= 2; r0 = 0x85Cu;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r5 = ldr16(r0 + 4);
cyc -= 2; r6 = ldr16(r0 + 6);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; w8(r1 + 5, r2);
cyc -= 2; r14 = 0x8051B48u;
cyc -= 2; { u32 t = r14 + 3404; r14 = 0x804DB49u; pc = t & ~1u; goto out; }
L_804DB48: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0x98u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r5, r5, r1);
cyc -= 2; w16(r0 + 4, r5);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; w16(r0 + 6, r6);
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; w16(r1 + 16, r0);
cyc -= 2; r14 = 0x8051B64u;
cyc -= 2; { u32 t = r14 + 3796; r14 = 0x804DB65u; pc = t & ~1u; goto out; }
L_804DB64: cyc -= 2; r14 = 0x804AB68u;
cyc -= 2; { u32 t = r14 + 324; r14 = 0x804DB69u; pc = t & ~1u; goto out; }
L_804DB68: cyc -= 2; r0 = 0xCAu; NZ(r0);
cyc -= 2; r14 = 0x807BB6Eu;
cyc -= 2; { u32 t = r14 + 2694; r14 = 0x804DB6Fu; pc = t & ~1u; goto out; }
L_804DB6E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804DB90u; goto out; }
L_804DB72: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x804FB7Cu;
cyc -= 2; { u32 t = r14 + 276; r14 = 0x804DB7Du; pc = t & ~1u; goto out; }
L_804DB7C: cyc -= 2; { pc = 0x804DB98u; goto out; }
    pc = 0x804DB7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3327(void)
{
    REGS();
    switch (pc) {
    case 0x804DB90u: goto L_804DB90;
    case 0x804DB98u: goto L_804DB98;
    case 0x804DB9Cu: goto L_804DB9C;
    case 0x804DBA2u: goto L_804DBA2;
    case 0x804DBA6u: goto L_804DBA6;
    case 0x804DBAEu: goto L_804DBAE;
    case 0x804DBB4u: goto L_804DBB4;
    default: goto bad;
    }
L_804DB90: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804FB98u;
cyc -= 2; { u32 t = r14 + 248; r14 = 0x804DB99u; pc = t & ~1u; goto out; }
L_804DB98: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804DB9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8053BA2u;
cyc -= 2; { u32 t = r14 + 1382; r14 = 0x804DBA3u; pc = t & ~1u; goto out; }
L_804DBA2: cyc -= 2; r14 = 0x8058BA6u;
cyc -= 2; { u32 t = r14 + 3086; r14 = 0x804DBA7u; pc = t & ~1u; goto out; }
L_804DBA6: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x804DBBCu; goto out; }
L_804DBAE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801CBB4u;
cyc -= 2; { u32 t = r14 + 1156; r14 = 0x804DBB5u; pc = t & ~1u; goto out; }
L_804DBB4: cyc -= 2; { pc = 0x804DDCEu; goto out; }
    pc = 0x804DBB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3328(void)
{
    REGS();
    switch (pc) {
    case 0x804DBBCu: goto L_804DBBC;
    case 0x804DBC2u: goto L_804DBC2;
    case 0x804DBCEu: goto L_804DBCE;
    case 0x804DBD8u: goto L_804DBD8;
    case 0x804DBE0u: goto L_804DBE0;
    case 0x804DBEAu: goto L_804DBEA;
    case 0x804DBF0u: goto L_804DBF0;
    case 0x804DBFAu: goto L_804DBFA;
    case 0x804DC04u: goto L_804DC04;
    case 0x804DC0Au: goto L_804DC0A;
    case 0x804DC14u: goto L_804DC14;
    case 0x804DC1Au: goto L_804DC1A;
    case 0x804DC24u: goto L_804DC24;
    case 0x804DC2Au: goto L_804DC2A;
    case 0x804DC2Eu: goto L_804DC2E;
    case 0x804DC34u: goto L_804DC34;
    default: goto bad;
    }
L_804DBBC: cyc -= 2; r0 = 0xDB4u;
cyc -= 2; r14 = 0x8018BC2u;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x804DBC3u; pc = t & ~1u; goto out; }
L_804DBC2: cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; r14 = 0x807BBCEu;
cyc -= 2; { u32 t = r14 + 2406; r14 = 0x804DBCFu; pc = t & ~1u; goto out; }
L_804DBCE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DBD8;
cyc -= 2; r0 = 0x80EE1B8u;
cyc -= 2; r14 = 0x8049BD8u;
cyc -= 2; { u32 t = r14 + 3872; r14 = 0x804DBD9u; pc = t & ~1u; goto out; }
L_804DBD8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x85u; NZ(r1);
cyc -= 2; r14 = 0x807BBE0u;
cyc -= 2; { u32 t = r14 + 2388; r14 = 0x804DBE1u; pc = t & ~1u; goto out; }
L_804DBE0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DBEA;
cyc -= 2; r0 = 0x80EE1D8u;
cyc -= 2; r14 = 0x8049BEAu;
cyc -= 2; { u32 t = r14 + 3854; r14 = 0x804DBEBu; pc = t & ~1u; goto out; }
L_804DBEA: cyc -= 2; r0 = 0x67u; NZ(r0);
cyc -= 2; r14 = 0x807BBF0u;
cyc -= 2; { u32 t = r14 + 2232; r14 = 0x804DBF1u; pc = t & ~1u; goto out; }
L_804DBF0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DC04;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BBFAu;
cyc -= 2; { u32 t = r14 + 2650; r14 = 0x804DBFBu; pc = t & ~1u; goto out; }
L_804DBFA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DC04;
cyc -= 2; r0 = 0x80EDED8u;
cyc -= 2; r14 = 0x8049C04u;
cyc -= 2; { u32 t = r14 + 3828; r14 = 0x804DC05u; pc = t & ~1u; goto out; }
L_804DC04: cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; r14 = 0x801DC0Au;
cyc -= 2; { u32 t = r14 + 3106; r14 = 0x804DC0Bu; pc = t & ~1u; goto out; }
L_804DC0A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DC14;
cyc -= 2; r0 = 0x80EDF48u;
cyc -= 2; r14 = 0x8049C14u;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x804DC15u; pc = t & ~1u; goto out; }
L_804DC14: cyc -= 2; r0 = 0x33u; NZ(r0);
cyc -= 2; r14 = 0x801DC1Au;
cyc -= 2; { u32 t = r14 + 3090; r14 = 0x804DC1Bu; pc = t & ~1u; goto out; }
L_804DC1A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DC24;
cyc -= 2; r0 = 0x80EDF68u;
cyc -= 2; r14 = 0x8049C24u;
cyc -= 2; { u32 t = r14 + 3796; r14 = 0x804DC25u; pc = t & ~1u; goto out; }
L_804DC24: cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; r14 = 0x807BC2Au;
cyc -= 2; { u32 t = r14 + 2602; r14 = 0x804DC2Bu; pc = t & ~1u; goto out; }
L_804DC2A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804DC54u; goto out; }
L_804DC2E: cyc -= 2; r0 = 0x80EDF88u;
cyc -= 2; r14 = 0x8049C34u;
cyc -= 2; { u32 t = r14 + 3780; r14 = 0x804DC35u; pc = t & ~1u; goto out; }
L_804DC34: cyc -= 2; { pc = 0x804DC5Au; goto out; }
    pc = 0x804DC36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3329(void)
{
    REGS();
    switch (pc) {
    case 0x804DC54u: goto L_804DC54;
    case 0x804DC5Au: goto L_804DC5A;
    case 0x804DC60u: goto L_804DC60;
    case 0x804DC64u: goto L_804DC64;
    case 0x804DC6Cu: goto L_804DC6C;
    case 0x804DC72u: goto L_804DC72;
    case 0x804DC76u: goto L_804DC76;
    case 0x804DC7Cu: goto L_804DC7C;
    case 0x804DC80u: goto L_804DC80;
    case 0x804DC86u: goto L_804DC86;
    case 0x804DC8Au: goto L_804DC8A;
    case 0x804DC90u: goto L_804DC90;
    case 0x804DC94u: goto L_804DC94;
    case 0x804DC9Au: goto L_804DC9A;
    case 0x804DC9Eu: goto L_804DC9E;
    case 0x804DCA4u: goto L_804DCA4;
    case 0x804DCA8u: goto L_804DCA8;
    case 0x804DCAEu: goto L_804DCAE;
    default: goto bad;
    }
L_804DC54: cyc -= 2; r0 = 0x80EE308u;
cyc -= 2; r14 = 0x8049C5Au;
cyc -= 2; { u32 t = r14 + 3742; r14 = 0x804DC5Bu; pc = t & ~1u; goto out; }
L_804DC5A: cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; r14 = 0x801DC60u;
cyc -= 2; { u32 t = r14 + 3020; r14 = 0x804DC61u; pc = t & ~1u; goto out; }
L_804DC60: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804DCE6u; goto out; }
L_804DC64: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) { pc = 0x804DCE6u; goto out; }
L_804DC6C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r14 = 0x807BC72u;
cyc -= 2; { u32 t = r14 + 2530; r14 = 0x804DC73u; pc = t & ~1u; goto out; }
L_804DC72: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804DCE0u; goto out; }
L_804DC76: cyc -= 2; r0 = 0x2Fu; NZ(r0);
cyc -= 2; r14 = 0x807BC7Cu;
cyc -= 2; { u32 t = r14 + 2520; r14 = 0x804DC7Du; pc = t & ~1u; goto out; }
L_804DC7C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804DCE0u; goto out; }
L_804DC80: cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r14 = 0x807BC86u;
cyc -= 2; { u32 t = r14 + 2510; r14 = 0x804DC87u; pc = t & ~1u; goto out; }
L_804DC86: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804DCE0u; goto out; }
L_804DC8A: cyc -= 2; r0 = 0x2Bu; NZ(r0);
cyc -= 2; r14 = 0x807BC90u;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x804DC91u; pc = t & ~1u; goto out; }
L_804DC90: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804DCBCu; goto out; }
L_804DC94: cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r14 = 0x807BC9Au;
cyc -= 2; { u32 t = r14 + 2490; r14 = 0x804DC9Bu; pc = t & ~1u; goto out; }
L_804DC9A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804DCBCu; goto out; }
L_804DC9E: cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; r14 = 0x807BCA4u;
cyc -= 2; { u32 t = r14 + 2480; r14 = 0x804DCA5u; pc = t & ~1u; goto out; }
L_804DCA4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804DCBCu; goto out; }
L_804DCA8: cyc -= 2; r0 = 0x80EDFA8u;
cyc -= 2; r14 = 0x8049CAEu;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x804DCAFu; pc = t & ~1u; goto out; }
L_804DCAE: cyc -= 2; { pc = 0x804DCE6u; goto out; }
    pc = 0x804DCB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3330(void)
{
    REGS();
    switch (pc) {
    case 0x804DCBCu: goto L_804DCBC;
    case 0x804DCC2u: goto L_804DCC2;
    case 0x804DCC6u: goto L_804DCC6;
    case 0x804DCCCu: goto L_804DCCC;
    default: goto bad;
    }
L_804DCBC: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r14 = 0x807BCC2u;
cyc -= 2; { u32 t = r14 + 2450; r14 = 0x804DCC3u; pc = t & ~1u; goto out; }
L_804DCC2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804DCD4u; goto out; }
L_804DCC6: cyc -= 2; r0 = 0x80EDFC8u;
cyc -= 2; r14 = 0x8049CCCu;
cyc -= 2; { u32 t = r14 + 3628; r14 = 0x804DCCDu; pc = t & ~1u; goto out; }
L_804DCCC: cyc -= 2; { pc = 0x804DCE6u; goto out; }
    pc = 0x804DCCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3331(void)
{
    REGS();
    switch (pc) {
    case 0x804DCD4u: goto L_804DCD4;
    case 0x804DCDAu: goto L_804DCDA;
    default: goto bad;
    }
L_804DCD4: cyc -= 2; r0 = 0x80EE008u;
cyc -= 2; r14 = 0x8049CDAu;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x804DCDBu; pc = t & ~1u; goto out; }
L_804DCDA: cyc -= 2; { pc = 0x804DCE6u; goto out; }
    pc = 0x804DCDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3332(void)
{
    REGS();
    switch (pc) {
    case 0x804DCE0u: goto L_804DCE0;
    case 0x804DCE6u: goto L_804DCE6;
    case 0x804DCECu: goto L_804DCEC;
    case 0x804DCF0u: goto L_804DCF0;
    case 0x804DCF6u: goto L_804DCF6;
    default: goto bad;
    }
L_804DCE0: cyc -= 2; r0 = 0x80EDFE8u;
cyc -= 2; r14 = 0x8049CE6u;
cyc -= 2; { u32 t = r14 + 3602; r14 = 0x804DCE7u; pc = t & ~1u; goto out; }
L_804DCE6: cyc -= 2; r0 = 0x2Bu; NZ(r0);
cyc -= 2; r14 = 0x807BCECu;
cyc -= 2; { u32 t = r14 + 2408; r14 = 0x804DCEDu; pc = t & ~1u; goto out; }
L_804DCEC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804DD00u; goto out; }
L_804DCF0: cyc -= 2; r0 = 0x80EE048u;
cyc -= 2; r14 = 0x8049CF6u;
cyc -= 2; { u32 t = r14 + 3586; r14 = 0x804DCF7u; pc = t & ~1u; goto out; }
L_804DCF6: cyc -= 2; { pc = 0x804DD36u; goto out; }
    pc = 0x804DCF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3333(void)
{
    REGS();
    switch (pc) {
    case 0x804DD00u: goto L_804DD00;
    case 0x804DD06u: goto L_804DD06;
    case 0x804DD0Au: goto L_804DD0A;
    case 0x804DD10u: goto L_804DD10;
    default: goto bad;
    }
L_804DD00: cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r14 = 0x807BD06u;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x804DD07u; pc = t & ~1u; goto out; }
L_804DD06: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804DD18u; goto out; }
L_804DD0A: cyc -= 2; r0 = 0x80EE068u;
cyc -= 2; r14 = 0x8049D10u;
cyc -= 2; { u32 t = r14 + 3560; r14 = 0x804DD11u; pc = t & ~1u; goto out; }
L_804DD10: cyc -= 2; { pc = 0x804DD36u; goto out; }
    pc = 0x804DD12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3334(void)
{
    REGS();
    switch (pc) {
    case 0x804DD18u: goto L_804DD18;
    case 0x804DD1Eu: goto L_804DD1E;
    case 0x804DD22u: goto L_804DD22;
    case 0x804DD28u: goto L_804DD28;
    default: goto bad;
    }
L_804DD18: cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; r14 = 0x807BD1Eu;
cyc -= 2; { u32 t = r14 + 2358; r14 = 0x804DD1Fu; pc = t & ~1u; goto out; }
L_804DD1E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804DD30u; goto out; }
L_804DD22: cyc -= 2; r0 = 0x80EE088u;
cyc -= 2; r14 = 0x8049D28u;
cyc -= 2; { u32 t = r14 + 3536; r14 = 0x804DD29u; pc = t & ~1u; goto out; }
L_804DD28: cyc -= 2; { pc = 0x804DD36u; goto out; }
    pc = 0x804DD2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3335(void)
{
    REGS();
    switch (pc) {
    case 0x804DD30u: goto L_804DD30;
    case 0x804DD36u: goto L_804DD36;
    case 0x804DD44u: goto L_804DD44;
    case 0x804DD4Eu: goto L_804DD4E;
    case 0x804DD58u: goto L_804DD58;
    case 0x804DD62u: goto L_804DD62;
    case 0x804DD6Cu: goto L_804DD6C;
    case 0x804DD72u: goto L_804DD72;
    case 0x804DD7Cu: goto L_804DD7C;
    case 0x804DD86u: goto L_804DD86;
    case 0x804DD94u: goto L_804DD94;
    case 0x804DD9Eu: goto L_804DD9E;
    case 0x804DDACu: goto L_804DDAC;
    case 0x804DDB6u: goto L_804DDB6;
    case 0x804DDCAu: goto L_804DDCA;
    case 0x804DDCEu: goto L_804DDCE;
    default: goto bad;
    }
L_804DD30: cyc -= 2; r0 = 0x80EE028u;
cyc -= 2; r14 = 0x8049D36u;
cyc -= 2; { u32 t = r14 + 3522; r14 = 0x804DD37u; pc = t & ~1u; goto out; }
L_804DD36: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_804DD6C;
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; r14 = 0x801DD44u;
cyc -= 2; { u32 t = r14 + 2792; r14 = 0x804DD45u; pc = t & ~1u; goto out; }
L_804DD44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DD6C;
cyc -= 2; r0 = 0x2Bu; NZ(r0);
cyc -= 2; r14 = 0x807BD4Eu;
cyc -= 2; { u32 t = r14 + 2310; r14 = 0x804DD4Fu; pc = t & ~1u; goto out; }
L_804DD4E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DD66;
cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r14 = 0x807BD58u;
cyc -= 2; { u32 t = r14 + 2300; r14 = 0x804DD59u; pc = t & ~1u; goto out; }
L_804DD58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DD66;
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; r14 = 0x807BD62u;
cyc -= 2; { u32 t = r14 + 2290; r14 = 0x804DD63u; pc = t & ~1u; goto out; }
L_804DD62: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DD6C;
L_804DD66: cyc -= 2; r0 = 0x80EE0A8u;
cyc -= 2; r14 = 0x8049D6Cu;
cyc -= 2; { u32 t = r14 + 3468; r14 = 0x804DD6Du; pc = t & ~1u; goto out; }
L_804DD6C: cyc -= 2; r0 = 0xCDu; NZ(r0);
cyc -= 2; r14 = 0x807BD72u;
cyc -= 2; { u32 t = r14 + 2178; r14 = 0x804DD73u; pc = t & ~1u; goto out; }
L_804DD72: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DD86;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r14 = 0x807BD7Cu;
cyc -= 2; { u32 t = r14 + 1836; r14 = 0x804DD7Du; pc = t & ~1u; goto out; }
L_804DD7C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DD86;
cyc -= 2; r0 = 0x80EE108u;
cyc -= 2; r14 = 0x8049D86u;
cyc -= 2; { u32 t = r14 + 3442; r14 = 0x804DD87u; pc = t & ~1u; goto out; }
L_804DD86: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_804DD9E;
cyc -= 2; r0 = 0x1Du; NZ(r0);
cyc -= 2; r14 = 0x807BD94u;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x804DD95u; pc = t & ~1u; goto out; }
L_804DD94: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DD9E;
cyc -= 2; r0 = 0x80EE0C8u;
cyc -= 2; r14 = 0x8049D9Eu;
cyc -= 2; { u32 t = r14 + 3418; r14 = 0x804DD9Fu; pc = t & ~1u; goto out; }
L_804DD9E: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) goto L_804DDB6;
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807BDACu;
cyc -= 2; { u32 t = r14 + 2216; r14 = 0x804DDADu; pc = t & ~1u; goto out; }
L_804DDAC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DDB6;
cyc -= 2; r0 = 0x80EE0E8u;
cyc -= 2; r14 = 0x8049DB6u;
cyc -= 2; { u32 t = r14 + 3394; r14 = 0x804DDB7u; pc = t & ~1u; goto out; }
L_804DDB6: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r1 = v << 20; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DDCA;
cyc -= 2; r0 = 0x80EE1F8u;
cyc -= 2; r14 = 0x8049DCAu;
cyc -= 2; { u32 t = r14 + 3374; r14 = 0x804DDCBu; pc = t & ~1u; goto out; }
L_804DDCA: cyc -= 2; r14 = 0x804DDCEu;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x804DDCFu; pc = t & ~1u; goto out; }
L_804DDCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DDD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3336(void)
{
    REGS();
    switch (pc) {
    case 0x804DDECu: goto L_804DDEC;
    case 0x804DE02u: goto L_804DE02;
    default: goto bad;
    }
L_804DDEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r1 = v << 20; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DE02;
cyc -= 2; r0 = 0x80EE1F8u;
cyc -= 2; r14 = 0x8049E02u;
cyc -= 2; { u32 t = r14 + 3318; r14 = 0x804DE03u; pc = t & ~1u; goto out; }
L_804DE02: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DE04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3337(void)
{
    REGS();
    switch (pc) {
    case 0x804DE0Cu: goto L_804DE0C;
    case 0x804DE10u: goto L_804DE10;
    default: goto bad;
    }
L_804DE0C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x80EE370u;
L_804DE10: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; r5 = lsl_r(r5, r0 & 255, &fc); NZ(r5);
cyc -= 2; { pc = 0x804DE38u; goto out; }
    pc = 0x804DE1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3338(void)
{
    REGS();
    switch (pc) {
    case 0x804DE24u: goto L_804DE24;
    case 0x804DE36u: goto L_804DE36;
    case 0x804DE38u: goto L_804DE38;
    case 0x804DE3Eu: goto L_804DE3E;
    case 0x804DE44u: goto L_804DE44;
    case 0x804DE48u: goto L_804DE48;
    default: goto bad;
    }
L_804DE24: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DE36;
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFE36u;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x804DE37u; pc = t & ~1u; goto out; }
L_804DE36: cyc -= 2; ADDS(r4, r4, 0x6u);
L_804DE38: cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804DE24u; goto out; } goto L_804DE24; }
L_804DE3E: cyc -= 2; r0 = 0xCEu; NZ(r0);
cyc -= 2; r14 = 0x807BE44u;
cyc -= 2; { u32 t = r14 + 1968; r14 = 0x804DE45u; pc = t & ~1u; goto out; }
L_804DE44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804DE76u; goto out; }
L_804DE48: cyc -= 2; r4 = 0x80EE3BEu;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; r5 = lsl_r(r5, r0 & 255, &fc); NZ(r5);
cyc -= 2; { pc = 0x804DE70u; goto out; }
    pc = 0x804DE54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3339(void)
{
    REGS();
    switch (pc) {
    case 0x804DE5Cu: goto L_804DE5C;
    case 0x804DE6Eu: goto L_804DE6E;
    case 0x804DE70u: goto L_804DE70;
    case 0x804DE76u: goto L_804DE76;
    case 0x804DE7Cu: goto L_804DE7C;
    case 0x804DE80u: goto L_804DE80;
    default: goto bad;
    }
L_804DE5C: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DE6E;
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFE6Eu;
cyc -= 2; { u32 t = r14 + 824; r14 = 0x804DE6Fu; pc = t & ~1u; goto out; }
L_804DE6E: cyc -= 2; ADDS(r4, r4, 0x6u);
L_804DE70: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804DE5Cu; goto out; } goto L_804DE5C; }
L_804DE76: cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807BE7Cu;
cyc -= 2; { u32 t = r14 + 2008; r14 = 0x804DE7Du; pc = t & ~1u; goto out; }
L_804DE7C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804DEAEu; goto out; }
L_804DE80: cyc -= 2; r4 = 0x80EE3D0u;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; r5 = lsl_r(r5, r0 & 255, &fc); NZ(r5);
cyc -= 2; { pc = 0x804DEA8u; goto out; }
    pc = 0x804DE8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3340(void)
{
    REGS();
    switch (pc) {
    case 0x804DE94u: goto L_804DE94;
    case 0x804DEA6u: goto L_804DEA6;
    case 0x804DEA8u: goto L_804DEA8;
    case 0x804DEAEu: goto L_804DEAE;
    case 0x804DEB0u: goto L_804DEB0;
    case 0x804DEB4u: goto L_804DEB4;
    default: goto bad;
    }
L_804DE94: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DEA6;
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFEA6u;
cyc -= 2; { u32 t = r14 + 768; r14 = 0x804DEA7u; pc = t & ~1u; goto out; }
L_804DEA6: cyc -= 2; ADDS(r4, r4, 0x6u);
L_804DEA8: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804DE94u; goto out; } goto L_804DE94; }
L_804DEAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804DEB0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEB4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3341(void)
{
    REGS();
    switch (pc) {
    case 0x804DEB8u: goto L_804DEB8;
    case 0x804DEBCu: goto L_804DEBC;
    default: goto bad;
    }
L_804DEB8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEBC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3342(void)
{
    REGS();
    switch (pc) {
    case 0x804DEC0u: goto L_804DEC0;
    case 0x804DEC4u: goto L_804DEC4;
    default: goto bad;
    }
L_804DEC0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEC4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3343(void)
{
    REGS();
    switch (pc) {
    case 0x804DEC8u: goto L_804DEC8;
    case 0x804DECCu: goto L_804DECC;
    default: goto bad;
    }
L_804DEC8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DECC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DECEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3344(void)
{
    REGS();
    switch (pc) {
    case 0x804DED0u: goto L_804DED0;
    case 0x804DED4u: goto L_804DED4;
    default: goto bad;
    }
L_804DED0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DED4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DED6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3345(void)
{
    REGS();
    switch (pc) {
    case 0x804DED8u: goto L_804DED8;
    case 0x804DEDCu: goto L_804DEDC;
    default: goto bad;
    }
L_804DED8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3346(void)
{
    REGS();
    switch (pc) {
    case 0x804DEE0u: goto L_804DEE0;
    case 0x804DEE4u: goto L_804DEE4;
    default: goto bad;
    }
L_804DEE0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEE4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3347(void)
{
    REGS();
    switch (pc) {
    case 0x804DEE8u: goto L_804DEE8;
    case 0x804DEECu: goto L_804DEEC;
    default: goto bad;
    }
L_804DEE8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEEC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3348(void)
{
    REGS();
    switch (pc) {
    case 0x804DEF0u: goto L_804DEF0;
    case 0x804DEF4u: goto L_804DEF4;
    default: goto bad;
    }
L_804DEF0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3349(void)
{
    REGS();
    switch (pc) {
    case 0x804DEF8u: goto L_804DEF8;
    case 0x804DEFCu: goto L_804DEFC;
    default: goto bad;
    }
L_804DEF8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEFC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3350(void)
{
    REGS();
    switch (pc) {
    case 0x804DF00u: goto L_804DF00;
    case 0x804DF04u: goto L_804DF04;
    default: goto bad;
    }
L_804DF00: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DF04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DF06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3351(void)
{
    REGS();
    switch (pc) {
    case 0x804DF08u: goto L_804DF08;
    case 0x804DF0Cu: goto L_804DF0C;
    default: goto bad;
    }
L_804DF08: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DF0C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DF0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3352(void)
{
    REGS();
    switch (pc) {
    case 0x804DF10u: goto L_804DF10;
    case 0x804DF14u: goto L_804DF14;
    default: goto bad;
    }
L_804DF10: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DF14: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DF16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3353(void)
{
    REGS();
    switch (pc) {
    case 0x804DF18u: goto L_804DF18;
    case 0x804DF20u: goto L_804DF20;
    default: goto bad;
    }
L_804DF18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807BF20u;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x804DF21u; pc = t & ~1u; goto out; }
L_804DF20: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804DF2A;
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x80EFFD4u;
cyc -= 2; w32(r1 + 112, r0);
L_804DF2A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DF2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3354(void)
{
    REGS();
    switch (pc) {
    case 0x804DF38u: goto L_804DF38;
    case 0x804DF40u: goto L_804DF40;
    case 0x804DF4Au: goto L_804DF4A;
    case 0x804DF5Au: goto L_804DF5A;
    case 0x804DF5Eu: goto L_804DF5E;
    case 0x804DF64u: goto L_804DF64;
    case 0x804DF72u: goto L_804DF72;
    case 0x804DF7Eu: goto L_804DF7E;
    case 0x804DF88u: goto L_804DF88;
    case 0x804DF92u: goto L_804DF92;
    default: goto bad;
    }
L_804DF38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807BF40u;
cyc -= 2; { u32 t = r14 + 1812; r14 = 0x804DF41u; pc = t & ~1u; goto out; }
L_804DF40: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DF54;
cyc -= 2; r0 = 0x80EFC84u;
cyc -= 2; r14 = 0x8049F4Au;
cyc -= 2; { u32 t = r14 + 2990; r14 = 0x804DF4Bu; pc = t & ~1u; goto out; }
L_804DF4A: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
L_804DF54: cyc -= 2; r0 = 0x9Bu; NZ(r0);
cyc -= 2; r14 = 0x807BF5Au;
cyc -= 2; { u32 t = r14 + 1690; r14 = 0x804DF5Bu; pc = t & ~1u; goto out; }
L_804DF5A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804DFB0u; goto out; }
L_804DF5E: cyc -= 2; r0 = 0x80EFE34u;
cyc -= 2; r14 = 0x8049F64u;
cyc -= 2; { u32 t = r14 + 2964; r14 = 0x804DF65u; pc = t & ~1u; goto out; }
L_804DF64: cyc -= 2; r4 = 0x4072u;
cyc -= 2; r1 = 0x96u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079F72u;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x804DF73u; pc = t & ~1u; goto out; }
L_804DF72: cyc -= 2; r1 = 0xA6u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079F7Eu;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x804DF7Fu; pc = t & ~1u; goto out; }
L_804DF7E: cyc -= 2; r1 = 0x266u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079F88u;
cyc -= 2; { u32 t = r14 + 3504; r14 = 0x804DF89u; pc = t & ~1u; goto out; }
L_804DF88: cyc -= 2; r1 = 0x2A6u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079F92u;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x804DF93u; pc = t & ~1u; goto out; }
L_804DF92: cyc -= 2; { pc = 0x804E03Eu; goto out; }
    pc = 0x804DF94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3355(void)
{
    REGS();
    switch (pc) {
    case 0x804DFB0u: goto L_804DFB0;
    case 0x804DFB6u: goto L_804DFB6;
    case 0x804DFC0u: goto L_804DFC0;
    case 0x804DFCCu: goto L_804DFCC;
    case 0x804DFD6u: goto L_804DFD6;
    case 0x804DFE0u: goto L_804DFE0;
    case 0x804DFE6u: goto L_804DFE6;
    case 0x804DFECu: goto L_804DFEC;
    case 0x804DFF0u: goto L_804DFF0;
    case 0x804DFF6u: goto L_804DFF6;
    default: goto bad;
    }
L_804DFB0: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807BFB6u;
cyc -= 2; { u32 t = r14 + 1266; r14 = 0x804DFB7u; pc = t & ~1u; goto out; }
L_804DFB6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804DFE0;
cyc -= 2; r0 = 0x80EFF24u;
cyc -= 2; r14 = 0x8049FC0u;
cyc -= 2; { u32 t = r14 + 2872; r14 = 0x804DFC1u; pc = t & ~1u; goto out; }
L_804DFC0: cyc -= 2; r4 = 0x4072u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x9Eu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079FCCu;
cyc -= 2; { u32 t = r14 + 3436; r14 = 0x804DFCDu; pc = t & ~1u; goto out; }
L_804DFCC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x9Fu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079FD6u;
cyc -= 2; { u32 t = r14 + 3426; r14 = 0x804DFD7u; pc = t & ~1u; goto out; }
L_804DFD6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079FE0u;
cyc -= 2; { u32 t = r14 + 3416; r14 = 0x804DFE1u; pc = t & ~1u; goto out; }
L_804DFE0: cyc -= 2; r0 = 0x80EFE84u;
cyc -= 2; r14 = 0x8049FE6u;
cyc -= 2; { u32 t = r14 + 2834; r14 = 0x804DFE7u; pc = t & ~1u; goto out; }
L_804DFE6: cyc -= 2; r0 = 0x42u; NZ(r0);
cyc -= 2; r14 = 0x807BFECu;
cyc -= 2; { u32 t = r14 + 1212; r14 = 0x804DFEDu; pc = t & ~1u; goto out; }
L_804DFEC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E008u; goto out; }
L_804DFF0: cyc -= 2; r0 = 0x80EFEA4u;
cyc -= 2; r14 = 0x8049FF6u;
cyc -= 2; { u32 t = r14 + 2818; r14 = 0x804DFF7u; pc = t & ~1u; goto out; }
L_804DFF6: cyc -= 2; { pc = 0x804E00Eu; goto out; }
    pc = 0x804DFF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3356(void)
{
    REGS();
    switch (pc) {
    case 0x804E008u: goto L_804E008;
    case 0x804E00Eu: goto L_804E00E;
    case 0x804E01Cu: goto L_804E01C;
    case 0x804E028u: goto L_804E028;
    case 0x804E02Eu: goto L_804E02E;
    case 0x804E038u: goto L_804E038;
    case 0x804E03Eu: goto L_804E03E;
    case 0x804E042u: goto L_804E042;
    default: goto bad;
    }
L_804E008: cyc -= 2; r0 = 0x80EFEC4u;
cyc -= 2; r14 = 0x804A00Eu;
cyc -= 2; { u32 t = r14 + 2794; r14 = 0x804E00Fu; pc = t & ~1u; goto out; }
L_804E00E: cyc -= 2; r4 = 0x4072u;
cyc -= 2; r1 = 0x96u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A01Cu;
cyc -= 2; { u32 t = r14 + 3356; r14 = 0x804E01Du; pc = t & ~1u; goto out; }
L_804E01C: cyc -= 2; r1 = 0xA6u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A028u;
cyc -= 2; { u32 t = r14 + 3344; r14 = 0x804E029u; pc = t & ~1u; goto out; }
L_804E028: cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x807C02Eu;
cyc -= 2; { u32 t = r14 + 1478; r14 = 0x804E02Fu; pc = t & ~1u; goto out; }
L_804E02E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E03E;
cyc -= 2; r0 = 0x80EFF54u;
cyc -= 2; r14 = 0x804A038u;
cyc -= 2; { u32 t = r14 + 2752; r14 = 0x804E039u; pc = t & ~1u; goto out; }
L_804E038: cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x807C03Eu;
cyc -= 2; { u32 t = r14 + 1818; r14 = 0x804E03Fu; pc = t & ~1u; goto out; }
L_804E03E: cyc -= 2; r14 = 0x80AE042u;
cyc -= 2; { u32 t = r14 + 1954; r14 = 0x804E043u; pc = t & ~1u; goto out; }
L_804E042: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E044u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3357(void)
{
    REGS();
    switch (pc) {
    case 0x804E050u: goto L_804E050;
    case 0x804E058u: goto L_804E058;
    case 0x804E05Cu: goto L_804E05C;
    case 0x804E064u: goto L_804E064;
    case 0x804E070u: goto L_804E070;
    case 0x804E07Cu: goto L_804E07C;
    case 0x804E086u: goto L_804E086;
    case 0x804E0AAu: goto L_804E0AA;
    case 0x804E0C2u: goto L_804E0C2;
    case 0x804E0CCu: goto L_804E0CC;
    case 0x804E0D8u: goto L_804E0D8;
    case 0x804E0DEu: goto L_804E0DE;
    default: goto bad;
    }
L_804E050: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807C058u;
cyc -= 2; { u32 t = r14 + 1792; r14 = 0x804E059u; pc = t & ~1u; goto out; }
L_804E058: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804E05C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x807C064u;
cyc -= 2; { u32 t = r14 + 1520; r14 = 0x804E065u; pc = t & ~1u; goto out; }
L_804E064: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r6 = v >> 31; NZ(r6); }
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807C070u;
cyc -= 2; { u32 t = r14 + 1508; r14 = 0x804E071u; pc = t & ~1u; goto out; }
L_804E070: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E076;
cyc -= 2; r6 = 0x2u; NZ(r6);
L_804E076: cyc -= 2; r0 = 0x55u; NZ(r0);
cyc -= 2; r14 = 0x807C07Cu;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x804E07Du; pc = t & ~1u; goto out; }
L_804E07C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E082;
cyc -= 2; r6 = 0x3u; NZ(r6);
L_804E082: cyc -= 2; r14 = 0x8000086u;
cyc -= 2; { u32 t = r14 + 3602; r14 = 0x804E087u; pc = t & ~1u; goto out; }
L_804E086: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80F038Cu;
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r5 = 0x1Fu; NZ(r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; r1 = 0x80F02ECu;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x804A0AAu;
cyc -= 2; { u32 t = r14 + 2638; r14 = 0x804E0ABu; pc = t & ~1u; goto out; }
L_804E0AA: cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r6 = v >> 4; NZ(r6); }
cyc -= 2; { u32 v = r4; fc = (v >> 7) & 1; r4 = v >> 8; NZ(r4); }
cyc -= 2; r1 = 0x80F043Cu;
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 &= r5; NZ(r4);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; r0 = 0xC6u; NZ(r0);
cyc -= 2; r14 = 0x807C0C2u;
cyc -= 2; { u32 t = r14 + 1330; r14 = 0x804E0C3u; pc = t & ~1u; goto out; }
L_804E0C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E0CE;
cyc -= 2; r0 = 0xC6u; NZ(r0);
cyc -= 2; r14 = 0x807C0CCu;
cyc -= 2; { u32 t = r14 + 1548; r14 = 0x804E0CDu; pc = t & ~1u; goto out; }
L_804E0CC: cyc -= 2; r6 = 0xEu; NZ(r6);
L_804E0CE: cyc -= 2; { u32 v = r6; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x80F0450u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x804B0D8u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x804E0D9u; pc = t & ~1u; goto out; }
L_804E0D8: cyc -= 2; r0 = 0x80100000u;
cyc -= 2; r14 = 0x80A20DEu;
cyc -= 2; { u32 t = r14 + 2466; r14 = 0x804E0DFu; pc = t & ~1u; goto out; }
L_804E0DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E0E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3358(void)
{
    REGS();
    switch (pc) {
    case 0x804E0F4u: goto L_804E0F4;
    case 0x804E0F8u: goto L_804E0F8;
    case 0x804E100u: goto L_804E100;
    case 0x804E104u: goto L_804E104;
    case 0x804E10Au: goto L_804E10A;
    default: goto bad;
    }
L_804E0F4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E0F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x807C100u;
cyc -= 2; { u32 t = r14 + 1364; r14 = 0x804E101u; pc = t & ~1u; goto out; }
L_804E100: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E110u; goto out; }
L_804E104: cyc -= 2; r0 = 0x80F129Cu;
cyc -= 2; r14 = 0x804A10Au;
cyc -= 2; { u32 t = r14 + 2542; r14 = 0x804E10Bu; pc = t & ~1u; goto out; }
L_804E10A: cyc -= 2; { pc = 0x804E116u; goto out; }
    pc = 0x804E10Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3359(void)
{
    REGS();
    switch (pc) {
    case 0x804E110u: goto L_804E110;
    case 0x804E116u: goto L_804E116;
    default: goto bad;
    }
L_804E110: cyc -= 2; r0 = 0x80F12BCu;
cyc -= 2; r14 = 0x804A116u;
cyc -= 2; { u32 t = r14 + 2530; r14 = 0x804E117u; pc = t & ~1u; goto out; }
L_804E116: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E118u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3360(void)
{
    REGS();
    switch (pc) {
    case 0x804E11Cu: goto L_804E11C;
    case 0x804E120u: goto L_804E120;
    case 0x804E128u: goto L_804E128;
    case 0x804E12Cu: goto L_804E12C;
    case 0x804E132u: goto L_804E132;
    default: goto bad;
    }
L_804E11C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E120: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r14 = 0x807C128u;
cyc -= 2; { u32 t = r14 + 1324; r14 = 0x804E129u; pc = t & ~1u; goto out; }
L_804E128: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804E138u; goto out; }
L_804E12C: cyc -= 2; r0 = 0x80F13C4u;
cyc -= 2; r14 = 0x804A132u;
cyc -= 2; { u32 t = r14 + 2502; r14 = 0x804E133u; pc = t & ~1u; goto out; }
L_804E132: cyc -= 2; { pc = 0x804E160u; goto out; }
    pc = 0x804E134u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3361(void)
{
    REGS();
    switch (pc) {
    case 0x804E138u: goto L_804E138;
    case 0x804E13Eu: goto L_804E13E;
    case 0x804E142u: goto L_804E142;
    case 0x804E148u: goto L_804E148;
    default: goto bad;
    }
L_804E138: cyc -= 2; r0 = 0x2Fu; NZ(r0);
cyc -= 2; r14 = 0x807C13Eu;
cyc -= 2; { u32 t = r14 + 1302; r14 = 0x804E13Fu; pc = t & ~1u; goto out; }
L_804E13E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804E150u; goto out; }
L_804E142: cyc -= 2; r0 = 0x80F13E4u;
cyc -= 2; r14 = 0x804A148u;
cyc -= 2; { u32 t = r14 + 2480; r14 = 0x804E149u; pc = t & ~1u; goto out; }
L_804E148: cyc -= 2; { pc = 0x804E160u; goto out; }
    pc = 0x804E14Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3362(void)
{
    REGS();
    switch (pc) {
    case 0x804E150u: goto L_804E150;
    case 0x804E156u: goto L_804E156;
    case 0x804E160u: goto L_804E160;
    default: goto bad;
    }
L_804E150: cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r14 = 0x807C156u;
cyc -= 2; { u32 t = r14 + 1278; r14 = 0x804E157u; pc = t & ~1u; goto out; }
L_804E156: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E160;
cyc -= 2; r0 = 0x80F1404u;
cyc -= 2; r14 = 0x804A160u;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x804E161u; pc = t & ~1u; goto out; }
L_804E160: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3363(void)
{
    REGS();
    switch (pc) {
    case 0x804E168u: goto L_804E168;
    case 0x804E16Cu: goto L_804E16C;
    default: goto bad;
    }
L_804E168: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E16C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E16Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3364(void)
{
    REGS();
    switch (pc) {
    case 0x804E170u: goto L_804E170;
    case 0x804E174u: goto L_804E174;
    default: goto bad;
    }
L_804E170: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E174: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3365(void)
{
    REGS();
    switch (pc) {
    case 0x804E178u: goto L_804E178;
    case 0x804E17Cu: goto L_804E17C;
    case 0x804E184u: goto L_804E184;
    case 0x804E18Au: goto L_804E18A;
    case 0x804E194u: goto L_804E194;
    case 0x804E19Eu: goto L_804E19E;
    case 0x804E1ACu: goto L_804E1AC;
    default: goto bad;
    }
L_804E178: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E17C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80F17A8u;
cyc -= 2; r14 = 0x804A184u;
cyc -= 2; { u32 t = r14 + 2420; r14 = 0x804E185u; pc = t & ~1u; goto out; }
L_804E184: cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; r14 = 0x807C18Au;
cyc -= 2; { u32 t = r14 + 798; r14 = 0x804E18Bu; pc = t & ~1u; goto out; }
L_804E18A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E19E;
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r14 = 0x807C194u;
cyc -= 2; { u32 t = r14 + 1216; r14 = 0x804E195u; pc = t & ~1u; goto out; }
L_804E194: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E19E;
cyc -= 2; r0 = 0x80F17C8u;
cyc -= 2; r14 = 0x804A19Eu;
cyc -= 2; { u32 t = r14 + 2394; r14 = 0x804E19Fu; pc = t & ~1u; goto out; }
L_804E19E: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_804E1AC;
cyc -= 2; r0 = 0x80F17E8u;
cyc -= 2; r14 = 0x804A1ACu;
cyc -= 2; { u32 t = r14 + 2380; r14 = 0x804E1ADu; pc = t & ~1u; goto out; }
L_804E1AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E1AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3366(void)
{
    REGS();
    switch (pc) {
    case 0x804E1C0u: goto L_804E1C0;
    case 0x804E1C4u: goto L_804E1C4;
    case 0x804E1D4u: goto L_804E1D4;
    case 0x804E1DAu: goto L_804E1DA;
    case 0x804E1DEu: goto L_804E1DE;
    case 0x804E1E4u: goto L_804E1E4;
    case 0x804E1E8u: goto L_804E1E8;
    case 0x804E1EEu: goto L_804E1EE;
    default: goto bad;
    }
L_804E1C0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E1C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) goto L_804E1D4;
cyc -= 2; r0 = 0x80F19F0u;
cyc -= 2; r14 = 0x804A1D4u;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x804E1D5u; pc = t & ~1u; goto out; }
L_804E1D4: cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807C1DAu;
cyc -= 2; { u32 t = r14 + 718; r14 = 0x804E1DBu; pc = t & ~1u; goto out; }
L_804E1DA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E1FCu; goto out; }
L_804E1DE: cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807C1E4u;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x804E1E5u; pc = t & ~1u; goto out; }
L_804E1E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804E1FCu; goto out; }
L_804E1E8: cyc -= 2; r0 = 0x80F19C0u;
cyc -= 2; r14 = 0x804A1EEu;
cyc -= 2; { u32 t = r14 + 2314; r14 = 0x804E1EFu; pc = t & ~1u; goto out; }
L_804E1EE: cyc -= 2; { pc = 0x804E202u; goto out; }
    pc = 0x804E1F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3367(void)
{
    REGS();
    switch (pc) {
    case 0x804E1FCu: goto L_804E1FC;
    case 0x804E202u: goto L_804E202;
    default: goto bad;
    }
L_804E1FC: cyc -= 2; r0 = 0x80F19A0u;
cyc -= 2; r14 = 0x804A202u;
cyc -= 2; { u32 t = r14 + 2294; r14 = 0x804E203u; pc = t & ~1u; goto out; }
L_804E202: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E204u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3368(void)
{
    REGS();
    switch (pc) {
    case 0x804E208u: goto L_804E208;
    case 0x804E20Cu: goto L_804E20C;
    case 0x804E216u: goto L_804E216;
    default: goto bad;
    }
L_804E208: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E20C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fc && !fz) { pc = 0x804E2A0u; goto out; }
L_804E216: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x804E228u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x804E220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3369(void)
{
    REGS();
    switch (pc) {
    case 0x804E250u: goto L_804E250;
    case 0x804E256u: goto L_804E256;
    case 0x804E25Au: goto L_804E25A;
    case 0x804E260u: goto L_804E260;
    case 0x804E264u: goto L_804E264;
    case 0x804E26Au: goto L_804E26A;
    default: goto bad;
    }
L_804E250: cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807C256u;
cyc -= 2; { u32 t = r14 + 594; r14 = 0x804E257u; pc = t & ~1u; goto out; }
L_804E256: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E288u; goto out; }
L_804E25A: cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807C260u;
cyc -= 2; { u32 t = r14 + 1012; r14 = 0x804E261u; pc = t & ~1u; goto out; }
L_804E260: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E270u; goto out; }
L_804E264: cyc -= 2; r0 = 0x80F1BA4u;
cyc -= 2; r14 = 0x804A26Au;
cyc -= 2; { u32 t = r14 + 2190; r14 = 0x804E26Bu; pc = t & ~1u; goto out; }
L_804E26A: cyc -= 2; { pc = 0x804E2A0u; goto out; }
    pc = 0x804E26Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3370(void)
{
    REGS();
    switch (pc) {
    case 0x804E270u: goto L_804E270;
    case 0x804E276u: goto L_804E276;
    case 0x804E27Au: goto L_804E27A;
    case 0x804E280u: goto L_804E280;
    default: goto bad;
    }
L_804E270: cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; r14 = 0x807C276u;
cyc -= 2; { u32 t = r14 + 562; r14 = 0x804E277u; pc = t & ~1u; goto out; }
L_804E276: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E2A0u; goto out; }
L_804E27A: cyc -= 2; r0 = 0x80F1BF4u;
cyc -= 2; r14 = 0x804A280u;
cyc -= 2; { u32 t = r14 + 2168; r14 = 0x804E281u; pc = t & ~1u; goto out; }
L_804E280: cyc -= 2; { pc = 0x804E2A0u; goto out; }
    pc = 0x804E282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3371(void)
{
    REGS();
    switch (pc) {
    case 0x804E288u: goto L_804E288;
    case 0x804E28Eu: goto L_804E28E;
    default: goto bad;
    }
L_804E288: cyc -= 2; r0 = 0x80F1BC4u;
cyc -= 2; r14 = 0x804A28Eu;
cyc -= 2; { u32 t = r14 + 2154; r14 = 0x804E28Fu; pc = t & ~1u; goto out; }
L_804E28E: cyc -= 2; { pc = 0x804E2A0u; goto out; }
    pc = 0x804E290u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3372(void)
{
    REGS();
    switch (pc) {
    case 0x804E294u: goto L_804E294;
    case 0x804E29Au: goto L_804E29A;
    case 0x804E2A0u: goto L_804E2A0;
    default: goto bad;
    }
L_804E294: cyc -= 2; r0 = 0x80F1C34u;
cyc -= 2; r14 = 0x804A29Au;
cyc -= 2; { u32 t = r14 + 2142; r14 = 0x804E29Bu; pc = t & ~1u; goto out; }
L_804E29A: cyc -= 2; r0 = 0x80F1BC4u;
cyc -= 2; r14 = 0x804A2A0u;
cyc -= 2; { u32 t = r14 + 2136; r14 = 0x804E2A1u; pc = t & ~1u; goto out; }
L_804E2A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E2A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3373(void)
{
    REGS();
    switch (pc) {
    case 0x804E2ACu: goto L_804E2AC;
    case 0x804E2B0u: goto L_804E2B0;
    case 0x804E2B8u: goto L_804E2B8;
    case 0x804E2BCu: goto L_804E2BC;
    case 0x804E2C2u: goto L_804E2C2;
    case 0x804E2C6u: goto L_804E2C6;
    case 0x804E2CCu: goto L_804E2CC;
    case 0x804E2D0u: goto L_804E2D0;
    case 0x804E2D6u: goto L_804E2D6;
    case 0x804E2DAu: goto L_804E2DA;
    case 0x804E2DCu: goto L_804E2DC;
    default: goto bad;
    }
L_804E2AC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E2B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r14 = 0x801E2B8u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x804E2B9u; pc = t & ~1u; goto out; }
L_804E2B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804E312u; goto out; }
L_804E2BC: cyc -= 2; r0 = 0x42u; NZ(r0);
cyc -= 2; r14 = 0x807C2C2u;
cyc -= 2; { u32 t = r14 + 818; r14 = 0x804E2C3u; pc = t & ~1u; goto out; }
L_804E2C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E2F4u; goto out; }
L_804E2C6: cyc -= 2; r0 = 0x43u; NZ(r0);
cyc -= 2; r14 = 0x807C2CCu;
cyc -= 2; { u32 t = r14 + 808; r14 = 0x804E2CDu; pc = t & ~1u; goto out; }
L_804E2CC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E2E8u; goto out; }
L_804E2D0: cyc -= 2; r0 = 0x80F1D4Cu;
cyc -= 2; r14 = 0x804A2D6u;
cyc -= 2; { u32 t = r14 + 2082; r14 = 0x804E2D7u; pc = t & ~1u; goto out; }
L_804E2D6: cyc -= 2; r0 = 0x80F1E94u;
cyc -= 2; r14 = 0x804A2DCu;
L_804E2DA: cyc -= 2; { u32 t = r14 + 3052; r14 = 0x804E2DDu; pc = t & ~1u; goto out; }
L_804E2DC: cyc -= 2; { pc = 0x804E312u; goto out; }
    pc = 0x804E2DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3374(void)
{
    REGS();
    switch (pc) {
    case 0x804E2E8u: goto L_804E2E8;
    case 0x804E2EEu: goto L_804E2EE;
    default: goto bad;
    }
L_804E2E8: cyc -= 2; r0 = 0x80F1D8Cu;
cyc -= 2; r14 = 0x804A2EEu;
cyc -= 2; { u32 t = r14 + 2058; r14 = 0x804E2EFu; pc = t & ~1u; goto out; }
L_804E2EE: cyc -= 2; { pc = 0x804E312u; goto out; }
    pc = 0x804E2F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3375(void)
{
    REGS();
    switch (pc) {
    case 0x804E2F4u: goto L_804E2F4;
    case 0x804E2FAu: goto L_804E2FA;
    case 0x804E2FEu: goto L_804E2FE;
    case 0x804E304u: goto L_804E304;
    default: goto bad;
    }
L_804E2F4: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r14 = 0x807C2FAu;
cyc -= 2; { u32 t = r14 + 762; r14 = 0x804E2FBu; pc = t & ~1u; goto out; }
L_804E2FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E30Cu; goto out; }
L_804E2FE: cyc -= 2; r0 = 0x80F1E0Cu;
cyc -= 2; r14 = 0x804A304u;
cyc -= 2; { u32 t = r14 + 2036; r14 = 0x804E305u; pc = t & ~1u; goto out; }
L_804E304: cyc -= 2; { pc = 0x804E312u; goto out; }
    pc = 0x804E306u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3376(void)
{
    REGS();
    switch (pc) {
    case 0x804E30Cu: goto L_804E30C;
    case 0x804E312u: goto L_804E312;
    default: goto bad;
    }
L_804E30C: cyc -= 2; r0 = 0x80F1DCCu;
cyc -= 2; r14 = 0x804A312u;
cyc -= 2; { u32 t = r14 + 2022; r14 = 0x804E313u; pc = t & ~1u; goto out; }
L_804E312: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E314u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3377(void)
{
    REGS();
    switch (pc) {
    case 0x804E318u: goto L_804E318;
    case 0x804E31Cu: goto L_804E31C;
    case 0x804E324u: goto L_804E324;
    case 0x804E328u: goto L_804E328;
    case 0x804E32Eu: goto L_804E32E;
    default: goto bad;
    }
L_804E318: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E31C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2Bu; NZ(r0);
cyc -= 2; r14 = 0x807C324u;
cyc -= 2; { u32 t = r14 + 816; r14 = 0x804E325u; pc = t & ~1u; goto out; }
L_804E324: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804E334u; goto out; }
L_804E328: cyc -= 2; r0 = 0x80F1F08u;
cyc -= 2; r14 = 0x804A32Eu;
cyc -= 2; { u32 t = r14 + 1994; r14 = 0x804E32Fu; pc = t & ~1u; goto out; }
L_804E32E: cyc -= 2; { pc = 0x804E35Cu; goto out; }
    pc = 0x804E330u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3378(void)
{
    REGS();
    switch (pc) {
    case 0x804E334u: goto L_804E334;
    case 0x804E33Au: goto L_804E33A;
    case 0x804E33Eu: goto L_804E33E;
    case 0x804E344u: goto L_804E344;
    default: goto bad;
    }
L_804E334: cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r14 = 0x807C33Au;
cyc -= 2; { u32 t = r14 + 794; r14 = 0x804E33Bu; pc = t & ~1u; goto out; }
L_804E33A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804E34Cu; goto out; }
L_804E33E: cyc -= 2; r0 = 0x80F1F28u;
cyc -= 2; r14 = 0x804A344u;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x804E345u; pc = t & ~1u; goto out; }
L_804E344: cyc -= 2; { pc = 0x804E35Cu; goto out; }
    pc = 0x804E346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3379(void)
{
    REGS();
    switch (pc) {
    case 0x804E34Cu: goto L_804E34C;
    case 0x804E352u: goto L_804E352;
    case 0x804E35Cu: goto L_804E35C;
    default: goto bad;
    }
L_804E34C: cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; r14 = 0x807C352u;
cyc -= 2; { u32 t = r14 + 770; r14 = 0x804E353u; pc = t & ~1u; goto out; }
L_804E352: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E35C;
cyc -= 2; r0 = 0x80F1F48u;
cyc -= 2; r14 = 0x804A35Cu;
cyc -= 2; { u32 t = r14 + 1948; r14 = 0x804E35Du; pc = t & ~1u; goto out; }
L_804E35C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E35Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3380(void)
{
    REGS();
    switch (pc) {
    case 0x804E364u: goto L_804E364;
    case 0x804E368u: goto L_804E368;
    default: goto bad;
    }
L_804E364: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E368: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E36Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3381(void)
{
    REGS();
    switch (pc) {
    case 0x804E36Cu: goto L_804E36C;
    case 0x804E370u: goto L_804E370;
    default: goto bad;
    }
L_804E36C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E370: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3382(void)
{
    REGS();
    switch (pc) {
    case 0x804E374u: goto L_804E374;
    case 0x804E378u: goto L_804E378;
    default: goto bad;
    }
L_804E374: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E378: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E37Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3383(void)
{
    REGS();
    switch (pc) {
    case 0x804E37Cu: goto L_804E37C;
    case 0x804E380u: goto L_804E380;
    case 0x804E388u: goto L_804E388;
    case 0x804E3A2u: goto L_804E3A2;
    case 0x804E3A8u: goto L_804E3A8;
    case 0x804E3B2u: goto L_804E3B2;
    default: goto bad;
    }
L_804E37C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E380: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x49u; NZ(r0);
cyc -= 2; r14 = 0x807C388u;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x804E389u; pc = t & ~1u; goto out; }
L_804E388: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E3A2;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x800B0036u;
cyc -= 2; r14 = 0x80A23A2u;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x804E3A3u; pc = t & ~1u; goto out; }
L_804E3A2: cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; r14 = 0x807C3A8u;
cyc -= 2; { u32 t = r14 + 684; r14 = 0x804E3A9u; pc = t & ~1u; goto out; }
L_804E3A8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E3B2;
cyc -= 2; r0 = 0x80F2450u;
cyc -= 2; r14 = 0x804A3B2u;
cyc -= 2; { u32 t = r14 + 1862; r14 = 0x804E3B3u; pc = t & ~1u; goto out; }
L_804E3B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E3B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3384(void)
{
    REGS();
    switch (pc) {
    case 0x804E3C0u: goto L_804E3C0;
    case 0x804E3C4u: goto L_804E3C4;
    case 0x804E3CCu: goto L_804E3CC;
    case 0x804E3E6u: goto L_804E3E6;
    case 0x804E3ECu: goto L_804E3EC;
    case 0x804E3F0u: goto L_804E3F0;
    case 0x804E3F6u: goto L_804E3F6;
    default: goto bad;
    }
L_804E3C0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E3C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x49u; NZ(r0);
cyc -= 2; r14 = 0x807C3CCu;
cyc -= 2; { u32 t = r14 + 648; r14 = 0x804E3CDu; pc = t & ~1u; goto out; }
L_804E3CC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E3E6;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x800B0036u;
cyc -= 2; r14 = 0x80A23E6u;
cyc -= 2; { u32 t = r14 + 1690; r14 = 0x804E3E7u; pc = t & ~1u; goto out; }
L_804E3E6: cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; r14 = 0x807C3ECu;
cyc -= 2; { u32 t = r14 + 616; r14 = 0x804E3EDu; pc = t & ~1u; goto out; }
L_804E3EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E404u; goto out; }
L_804E3F0: cyc -= 2; r0 = 0x80F24B8u;
cyc -= 2; r14 = 0x804A3F6u;
cyc -= 2; { u32 t = r14 + 1794; r14 = 0x804E3F7u; pc = t & ~1u; goto out; }
L_804E3F6: cyc -= 2; { pc = 0x804E40Au; goto out; }
    pc = 0x804E3F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3385(void)
{
    REGS();
    switch (pc) {
    case 0x804E404u: goto L_804E404;
    case 0x804E40Au: goto L_804E40A;
    default: goto bad;
    }
L_804E404: cyc -= 2; r0 = 0x80F24E8u;
cyc -= 2; r14 = 0x804A40Au;
cyc -= 2; { u32 t = r14 + 1774; r14 = 0x804E40Bu; pc = t & ~1u; goto out; }
L_804E40A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E40Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3386(void)
{
    REGS();
    switch (pc) {
    case 0x804E410u: goto L_804E410;
    case 0x804E414u: goto L_804E414;
    case 0x804E41Cu: goto L_804E41C;
    case 0x804E426u: goto L_804E426;
    case 0x804E430u: goto L_804E430;
    default: goto bad;
    }
L_804E410: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E414: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x807C41Cu;
cyc -= 2; { u32 t = r14 + 472; r14 = 0x804E41Du; pc = t & ~1u; goto out; }
L_804E41C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E42A;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; r14 = 0x807C426u;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x804E427u; pc = t & ~1u; goto out; }
L_804E426: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_804E430;
L_804E42A: cyc -= 2; r0 = 0x80F25F8u;
cyc -= 2; r14 = 0x804A430u;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x804E431u; pc = t & ~1u; goto out; }
L_804E430: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E432u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3387(void)
{
    REGS();
    switch (pc) {
    case 0x804E438u: goto L_804E438;
    case 0x804E43Cu: goto L_804E43C;
    case 0x804E444u: goto L_804E444;
    case 0x804E44Eu: goto L_804E44E;
    case 0x804E464u: goto L_804E464;
    default: goto bad;
    }
L_804E438: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E43C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r14 = 0x807C444u;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x804E445u; pc = t & ~1u; goto out; }
L_804E444: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_804E464;
cyc -= 2; r0 = 0x5Bu; NZ(r0);
cyc -= 2; r14 = 0x807C44Eu;
cyc -= 2; { u32 t = r14 + 518; r14 = 0x804E44Fu; pc = t & ~1u; goto out; }
L_804E44E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E464;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E464;
cyc -= 2; r0 = 0x80F26F0u;
cyc -= 2; r14 = 0x804A464u;
cyc -= 2; { u32 t = r14 + 1684; r14 = 0x804E465u; pc = t & ~1u; goto out; }
L_804E464: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E466u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3388(void)
{
    REGS();
    switch (pc) {
    case 0x804E470u: goto L_804E470;
    case 0x804E474u: goto L_804E474;
    case 0x804E47Cu: goto L_804E47C;
    case 0x804E486u: goto L_804E486;
    case 0x804E498u: goto L_804E498;
    case 0x804E4A6u: goto L_804E4A6;
    case 0x804E4B0u: goto L_804E4B0;
    case 0x804E4B6u: goto L_804E4B6;
    case 0x804E4D0u: goto L_804E4D0;
    case 0x804E4E2u: goto L_804E4E2;
    default: goto bad;
    }
L_804E470: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E474: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; r14 = 0x807C47Cu;
cyc -= 2; { u32 t = r14 + 472; r14 = 0x804E47Du; pc = t & ~1u; goto out; }
L_804E47C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E4B0;
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807C486u;
cyc -= 2; { u32 t = r14 + 366; r14 = 0x804E487u; pc = t & ~1u; goto out; }
L_804E486: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_804E4B0;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x80A6498u;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x804E499u; pc = t & ~1u; goto out; }
L_804E498: cyc -= 2; r0 = 0x2000070u;
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F4A6u;
cyc -= 2; { u32 t = r14 + 2026; r14 = 0x804E4A7u; pc = t & ~1u; goto out; }
L_804E4A6: cyc -= 2; r2 = 0x8009BC8u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x80744B0u;
cyc -= 2; { u32 t = r14 + 1908; r14 = 0x804E4B1u; pc = t & ~1u; goto out; }
L_804E4B0: cyc -= 2; r0 = 0x49u; NZ(r0);
cyc -= 2; r14 = 0x807C4B6u;
cyc -= 2; { u32 t = r14 + 414; r14 = 0x804E4B7u; pc = t & ~1u; goto out; }
L_804E4B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E4D0;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x800B0036u;
cyc -= 2; r14 = 0x80A24D0u;
cyc -= 2; { u32 t = r14 + 1456; r14 = 0x804E4D1u; pc = t & ~1u; goto out; }
L_804E4D0: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E4E2;
cyc -= 2; r0 = 0x80F27FCu;
cyc -= 2; r14 = 0x804A4E2u;
cyc -= 2; { u32 t = r14 + 1558; r14 = 0x804E4E3u; pc = t & ~1u; goto out; }
L_804E4E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E4E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3389(void)
{
    REGS();
    switch (pc) {
    case 0x804E4FCu: goto L_804E4FC;
    case 0x804E518u: goto L_804E518;
    case 0x804E51Eu: goto L_804E51E;
    default: goto bad;
    }
L_804E4FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x90u);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r2 = 0x8009EF0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8074518u;
cyc -= 2; { u32 t = r14 + 1804; r14 = 0x804E519u; pc = t & ~1u; goto out; }
L_804E518: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; r14 = 0x805151Eu;
cyc -= 2; { u32 t = r14 + 3486; r14 = 0x804E51Fu; pc = t & ~1u; goto out; }
L_804E51E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E520u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3390(void)
{
    REGS();
    switch (pc) {
    case 0x804E52Cu: goto L_804E52C;
    case 0x804E530u: goto L_804E530;
    case 0x804E538u: goto L_804E538;
    case 0x804E542u: goto L_804E542;
    case 0x804E54Eu: goto L_804E54E;
    case 0x804E558u: goto L_804E558;
    case 0x804E564u: goto L_804E564;
    case 0x804E570u: goto L_804E570;
    default: goto bad;
    }
L_804E52C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E530: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; r14 = 0x807B538u;
cyc -= 2; { u32 t = r14 + 3952; r14 = 0x804E539u; pc = t & ~1u; goto out; }
L_804E538: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E570;
cyc -= 2; r0 = 0x80F2884u;
cyc -= 2; r14 = 0x804A542u;
cyc -= 2; { u32 t = r14 + 1462; r14 = 0x804E543u; pc = t & ~1u; goto out; }
L_804E542: cyc -= 2; r4 = 0x4072u;
cyc -= 2; r1 = 0x202u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A54Eu;
cyc -= 2; { u32 t = r14 + 2026; r14 = 0x804E54Fu; pc = t & ~1u; goto out; }
L_804E54E: cyc -= 2; r1 = 0x242u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A558u;
cyc -= 2; { u32 t = r14 + 2016; r14 = 0x804E559u; pc = t & ~1u; goto out; }
L_804E558: cyc -= 2; r1 = 0x81u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A564u;
cyc -= 2; { u32 t = r14 + 2004; r14 = 0x804E565u; pc = t & ~1u; goto out; }
L_804E564: cyc -= 2; r1 = 0x91u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A570u;
cyc -= 2; { u32 t = r14 + 1992; r14 = 0x804E571u; pc = t & ~1u; goto out; }
L_804E570: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E572u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3391(void)
{
    REGS();
    switch (pc) {
    case 0x804E584u: goto L_804E584;
    case 0x804E588u: goto L_804E588;
    case 0x804E58Eu: goto L_804E58E;
    case 0x804E590u: goto L_804E590;
    case 0x804E594u: goto L_804E594;
    case 0x804E59Cu: goto L_804E59C;
    case 0x804E5A0u: goto L_804E5A0;
    case 0x804E5A6u: goto L_804E5A6;
    default: goto bad;
    }
L_804E584: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E588: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805358Eu;
cyc -= 2; { u32 t = r14 + 2926; r14 = 0x804E58Fu; pc = t & ~1u; goto out; }
L_804E58E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804E590: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E594: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1Du; NZ(r0);
cyc -= 2; r14 = 0x807C59Cu;
cyc -= 2; { u32 t = r14 + 184; r14 = 0x804E59Du; pc = t & ~1u; goto out; }
L_804E59C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E5ACu; goto out; }
L_804E5A0: cyc -= 2; r0 = 0x80F2D20u;
cyc -= 2; r14 = 0x804A5A6u;
cyc -= 2; { u32 t = r14 + 1362; r14 = 0x804E5A7u; pc = t & ~1u; goto out; }
L_804E5A6: cyc -= 2; { pc = 0x804E5BAu; goto out; }
    pc = 0x804E5A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3392(void)
{
    REGS();
    switch (pc) {
    case 0x804E5ACu: goto L_804E5AC;
    case 0x804E5BAu: goto L_804E5BA;
    default: goto bad;
    }
L_804E5AC: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) goto L_804E5BA;
cyc -= 2; r0 = 0x80F2C28u;
cyc -= 2; r14 = 0x804A5BAu;
cyc -= 2; { u32 t = r14 + 1342; r14 = 0x804E5BBu; pc = t & ~1u; goto out; }
L_804E5BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E5BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3393(void)
{
    REGS();
    switch (pc) {
    case 0x804E5C4u: goto L_804E5C4;
    case 0x804E5C8u: goto L_804E5C8;
    case 0x804E5D0u: goto L_804E5D0;
    case 0x804E5DAu: goto L_804E5DA;
    default: goto bad;
    }
L_804E5C4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E5C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1Du; NZ(r0);
cyc -= 2; r14 = 0x807C5D0u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x804E5D1u; pc = t & ~1u; goto out; }
L_804E5D0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E5DA;
cyc -= 2; r0 = 0x80F2DF4u;
cyc -= 2; r14 = 0x804A5DAu;
cyc -= 2; { u32 t = r14 + 1310; r14 = 0x804E5DBu; pc = t & ~1u; goto out; }
L_804E5DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E5DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3394(void)
{
    REGS();
    switch (pc) {
    case 0x804E5E0u: goto L_804E5E0;
    case 0x804E5E4u: goto L_804E5E4;
    default: goto bad;
    }
L_804E5E0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E5E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E5E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3395(void)
{
    REGS();
    switch (pc) {
    case 0x804E5E8u: goto L_804E5E8;
    case 0x804E5ECu: goto L_804E5EC;
    case 0x804E5F4u: goto L_804E5F4;
    case 0x804E5FEu: goto L_804E5FE;
    case 0x804E608u: goto L_804E608;
    case 0x804E612u: goto L_804E612;
    default: goto bad;
    }
L_804E5E8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E5EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807B5F4u;
cyc -= 2; { u32 t = r14 + 3764; r14 = 0x804E5F5u; pc = t & ~1u; goto out; }
L_804E5F4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E612;
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807C5FEu;
cyc -= 2; { u32 t = r14 + 86; r14 = 0x804E5FFu; pc = t & ~1u; goto out; }
L_804E5FE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E612;
cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r14 = 0x807B608u;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x804E609u; pc = t & ~1u; goto out; }
L_804E608: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E612;
cyc -= 2; r0 = 0x80F306Cu;
cyc -= 2; r14 = 0x804A612u;
cyc -= 2; { u32 t = r14 + 1254; r14 = 0x804E613u; pc = t & ~1u; goto out; }
L_804E612: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r1 = 0xF28u;
cyc -= 2; w16(r0 + 32, r1);
cyc -= 2; r1 = 0x82Du;
cyc -= 2; w16(r0 + 34, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E61Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3396(void)
{
    REGS();
    switch (pc) {
    case 0x804E630u: goto L_804E630;
    case 0x804E638u: goto L_804E638;
    case 0x804E63Cu: goto L_804E63C;
    case 0x804E642u: goto L_804E642;
    case 0x804E646u: goto L_804E646;
    default: goto bad;
    }
L_804E630: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x807C638u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x804E639u; pc = t & ~1u; goto out; }
L_804E638: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804E654u; goto out; }
L_804E63C: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x807B642u;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x804E643u; pc = t & ~1u; goto out; }
L_804E642: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E654u; goto out; }
L_804E646: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x80F34C8u;
cyc -= 2; { pc = 0x804E658u; goto out; }
    pc = 0x804E64Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3397(void)
{
    REGS();
    switch (pc) {
    case 0x804E654u: goto L_804E654;
    case 0x804E658u: goto L_804E658;
    default: goto bad;
    }
L_804E654: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x80F3368u;
L_804E658: cyc -= 2; w32(r1 + 116, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E65Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3398(void)
{
    REGS();
    switch (pc) {
    case 0x804E668u: goto L_804E668;
    case 0x804E670u: goto L_804E670;
    case 0x804E67Au: goto L_804E67A;
    case 0x804E684u: goto L_804E684;
    case 0x804E68Au: goto L_804E68A;
    case 0x804E694u: goto L_804E694;
    case 0x804E6A2u: goto L_804E6A2;
    case 0x804E6ACu: goto L_804E6AC;
    case 0x804E6BAu: goto L_804E6BA;
    case 0x804E6C4u: goto L_804E6C4;
    case 0x804E6CEu: goto L_804E6CE;
    case 0x804E6D8u: goto L_804E6D8;
    case 0x804E6E2u: goto L_804E6E2;
    case 0x804E6E6u: goto L_804E6E6;
    case 0x804E6EEu: goto L_804E6EE;
    case 0x804E6F0u: goto L_804E6F0;
    case 0x804E6FAu: goto L_804E6FA;
    case 0x804E6FEu: goto L_804E6FE;
    case 0x804E706u: goto L_804E706;
    case 0x804E710u: goto L_804E710;
    case 0x804E71Au: goto L_804E71A;
    case 0x804E724u: goto L_804E724;
    case 0x804E730u: goto L_804E730;
    case 0x804E73Au: goto L_804E73A;
    case 0x804E744u: goto L_804E744;
    case 0x804E74Eu: goto L_804E74E;
    case 0x804E758u: goto L_804E758;
    default: goto bad;
    }
L_804E668: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x807B670u;
cyc -= 2; { u32 t = r14 + 4068; r14 = 0x804E671u; pc = t & ~1u; goto out; }
L_804E670: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E684;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x807B67Au;
cyc -= 2; { u32 t = r14 + 3962; r14 = 0x804E67Bu; pc = t & ~1u; goto out; }
L_804E67A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E684;
cyc -= 2; r0 = 0x80F3288u;
cyc -= 2; r14 = 0x804A684u;
cyc -= 2; { u32 t = r14 + 1140; r14 = 0x804E685u; pc = t & ~1u; goto out; }
L_804E684: cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; r14 = 0x801E68Au;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x804E68Bu; pc = t & ~1u; goto out; }
L_804E68A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E694;
cyc -= 2; r0 = 0x80F32B8u;
cyc -= 2; r14 = 0x804A694u;
cyc -= 2; { u32 t = r14 + 1124; r14 = 0x804E695u; pc = t & ~1u; goto out; }
L_804E694: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_804E6AC;
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; r14 = 0x807B6A2u;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x804E6A3u; pc = t & ~1u; goto out; }
L_804E6A2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E6AC;
cyc -= 2; r0 = 0x80F3268u;
cyc -= 2; r14 = 0x804A6ACu;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x804E6ADu; pc = t & ~1u; goto out; }
L_804E6AC: cyc -= 2; r4 = 0x4091u;
cyc -= 2; r1 = 0xB2u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF6BAu;
cyc -= 2; { u32 t = r14 + 2796; r14 = 0x804E6BBu; pc = t & ~1u; goto out; }
L_804E6BA: cyc -= 2; r1 = 0x591u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF6C4u;
cyc -= 2; { u32 t = r14 + 2786; r14 = 0x804E6C5u; pc = t & ~1u; goto out; }
L_804E6C4: cyc -= 2; r1 = 0x592u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF6CEu;
cyc -= 2; { u32 t = r14 + 2776; r14 = 0x804E6CFu; pc = t & ~1u; goto out; }
L_804E6CE: cyc -= 2; r1 = 0x593u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF6D8u;
cyc -= 2; { u32 t = r14 + 2766; r14 = 0x804E6D9u; pc = t & ~1u; goto out; }
L_804E6D8: cyc -= 2; r1 = 0x594u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF6E2u;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x804E6E3u; pc = t & ~1u; goto out; }
L_804E6E2: cyc -= 2; r1 = 0xBAu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804E6E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF6EEu;
cyc -= 2; { u32 t = r14 + 2744; r14 = 0x804E6EFu; pc = t & ~1u; goto out; }
L_804E6EE: cyc -= 2; r1 = 0xC2u; NZ(r1);
L_804E6F0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF6FAu;
cyc -= 2; { u32 t = r14 + 2732; r14 = 0x804E6FBu; pc = t & ~1u; goto out; }
L_804E6FA: cyc -= 2; r1 = 0xCAu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804E6FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF706u;
cyc -= 2; { u32 t = r14 + 2720; r14 = 0x804E707u; pc = t & ~1u; goto out; }
L_804E706: cyc -= 2; r1 = 0x5D4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF710u;
cyc -= 2; { u32 t = r14 + 2710; r14 = 0x804E711u; pc = t & ~1u; goto out; }
L_804E710: cyc -= 2; r1 = 0x614u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF71Au;
cyc -= 2; { u32 t = r14 + 2700; r14 = 0x804E71Bu; pc = t & ~1u; goto out; }
L_804E71A: cyc -= 2; r1 = 0x654u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF724u;
cyc -= 2; { u32 t = r14 + 2690; r14 = 0x804E725u; pc = t & ~1u; goto out; }
L_804E724: cyc -= 2; r1 = 0xD2u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF730u;
cyc -= 2; { u32 t = r14 + 2678; r14 = 0x804E731u; pc = t & ~1u; goto out; }
L_804E730: cyc -= 2; r1 = 0x691u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF73Au;
cyc -= 2; { u32 t = r14 + 2668; r14 = 0x804E73Bu; pc = t & ~1u; goto out; }
L_804E73A: cyc -= 2; r1 = 0x692u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF744u;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x804E745u; pc = t & ~1u; goto out; }
L_804E744: cyc -= 2; r1 = 0x693u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF74Eu;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x804E74Fu; pc = t & ~1u; goto out; }
L_804E74E: cyc -= 2; r1 = 0x694u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF758u;
cyc -= 2; { u32 t = r14 + 2638; r14 = 0x804E759u; pc = t & ~1u; goto out; }
L_804E758: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E75Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3399(void)
{
    REGS();
    switch (pc) {
    case 0x804E79Cu: goto L_804E79C;
    case 0x804E7A0u: goto L_804E7A0;
    default: goto bad;
    }
L_804E79C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7A0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3400(void)
{
    REGS();
    switch (pc) {
    case 0x804E7A4u: goto L_804E7A4;
    case 0x804E7A8u: goto L_804E7A8;
    default: goto bad;
    }
L_804E7A4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7A8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3401(void)
{
    REGS();
    switch (pc) {
    case 0x804E7ACu: goto L_804E7AC;
    case 0x804E7B0u: goto L_804E7B0;
    default: goto bad;
    }
L_804E7AC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7B0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3402(void)
{
    REGS();
    switch (pc) {
    case 0x804E7B4u: goto L_804E7B4;
    case 0x804E7B8u: goto L_804E7B8;
    default: goto bad;
    }
L_804E7B4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3403(void)
{
    REGS();
    switch (pc) {
    case 0x804E7BCu: goto L_804E7BC;
    case 0x804E7C0u: goto L_804E7C0;
    default: goto bad;
    }
L_804E7BC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7C0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3404(void)
{
    REGS();
    switch (pc) {
    case 0x804E7C4u: goto L_804E7C4;
    case 0x804E7C8u: goto L_804E7C8;
    default: goto bad;
    }
L_804E7C4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3405(void)
{
    REGS();
    switch (pc) {
    case 0x804E7CCu: goto L_804E7CC;
    case 0x804E7D0u: goto L_804E7D0;
    default: goto bad;
    }
L_804E7CC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3406(void)
{
    REGS();
    switch (pc) {
    case 0x804E7D4u: goto L_804E7D4;
    case 0x804E7D8u: goto L_804E7D8;
    default: goto bad;
    }
L_804E7D4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3407(void)
{
    REGS();
    switch (pc) {
    case 0x804E7DCu: goto L_804E7DC;
    case 0x804E7E0u: goto L_804E7E0;
    default: goto bad;
    }
L_804E7DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3408(void)
{
    REGS();
    switch (pc) {
    case 0x804E7E4u: goto L_804E7E4;
    case 0x804E7E8u: goto L_804E7E8;
    default: goto bad;
    }
L_804E7E4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3409(void)
{
    REGS();
    switch (pc) {
    case 0x804E7ECu: goto L_804E7EC;
    case 0x804E7EEu: goto L_804E7EE;
    default: goto bad;
    }
L_804E7EC: cyc -= 2; r2 = 0x2033A90u;
L_804E7EE: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3410(void)
{
    REGS();
    switch (pc) {
    case 0x804E800u: goto L_804E800;
    default: goto bad;
    }
L_804E800: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3411(void)
{
    REGS();
    switch (pc) {
    case 0x804E804u: goto L_804E804;
    default: goto bad;
    }
L_804E804: cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E812u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3412(void)
{
    REGS();
    switch (pc) {
    case 0x804E818u: goto L_804E818;
    default: goto bad;
    }
L_804E818: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E81Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3413(void)
{
    REGS();
    switch (pc) {
    case 0x804E81Cu: goto L_804E81C;
    default: goto bad;
    }
L_804E81C: cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E82Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3414(void)
{
    REGS();
    switch (pc) {
    case 0x804E830u: goto L_804E830;
    default: goto bad;
    }
L_804E830: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3415(void)
{
    REGS();
    switch (pc) {
    case 0x804E834u: goto L_804E834;
    case 0x804E83Eu: goto L_804E83E;
    default: goto bad;
    }
L_804E834: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x801D83Eu;
cyc -= 2; { u32 t = r14 + 1362; r14 = 0x804E83Fu; pc = t & ~1u; goto out; }
L_804E83E: cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E84Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3416(void)
{
    REGS();
    switch (pc) {
    case 0x804E850u: goto L_804E850;
    default: goto bad;
    }
L_804E850: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E852u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3417(void)
{
    REGS();
    switch (pc) {
    case 0x804E854u: goto L_804E854;
    case 0x804E85Eu: goto L_804E85E;
    default: goto bad;
    }
L_804E854: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x801D85Eu;
cyc -= 2; { u32 t = r14 + 1330; r14 = 0x804E85Fu; pc = t & ~1u; goto out; }
L_804E85E: cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E86Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3418(void)
{
    REGS();
    switch (pc) {
    case 0x804E870u: goto L_804E870;
    default: goto bad;
    }
L_804E870: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E872u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3419(void)
{
    REGS();
    switch (pc) {
    case 0x804E874u: goto L_804E874;
    case 0x804E87Cu: goto L_804E87C;
    default: goto bad;
    }
L_804E874: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807B87Cu;
cyc -= 2; { u32 t = r14 + 3544; r14 = 0x804E87Du; pc = t & ~1u; goto out; }
L_804E87C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E88A;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = 0x80F44D4u;
cyc -= 2; w32(r0 + 108, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 116, r1);
L_804E88A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E88Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3420(void)
{
    REGS();
    switch (pc) {
    case 0x804E898u: goto L_804E898;
    case 0x804E8A0u: goto L_804E8A0;
    case 0x804E8B8u: goto L_804E8B8;
    case 0x804E8C2u: goto L_804E8C2;
    case 0x804E8C8u: goto L_804E8C8;
    case 0x804E8CCu: goto L_804E8CC;
    case 0x804E8D2u: goto L_804E8D2;
    case 0x804E8D6u: goto L_804E8D6;
    case 0x804E8DCu: goto L_804E8DC;
    default: goto bad;
    }
L_804E898: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807B8A0u;
cyc -= 2; { u32 t = r14 + 3508; r14 = 0x804E8A1u; pc = t & ~1u; goto out; }
L_804E8A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E8B2;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
L_804E8B2: cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r14 = 0x807B8B8u;
cyc -= 2; { u32 t = r14 + 3484; r14 = 0x804E8B9u; pc = t & ~1u; goto out; }
L_804E8B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E8C2;
cyc -= 2; r0 = 0x80F4374u;
cyc -= 2; r14 = 0x804A8C2u;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x804E8C3u; pc = t & ~1u; goto out; }
L_804E8C2: cyc -= 2; r0 = 0x3Du; NZ(r0);
cyc -= 2; r14 = 0x807B8C8u;
cyc -= 2; { u32 t = r14 + 3372; r14 = 0x804E8C9u; pc = t & ~1u; goto out; }
L_804E8C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E8FCu; goto out; }
L_804E8CC: cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; r14 = 0x807B8D2u;
cyc -= 2; { u32 t = r14 + 3362; r14 = 0x804E8D3u; pc = t & ~1u; goto out; }
L_804E8D2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804E8F0u; goto out; }
L_804E8D6: cyc -= 2; r0 = 0x80F43D4u;
cyc -= 2; r14 = 0x804A8DCu;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x804E8DDu; pc = t & ~1u; goto out; }
L_804E8DC: cyc -= 2; { pc = 0x804E8F6u; goto out; }
    pc = 0x804E8DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3421(void)
{
    REGS();
    switch (pc) {
    case 0x804E8F0u: goto L_804E8F0;
    case 0x804E8F6u: goto L_804E8F6;
    case 0x804E8FCu: goto L_804E8FC;
    case 0x804E902u: goto L_804E902;
    case 0x804E90Cu: goto L_804E90C;
    case 0x804E91Au: goto L_804E91A;
    default: goto bad;
    }
L_804E8F0: cyc -= 2; r0 = 0x80F43F4u;
cyc -= 2; r14 = 0x804A8F6u;
cyc -= 2; { u32 t = r14 + 514; r14 = 0x804E8F7u; pc = t & ~1u; goto out; }
L_804E8F6: cyc -= 2; r0 = 0x80F4414u;
cyc -= 2; r14 = 0x804A8FCu;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x804E8FDu; pc = t & ~1u; goto out; }
L_804E8FC: cyc -= 2; r0 = 0x4Eu; NZ(r0);
cyc -= 2; r14 = 0x801D902u;
cyc -= 2; { u32 t = r14 + 3882; r14 = 0x804E903u; pc = t & ~1u; goto out; }
L_804E902: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E90C;
cyc -= 2; r0 = 0x80F4534u;
cyc -= 2; r14 = 0x804A90Cu;
cyc -= 2; { u32 t = r14 + 492; r14 = 0x804E90Du; pc = t & ~1u; goto out; }
L_804E90C: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_804E91A;
cyc -= 2; r0 = 0x80F4434u;
cyc -= 2; r14 = 0x804A91Au;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x804E91Bu; pc = t & ~1u; goto out; }
L_804E91A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E91Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3422(void)
{
    REGS();
    switch (pc) {
    case 0x804E930u: goto L_804E930;
    case 0x804E940u: goto L_804E940;
    default: goto bad;
    }
L_804E930: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_804E940;
cyc -= 2; r0 = 0x80F4434u;
cyc -= 2; r14 = 0x804A940u;
cyc -= 2; { u32 t = r14 + 440; r14 = 0x804E941u; pc = t & ~1u; goto out; }
L_804E940: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E942u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3423(void)
{
    REGS();
    switch (pc) {
    case 0x804E94Cu: goto L_804E94C;
    case 0x804E950u: goto L_804E950;
    default: goto bad;
    }
L_804E94C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E950: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3424(void)
{
    REGS();
    switch (pc) {
    case 0x804E954u: goto L_804E954;
    case 0x804E95Cu: goto L_804E95C;
    case 0x804E966u: goto L_804E966;
    default: goto bad;
    }
L_804E954: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r14 = 0x807B95Cu;
cyc -= 2; { u32 t = r14 + 3320; r14 = 0x804E95Du; pc = t & ~1u; goto out; }
L_804E95C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E972;
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x80F496Cu;
cyc -= 2; w32(r1 + 108, r0);
L_804E966: cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x88u);
cyc -= 2; r0 = 0x804E9B1u;
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 116, r0);
L_804E972: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E976u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3425(void)
{
    REGS();
    switch (pc) {
    case 0x804E984u: goto L_804E984;
    case 0x804E98Cu: goto L_804E98C;
    case 0x804E996u: goto L_804E996;
    case 0x804E99Cu: goto L_804E99C;
    case 0x804E9A6u: goto L_804E9A6;
    default: goto bad;
    }
L_804E984: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807B98Cu;
cyc -= 2; { u32 t = r14 + 2844; r14 = 0x804E98Du; pc = t & ~1u; goto out; }
L_804E98C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E9A6;
cyc -= 2; r0 = 0x80F494Cu;
cyc -= 2; r14 = 0x804A996u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x804E997u; pc = t & ~1u; goto out; }
L_804E996: cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807B99Cu;
cyc -= 2; { u32 t = r14 + 3160; r14 = 0x804E99Du; pc = t & ~1u; goto out; }
L_804E99C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804E9A6;
cyc -= 2; r0 = 0x80F492Cu;
cyc -= 2; r14 = 0x804A9A6u;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x804E9A7u; pc = t & ~1u; goto out; }
L_804E9A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E9A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3426(void)
{
    REGS();
    switch (pc) {
    case 0x804E9B0u: goto L_804E9B0;
    default: goto bad;
    }
L_804E9B0: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E9C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3427(void)
{
    REGS();
    switch (pc) {
    case 0x804E9C8u: goto L_804E9C8;
    case 0x804E9CCu: goto L_804E9CC;
    case 0x804E9D2u: goto L_804E9D2;
    case 0x804E9D8u: goto L_804E9D8;
    case 0x804E9DCu: goto L_804E9DC;
    default: goto bad;
    }
L_804E9C8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E9CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80AD9D2u;
cyc -= 2; { u32 t = r14 + 3698; r14 = 0x804E9D3u; pc = t & ~1u; goto out; }
L_804E9D2: cyc -= 2; r0 = 0x5Du; NZ(r0);
cyc -= 2; r14 = 0x807B9D8u;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x804E9D9u; pc = t & ~1u; goto out; }
L_804E9D8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804E9E6;
L_804E9DC: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x31u; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
L_804E9E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E9E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3428(void)
{
    REGS();
    switch (pc) {
    case 0x804E9F0u: goto L_804E9F0;
    case 0x804E9F4u: goto L_804E9F4;
    case 0x804E9FCu: goto L_804E9FC;
    case 0x804EA04u: goto L_804EA04;
    case 0x804EA06u: goto L_804EA06;
    case 0x804EA08u: goto L_804EA08;
    case 0x804EA0Cu: goto L_804EA0C;
    case 0x804EA10u: goto L_804EA10;
    case 0x804EA16u: goto L_804EA16;
    case 0x804EA1Au: goto L_804EA1A;
    case 0x804EA20u: goto L_804EA20;
    case 0x804EA24u: goto L_804EA24;
    case 0x804EA2Au: goto L_804EA2A;
    case 0x804EA2Eu: goto L_804EA2E;
    case 0x804EA34u: goto L_804EA34;
    case 0x804EA38u: goto L_804EA38;
    case 0x804EA3Eu: goto L_804EA3E;
    default: goto bad;
    }
L_804E9F0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E9F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x807B9FCu;
cyc -= 2; { u32 t = r14 + 3064; r14 = 0x804E9FDu; pc = t & ~1u; goto out; }
L_804E9FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EA06;
cyc -= 2; r0 = 0x80F4AECu;
cyc -= 2; r14 = 0x804AA06u;
L_804EA04: cyc -= 2; { u32 t = r14 + 242; r14 = 0x804EA07u; pc = t & ~1u; goto out; }
L_804EA06: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_804EA08: cyc -= 2; r14 = 0x807BA0Cu;
cyc -= 2; { u32 t = r14 + 3048; r14 = 0x804EA0Du; pc = t & ~1u; goto out; }
L_804EA0C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804EA48u; goto out; }
L_804EA10: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BA16u;
cyc -= 2; { u32 t = r14 + 2706; r14 = 0x804EA17u; pc = t & ~1u; goto out; }
L_804EA16: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804EAAEu; goto out; }
L_804EA1A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807BA20u;
cyc -= 2; { u32 t = r14 + 2696; r14 = 0x804EA21u; pc = t & ~1u; goto out; }
L_804EA20: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804EAAEu; goto out; }
L_804EA24: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r14 = 0x807BA2Au;
cyc -= 2; { u32 t = r14 + 2686; r14 = 0x804EA2Bu; pc = t & ~1u; goto out; }
L_804EA2A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804EAAEu; goto out; }
L_804EA2E: cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; r14 = 0x807BA34u;
cyc -= 2; { u32 t = r14 + 2676; r14 = 0x804EA35u; pc = t & ~1u; goto out; }
L_804EA34: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804EAAEu; goto out; }
L_804EA38: cyc -= 2; r0 = 0x80F4B0Cu;
cyc -= 2; r14 = 0x804AA3Eu;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x804EA3Fu; pc = t & ~1u; goto out; }
L_804EA3E: cyc -= 2; { pc = 0x804EAAEu; goto out; }
    pc = 0x804EA40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3429(void)
{
    REGS();
    switch (pc) {
    case 0x804EA48u: goto L_804EA48;
    case 0x804EA4Eu: goto L_804EA4E;
    case 0x804EA52u: goto L_804EA52;
    case 0x804EA58u: goto L_804EA58;
    case 0x804EA5Cu: goto L_804EA5C;
    case 0x804EA62u: goto L_804EA62;
    case 0x804EA66u: goto L_804EA66;
    case 0x804EA6Cu: goto L_804EA6C;
    case 0x804EA70u: goto L_804EA70;
    case 0x804EA76u: goto L_804EA76;
    default: goto bad;
    }
L_804EA48: cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x807BA4Eu;
cyc -= 2; { u32 t = r14 + 2982; r14 = 0x804EA4Fu; pc = t & ~1u; goto out; }
L_804EA4E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804EA7Cu; goto out; }
L_804EA52: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807BA58u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x804EA59u; pc = t & ~1u; goto out; }
L_804EA58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804EAAEu; goto out; }
L_804EA5C: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x807BA62u;
cyc -= 2; { u32 t = r14 + 2630; r14 = 0x804EA63u; pc = t & ~1u; goto out; }
L_804EA62: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804EAAEu; goto out; }
L_804EA66: cyc -= 2; r0 = 0x42u; NZ(r0);
cyc -= 2; r14 = 0x807BA6Cu;
cyc -= 2; { u32 t = r14 + 2620; r14 = 0x804EA6Du; pc = t & ~1u; goto out; }
L_804EA6C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804EAAEu; goto out; }
L_804EA70: cyc -= 2; r0 = 0x80F4B5Cu;
cyc -= 2; r14 = 0x804AA76u;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x804EA77u; pc = t & ~1u; goto out; }
L_804EA76: cyc -= 2; { pc = 0x804EAAEu; goto out; }
    pc = 0x804EA78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3430(void)
{
    REGS();
    switch (pc) {
    case 0x804EA7Cu: goto L_804EA7C;
    case 0x804EA82u: goto L_804EA82;
    case 0x804EA86u: goto L_804EA86;
    case 0x804EA8Cu: goto L_804EA8C;
    case 0x804EA90u: goto L_804EA90;
    case 0x804EA96u: goto L_804EA96;
    case 0x804EA9Au: goto L_804EA9A;
    case 0x804EAA0u: goto L_804EAA0;
    default: goto bad;
    }
L_804EA7C: cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x807BA82u;
cyc -= 2; { u32 t = r14 + 2930; r14 = 0x804EA83u; pc = t & ~1u; goto out; }
L_804EA82: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804EAA8u; goto out; }
L_804EA86: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807BA8Cu;
cyc -= 2; { u32 t = r14 + 2588; r14 = 0x804EA8Du; pc = t & ~1u; goto out; }
L_804EA8C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804EAAEu; goto out; }
L_804EA90: cyc -= 2; r0 = 0x43u; NZ(r0);
cyc -= 2; r14 = 0x807BA96u;
cyc -= 2; { u32 t = r14 + 2578; r14 = 0x804EA97u; pc = t & ~1u; goto out; }
L_804EA96: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804EAAEu; goto out; }
L_804EA9A: cyc -= 2; r0 = 0x80F4B9Cu;
cyc -= 2; r14 = 0x804AAA0u;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x804EAA1u; pc = t & ~1u; goto out; }
L_804EAA0: cyc -= 2; { pc = 0x804EAAEu; goto out; }
    pc = 0x804EAA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3431(void)
{
    REGS();
    switch (pc) {
    case 0x804EAA8u: goto L_804EAA8;
    case 0x804EAAEu: goto L_804EAAE;
    case 0x804EAB4u: goto L_804EAB4;
    case 0x804EABEu: goto L_804EABE;
    case 0x804EAC4u: goto L_804EAC4;
    case 0x804EACEu: goto L_804EACE;
    case 0x804EAD4u: goto L_804EAD4;
    case 0x804EADEu: goto L_804EADE;
    case 0x804EAE4u: goto L_804EAE4;
    default: goto bad;
    }
L_804EAA8: cyc -= 2; r0 = 0x80F4BDCu;
cyc -= 2; r14 = 0x804AAAEu;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x804EAAFu; pc = t & ~1u; goto out; }
L_804EAAE: cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; r14 = 0x807BAB4u;
cyc -= 2; { u32 t = r14 + 2880; r14 = 0x804EAB5u; pc = t & ~1u; goto out; }
L_804EAB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804EABE;
cyc -= 2; r0 = 0x80F4B2Cu;
cyc -= 2; r14 = 0x804AABEu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x804EABFu; pc = t & ~1u; goto out; }
L_804EABE: cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x807BAC4u;
cyc -= 2; { u32 t = r14 + 2864; r14 = 0x804EAC5u; pc = t & ~1u; goto out; }
L_804EAC4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804EACE;
cyc -= 2; r0 = 0x80F4B7Cu;
cyc -= 2; r14 = 0x804AACEu;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x804EACFu; pc = t & ~1u; goto out; }
L_804EACE: cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x807BAD4u;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x804EAD5u; pc = t & ~1u; goto out; }
L_804EAD4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804EADE;
cyc -= 2; r0 = 0x80F4BBCu;
cyc -= 2; r14 = 0x804AADEu;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x804EADFu; pc = t & ~1u; goto out; }
L_804EADE: cyc -= 2; r0 = 0x5Du; NZ(r0);
cyc -= 2; r14 = 0x807BAE4u;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x804EAE5u; pc = t & ~1u; goto out; }
L_804EAE4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804EAF2;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x31u; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
L_804EAF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EAF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3432(void)
{
    REGS();
    switch (pc) {
    case 0x804EB0Cu: goto L_804EB0C;
    case 0x804EB10u: goto L_804EB10;
    case 0x804EB18u: goto L_804EB18;
    case 0x804EB22u: goto L_804EB22;
    case 0x804EB2Cu: goto L_804EB2C;
    case 0x804EB32u: goto L_804EB32;
    default: goto bad;
    }
L_804EB0C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EB10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; r14 = 0x807BB18u;
cyc -= 2; { u32 t = r14 + 2780; r14 = 0x804EB19u; pc = t & ~1u; goto out; }
L_804EB18: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EB2C;
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x807BB22u;
cyc -= 2; { u32 t = r14 + 2770; r14 = 0x804EB23u; pc = t & ~1u; goto out; }
L_804EB22: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804EB2C;
cyc -= 2; r0 = 0x80F4C44u;
cyc -= 2; r14 = 0x8049B2Cu;
cyc -= 2; { u32 t = r14 + 4044; r14 = 0x804EB2Du; pc = t & ~1u; goto out; }
L_804EB2C: cyc -= 2; r0 = 0x5Du; NZ(r0);
cyc -= 2; r14 = 0x807BB32u;
cyc -= 2; { u32 t = r14 + 2850; r14 = 0x804EB33u; pc = t & ~1u; goto out; }
L_804EB32: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804EB40;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x31u; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
L_804EB40: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EB42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3433(void)
{
    REGS();
    switch (pc) {
    case 0x804EB50u: goto L_804EB50;
    case 0x804EB54u: goto L_804EB54;
    case 0x804EB5Cu: goto L_804EB5C;
    case 0x804EB62u: goto L_804EB62;
    case 0x804EB70u: goto L_804EB70;
    case 0x804EB7Au: goto L_804EB7A;
    case 0x804EB80u: goto L_804EB80;
    case 0x804EB84u: goto L_804EB84;
    case 0x804EB8Au: goto L_804EB8A;
    default: goto bad;
    }
L_804EB50: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EB54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80F4D3Cu;
cyc -= 2; r14 = 0x8049B5Cu;
cyc -= 2; { u32 t = r14 + 3996; r14 = 0x804EB5Du; pc = t & ~1u; goto out; }
L_804EB5C: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r14 = 0x807BB62u;
cyc -= 2; { u32 t = r14 + 2374; r14 = 0x804EB63u; pc = t & ~1u; goto out; }
L_804EB62: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EB7A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8Fu; NZ(r1);
cyc -= 2; r14 = 0x807BB70u;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x804EB71u; pc = t & ~1u; goto out; }
L_804EB70: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804EB7A;
cyc -= 2; r0 = 0x80F4DCCu;
cyc -= 2; r14 = 0x8049B7Au;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x804EB7Bu; pc = t & ~1u; goto out; }
L_804EB7A: cyc -= 2; r0 = 0x55u; NZ(r0);
cyc -= 2; r14 = 0x807BB80u;
cyc -= 2; { u32 t = r14 + 2676; r14 = 0x804EB81u; pc = t & ~1u; goto out; }
L_804EB80: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804EB98u; goto out; }
L_804EB84: cyc -= 2; r0 = 0x80F4D8Cu;
cyc -= 2; r14 = 0x8049B8Au;
cyc -= 2; { u32 t = r14 + 3950; r14 = 0x804EB8Bu; pc = t & ~1u; goto out; }
L_804EB8A: cyc -= 2; { pc = 0x804EBC8u; goto out; }
    pc = 0x804EB8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3434(void)
{
    REGS();
    switch (pc) {
    case 0x804EB98u: goto L_804EB98;
    case 0x804EBAEu: goto L_804EBAE;
    case 0x804EBB4u: goto L_804EBB4;
    case 0x804EBBEu: goto L_804EBBE;
    case 0x804EBC8u: goto L_804EBC8;
    case 0x804EBCEu: goto L_804EBCE;
    case 0x804EBD8u: goto L_804EBD8;
    case 0x804EBDCu: goto L_804EBDC;
    case 0x804EBE2u: goto L_804EBE2;
    case 0x804EBE8u: goto L_804EBE8;
    case 0x804EBECu: goto L_804EBEC;
    case 0x804EBF2u: goto L_804EBF2;
    default: goto bad;
    }
L_804EB98: cyc -= 2; r1 = 0x80FCAE4u;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xAEu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (!fc || fz) goto L_804EBAE;
cyc -= 2; r0 = 0x80F4DACu;
cyc -= 2; r14 = 0x8049BAEu;
cyc -= 2; { u32 t = r14 + 3914; r14 = 0x804EBAFu; pc = t & ~1u; goto out; }
L_804EBAE: cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; r14 = 0x807BBB4u;
cyc -= 2; { u32 t = r14 + 2292; r14 = 0x804EBB5u; pc = t & ~1u; goto out; }
L_804EBB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EBC8;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r14 = 0x807BBBEu;
cyc -= 2; { u32 t = r14 + 2282; r14 = 0x804EBBFu; pc = t & ~1u; goto out; }
L_804EBBE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EBC8;
cyc -= 2; r0 = 0x80F4E6Cu;
cyc -= 2; r14 = 0x8049BC8u;
cyc -= 2; { u32 t = r14 + 3888; r14 = 0x804EBC9u; pc = t & ~1u; goto out; }
L_804EBC8: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r14 = 0x807BBCEu;
cyc -= 2; { u32 t = r14 + 2266; r14 = 0x804EBCFu; pc = t & ~1u; goto out; }
L_804EBCE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EBDC;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x807BBD8u;
cyc -= 2; { u32 t = r14 + 2684; r14 = 0x804EBD9u; pc = t & ~1u; goto out; }
L_804EBD8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804EC12u; goto out; }
L_804EBDC: cyc -= 2; r0 = 0x80F4E4Cu;
cyc -= 2; r14 = 0x8049BE2u;
cyc -= 2; { u32 t = r14 + 3862; r14 = 0x804EBE3u; pc = t & ~1u; goto out; }
L_804EBE2: cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; r14 = 0x807BBE8u;
cyc -= 2; { u32 t = r14 + 2572; r14 = 0x804EBE9u; pc = t & ~1u; goto out; }
L_804EBE8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804EC0Cu; goto out; }
L_804EBEC: cyc -= 2; r0 = 0x80F4E0Cu;
cyc -= 2; r14 = 0x8049BF2u;
cyc -= 2; { u32 t = r14 + 3846; r14 = 0x804EBF3u; pc = t & ~1u; goto out; }
L_804EBF2: cyc -= 2; { pc = 0x804EC12u; goto out; }
    pc = 0x804EBF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3435(void)
{
    REGS();
    switch (pc) {
    case 0x804EC0Cu: goto L_804EC0C;
    case 0x804EC12u: goto L_804EC12;
    case 0x804EC22u: goto L_804EC22;
    default: goto bad;
    }
L_804EC0C: cyc -= 2; r0 = 0x80F4E2Cu;
cyc -= 2; r14 = 0x8049C12u;
cyc -= 2; { u32 t = r14 + 3814; r14 = 0x804EC13u; pc = t & ~1u; goto out; }
L_804EC12: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xBBu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EC22;
cyc -= 2; r0 = 0x80F4D6Cu;
cyc -= 2; r14 = 0x8049C22u;
cyc -= 2; { u32 t = r14 + 3798; r14 = 0x804EC23u; pc = t & ~1u; goto out; }
L_804EC22: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EC24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3436(void)
{
    REGS();
    switch (pc) {
    case 0x804EC30u: goto L_804EC30;
    case 0x804EC34u: goto L_804EC34;
    default: goto bad;
    }
L_804EC30: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EC34: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EC36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3437(void)
{
    REGS();
    switch (pc) {
    case 0x804EC38u: goto L_804EC38;
    case 0x804EC3Cu: goto L_804EC3C;
    default: goto bad;
    }
L_804EC38: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EC3C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EC3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3438(void)
{
    REGS();
    switch (pc) {
    case 0x804EC40u: goto L_804EC40;
    case 0x804EC44u: goto L_804EC44;
    default: goto bad;
    }
L_804EC40: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EC44: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EC46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3439(void)
{
    REGS();
    switch (pc) {
    case 0x804EC48u: goto L_804EC48;
    case 0x804EC50u: goto L_804EC50;
    default: goto bad;
    }
L_804EC48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; r14 = 0x807BC50u;
cyc -= 2; { u32 t = r14 + 2564; r14 = 0x804EC51u; pc = t & ~1u; goto out; }
L_804EC50: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804EC5A;
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 15, r0);
L_804EC5A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EC5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3440(void)
{
    REGS();
    switch (pc) {
    case 0x804EC64u: goto L_804EC64;
    case 0x804EC74u: goto L_804EC74;
    case 0x804EC7Au: goto L_804EC7A;
    case 0x804EC88u: goto L_804EC88;
    default: goto bad;
    }
L_804EC64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) goto L_804EC74;
cyc -= 2; r0 = 0x80F538Cu;
cyc -= 2; r14 = 0x8049C74u;
cyc -= 2; { u32 t = r14 + 3716; r14 = 0x804EC75u; pc = t & ~1u; goto out; }
L_804EC74: cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; r14 = 0x807BC7Au;
cyc -= 2; { u32 t = r14 + 2522; r14 = 0x804EC7Bu; pc = t & ~1u; goto out; }
L_804EC7A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804EC88;
cyc -= 2; r2 = 0x8011CE8u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8073C88u;
cyc -= 2; { u32 t = r14 + 3996; r14 = 0x804EC89u; pc = t & ~1u; goto out; }
L_804EC88: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EC8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3441(void)
{
    REGS();
    switch (pc) {
    case 0x804EC98u: goto L_804EC98;
    case 0x804EC9Cu: goto L_804EC9C;
    case 0x804ECA8u: goto L_804ECA8;
    case 0x804ECB2u: goto L_804ECB2;
    default: goto bad;
    }
L_804EC98: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EC9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0xCEu; NZ(r1);
cyc -= 2; r14 = 0x807BCA8u;
cyc -= 2; { u32 t = r14 + 2188; r14 = 0x804ECA9u; pc = t & ~1u; goto out; }
L_804ECA8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804ECB2;
cyc -= 2; r0 = 0x80F5424u;
cyc -= 2; r14 = 0x8049CB2u;
cyc -= 2; { u32 t = r14 + 3654; r14 = 0x804ECB3u; pc = t & ~1u; goto out; }
L_804ECB2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ECB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3442(void)
{
    REGS();
    switch (pc) {
    case 0x804ECB8u: goto L_804ECB8;
    case 0x804ECBCu: goto L_804ECBC;
    case 0x804ECCCu: goto L_804ECCC;
    case 0x804ECD2u: goto L_804ECD2;
    case 0x804ECD6u: goto L_804ECD6;
    case 0x804ECDCu: goto L_804ECDC;
    default: goto bad;
    }
L_804ECB8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804ECBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_804ECCC;
cyc -= 2; r0 = 0x80F54F4u;
cyc -= 2; r14 = 0x8049CCCu;
cyc -= 2; { u32 t = r14 + 3628; r14 = 0x804ECCDu; pc = t & ~1u; goto out; }
L_804ECCC: cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; r14 = 0x807BCD2u;
cyc -= 2; { u32 t = r14 + 2338; r14 = 0x804ECD3u; pc = t & ~1u; goto out; }
L_804ECD2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804ECECu; goto out; }
L_804ECD6: cyc -= 2; r0 = 0x80F5514u;
cyc -= 2; r14 = 0x8049CDCu;
cyc -= 2; { u32 t = r14 + 3612; r14 = 0x804ECDDu; pc = t & ~1u; goto out; }
L_804ECDC: cyc -= 2; { pc = 0x804ECF2u; goto out; }
    pc = 0x804ECDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3443(void)
{
    REGS();
    switch (pc) {
    case 0x804ECECu: goto L_804ECEC;
    case 0x804ECF2u: goto L_804ECF2;
    default: goto bad;
    }
L_804ECEC: cyc -= 2; r0 = 0x80F5534u;
cyc -= 2; r14 = 0x8049CF2u;
cyc -= 2; { u32 t = r14 + 3590; r14 = 0x804ECF3u; pc = t & ~1u; goto out; }
L_804ECF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ECF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3444(void)
{
    REGS();
    switch (pc) {
    case 0x804ECF8u: goto L_804ECF8;
    case 0x804ECFCu: goto L_804ECFC;
    default: goto bad;
    }
L_804ECF8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804ECFC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804ECFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3445(void)
{
    REGS();
    switch (pc) {
    case 0x804ED00u: goto L_804ED00;
    case 0x804ED04u: goto L_804ED04;
    default: goto bad;
    }
L_804ED00: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804ED04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804ED06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3446(void)
{
    REGS();
    switch (pc) {
    case 0x804ED08u: goto L_804ED08;
    case 0x804ED10u: goto L_804ED10;
    case 0x804ED1Eu: goto L_804ED1E;
    case 0x804ED28u: goto L_804ED28;
    case 0x804ED2Cu: goto L_804ED2C;
    case 0x804ED38u: goto L_804ED38;
    case 0x804ED42u: goto L_804ED42;
    case 0x804ED48u: goto L_804ED48;
    case 0x804ED52u: goto L_804ED52;
    case 0x804ED58u: goto L_804ED58;
    case 0x804ED68u: goto L_804ED68;
    case 0x804ED72u: goto L_804ED72;
    case 0x804ED82u: goto L_804ED82;
    default: goto bad;
    }
L_804ED08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r14 = 0x807BD10u;
cyc -= 2; { u32 t = r14 + 2372; r14 = 0x804ED11u; pc = t & ~1u; goto out; }
L_804ED10: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804ED28;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0xD9u; NZ(r1);
cyc -= 2; r14 = 0x807BD1Eu;
cyc -= 2; { u32 t = r14 + 2070; r14 = 0x804ED1Fu; pc = t & ~1u; goto out; }
L_804ED1E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804ED28;
cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; r14 = 0x807BD28u;
cyc -= 2; { u32 t = r14 + 2560; r14 = 0x804ED29u; pc = t & ~1u; goto out; }
L_804ED28: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804ED2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0xD9u; NZ(r1);
cyc -= 2; r14 = 0x807BD38u;
cyc -= 2; { u32 t = r14 + 2044; r14 = 0x804ED39u; pc = t & ~1u; goto out; }
L_804ED38: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804ED42;
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; r14 = 0x807BD42u;
cyc -= 2; { u32 t = r14 + 2454; r14 = 0x804ED43u; pc = t & ~1u; goto out; }
L_804ED42: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r14 = 0x801DD48u;
cyc -= 2; { u32 t = r14 + 2788; r14 = 0x804ED49u; pc = t & ~1u; goto out; }
L_804ED48: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804ED52;
cyc -= 2; r0 = 0x80F5778u;
cyc -= 2; r14 = 0x8049D52u;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x804ED53u; pc = t & ~1u; goto out; }
L_804ED52: cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; r14 = 0x807BD58u;
cyc -= 2; { u32 t = r14 + 2300; r14 = 0x804ED59u; pc = t & ~1u; goto out; }
L_804ED58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804ED72;
cyc -= 2; r4 = 0x4072u;
cyc -= 2; r1 = 0x4C7u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079D68u;
cyc -= 2; { u32 t = r14 + 4048; r14 = 0x804ED69u; pc = t & ~1u; goto out; }
L_804ED68: cyc -= 2; r1 = 0x507u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079D72u;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x804ED73u; pc = t & ~1u; goto out; }
L_804ED72: cyc -= 2; r2 = 0xF4u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r3 = 0xACu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8051D82u;
cyc -= 2; { u32 t = r14 + 2746; r14 = 0x804ED83u; pc = t & ~1u; goto out; }
L_804ED82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ED84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3447(void)
{
    REGS();
    switch (pc) {
    case 0x804ED94u: goto L_804ED94;
    case 0x804ED98u: goto L_804ED98;
    case 0x804EDA0u: goto L_804EDA0;
    case 0x804EDA4u: goto L_804EDA4;
    case 0x804EDAAu: goto L_804EDAA;
    default: goto bad;
    }
L_804ED94: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804ED98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; r14 = 0x807BDA0u;
cyc -= 2; { u32 t = r14 + 2228; r14 = 0x804EDA1u; pc = t & ~1u; goto out; }
L_804EDA0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804EDB0u; goto out; }
L_804EDA4: cyc -= 2; r0 = 0x80F58A0u;
cyc -= 2; r14 = 0x8049DAAu;
cyc -= 2; { u32 t = r14 + 3406; r14 = 0x804EDABu; pc = t & ~1u; goto out; }
L_804EDAA: cyc -= 2; { pc = 0x804EDC0u; goto out; }
    pc = 0x804EDACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3448(void)
{
    REGS();
    switch (pc) {
    case 0x804EDB0u: goto L_804EDB0;
    case 0x804EDB6u: goto L_804EDB6;
    case 0x804EDC0u: goto L_804EDC0;
    default: goto bad;
    }
L_804EDB0: cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; r14 = 0x807BDB6u;
cyc -= 2; { u32 t = r14 + 2110; r14 = 0x804EDB7u; pc = t & ~1u; goto out; }
L_804EDB6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804EDC0;
cyc -= 2; r0 = 0x80F58E0u;
cyc -= 2; r14 = 0x8049DC0u;
cyc -= 2; { u32 t = r14 + 3384; r14 = 0x804EDC1u; pc = t & ~1u; goto out; }
L_804EDC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EDC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3449(void)
{
    REGS();
    switch (pc) {
    case 0x804EDC8u: goto L_804EDC8;
    case 0x804EDCCu: goto L_804EDCC;
    default: goto bad;
    }
L_804EDC8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EDCC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EDCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3450(void)
{
    REGS();
    switch (pc) {
    case 0x804EDD0u: goto L_804EDD0;
    case 0x804EDD4u: goto L_804EDD4;
    case 0x804EDDCu: goto L_804EDDC;
    case 0x804EDE0u: goto L_804EDE0;
    case 0x804EDE6u: goto L_804EDE6;
    default: goto bad;
    }
L_804EDD0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EDD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0xB1u; NZ(r0);
cyc -= 2; r14 = 0x807BDDCu;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x804EDDDu; pc = t & ~1u; goto out; }
L_804EDDC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804EDECu; goto out; }
L_804EDE0: cyc -= 2; r0 = 0x80F5B20u;
cyc -= 2; r14 = 0x8049DE6u;
cyc -= 2; { u32 t = r14 + 3346; r14 = 0x804EDE7u; pc = t & ~1u; goto out; }
L_804EDE6: cyc -= 2; { pc = 0x804EDF2u; goto out; }
    pc = 0x804EDE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3451(void)
{
    REGS();
    switch (pc) {
    case 0x804EDECu: goto L_804EDEC;
    case 0x804EDF2u: goto L_804EDF2;
    default: goto bad;
    }
L_804EDEC: cyc -= 2; r0 = 0x80F5B40u;
cyc -= 2; r14 = 0x8049DF2u;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x804EDF3u; pc = t & ~1u; goto out; }
L_804EDF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EDF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3452(void)
{
    REGS();
    switch (pc) {
    case 0x804EDF8u: goto L_804EDF8;
    case 0x804EDFCu: goto L_804EDFC;
    case 0x804EE00u: goto L_804EE00;
    case 0x804EE04u: goto L_804EE04;
    case 0x804EE08u: goto L_804EE08;
    case 0x804EE0Au: goto L_804EE0A;
    case 0x804EE18u: goto L_804EE18;
    case 0x804EE22u: goto L_804EE22;
    case 0x804EE32u: goto L_804EE32;
    default: goto bad;
    }
L_804EDF8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EDFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x5u; NZ(r0);
L_804EE00: cyc -= 2; r14 = 0x805AE04u;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x804EE05u; pc = t & ~1u; goto out; }
L_804EE04: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807BE0Au;
L_804EE08: cyc -= 2; { u32 t = r14 + 2122; r14 = 0x804EE0Bu; pc = t & ~1u; goto out; }
L_804EE0A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804EE22;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x807BE18u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x804EE19u; pc = t & ~1u; goto out; }
L_804EE18: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EE22;
cyc -= 2; r0 = 0x80F5C68u;
cyc -= 2; r14 = 0x8049E22u;
cyc -= 2; { u32 t = r14 + 3286; r14 = 0x804EE23u; pc = t & ~1u; goto out; }
L_804EE22: cyc -= 2; r2 = 0xF4u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r3 = 0xACu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8051E32u;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x804EE33u; pc = t & ~1u; goto out; }
L_804EE32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EE34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3453(void)
{
    REGS();
    switch (pc) {
    case 0x804EE38u: goto L_804EE38;
    case 0x804EE3Cu: goto L_804EE3C;
    default: goto bad;
    }
L_804EE38: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE3C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3454(void)
{
    REGS();
    switch (pc) {
    case 0x804EE40u: goto L_804EE40;
    case 0x804EE44u: goto L_804EE44;
    default: goto bad;
    }
L_804EE40: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE44: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3455(void)
{
    REGS();
    switch (pc) {
    case 0x804EE48u: goto L_804EE48;
    case 0x804EE4Cu: goto L_804EE4C;
    default: goto bad;
    }
L_804EE48: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE4C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3456(void)
{
    REGS();
    switch (pc) {
    case 0x804EE50u: goto L_804EE50;
    case 0x804EE54u: goto L_804EE54;
    default: goto bad;
    }
L_804EE50: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE54: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3457(void)
{
    REGS();
    switch (pc) {
    case 0x804EE58u: goto L_804EE58;
    case 0x804EE5Cu: goto L_804EE5C;
    default: goto bad;
    }
L_804EE58: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE5C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3458(void)
{
    REGS();
    switch (pc) {
    case 0x804EE60u: goto L_804EE60;
    case 0x804EE64u: goto L_804EE64;
    default: goto bad;
    }
L_804EE60: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE64: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3459(void)
{
    REGS();
    switch (pc) {
    case 0x804EE68u: goto L_804EE68;
    case 0x804EE6Cu: goto L_804EE6C;
    default: goto bad;
    }
L_804EE68: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE6C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3460(void)
{
    REGS();
    switch (pc) {
    case 0x804EE70u: goto L_804EE70;
    case 0x804EE74u: goto L_804EE74;
    default: goto bad;
    }
L_804EE70: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3461(void)
{
    REGS();
    switch (pc) {
    case 0x804EE78u: goto L_804EE78;
    case 0x804EE7Cu: goto L_804EE7C;
    default: goto bad;
    }
L_804EE78: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3462(void)
{
    REGS();
    switch (pc) {
    case 0x804EE80u: goto L_804EE80;
    case 0x804EE84u: goto L_804EE84;
    default: goto bad;
    }
L_804EE80: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE84: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3463(void)
{
    REGS();
    switch (pc) {
    case 0x804EE88u: goto L_804EE88;
    case 0x804EE8Cu: goto L_804EE8C;
    case 0x804EE94u: goto L_804EE94;
    default: goto bad;
    }
L_804EE88: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8059E94u;
cyc -= 2; { u32 t = r14 + 2528; r14 = 0x804EE95u; pc = t & ~1u; goto out; }
L_804EE94: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EE96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3464(void)
{
    REGS();
    switch (pc) {
    case 0x804EE98u: goto L_804EE98;
    case 0x804EEA0u: goto L_804EEA0;
    case 0x804EEAEu: goto L_804EEAE;
    case 0x804EEB4u: goto L_804EEB4;
    case 0x804EEB8u: goto L_804EEB8;
    case 0x804EEC0u: goto L_804EEC0;
    case 0x804EEC6u: goto L_804EEC6;
    case 0x804EED0u: goto L_804EED0;
    case 0x804EED6u: goto L_804EED6;
    case 0x804EEDCu: goto L_804EEDC;
    case 0x804EEE2u: goto L_804EEE2;
    case 0x804EEE8u: goto L_804EEE8;
    case 0x804EEEEu: goto L_804EEEE;
    case 0x804EEF6u: goto L_804EEF6;
    case 0x804EEFEu: goto L_804EEFE;
    case 0x804EF0Au: goto L_804EF0A;
    default: goto bad;
    }
L_804EE98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x6Bu; NZ(r0);
cyc -= 2; r14 = 0x807BEA0u;
cyc -= 2; { u32 t = r14 + 1876; r14 = 0x804EEA1u; pc = t & ~1u; goto out; }
L_804EEA0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EEAE;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x804EEAEu;
cyc -= 2; { u32 t = r14 + 3554; r14 = 0x804EEAFu; pc = t & ~1u; goto out; }
L_804EEAE: cyc -= 2; r0 = 0x49u; NZ(r0);
cyc -= 2; r14 = 0x807BEB4u;
cyc -= 2; { u32 t = r14 + 2164; r14 = 0x804EEB5u; pc = t & ~1u; goto out; }
L_804EEB4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804EEB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8059EC0u;
cyc -= 2; { u32 t = r14 + 2484; r14 = 0x804EEC1u; pc = t & ~1u; goto out; }
L_804EEC0: cyc -= 2; r0 = 0x6Bu; NZ(r0);
cyc -= 2; r14 = 0x807BEC6u;
cyc -= 2; { u32 t = r14 + 1838; r14 = 0x804EEC7u; pc = t & ~1u; goto out; }
L_804EEC6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EED6;
cyc -= 2; r0 = 0x80F6664u;
cyc -= 2; r14 = 0x8049ED0u;
cyc -= 2; { u32 t = r14 + 3112; r14 = 0x804EED1u; pc = t & ~1u; goto out; }
L_804EED0: cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r14 = 0x807BED6u;
cyc -= 2; { u32 t = r14 + 2254; r14 = 0x804EED7u; pc = t & ~1u; goto out; }
L_804EED6: cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807BEDCu;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x804EEDDu; pc = t & ~1u; goto out; }
L_804EEDC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EEEA;
cyc -= 2; r0 = 0x2033A90u;
L_804EEE2: cyc -= 2; r1 = 0x864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x10u; NZ(r1);
L_804EEE8: cyc -= 2; w32(r0 + 0, r1);
L_804EEEA: cyc -= 2; r4 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r4 + 64);
L_804EEEE: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 9) & 1; r1 = v << 23; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_804EEF6: cyc -= 2; if (!fz) goto L_804EEFE;
cyc -= 2; r0 = 0x80F6694u;
cyc -= 2; r14 = 0x8049EFEu;
cyc -= 2; { u32 t = r14 + 3066; r14 = 0x804EEFFu; pc = t & ~1u; goto out; }
L_804EEFE: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_804EF0A;
cyc -= 2; r0 = 0x80F6644u;
cyc -= 2; r14 = 0x8049F0Au;
cyc -= 2; { u32 t = r14 + 3054; r14 = 0x804EF0Bu; pc = t & ~1u; goto out; }
L_804EF0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3465(void)
{
    REGS();
    switch (pc) {
    case 0x804EF24u: goto L_804EF24;
    case 0x804EF3Au: goto L_804EF3A;
    default: goto bad;
    }
L_804EF24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 9) & 1; r1 = v << 23; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EF3A;
cyc -= 2; r0 = 0x80F6694u;
cyc -= 2; r14 = 0x8049F3Au;
cyc -= 2; { u32 t = r14 + 3006; r14 = 0x804EF3Bu; pc = t & ~1u; goto out; }
L_804EF3A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EF3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3466(void)
{
    REGS();
    switch (pc) {
    case 0x804EF44u: goto L_804EF44;
    case 0x804EF48u: goto L_804EF48;
    case 0x804EF50u: goto L_804EF50;
    default: goto bad;
    }
L_804EF44: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EF48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8059F50u;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x804EF51u; pc = t & ~1u; goto out; }
L_804EF50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EF52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3467(void)
{
    REGS();
    switch (pc) {
    case 0x804EF54u: goto L_804EF54;
    case 0x804EF58u: goto L_804EF58;
    case 0x804EF60u: goto L_804EF60;
    default: goto bad;
    }
L_804EF54: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EF58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8059F60u;
cyc -= 2; { u32 t = r14 + 2324; r14 = 0x804EF61u; pc = t & ~1u; goto out; }
L_804EF60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EF62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3468(void)
{
    REGS();
    switch (pc) {
    case 0x804EF64u: goto L_804EF64;
    case 0x804EF6Cu: goto L_804EF6C;
    case 0x804EF76u: goto L_804EF76;
    default: goto bad;
    }
L_804EF64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x807BF6Cu;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x804EF6Du; pc = t & ~1u; goto out; }
L_804EF6C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804EF80;
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; r14 = 0x807BF76u;
cyc -= 2; { u32 t = r14 + 1330; r14 = 0x804EF77u; pc = t & ~1u; goto out; }
L_804EF76: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EF80;
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x80F6C3Cu;
cyc -= 2; w32(r1 + 116, r0);
L_804EF80: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EF84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3469(void)
{
    REGS();
    switch (pc) {
    case 0x804EF8Cu: goto L_804EF8C;
    case 0x804EF94u: goto L_804EF94;
    case 0x804EFA2u: goto L_804EFA2;
    case 0x804EFA8u: goto L_804EFA8;
    case 0x804EFB2u: goto L_804EFB2;
    case 0x804EFBCu: goto L_804EFBC;
    case 0x804EFC8u: goto L_804EFC8;
    case 0x804EFD2u: goto L_804EFD2;
    case 0x804EFDCu: goto L_804EFDC;
    case 0x804EFE6u: goto L_804EFE6;
    default: goto bad;
    }
L_804EF8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8059F94u;
cyc -= 2; { u32 t = r14 + 2272; r14 = 0x804EF95u; pc = t & ~1u; goto out; }
L_804EF94: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_804EFA2;
cyc -= 2; r0 = 0x80F6ABCu;
cyc -= 2; r14 = 0x8049FA2u;
cyc -= 2; { u32 t = r14 + 2902; r14 = 0x804EFA3u; pc = t & ~1u; goto out; }
L_804EFA2: cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x807BFA8u;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x804EFA9u; pc = t & ~1u; goto out; }
L_804EFA8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804EFE6;
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; r14 = 0x807BFB2u;
cyc -= 2; { u32 t = r14 + 1270; r14 = 0x804EFB3u; pc = t & ~1u; goto out; }
L_804EFB2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804EFE6;
cyc -= 2; r0 = 0x80F6B0Cu;
cyc -= 2; r14 = 0x8049FBCu;
cyc -= 2; { u32 t = r14 + 2876; r14 = 0x804EFBDu; pc = t & ~1u; goto out; }
L_804EFBC: cyc -= 2; r4 = 0x4072u;
cyc -= 2; r1 = 0x311u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079FC8u;
cyc -= 2; { u32 t = r14 + 3440; r14 = 0x804EFC9u; pc = t & ~1u; goto out; }
L_804EFC8: cyc -= 2; r1 = 0x351u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079FD2u;
cyc -= 2; { u32 t = r14 + 3430; r14 = 0x804EFD3u; pc = t & ~1u; goto out; }
L_804EFD2: cyc -= 2; r1 = 0x3D9u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079FDCu;
cyc -= 2; { u32 t = r14 + 3420; r14 = 0x804EFDDu; pc = t & ~1u; goto out; }
L_804EFDC: cyc -= 2; r1 = 0x419u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079FE6u;
cyc -= 2; { u32 t = r14 + 3410; r14 = 0x804EFE7u; pc = t & ~1u; goto out; }
L_804EFE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EFE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3470(void)
{
    REGS();
    switch (pc) {
    case 0x804F008u: goto L_804F008;
    case 0x804F00Cu: goto L_804F00C;
    case 0x804F014u: goto L_804F014;
    case 0x804F01Eu: goto L_804F01E;
    case 0x804F022u: goto L_804F022;
    case 0x804F028u: goto L_804F028;
    case 0x804F02Cu: goto L_804F02C;
    case 0x804F032u: goto L_804F032;
    default: goto bad;
    }
L_804F008: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F00C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A014u;
cyc -= 2; { u32 t = r14 + 2144; r14 = 0x804F015u; pc = t & ~1u; goto out; }
L_804F014: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8Fu; NZ(r1);
cyc -= 2; r14 = 0x807C01Eu;
cyc -= 2; { u32 t = r14 + 1302; r14 = 0x804F01Fu; pc = t & ~1u; goto out; }
L_804F01E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804F038u; goto out; }
L_804F022: cyc -= 2; r0 = 0x1Du; NZ(r0);
cyc -= 2; r14 = 0x807C028u;
cyc -= 2; { u32 t = r14 + 1580; r14 = 0x804F029u; pc = t & ~1u; goto out; }
L_804F028: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804F048u; goto out; }
L_804F02C: cyc -= 2; r0 = 0x80F6D7Cu;
cyc -= 2; r14 = 0x804A032u;
cyc -= 2; { u32 t = r14 + 2758; r14 = 0x804F033u; pc = t & ~1u; goto out; }
L_804F032: cyc -= 2; { pc = 0x804F048u; goto out; }
    pc = 0x804F034u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3471(void)
{
    REGS();
    switch (pc) {
    case 0x804F038u: goto L_804F038;
    case 0x804F03Eu: goto L_804F03E;
    case 0x804F048u: goto L_804F048;
    case 0x804F04Eu: goto L_804F04E;
    case 0x804F058u: goto L_804F058;
    case 0x804F062u: goto L_804F062;
    case 0x804F068u: goto L_804F068;
    case 0x804F072u: goto L_804F072;
    case 0x804F07Cu: goto L_804F07C;
    case 0x804F086u: goto L_804F086;
    case 0x804F094u: goto L_804F094;
    case 0x804F09Eu: goto L_804F09E;
    default: goto bad;
    }
L_804F038: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r14 = 0x807C03Eu;
cyc -= 2; { u32 t = r14 + 1130; r14 = 0x804F03Fu; pc = t & ~1u; goto out; }
L_804F03E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804F048;
cyc -= 2; r0 = 0x80F6DACu;
cyc -= 2; r14 = 0x804A048u;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x804F049u; pc = t & ~1u; goto out; }
L_804F048: cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807C04Eu;
cyc -= 2; { u32 t = r14 + 1542; r14 = 0x804F04Fu; pc = t & ~1u; goto out; }
L_804F04E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804F062;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r14 = 0x807C058u;
cyc -= 2; { u32 t = r14 + 1104; r14 = 0x804F059u; pc = t & ~1u; goto out; }
L_804F058: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F062;
cyc -= 2; r0 = 0x80F6DCCu;
cyc -= 2; r14 = 0x804A062u;
cyc -= 2; { u32 t = r14 + 2710; r14 = 0x804F063u; pc = t & ~1u; goto out; }
L_804F062: cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x801E068u;
cyc -= 2; { u32 t = r14 + 1988; r14 = 0x804F069u; pc = t & ~1u; goto out; }
L_804F068: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F086;
cyc -= 2; r0 = 0x80F6E1Cu;
cyc -= 2; r14 = 0x804A072u;
cyc -= 2; { u32 t = r14 + 2694; r14 = 0x804F073u; pc = t & ~1u; goto out; }
L_804F072: cyc -= 2; r0 = 0x4072u;
cyc -= 2; r1 = 0xD88u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x800007Cu;
cyc -= 2; { u32 t = r14 + 298; r14 = 0x804F07Du; pc = t & ~1u; goto out; }
L_804F07C: cyc -= 2; r0 = 0x4096u;
cyc -= 2; r1 = 0xDC8u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8000086u;
cyc -= 2; { u32 t = r14 + 288; r14 = 0x804F087u; pc = t & ~1u; goto out; }
L_804F086: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_804F09E;
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; r14 = 0x807C094u;
cyc -= 2; { u32 t = r14 + 1472; r14 = 0x804F095u; pc = t & ~1u; goto out; }
L_804F094: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804F09E;
cyc -= 2; r0 = 0x80F6E5Cu;
cyc -= 2; r14 = 0x804A09Eu;
cyc -= 2; { u32 t = r14 + 2650; r14 = 0x804F09Fu; pc = t & ~1u; goto out; }
L_804F09E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F0A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3472(void)
{
    REGS();
    switch (pc) {
    case 0x804F0C4u: goto L_804F0C4;
    case 0x804F0CCu: goto L_804F0CC;
    case 0x804F0D6u: goto L_804F0D6;
    case 0x804F0ECu: goto L_804F0EC;
    case 0x804F0F0u: goto L_804F0F0;
    case 0x804F0F4u: goto L_804F0F4;
    case 0x804F0F6u: goto L_804F0F6;
    case 0x804F100u: goto L_804F100;
    default: goto bad;
    }
L_804F0C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807C0CCu;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x804F0CDu; pc = t & ~1u; goto out; }
L_804F0CC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804F0E6;
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x807C0D6u;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x804F0D7u; pc = t & ~1u; goto out; }
L_804F0D6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F0E6;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = 0x80F727Cu;
cyc -= 2; w32(r0 + 108, r1);
cyc -= 2; ADDS(r0, r0, 0x88u);
cyc -= 2; r1 = 0x804F235u;
cyc -= 2; w32(r0 + 0, r1);
L_804F0E6: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807C0ECu;
cyc -= 2; { u32 t = r14 + 1384; r14 = 0x804F0EDu; pc = t & ~1u; goto out; }
L_804F0EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804F116;
L_804F0F0: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807C0F6u;
L_804F0F4: cyc -= 2; { u32 t = r14 + 946; r14 = 0x804F0F7u; pc = t & ~1u; goto out; }
L_804F0F6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804F116;
cyc -= 2; r0 = 0x8Au; NZ(r0);
cyc -= 2; r14 = 0x807C100u;
cyc -= 2; { u32 t = r14 + 1268; r14 = 0x804F101u; pc = t & ~1u; goto out; }
L_804F100: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_804F116;
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x80F722Cu;
cyc -= 2; w32(r1 + 108, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x88u);
cyc -= 2; r0 = 0x804F131u;
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; w32(r1 + 116, r3);
L_804F116: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F11Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3473(void)
{
    REGS();
    switch (pc) {
    case 0x804F130u: goto L_804F130;
    case 0x804F138u: goto L_804F138;
    case 0x804F13Cu: goto L_804F13C;
    default: goto bad;
    }
L_804F130: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A138u;
cyc -= 2; { u32 t = r14 + 1852; r14 = 0x804F139u; pc = t & ~1u; goto out; }
L_804F138: cyc -= 2; r14 = 0x804F13Cu;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x804F13Du; pc = t & ~1u; goto out; }
L_804F13C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F13Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3474(void)
{
    REGS();
    switch (pc) {
    case 0x804F140u: goto L_804F140;
    case 0x804F146u: goto L_804F146;
    case 0x804F14Cu: goto L_804F14C;
    case 0x804F156u: goto L_804F156;
    case 0x804F164u: goto L_804F164;
    case 0x804F16Eu: goto L_804F16E;
    case 0x804F178u: goto L_804F178;
    case 0x804F182u: goto L_804F182;
    case 0x804F18Cu: goto L_804F18C;
    case 0x804F192u: goto L_804F192;
    default: goto bad;
    }
L_804F140: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x804E146u;
cyc -= 2; { u32 t = r14 + 4074; r14 = 0x804F147u; pc = t & ~1u; goto out; }
L_804F146: cyc -= 2; r0 = 0x89u; NZ(r0);
cyc -= 2; r14 = 0x807C14Cu;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x804F14Du; pc = t & ~1u; goto out; }
L_804F14C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F18C;
cyc -= 2; r0 = 0x80F731Cu;
cyc -= 2; r14 = 0x804A156u;
cyc -= 2; { u32 t = r14 + 2466; r14 = 0x804F157u; pc = t & ~1u; goto out; }
L_804F156: cyc -= 2; r4 = 0xBAu; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r1 = 0x7A2u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A164u;
cyc -= 2; { u32 t = r14 + 3028; r14 = 0x804F165u; pc = t & ~1u; goto out; }
L_804F164: cyc -= 2; r1 = 0x7A3u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A16Eu;
cyc -= 2; { u32 t = r14 + 3018; r14 = 0x804F16Fu; pc = t & ~1u; goto out; }
L_804F16E: cyc -= 2; r1 = 0x7A5u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A178u;
cyc -= 2; { u32 t = r14 + 3008; r14 = 0x804F179u; pc = t & ~1u; goto out; }
L_804F178: cyc -= 2; r1 = 0x7A6u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A182u;
cyc -= 2; { u32 t = r14 + 2998; r14 = 0x804F183u; pc = t & ~1u; goto out; }
L_804F182: cyc -= 2; r1 = 0x7A7u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A18Cu;
cyc -= 2; { u32 t = r14 + 2988; r14 = 0x804F18Du; pc = t & ~1u; goto out; }
L_804F18C: cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807C192u;
cyc -= 2; { u32 t = r14 + 1218; r14 = 0x804F193u; pc = t & ~1u; goto out; }
L_804F192: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804F1A0;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
L_804F1A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F1A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3475(void)
{
    REGS();
    switch (pc) {
    case 0x804F1C4u: goto L_804F1C4;
    case 0x804F1CCu: goto L_804F1CC;
    case 0x804F1D0u: goto L_804F1D0;
    case 0x804F1D6u: goto L_804F1D6;
    default: goto bad;
    }
L_804F1C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; r14 = 0x807C1CCu;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x804F1CDu; pc = t & ~1u; goto out; }
L_804F1CC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804F1DCu; goto out; }
L_804F1D0: cyc -= 2; r0 = 0x80F736Cu;
cyc -= 2; r14 = 0x804A1D6u;
cyc -= 2; { u32 t = r14 + 2338; r14 = 0x804F1D7u; pc = t & ~1u; goto out; }
L_804F1D6: cyc -= 2; { pc = 0x804F218u; goto out; }
    pc = 0x804F1D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3476(void)
{
    REGS();
    switch (pc) {
    case 0x804F1DCu: goto L_804F1DC;
    case 0x804F1E0u: goto L_804F1E0;
    case 0x804F1E6u: goto L_804F1E6;
    case 0x804F1ECu: goto L_804F1EC;
    case 0x804F1F0u: goto L_804F1F0;
    case 0x804F1FAu: goto L_804F1FA;
    case 0x804F1FCu: goto L_804F1FC;
    case 0x804F204u: goto L_804F204;
    case 0x804F20Eu: goto L_804F20E;
    case 0x804F218u: goto L_804F218;
    default: goto bad;
    }
L_804F1DC: cyc -= 2; r1 = 0x94Au;
cyc -= 2; r0 = 0x37u; NZ(r0);
L_804F1E0: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A1E6u;
cyc -= 2; { u32 t = r14 + 2898; r14 = 0x804F1E7u; pc = t & ~1u; goto out; }
L_804F1E6: cyc -= 2; r1 = 0x94Bu;
cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F1EC: cyc -= 2; r14 = 0x807A1F0u;
cyc -= 2; { u32 t = r14 + 2888; r14 = 0x804F1F1u; pc = t & ~1u; goto out; }
L_804F1F0: cyc -= 2; r1 = 0x94Cu;
cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A1FAu;
cyc -= 2; { u32 t = r14 + 2878; r14 = 0x804F1FBu; pc = t & ~1u; goto out; }
L_804F1FA: cyc -= 2; r1 = 0x98Au;
L_804F1FC: cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A204u;
cyc -= 2; { u32 t = r14 + 2868; r14 = 0x804F205u; pc = t & ~1u; goto out; }
L_804F204: cyc -= 2; r1 = 0x98Bu;
cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A20Eu;
cyc -= 2; { u32 t = r14 + 2858; r14 = 0x804F20Fu; pc = t & ~1u; goto out; }
L_804F20E: cyc -= 2; r1 = 0x98Cu;
cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A218u;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x804F219u; pc = t & ~1u; goto out; }
L_804F218: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F21Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3477(void)
{
    REGS();
    switch (pc) {
    case 0x804F234u: goto L_804F234;
    case 0x804F23Au: goto L_804F23A;
    case 0x804F244u: goto L_804F244;
    case 0x804F252u: goto L_804F252;
    case 0x804F25Eu: goto L_804F25E;
    case 0x804F26Au: goto L_804F26A;
    case 0x804F274u: goto L_804F274;
    case 0x804F280u: goto L_804F280;
    case 0x804F28Au: goto L_804F28A;
    case 0x804F294u: goto L_804F294;
    case 0x804F29Eu: goto L_804F29E;
    default: goto bad;
    }
L_804F234: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x804E23Au;
cyc -= 2; { u32 t = r14 + 3830; r14 = 0x804F23Bu; pc = t & ~1u; goto out; }
L_804F23A: cyc -= 2; r0 = 0x1D3u;
cyc -= 2; r1 = 0xBDEu;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A244u;
cyc -= 2; { u32 t = r14 + 2804; r14 = 0x804F245u; pc = t & ~1u; goto out; }
L_804F244: cyc -= 2; r4 = 0xEBu; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r1 = 0xBE2u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A252u;
cyc -= 2; { u32 t = r14 + 2790; r14 = 0x804F253u; pc = t & ~1u; goto out; }
L_804F252: cyc -= 2; r0 = 0xEAu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0xC1Fu;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A25Eu;
cyc -= 2; { u32 t = r14 + 2778; r14 = 0x804F25Fu; pc = t & ~1u; goto out; }
L_804F25E: cyc -= 2; r0 = 0x1D5u;
cyc -= 2; r1 = 0xC2u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A26Au;
cyc -= 2; { u32 t = r14 + 2766; r14 = 0x804F26Bu; pc = t & ~1u; goto out; }
L_804F26A: cyc -= 2; r1 = 0xC5Eu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A274u;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x804F275u; pc = t & ~1u; goto out; }
L_804F274: cyc -= 2; r4 = 0x4072u;
cyc -= 2; r1 = 0xB9Bu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A280u;
cyc -= 2; { u32 t = r14 + 2744; r14 = 0x804F281u; pc = t & ~1u; goto out; }
L_804F280: cyc -= 2; r1 = 0xBDBu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A28Au;
cyc -= 2; { u32 t = r14 + 2734; r14 = 0x804F28Bu; pc = t & ~1u; goto out; }
L_804F28A: cyc -= 2; r1 = 0xAA4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A294u;
cyc -= 2; { u32 t = r14 + 2724; r14 = 0x804F295u; pc = t & ~1u; goto out; }
L_804F294: cyc -= 2; r1 = 0xAE4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A29Eu;
cyc -= 2; { u32 t = r14 + 2714; r14 = 0x804F29Fu; pc = t & ~1u; goto out; }
L_804F29E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F2A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3478(void)
{
    REGS();
    switch (pc) {
    case 0x804F2CCu: goto L_804F2CC;
    case 0x804F2D6u: goto L_804F2D6;
    case 0x804F2DAu: goto L_804F2DA;
    case 0x804F2E2u: goto L_804F2E2;
    default: goto bad;
    }
L_804F2CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
L_804F2D6: cyc -= 2; r14 = 0x80A12DAu;
cyc -= 2; { u32 t = r14 + 3822; r14 = 0x804F2DBu; pc = t & ~1u; goto out; }
L_804F2DA: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_804F2EE;
cyc -= 2; r0 = 0x3000BF0u;
L_804F2E2: cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; w16(r2 + 46, r1);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r2 + 50, r0);
L_804F2EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F2F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3479(void)
{
    REGS();
    switch (pc) {
    case 0x804F2F4u: goto L_804F2F4;
    case 0x804F2F8u: goto L_804F2F8;
    case 0x804F300u: goto L_804F300;
    case 0x804F302u: goto L_804F302;
    case 0x804F304u: goto L_804F304;
    case 0x804F312u: goto L_804F312;
    case 0x804F314u: goto L_804F314;
    case 0x804F324u: goto L_804F324;
    case 0x804F332u: goto L_804F332;
    default: goto bad;
    }
L_804F2F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_804F2F8: cyc -= 2; r1 = 0xECu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x84u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F300: cyc -= 2; r14 = 0x804E304u;
L_804F302: cyc -= 2; { u32 t = r14 + 4040; r14 = 0x804F305u; pc = t & ~1u; goto out; }
L_804F304: cyc -= 2; r1 = 0x86u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0xC4u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804E312u;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x804F313u; pc = t & ~1u; goto out; }
L_804F312: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804F314: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xF4u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x84u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r14 = 0x804E324u;
cyc -= 2; { u32 t = r14 + 4008; r14 = 0x804F325u; pc = t & ~1u; goto out; }
L_804F324: cyc -= 2; r1 = 0x82u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0xC4u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804E332u;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x804F333u; pc = t & ~1u; goto out; }
L_804F332: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F334u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3480(void)
{
    REGS();
    switch (pc) {
    case 0x804F334u: goto L_804F334;
    case 0x804F346u: goto L_804F346;
    case 0x804F354u: goto L_804F354;
    case 0x804F360u: goto L_804F360;
    case 0x804F36Eu: goto L_804F36E;
    default: goto bad;
    }
L_804F334: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0xFCu; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; r2 = 0x84u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x804E346u;
cyc -= 2; { u32 t = r14 + 3974; r14 = 0x804F347u; pc = t & ~1u; goto out; }
L_804F346: cyc -= 2; r1 = 0x96u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0x9Cu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804E354u;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x804F355u; pc = t & ~1u; goto out; }
L_804F354: cyc -= 2; r2 = 0xC4u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x804E360u;
cyc -= 2; { u32 t = r14 + 3948; r14 = 0x804F361u; pc = t & ~1u; goto out; }
L_804F360: cyc -= 2; r1 = 0xCCu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0xACu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804E36Eu;
cyc -= 2; { u32 t = r14 + 3934; r14 = 0x804F36Fu; pc = t & ~1u; goto out; }
L_804F36E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F370u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3481(void)
{
    REGS();
    switch (pc) {
    case 0x804F370u: goto L_804F370;
    case 0x804F380u: goto L_804F380;
    case 0x804F390u: goto L_804F390;
    case 0x804F39Eu: goto L_804F39E;
    case 0x804F3AAu: goto L_804F3AA;
    default: goto bad;
    }
L_804F370: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x82u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0x84u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r14 = 0x804E380u;
cyc -= 2; { u32 t = r14 + 3916; r14 = 0x804F381u; pc = t & ~1u; goto out; }
L_804F380: cyc -= 2; r1 = 0x96u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r5 = 0xA4u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x804E390u;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x804F391u; pc = t & ~1u; goto out; }
L_804F390: cyc -= 2; r1 = 0xF4u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0xC4u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804E39Eu;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x804F39Fu; pc = t & ~1u; goto out; }
L_804F39E: cyc -= 2; r1 = 0xCCu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x804E3AAu;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x804F3ABu; pc = t & ~1u; goto out; }
L_804F3AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F3ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3482(void)
{
    REGS();
    switch (pc) {
    case 0x804F3ACu: goto L_804F3AC;
    case 0x804F3BCu: goto L_804F3BC;
    case 0x804F3CAu: goto L_804F3CA;
    case 0x804F3D8u: goto L_804F3D8;
    case 0x804F3E6u: goto L_804F3E6;
    default: goto bad;
    }
L_804F3AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x86u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0x84u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r14 = 0x804E3BCu;
cyc -= 2; { u32 t = r14 + 3856; r14 = 0x804F3BDu; pc = t & ~1u; goto out; }
L_804F3BC: cyc -= 2; r1 = 0x96u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0xACu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804E3CAu;
cyc -= 2; { u32 t = r14 + 3842; r14 = 0x804F3CBu; pc = t & ~1u; goto out; }
L_804F3CA: cyc -= 2; r1 = 0xECu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0xC4u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804E3D8u;
cyc -= 2; { u32 t = r14 + 3828; r14 = 0x804F3D9u; pc = t & ~1u; goto out; }
L_804F3D8: cyc -= 2; r1 = 0xCCu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x9Cu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804E3E6u;
cyc -= 2; { u32 t = r14 + 3814; r14 = 0x804F3E7u; pc = t & ~1u; goto out; }
L_804F3E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F3E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3483(void)
{
    REGS();
    switch (pc) {
    case 0x804F3E8u: goto L_804F3E8;
    case 0x804F3F4u: goto L_804F3F4;
    case 0x804F426u: goto L_804F426;
    default: goto bad;
    }
L_804F3E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x35u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A13F4u;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x804F3F5u; pc = t & ~1u; goto out; }
L_804F3F4: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_804F41C;
cyc -= 2; r1 = rd8(r2 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0xDCu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r3 = 0xA4u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
L_804F41C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x35u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1426u;
cyc -= 2; { u32 t = r14 + 3490; r14 = 0x804F427u; pc = t & ~1u; goto out; }
L_804F426: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_804F44E;
cyc -= 2; r1 = rd8(r2 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0x8Eu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r3 = 0xA4u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
L_804F44E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F450u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3484(void)
{
    REGS();
    switch (pc) {
    case 0x804F454u: goto L_804F454;
    case 0x804F462u: goto L_804F462;
    case 0x804F46Cu: goto L_804F46C;
    default: goto bad;
    }
L_804F454: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x1D3u;
cyc -= 2; r1 = 0x41Du;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A462u;
cyc -= 2; { u32 t = r14 + 2262; r14 = 0x804F463u; pc = t & ~1u; goto out; }
L_804F462: cyc -= 2; r1 = 0x621u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A46Cu;
cyc -= 2; { u32 t = r14 + 2252; r14 = 0x804F46Du; pc = t & ~1u; goto out; }
L_804F46C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F46Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3485(void)
{
    REGS();
    switch (pc) {
    case 0x804F47Cu: goto L_804F47C;
    case 0x804F48Cu: goto L_804F48C;
    case 0x804F498u: goto L_804F498;
    default: goto bad;
    }
L_804F47C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0xEAu; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r1 = 0x41Eu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A48Cu;
cyc -= 2; { u32 t = r14 + 2220; r14 = 0x804F48Du; pc = t & ~1u; goto out; }
L_804F48C: cyc -= 2; r1 = 0xC4u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A498u;
cyc -= 2; { u32 t = r14 + 2208; r14 = 0x804F499u; pc = t & ~1u; goto out; }
L_804F498: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F49Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

