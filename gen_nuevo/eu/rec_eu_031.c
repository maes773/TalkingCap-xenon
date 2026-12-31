#include "rec.h"

void eu_rec_9442(void)
{
    REGS();
    switch (pc) {
    case 0x80AD8E0u: goto L_80AD8E0;
    case 0x80AD8EEu: goto L_80AD8EE;
    case 0x80AD8F6u: goto L_80AD8F6;
    case 0x80AD8FCu: goto L_80AD8FC;
    default: goto bad;
    }
L_80AD8E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r0 = 0x2024490u;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x30u);
L_80AD8EE: cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AD904u; goto out; }
L_80AD8F6: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AD906u; goto out; }
L_80AD8FC: cyc -= 2; { pc = 0x80AD928u; goto out; }
    pc = 0x80AD8FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9443(void)
{
    REGS();
    switch (pc) {
    case 0x80AD904u: goto L_80AD904;
    case 0x80AD906u: goto L_80AD906;
    case 0x80AD90Eu: goto L_80AD90E;
    case 0x80AD918u: goto L_80AD918;
    case 0x80AD922u: goto L_80AD922;
    case 0x80AD928u: goto L_80AD928;
    default: goto bad;
    }
L_80AD904: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD906: cyc -= 2; ADDS(r3, r3, 0xCu);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x2Bu);
cyc -= 2; if (!fc || fz) { pc = 0x80AD8EEu; goto out; }
L_80AD90E: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r0 = 0x2024490u;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x30u);
L_80AD918: cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80AD934u; goto out; }
L_80AD922: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AD936u; goto out; }
L_80AD928: cyc -= 2; SUBS(r0, r2, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { pc = 0x80AD940u; goto out; }
    pc = 0x80AD92Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9444(void)
{
    REGS();
    switch (pc) {
    case 0x80AD934u: goto L_80AD934;
    case 0x80AD936u: goto L_80AD936;
    case 0x80AD93Eu: goto L_80AD93E;
    case 0x80AD940u: goto L_80AD940;
    default: goto bad;
    }
L_80AD934: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD936: cyc -= 2; ADDS(r3, r3, 0xCu);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x2Bu);
cyc -= 2; if (!fc || fz) { pc = 0x80AD918u; goto out; }
L_80AD93E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AD940: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD942u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9445(void)
{
    REGS();
    switch (pc) {
    case 0x80AD944u: goto L_80AD944;
    case 0x80AD948u: goto L_80AD948;
    case 0x80AD94Cu: goto L_80AD94C;
    default: goto bad;
    }
L_80AD944: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AD948: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AD94C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x8132F64u;
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9446(void)
{
    REGS();
    switch (pc) {
    case 0x80AD968u: goto L_80AD968;
    default: goto bad;
    }
L_80AD968: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x8132F84u;
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD980u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9447(void)
{
    REGS();
    switch (pc) {
    case 0x80AD984u: goto L_80AD984;
    default: goto bad;
    }
L_80AD984: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x8132FA4u;
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD99Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9448(void)
{
    REGS();
    switch (pc) {
    case 0x80AD9A0u: goto L_80AD9A0;
    default: goto bad;
    }
L_80AD9A0: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x8132FC4u;
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD9B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9449(void)
{
    REGS();
    switch (pc) {
    case 0x80AD9BCu: goto L_80AD9BC;
    default: goto bad;
    }
L_80AD9BC: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x8132FE4u;
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD9D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9450(void)
{
    REGS();
    switch (pc) {
    case 0x80AD9D8u: goto L_80AD9D8;
    default: goto bad;
    }
L_80AD9D8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x8133004u;
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD9F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9451(void)
{
    REGS();
    switch (pc) {
    case 0x80AD9F4u: goto L_80AD9F4;
    case 0x80ADA08u: goto L_80ADA08;
    default: goto bad;
    }
L_80AD9F4: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x8133024u;
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
L_80ADA08: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80ADA0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9452(void)
{
    REGS();
    switch (pc) {
    case 0x80ADA10u: goto L_80ADA10;
    default: goto bad;
    }
L_80ADA10: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x8133044u;
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80ADA28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9453(void)
{
    REGS();
    switch (pc) {
    case 0x80ADA2Cu: goto L_80ADA2C;
    case 0x80ADA54u: goto L_80ADA54;
    case 0x80ADA58u: goto L_80ADA58;
    default: goto bad;
    }
L_80ADA2C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r1 + 6);
cyc -= 2; SUBS(r2, r6, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r1, r5, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ADA60u; goto out; }
L_80ADA54: cyc -= 2; CMP(r4, 0x4u);
cyc -= 2; if (fz) { pc = 0x80ADAE8u; goto out; }
L_80ADA58: cyc -= 2; { pc = 0x80ADA76u; goto out; }
    pc = 0x80ADA5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9454(void)
{
    REGS();
    switch (pc) {
    case 0x80ADA60u: goto L_80ADA60;
    case 0x80ADA64u: goto L_80ADA64;
    case 0x80ADA76u: goto L_80ADA76;
    default: goto bad;
    }
L_80ADA60: cyc -= 2; CMP(r3, 0xFu);
cyc -= 2; if (fc && !fz) { pc = 0x80ADA9Eu; goto out; }
L_80ADA64: cyc -= 2; r2 = 0x813308Cu;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ADA80u; goto out; }
L_80ADA76: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80ADAEAu; goto out; }
    pc = 0x80ADA7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9455(void)
{
    REGS();
    switch (pc) {
    case 0x80ADA80u: goto L_80ADA80;
    case 0x80ADA84u: goto L_80ADA84;
    case 0x80ADA9Eu: goto L_80ADA9E;
    case 0x80ADAA2u: goto L_80ADAA2;
    default: goto bad;
    }
L_80ADA80: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80ADAE8u; goto out; }
L_80ADA84: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80ADA8E;
cyc -= 2; { u32 v = r3; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
L_80ADA8E: cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_80ADA96;
cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_80ADA96: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; { pc = 0x80ADAEAu; goto out; }
L_80ADA9E: cyc -= 2; CMP(r3, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x80ADAB8u; goto out; }
L_80ADAA2: cyc -= 2; r1 = 0x8133064u;
cyc -= 2; r0 = 0x81330A6u;
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { pc = 0x80ADAD2u; goto out; }
    pc = 0x80ADAB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9456(void)
{
    REGS();
    switch (pc) {
    case 0x80ADAB8u: goto L_80ADAB8;
    case 0x80ADABCu: goto L_80ADABC;
    case 0x80ADACCu: goto L_80ADACC;
    case 0x80ADAD2u: goto L_80ADAD2;
    case 0x80ADADCu: goto L_80ADADC;
    default: goto bad;
    }
L_80ADAB8: cyc -= 2; CMP(r3, 0x6Fu);
cyc -= 2; if (fc && !fz) { pc = 0x80ADAE8u; goto out; }
L_80ADABC: cyc -= 2; r2 = 0x8133064u;
cyc -= 2; r1 = 0x81330B3u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; ADDS(r0, r0, r1);
L_80ADACC: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
L_80ADAD2: cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8000ADCu;
cyc -= 2; { u32 t = r14 + 1122; r14 = 0x80ADADDu; pc = t & ~1u; goto out; }
L_80ADADC: cyc -= 2; { pc = 0x80ADAEAu; goto out; }
    pc = 0x80ADADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9457(void)
{
    REGS();
    switch (pc) {
    case 0x80ADAE8u: goto L_80ADAE8;
    case 0x80ADAEAu: goto L_80ADAEA;
    case 0x80ADAECu: goto L_80ADAEC;
    case 0x80ADB06u: goto L_80ADB06;
    case 0x80ADB42u: goto L_80ADB42;
    case 0x80ADB46u: goto L_80ADB46;
    case 0x80ADB56u: goto L_80ADB56;
    case 0x80ADB68u: goto L_80ADB68;
    case 0x80ADB7Cu: goto L_80ADB7C;
    default: goto bad;
    }
L_80ADAE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ADAEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80ADAEC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 24;
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; w32(r13 + 4, r1);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x807FB06u;
cyc -= 2; { u32 t = r14 + 2086; r14 = 0x80ADB07u; pc = t & ~1u; goto out; }
L_80ADB06: cyc -= 2; r1 = 0x2004u;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; r2 = ldr32(r2 + 72);
cyc -= 2; w32(r13 + 8, r2);
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = ldr32(r13 + 8);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r13 + 12, r1);
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = ldr32(r13 + 8);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r10 = r1;
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = rd8(r2 + 3);
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r2 = ldr32(r13 + 4);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80ADBBCu; goto out; }
L_80ADB42: cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (fc && !fz) { pc = 0x80ADB88u; goto out; }
L_80ADB46: cyc -= 2; r7 = ldr32(r13 + 12);
cyc -= 2; r7 = r7 + r9;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = r10;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACB56u;
cyc -= 2; { u32 t = r14 + 3798; r14 = 0x80ADB57u; pc = t & ~1u; goto out; }
L_80ADB56: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r2 = r10;
cyc -= 2; r2 = r2 + r8_;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACB68u;
cyc -= 2; { u32 t = r14 + 3780; r14 = 0x80ADB69u; pc = t & ~1u; goto out; }
L_80ADB68: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r0 = r10;
cyc -= 2; r1 = r8_;
cyc -= 2; SUBS(r2, r0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACB7Cu;
cyc -= 2; { u32 t = r14 + 3760; r14 = 0x80ADB7Du; pc = t & ~1u; goto out; }
L_80ADB7C: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 26) & 1; r6 = v << 6; NZ(r6); }
cyc -= 2; { pc = 0x80ADC32u; goto out; }
    pc = 0x80ADB82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9458(void)
{
    REGS();
    switch (pc) {
    case 0x80ADB88u: goto L_80ADB88;
    case 0x80ADB9Au: goto L_80ADB9A;
    case 0x80ADBACu: goto L_80ADBAC;
    case 0x80ADBBCu: goto L_80ADBBC;
    case 0x80ADBCCu: goto L_80ADBCC;
    case 0x80ADBE2u: goto L_80ADBE2;
    case 0x80ADBF8u: goto L_80ADBF8;
    case 0x80ADC0Eu: goto L_80ADC0E;
    case 0x80ADC1Eu: goto L_80ADC1E;
    case 0x80ADC2Eu: goto L_80ADC2E;
    case 0x80ADC32u: goto L_80ADC32;
    case 0x80ADC60u: goto L_80ADC60;
    case 0x80ADC72u: goto L_80ADC72;
    case 0x80ADC86u: goto L_80ADC86;
    case 0x80ADCA0u: goto L_80ADCA0;
    case 0x80ADCB2u: goto L_80ADCB2;
    case 0x80ADCD0u: goto L_80ADCD0;
    case 0x80ADCE4u: goto L_80ADCE4;
    case 0x80ADCFCu: goto L_80ADCFC;
    case 0x80ADD12u: goto L_80ADD12;
    case 0x80ADD22u: goto L_80ADD22;
    case 0x80ADD32u: goto L_80ADD32;
    default: goto bad;
    }
L_80ADB88: cyc -= 2; r2 = ldr32(r13 + 12);
cyc -= 2; r0 = r9;
cyc -= 2; SUBS(r7, r2, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = r10;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACB9Au;
cyc -= 2; { u32 t = r14 + 3730; r14 = 0x80ADB9Bu; pc = t & ~1u; goto out; }
L_80ADB9A: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r2 = r10;
cyc -= 2; r2 = r2 + r8_;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACBACu;
cyc -= 2; { u32 t = r14 + 3712; r14 = 0x80ADBADu; pc = t & ~1u; goto out; }
L_80ADBAC: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r1 = r10;
cyc -= 2; r0 = r8_;
cyc -= 2; SUBS(r2, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; goto L_80ADC28;
L_80ADBBC: cyc -= 2; r7 = ldr32(r13 + 12);
cyc -= 2; r7 = r7 + r9;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = r10;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACBCCu;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x80ADBCDu; pc = t & ~1u; goto out; }
L_80ADBCC: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r1 = r10;
cyc -= 2; r1 = r1 + r8_;
cyc -= 2; w32(r13 + 16, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = ldr32(r13 + 16);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACBE2u;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x80ADBE3u; pc = t & ~1u; goto out; }
L_80ADBE2: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r2 = r10;
cyc -= 2; r0 = r8_;
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; r8_ = r2;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACBF8u;
cyc -= 2; { u32 t = r14 + 3636; r14 = 0x80ADBF9u; pc = t & ~1u; goto out; }
L_80ADBF8: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
cyc -= 2; r1 = ldr32(r13 + 12);
cyc -= 2; r2 = r9;
cyc -= 2; SUBS(r7, r1, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = r10;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACC0Eu;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x80ADC0Fu; pc = t & ~1u; goto out; }
L_80ADC0E: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = ldr32(r13 + 16);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACC1Eu;
cyc -= 2; { u32 t = r14 + 3598; r14 = 0x80ADC1Fu; pc = t & ~1u; goto out; }
L_80ADC1E: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = r8_;
L_80ADC28: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACC2Eu;
cyc -= 2; { u32 t = r14 + 3582; r14 = 0x80ADC2Fu; pc = t & ~1u; goto out; }
L_80ADC2E: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
L_80ADC32: cyc -= 2; r0 = ldr32(r13 + 8);
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = ldr32(r13 + 8);
cyc -= 2; r1 = rd8(r1 + 5);
cyc -= 2; r8_ = r1;
cyc -= 2; r2 = ldr32(r13 + 4);
cyc -= 2; SUBS(r2, r2, 0x8u);
cyc -= 2; w32(r13 + 4, r2);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80ADCC0;
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (fc && !fz) goto L_80ADC8C;
cyc -= 2; r7 = r10;
cyc -= 2; r7 = r7 + r8_;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = ldr32(r13 + 12);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACC60u;
cyc -= 2; { u32 t = r14 + 3532; r14 = 0x80ADC61u; pc = t & ~1u; goto out; }
L_80ADC60: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r1 = ldr32(r13 + 12);
cyc -= 2; r1 = r1 + r9;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACC72u;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x80ADC73u; pc = t & ~1u; goto out; }
L_80ADC72: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r0 = ldr32(r13 + 12);
cyc -= 2; r2 = r9;
cyc -= 2; SUBS(r1, r0, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACC86u;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x80ADC87u; pc = t & ~1u; goto out; }
L_80ADC86: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 27) & 1; r6 = v << 5; NZ(r6); }
cyc -= 2; goto L_80ADD36;
L_80ADC8C: cyc -= 2; r0 = r10;
cyc -= 2; r1 = r8_;
cyc -= 2; SUBS(r7, r0, r1);
cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r6 = v << 4; NZ(r6); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = ldr32(r13 + 12);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACCA0u;
cyc -= 2; { u32 t = r14 + 3468; r14 = 0x80ADCA1u; pc = t & ~1u; goto out; }
L_80ADCA0: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r1 = ldr32(r13 + 12);
cyc -= 2; r1 = r1 + r9;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACCB2u;
cyc -= 2; { u32 t = r14 + 3450; r14 = 0x80ADCB3u; pc = t & ~1u; goto out; }
L_80ADCB2: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r2 = ldr32(r13 + 12);
cyc -= 2; r0 = r9;
cyc -= 2; SUBS(r1, r2, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; goto L_80ADD2A;
L_80ADCC0: cyc -= 2; r7 = r10;
cyc -= 2; r7 = r7 + r8_;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = ldr32(r13 + 12);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACCD0u;
cyc -= 2; { u32 t = r14 + 3420; r14 = 0x80ADCD1u; pc = t & ~1u; goto out; }
L_80ADCD0: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r1 = ldr32(r13 + 12);
cyc -= 2; r1 = r1 + r9;
cyc -= 2; w32(r13 + 20, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACCE4u;
cyc -= 2; { u32 t = r14 + 3400; r14 = 0x80ADCE5u; pc = t & ~1u; goto out; }
L_80ADCE4: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r2 = ldr32(r13 + 12);
cyc -= 2; r0 = r9;
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; r9 = r2;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACCFCu;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x80ADCFDu; pc = t & ~1u; goto out; }
L_80ADCFC: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
cyc -= 2; r1 = r10;
cyc -= 2; r2 = r8_;
cyc -= 2; SUBS(r7, r1, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = ldr32(r13 + 12);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACD12u;
cyc -= 2; { u32 t = r14 + 3354; r14 = 0x80ADD13u; pc = t & ~1u; goto out; }
L_80ADD12: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = ldr32(r13 + 20);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACD22u;
cyc -= 2; { u32 t = r14 + 3338; r14 = 0x80ADD23u; pc = t & ~1u; goto out; }
L_80ADD22: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = r9;
L_80ADD2A: cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80ACD32u;
cyc -= 2; { u32 t = r14 + 3322; r14 = 0x80ADD33u; pc = t & ~1u; goto out; }
L_80ADD32: cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADD36: cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; w16(r0 + 42, r6);
cyc -= 2; r13 += 24;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ADD46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9459(void)
{
    REGS();
    switch (pc) {
    case 0x80ADD48u: goto L_80ADD48;
    case 0x80ADD58u: goto L_80ADD58;
    default: goto bad;
    }
L_80ADD48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x8133594u;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r5);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r4 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x8000D58u;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x80ADD59u; pc = t & ~1u; goto out; }
L_80ADD58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ADD5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9460(void)
{
    REGS();
    switch (pc) {
    case 0x80ADD60u: goto L_80ADD60;
    case 0x80ADD7Cu: goto L_80ADD7C;
    case 0x80ADD80u: goto L_80ADD80;
    case 0x80ADD8Au: goto L_80ADD8A;
    case 0x80ADD9Au: goto L_80ADD9A;
    case 0x80ADDA4u: goto L_80ADDA4;
    default: goto bad;
    }
L_80ADD60: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r8_ = r6;
cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r7 = 0xEu; NZ(r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80ADDFCu; goto out; }
L_80ADD7C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80ADDBCu; goto out; }
L_80ADD80: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ADE0Eu; goto out; }
L_80ADD8A: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80ACD9Au;
cyc -= 2; { u32 t = r14 + 3410; r14 = 0x80ADD9Bu; pc = t & ~1u; goto out; }
L_80ADD9A: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ADE0Eu; goto out; }
L_80ADDA4: cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { pc = 0x80ADE0Cu; goto out; }
    pc = 0x80ADDB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9461(void)
{
    REGS();
    switch (pc) {
    case 0x80ADDBCu: goto L_80ADDBC;
    case 0x80ADDC0u: goto L_80ADDC0;
    case 0x80ADDCAu: goto L_80ADDCA;
    case 0x80ADDDAu: goto L_80ADDDA;
    case 0x80ADDE4u: goto L_80ADDE4;
    default: goto bad;
    }
L_80ADDBC: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) { pc = 0x80ADE0Eu; goto out; }
L_80ADDC0: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ADE0Eu; goto out; }
L_80ADDCA: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; SUBS(r0, r0, r6);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x80ACDDAu;
cyc -= 2; { u32 t = r14 + 3346; r14 = 0x80ADDDBu; pc = t & ~1u; goto out; }
L_80ADDDA: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ADE0Eu; goto out; }
L_80ADDE4: cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { pc = 0x80ADE0Cu; goto out; }
    pc = 0x80ADDF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9462(void)
{
    REGS();
    switch (pc) {
    case 0x80ADDFCu: goto L_80ADDFC;
    case 0x80ADE0Cu: goto L_80ADE0C;
    case 0x80ADE0Eu: goto L_80ADE0E;
    case 0x80ADE18u: goto L_80ADE18;
    case 0x80ADE20u: goto L_80ADE20;
    default: goto bad;
    }
L_80ADDFC: cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r6);
L_80ADE0C: cyc -= 2; w32(r4 + 48, r0);
L_80ADE0E: cyc -= 2; r1 = 0x3333u;
cyc -= 2; ADDS(r0, r6, r1);
cyc -= 2; r1 = 0x6665u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80ADE30u; goto out; }
L_80ADE18: cyc -= 2; r0 = 0x3333u;
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80ADE30u; goto out; }
L_80ADE20: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80ADE32u; goto out; }
    pc = 0x80ADE24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9463(void)
{
    REGS();
    switch (pc) {
    case 0x80ADE30u: goto L_80ADE30;
    case 0x80ADE32u: goto L_80ADE32;
    case 0x80ADE38u: goto L_80ADE38;
    case 0x80ADE64u: goto L_80ADE64;
    case 0x80ADE6Au: goto L_80ADE6A;
    default: goto bad;
    }
L_80ADE30: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ADE32: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80ADE38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r8_ = r2;
cyc -= 2; r9 = r3;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r12 = r1;
cyc -= 2; r2 = 0xE0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80ADE64;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ADEFEu; goto out; }
L_80ADE64: cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ADE88u; goto out; }
L_80ADE6A: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r7 *= r5; NZ(r7); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; { pc = 0x80ADEEAu; goto out; }
    pc = 0x80ADE84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9464(void)
{
    REGS();
    switch (pc) {
    case 0x80ADE88u: goto L_80ADE88;
    case 0x80ADEA0u: goto L_80ADEA0;
    case 0x80ADEBCu: goto L_80ADEBC;
    case 0x80ADEEAu: goto L_80ADEEA;
    case 0x80ADEFEu: goto L_80ADEFE;
    case 0x80ADF08u: goto L_80ADF08;
    case 0x80ADF10u: goto L_80ADF10;
    default: goto bad;
    }
L_80ADE88: cyc -= 2; r2 = r12;
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) goto L_80ADEA2;
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x80ACEA0u;
cyc -= 2; { u32 t = r14 + 3148; r14 = 0x80ADEA1u; pc = t & ~1u; goto out; }
L_80ADEA0: cyc -= 2; goto L_80ADEBC;
L_80ADEA2: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80ADEBC;
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x80ACEBCu;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x80ADEBDu; pc = t & ~1u; goto out; }
L_80ADEBC: cyc -= 2; r2 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ADEDE;
cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r6);
cyc -= 2; w32(r4 + 48, r0);
L_80ADEDE: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ADEFE;
cyc -= 2; r1 = 0x80C8888u;
L_80ADEEA: cyc -= 2; r2 = r8_;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w32(r4 + 44, r0);
L_80ADEFE: cyc -= 2; r2 = 0x3333u;
cyc -= 2; ADDS(r0, r7, r2);
cyc -= 2; r1 = 0x6665u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80ADF20u; goto out; }
L_80ADF08: cyc -= 2; r2 = 0x3333u;
cyc -= 2; ADDS(r0, r6, r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80ADF20u; goto out; }
L_80ADF10: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80ADF22u; goto out; }
    pc = 0x80ADF14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9465(void)
{
    REGS();
    switch (pc) {
    case 0x80ADF20u: goto L_80ADF20;
    case 0x80ADF22u: goto L_80ADF22;
    default: goto bad;
    }
L_80ADF20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ADF22: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ADF2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9466(void)
{
    REGS();
    switch (pc) {
    case 0x80ADF2Cu: goto L_80ADF2C;
    case 0x80ADF4Eu: goto L_80ADF4E;
    case 0x80ADF56u: goto L_80ADF56;
    case 0x80ADF5Eu: goto L_80ADF5E;
    case 0x80ADF70u: goto L_80ADF70;
    case 0x80ADF7Au: goto L_80ADF7A;
    default: goto bad;
    }
L_80ADF2C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r9 = r6;
cyc -= 2; r2 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = r8_;
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80ADFDCu; goto out; }
L_80ADF4E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x80ADF94u; goto out; }
L_80ADF56: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ADFF0u; goto out; }
L_80ADF5E: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x80ACF70u;
cyc -= 2; { u32 t = r14 + 2940; r14 = 0x80ADF71u; pc = t & ~1u; goto out; }
L_80ADF70: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ADFF0u; goto out; }
L_80ADF7A: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
cyc -= 2; r9 = r1;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; r0 = r0 + r9;
cyc -= 2; { pc = 0x80ADFEEu; goto out; }
    pc = 0x80ADF90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9467(void)
{
    REGS();
    switch (pc) {
    case 0x80ADF94u: goto L_80ADF94;
    case 0x80ADF9Cu: goto L_80ADF9C;
    case 0x80ADFA4u: goto L_80ADFA4;
    case 0x80ADFB6u: goto L_80ADFB6;
    case 0x80ADFC0u: goto L_80ADFC0;
    default: goto bad;
    }
L_80ADF94: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x80ADFF0u; goto out; }
L_80ADF9C: cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ADFF0u; goto out; }
L_80ADFA4: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r6);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x80ACFB6u;
cyc -= 2; { u32 t = r14 + 2870; r14 = 0x80ADFB7u; pc = t & ~1u; goto out; }
L_80ADFB6: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ADFF0u; goto out; }
L_80ADFC0: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
cyc -= 2; r9 = r1;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; r0 = r0 + r9;
cyc -= 2; { pc = 0x80ADFEEu; goto out; }
    pc = 0x80ADFD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9468(void)
{
    REGS();
    switch (pc) {
    case 0x80ADFDCu: goto L_80ADFDC;
    case 0x80ADFEEu: goto L_80ADFEE;
    case 0x80ADFF0u: goto L_80ADFF0;
    case 0x80ADFFAu: goto L_80ADFFA;
    case 0x80AE002u: goto L_80AE002;
    default: goto bad;
    }
L_80ADFDC: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r6);
L_80ADFEE: cyc -= 2; w32(r4 + 44, r0);
L_80ADFF0: cyc -= 2; r1 = 0x3333u;
cyc -= 2; ADDS(r0, r6, r1);
cyc -= 2; r1 = 0x6665u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AE014u; goto out; }
L_80ADFFA: cyc -= 2; r0 = 0x3333u;
cyc -= 2; r0 = r0 + r9;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AE014u; goto out; }
L_80AE002: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80AE016u; goto out; }
    pc = 0x80AE006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9469(void)
{
    REGS();
    switch (pc) {
    case 0x80AE014u: goto L_80AE014;
    case 0x80AE016u: goto L_80AE016;
    default: goto bad;
    }
L_80AE014: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AE016: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE01Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9470(void)
{
    REGS();
    switch (pc) {
    case 0x80AE020u: goto L_80AE020;
    case 0x80AE04Cu: goto L_80AE04C;
    case 0x80AE052u: goto L_80AE052;
    default: goto bad;
    }
L_80AE020: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r8_ = r2;
cyc -= 2; r9 = r3;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r12 = r1;
cyc -= 2; r2 = 0xE0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80AE04C;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE0E6u; goto out; }
L_80AE04C: cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE070u; goto out; }
L_80AE052: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r7 *= r5; NZ(r7); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; { pc = 0x80AE0D2u; goto out; }
    pc = 0x80AE06Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9471(void)
{
    REGS();
    switch (pc) {
    case 0x80AE070u: goto L_80AE070;
    case 0x80AE088u: goto L_80AE088;
    case 0x80AE0A4u: goto L_80AE0A4;
    case 0x80AE0D2u: goto L_80AE0D2;
    case 0x80AE0E6u: goto L_80AE0E6;
    case 0x80AE0F0u: goto L_80AE0F0;
    case 0x80AE0F8u: goto L_80AE0F8;
    case 0x80AE0FAu: goto L_80AE0FA;
    default: goto bad;
    }
L_80AE070: cyc -= 2; r2 = r12;
cyc -= 2; CMP(r2, 0x20u);
cyc -= 2; if (!fz) goto L_80AE08A;
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x80AD088u;
cyc -= 2; { u32 t = r14 + 2660; r14 = 0x80AE089u; pc = t & ~1u; goto out; }
L_80AE088: cyc -= 2; goto L_80AE0A4;
L_80AE08A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80AE0A4;
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x80AD0A4u;
cyc -= 2; { u32 t = r14 + 2632; r14 = 0x80AE0A5u; pc = t & ~1u; goto out; }
L_80AE0A4: cyc -= 2; r2 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE0C6;
cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r6);
cyc -= 2; w32(r4 + 48, r0);
L_80AE0C6: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE0E6;
cyc -= 2; r1 = 0x80C8888u;
L_80AE0D2: cyc -= 2; r2 = r8_;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w32(r4 + 44, r0);
L_80AE0E6: cyc -= 2; r2 = 0x3333u;
cyc -= 2; ADDS(r0, r7, r2);
cyc -= 2; r1 = 0x6665u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AE108u; goto out; }
L_80AE0F0: cyc -= 2; r2 = 0x3333u;
cyc -= 2; ADDS(r0, r6, r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AE108u; goto out; }
L_80AE0F8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE0FA: cyc -= 2; { pc = 0x80AE10Au; goto out; }
    pc = 0x80AE0FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9472(void)
{
    REGS();
    switch (pc) {
    case 0x80AE108u: goto L_80AE108;
    case 0x80AE10Au: goto L_80AE10A;
    default: goto bad;
    }
L_80AE108: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AE10A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9473(void)
{
    REGS();
    switch (pc) {
    case 0x80AE114u: goto L_80AE114;
    case 0x80AE134u: goto L_80AE134;
    case 0x80AE138u: goto L_80AE138;
    case 0x80AE142u: goto L_80AE142;
    case 0x80AE152u: goto L_80AE152;
    case 0x80AE15Cu: goto L_80AE15C;
    default: goto bad;
    }
L_80AE114: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r9 = r6;
cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AE1C4u; goto out; }
L_80AE134: cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) { pc = 0x80AE17Cu; goto out; }
L_80AE138: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE1DCu; goto out; }
L_80AE142: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x80AD152u;
cyc -= 2; { u32 t = r14 + 2458; r14 = 0x80AE153u; pc = t & ~1u; goto out; }
L_80AE152: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE1DCu; goto out; }
L_80AE15C: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
cyc -= 2; r9 = r1;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { pc = 0x80AE1DAu; goto out; }
    pc = 0x80AE176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9474(void)
{
    REGS();
    switch (pc) {
    case 0x80AE17Cu: goto L_80AE17C;
    case 0x80AE180u: goto L_80AE180;
    case 0x80AE18Au: goto L_80AE18A;
    case 0x80AE19Au: goto L_80AE19A;
    case 0x80AE1A4u: goto L_80AE1A4;
    default: goto bad;
    }
L_80AE17C: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz) { pc = 0x80AE1DCu; goto out; }
L_80AE180: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE1DCu; goto out; }
L_80AE18A: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; SUBS(r0, r0, r6);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x80AD19Au;
cyc -= 2; { u32 t = r14 + 2386; r14 = 0x80AE19Bu; pc = t & ~1u; goto out; }
L_80AE19A: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE1DCu; goto out; }
L_80AE1A4: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
cyc -= 2; r9 = r1;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { pc = 0x80AE1DAu; goto out; }
    pc = 0x80AE1BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9475(void)
{
    REGS();
    switch (pc) {
    case 0x80AE1C4u: goto L_80AE1C4;
    case 0x80AE1DAu: goto L_80AE1DA;
    case 0x80AE1DCu: goto L_80AE1DC;
    case 0x80AE1E6u: goto L_80AE1E6;
    case 0x80AE1EEu: goto L_80AE1EE;
    default: goto bad;
    }
L_80AE1C4: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r6);
L_80AE1DA: cyc -= 2; w32(r4 + 48, r0);
L_80AE1DC: cyc -= 2; r1 = 0x3333u;
cyc -= 2; ADDS(r0, r6, r1);
cyc -= 2; r1 = 0x6665u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AE200u; goto out; }
L_80AE1E6: cyc -= 2; r0 = 0x3333u;
cyc -= 2; r0 = r0 + r9;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AE200u; goto out; }
L_80AE1EE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80AE202u; goto out; }
    pc = 0x80AE1F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9476(void)
{
    REGS();
    switch (pc) {
    case 0x80AE200u: goto L_80AE200;
    case 0x80AE202u: goto L_80AE202;
    default: goto bad;
    }
L_80AE200: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AE202: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE20Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9477(void)
{
    REGS();
    switch (pc) {
    case 0x80AE20Cu: goto L_80AE20C;
    case 0x80AE238u: goto L_80AE238;
    case 0x80AE23Eu: goto L_80AE23E;
    default: goto bad;
    }
L_80AE20C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r8_ = r2;
cyc -= 2; r9 = r3;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r12 = r1;
cyc -= 2; r2 = 0xE0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80AE238;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE2D2u; goto out; }
L_80AE238: cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE25Cu; goto out; }
L_80AE23E: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r7 *= r5; NZ(r7); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; { pc = 0x80AE2BEu; goto out; }
    pc = 0x80AE258u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9478(void)
{
    REGS();
    switch (pc) {
    case 0x80AE25Cu: goto L_80AE25C;
    case 0x80AE274u: goto L_80AE274;
    case 0x80AE290u: goto L_80AE290;
    case 0x80AE2BEu: goto L_80AE2BE;
    case 0x80AE2D2u: goto L_80AE2D2;
    case 0x80AE2DCu: goto L_80AE2DC;
    case 0x80AE2E4u: goto L_80AE2E4;
    default: goto bad;
    }
L_80AE25C: cyc -= 2; r2 = r12;
cyc -= 2; CMP(r2, 0x40u);
cyc -= 2; if (!fz) goto L_80AE276;
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x80AD274u;
cyc -= 2; { u32 t = r14 + 2168; r14 = 0x80AE275u; pc = t & ~1u; goto out; }
L_80AE274: cyc -= 2; goto L_80AE290;
L_80AE276: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80AE290;
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x80AD290u;
cyc -= 2; { u32 t = r14 + 2140; r14 = 0x80AE291u; pc = t & ~1u; goto out; }
L_80AE290: cyc -= 2; r2 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE2B2;
cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r6);
cyc -= 2; w32(r4 + 48, r0);
L_80AE2B2: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE2D2;
cyc -= 2; r1 = 0x80C8888u;
L_80AE2BE: cyc -= 2; r2 = r8_;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w32(r4 + 44, r0);
L_80AE2D2: cyc -= 2; r2 = 0x3333u;
cyc -= 2; ADDS(r0, r7, r2);
cyc -= 2; r1 = 0x6665u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AE2F4u; goto out; }
L_80AE2DC: cyc -= 2; r2 = 0x3333u;
cyc -= 2; ADDS(r0, r6, r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AE2F4u; goto out; }
L_80AE2E4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80AE2F6u; goto out; }
    pc = 0x80AE2E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9479(void)
{
    REGS();
    switch (pc) {
    case 0x80AE2F4u: goto L_80AE2F4;
    case 0x80AE2F6u: goto L_80AE2F6;
    default: goto bad;
    }
L_80AE2F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AE2F6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE2FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9480(void)
{
    REGS();
    switch (pc) {
    case 0x80AE300u: goto L_80AE300;
    case 0x80AE322u: goto L_80AE322;
    case 0x80AE32Au: goto L_80AE32A;
    case 0x80AE332u: goto L_80AE332;
    case 0x80AE344u: goto L_80AE344;
    case 0x80AE34Eu: goto L_80AE34E;
    default: goto bad;
    }
L_80AE300: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r9 = r6;
cyc -= 2; r2 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = r8_;
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AE3B0u; goto out; }
L_80AE322: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x80AE368u; goto out; }
L_80AE32A: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE3C4u; goto out; }
L_80AE332: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x80AD344u;
cyc -= 2; { u32 t = r14 + 1960; r14 = 0x80AE345u; pc = t & ~1u; goto out; }
L_80AE344: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE3C4u; goto out; }
L_80AE34E: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
cyc -= 2; r9 = r1;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; r0 = r0 + r9;
cyc -= 2; { pc = 0x80AE3C2u; goto out; }
    pc = 0x80AE364u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9481(void)
{
    REGS();
    switch (pc) {
    case 0x80AE368u: goto L_80AE368;
    case 0x80AE370u: goto L_80AE370;
    case 0x80AE378u: goto L_80AE378;
    case 0x80AE38Au: goto L_80AE38A;
    case 0x80AE394u: goto L_80AE394;
    default: goto bad;
    }
L_80AE368: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x80AE3C4u; goto out; }
L_80AE370: cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE3C4u; goto out; }
L_80AE378: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r6);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x80AD38Au;
cyc -= 2; { u32 t = r14 + 1890; r14 = 0x80AE38Bu; pc = t & ~1u; goto out; }
L_80AE38A: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE3C4u; goto out; }
L_80AE394: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
cyc -= 2; r9 = r1;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; r0 = r0 + r9;
cyc -= 2; { pc = 0x80AE3C2u; goto out; }
    pc = 0x80AE3AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9482(void)
{
    REGS();
    switch (pc) {
    case 0x80AE3B0u: goto L_80AE3B0;
    case 0x80AE3C2u: goto L_80AE3C2;
    case 0x80AE3C4u: goto L_80AE3C4;
    case 0x80AE3CEu: goto L_80AE3CE;
    case 0x80AE3D6u: goto L_80AE3D6;
    default: goto bad;
    }
L_80AE3B0: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r6);
L_80AE3C2: cyc -= 2; w32(r4 + 44, r0);
L_80AE3C4: cyc -= 2; r1 = 0x3333u;
cyc -= 2; ADDS(r0, r6, r1);
cyc -= 2; r1 = 0x6665u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AE3E8u; goto out; }
L_80AE3CE: cyc -= 2; r0 = 0x3333u;
cyc -= 2; r0 = r0 + r9;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AE3E8u; goto out; }
L_80AE3D6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80AE3EAu; goto out; }
    pc = 0x80AE3DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9483(void)
{
    REGS();
    switch (pc) {
    case 0x80AE3E8u: goto L_80AE3E8;
    case 0x80AE3EAu: goto L_80AE3EA;
    default: goto bad;
    }
L_80AE3E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AE3EA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE3F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9484(void)
{
    REGS();
    switch (pc) {
    case 0x80AE3F4u: goto L_80AE3F4;
    case 0x80AE420u: goto L_80AE420;
    case 0x80AE426u: goto L_80AE426;
    default: goto bad;
    }
L_80AE3F4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r8_ = r2;
cyc -= 2; r9 = r3;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r12 = r1;
cyc -= 2; r2 = 0xE0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80AE420;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE4BAu; goto out; }
L_80AE420: cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AE444u; goto out; }
L_80AE426: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r7 *= r5; NZ(r7); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; { pc = 0x80AE4A6u; goto out; }
    pc = 0x80AE440u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9485(void)
{
    REGS();
    switch (pc) {
    case 0x80AE444u: goto L_80AE444;
    case 0x80AE45Cu: goto L_80AE45C;
    case 0x80AE478u: goto L_80AE478;
    case 0x80AE4A6u: goto L_80AE4A6;
    case 0x80AE4BAu: goto L_80AE4BA;
    case 0x80AE4C4u: goto L_80AE4C4;
    case 0x80AE4CCu: goto L_80AE4CC;
    default: goto bad;
    }
L_80AE444: cyc -= 2; r2 = r12;
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fz) goto L_80AE45E;
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x80AD45Cu;
cyc -= 2; { u32 t = r14 + 1680; r14 = 0x80AE45Du; pc = t & ~1u; goto out; }
L_80AE45C: cyc -= 2; goto L_80AE478;
L_80AE45E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80AE478;
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x80AD478u;
cyc -= 2; { u32 t = r14 + 1652; r14 = 0x80AE479u; pc = t & ~1u; goto out; }
L_80AE478: cyc -= 2; r2 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE49A;
cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r6);
cyc -= 2; w32(r4 + 48, r0);
L_80AE49A: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE4BA;
cyc -= 2; r1 = 0x80C8888u;
L_80AE4A6: cyc -= 2; r2 = r8_;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w32(r4 + 44, r0);
L_80AE4BA: cyc -= 2; r2 = 0x3333u;
cyc -= 2; ADDS(r0, r7, r2);
cyc -= 2; r1 = 0x6665u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AE4DCu; goto out; }
L_80AE4C4: cyc -= 2; r2 = 0x3333u;
cyc -= 2; ADDS(r0, r6, r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AE4DCu; goto out; }
L_80AE4CC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80AE4DEu; goto out; }
    pc = 0x80AE4D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9486(void)
{
    REGS();
    switch (pc) {
    case 0x80AE4DCu: goto L_80AE4DC;
    case 0x80AE4DEu: goto L_80AE4DE;
    default: goto bad;
    }
L_80AE4DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AE4DE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE4E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9487(void)
{
    REGS();
    switch (pc) {
    case 0x80AE4E8u: goto L_80AE4E8;
    case 0x80AE500u: goto L_80AE500;
    case 0x80AE50Eu: goto L_80AE50E;
    case 0x80AE514u: goto L_80AE514;
    case 0x80AE52Cu: goto L_80AE52C;
    case 0x80AE53Au: goto L_80AE53A;
    default: goto bad;
    }
L_80AE4E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE510;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80AD500u;
cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80AE501u; pc = t & ~1u; goto out; }
L_80AE500: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80AD50Eu;
cyc -= 2; { u32 t = r14 + 2106; r14 = 0x80AE50Fu; pc = t & ~1u; goto out; }
L_80AE50E: cyc -= 2; goto L_80AE512;
L_80AE510: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE512: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AE514: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE53C;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80AD52Cu;
cyc -= 2; { u32 t = r14 + 1472; r14 = 0x80AE52Du; pc = t & ~1u; goto out; }
L_80AE52C: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x80AD53Au;
cyc -= 2; { u32 t = r14 + 2062; r14 = 0x80AE53Bu; pc = t & ~1u; goto out; }
L_80AE53A: cyc -= 2; goto L_80AE53E;
L_80AE53C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE53E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE540u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9488(void)
{
    REGS();
    switch (pc) {
    case 0x80AE540u: goto L_80AE540;
    case 0x80AE558u: goto L_80AE558;
    case 0x80AE566u: goto L_80AE566;
    case 0x80AE56Cu: goto L_80AE56C;
    case 0x80AE584u: goto L_80AE584;
    case 0x80AE592u: goto L_80AE592;
    default: goto bad;
    }
L_80AE540: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE568;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x80AD558u;
cyc -= 2; { u32 t = r14 + 1428; r14 = 0x80AE559u; pc = t & ~1u; goto out; }
L_80AE558: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x80AD566u;
cyc -= 2; { u32 t = r14 + 2018; r14 = 0x80AE567u; pc = t & ~1u; goto out; }
L_80AE566: cyc -= 2; goto L_80AE56A;
L_80AE568: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE56A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AE56C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE594;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r14 = 0x80AD584u;
cyc -= 2; { u32 t = r14 + 1384; r14 = 0x80AE585u; pc = t & ~1u; goto out; }
L_80AE584: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0xAu; NZ(r3);
cyc -= 2; r14 = 0x80AD592u;
cyc -= 2; { u32 t = r14 + 1974; r14 = 0x80AE593u; pc = t & ~1u; goto out; }
L_80AE592: cyc -= 2; goto L_80AE596;
L_80AE594: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE596: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE598u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9489(void)
{
    REGS();
    switch (pc) {
    case 0x80AE598u: goto L_80AE598;
    case 0x80AE5B0u: goto L_80AE5B0;
    case 0x80AE5BEu: goto L_80AE5BE;
    case 0x80AE5C4u: goto L_80AE5C4;
    case 0x80AE5DCu: goto L_80AE5DC;
    case 0x80AE5E8u: goto L_80AE5E8;
    default: goto bad;
    }
L_80AE598: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE5C0;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r14 = 0x80AD5B0u;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x80AE5B1u; pc = t & ~1u; goto out; }
L_80AE5B0: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x80AD5BEu;
cyc -= 2; { u32 t = r14 + 1930; r14 = 0x80AE5BFu; pc = t & ~1u; goto out; }
L_80AE5BE: cyc -= 2; goto L_80AE5C2;
L_80AE5C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE5C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AE5C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE5EA;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80AD5DCu;
cyc -= 2; { u32 t = r14 + 1296; r14 = 0x80AE5DDu; pc = t & ~1u; goto out; }
L_80AE5DC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80AD5E8u;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x80AE5E9u; pc = t & ~1u; goto out; }
L_80AE5E8: cyc -= 2; goto L_80AE5EC;
L_80AE5EA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE5EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE5EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9490(void)
{
    REGS();
    switch (pc) {
    case 0x80AE5F0u: goto L_80AE5F0;
    case 0x80AE604u: goto L_80AE604;
    case 0x80AE612u: goto L_80AE612;
    case 0x80AE620u: goto L_80AE620;
    default: goto bad;
    }
L_80AE5F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE622;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE604u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x80AE605u; pc = t & ~1u; goto out; }
L_80AE604: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE622;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80AD612u;
cyc -= 2; { u32 t = r14 + 1242; r14 = 0x80AE613u; pc = t & ~1u; goto out; }
L_80AE612: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r14 = 0x80AD620u;
cyc -= 2; { u32 t = r14 + 1832; r14 = 0x80AE621u; pc = t & ~1u; goto out; }
L_80AE620: cyc -= 2; goto L_80AE624;
L_80AE622: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE624: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE626u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9491(void)
{
    REGS();
    switch (pc) {
    case 0x80AE628u: goto L_80AE628;
    case 0x80AE630u: goto L_80AE630;
    default: goto bad;
    }
L_80AE628: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x7FFF630u;
cyc -= 2; { u32 t = r14 + 3256; r14 = 0x80AE631u; pc = t & ~1u; goto out; }
L_80AE630: cyc -= 2; CMP(r0, 0x88u);
cyc -= 2; if (fz) goto L_80AE66A;
cyc -= 2; CMP(r0, 0x88u);
cyc -= 2; if (fc && !fz) goto L_80AE63E;
cyc -= 2; CMP(r0, 0x87u);
cyc -= 2; if (fz) goto L_80AE648;
cyc -= 2; goto L_80AE690;
L_80AE63E: cyc -= 2; CMP(r0, 0x89u);
cyc -= 2; if (fz) goto L_80AE67A;
cyc -= 2; CMP(r0, 0x8Au);
cyc -= 2; if (fz) goto L_80AE658;
cyc -= 2; goto L_80AE690;
L_80AE648: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x7u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz && fn == fv) goto L_80AE690;
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; goto L_80AE68A;
L_80AE658: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz && fn == fv) goto L_80AE690;
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; goto L_80AE68A;
L_80AE66A: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz && fn == fv) goto L_80AE690;
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; goto L_80AE68A;
L_80AE67A: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; SUBS(r0, r0, 0x11u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz && fn == fv) goto L_80AE690;
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80AE68A: cyc -= 2; w16(r4 + 42, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80AE692;
L_80AE690: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE692: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9492(void)
{
    REGS();
    switch (pc) {
    case 0x80AE694u: goto L_80AE694;
    case 0x80AE6ACu: goto L_80AE6AC;
    case 0x80AE6BAu: goto L_80AE6BA;
    case 0x80AE6C0u: goto L_80AE6C0;
    case 0x80AE6D8u: goto L_80AE6D8;
    case 0x80AE6E6u: goto L_80AE6E6;
    default: goto bad;
    }
L_80AE694: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE6BC;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r14 = 0x80AD6ACu;
cyc -= 2; { u32 t = r14 + 1088; r14 = 0x80AE6ADu; pc = t & ~1u; goto out; }
L_80AE6AC: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x80AD6BAu;
cyc -= 2; { u32 t = r14 + 1678; r14 = 0x80AE6BBu; pc = t & ~1u; goto out; }
L_80AE6BA: cyc -= 2; goto L_80AE6BE;
L_80AE6BC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE6BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AE6C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE6E8;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r14 = 0x80AD6D8u;
cyc -= 2; { u32 t = r14 + 1044; r14 = 0x80AE6D9u; pc = t & ~1u; goto out; }
L_80AE6D8: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x5u; NZ(r3);
cyc -= 2; r14 = 0x80AD6E6u;
cyc -= 2; { u32 t = r14 + 1634; r14 = 0x80AE6E7u; pc = t & ~1u; goto out; }
L_80AE6E6: cyc -= 2; goto L_80AE6EA;
L_80AE6E8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE6EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE6ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9493(void)
{
    REGS();
    switch (pc) {
    case 0x80AE6ECu: goto L_80AE6EC;
    case 0x80AE708u: goto L_80AE708;
    case 0x80AE718u: goto L_80AE718;
    default: goto bad;
    }
L_80AE6EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x3Eu);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x80AD708u;
cyc -= 2; { u32 t = r14 + 996; r14 = 0x80AE709u; pc = t & ~1u; goto out; }
L_80AE708: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x80AD718u;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x80AE719u; pc = t & ~1u; goto out; }
L_80AE718: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE71Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9494(void)
{
    REGS();
    switch (pc) {
    case 0x80AE71Cu: goto L_80AE71C;
    case 0x80AE738u: goto L_80AE738;
    case 0x80AE748u: goto L_80AE748;
    default: goto bad;
    }
L_80AE71C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x3Eu);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80AD738u;
cyc -= 2; { u32 t = r14 + 948; r14 = 0x80AE739u; pc = t & ~1u; goto out; }
L_80AE738: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x80AD748u;
cyc -= 2; { u32 t = r14 + 1536; r14 = 0x80AE749u; pc = t & ~1u; goto out; }
L_80AE748: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE74Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9495(void)
{
    REGS();
    switch (pc) {
    case 0x80AE74Cu: goto L_80AE74C;
    case 0x80AE764u: goto L_80AE764;
    case 0x80AE772u: goto L_80AE772;
    case 0x80AE778u: goto L_80AE778;
    case 0x80AE790u: goto L_80AE790;
    case 0x80AE79Cu: goto L_80AE79C;
    default: goto bad;
    }
L_80AE74C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE774;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r14 = 0x80AD764u;
cyc -= 2; { u32 t = r14 + 904; r14 = 0x80AE765u; pc = t & ~1u; goto out; }
L_80AE764: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD772u;
cyc -= 2; { u32 t = r14 + 1494; r14 = 0x80AE773u; pc = t & ~1u; goto out; }
L_80AE772: cyc -= 2; goto L_80AE776;
L_80AE774: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE776: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AE778: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AE79E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r14 = 0x80AD790u;
cyc -= 2; { u32 t = r14 + 860; r14 = 0x80AE791u; pc = t & ~1u; goto out; }
L_80AE790: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD79Cu;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x80AE79Du; pc = t & ~1u; goto out; }
L_80AE79C: cyc -= 2; goto L_80AE7A0;
L_80AE79E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE7A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE7A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9496(void)
{
    REGS();
    switch (pc) {
    case 0x80AE7A4u: goto L_80AE7A4;
    case 0x80AE7ACu: goto L_80AE7AC;
    default: goto bad;
    }
L_80AE7A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x80AD7ACu;
cyc -= 2; { u32 t = r14 + 1436; r14 = 0x80AE7ADu; pc = t & ~1u; goto out; }
L_80AE7AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE7AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9497(void)
{
    REGS();
    switch (pc) {
    case 0x80AE7B0u: goto L_80AE7B0;
    case 0x80AE7B8u: goto L_80AE7B8;
    case 0x80AE7C6u: goto L_80AE7C6;
    default: goto bad;
    }
L_80AE7B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80527B8u;
cyc -= 2; { u32 t = r14 + 620; r14 = 0x80AE7B9u; pc = t & ~1u; goto out; }
L_80AE7B8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x85Cu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AE7D8u; goto out; }
L_80AE7C6: cyc -= 2; r0 = 0x81347DCu;
cyc -= 2; { pc = 0x80AE7DAu; goto out; }
    pc = 0x80AE7CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9498(void)
{
    REGS();
    switch (pc) {
    case 0x80AE7D8u: goto L_80AE7D8;
    case 0x80AE7DAu: goto L_80AE7DA;
    default: goto bad;
    }
L_80AE7D8: cyc -= 2; r0 = 0x81347B4u;
L_80AE7DA: cyc -= 2; w32(r1 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE7DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9499(void)
{
    REGS();
    switch (pc) {
    case 0x80AE7E4u: goto L_80AE7E4;
    case 0x80AE7F2u: goto L_80AE7F2;
    case 0x80AE7F6u: goto L_80AE7F6;
    case 0x80AE7FAu: goto L_80AE7FA;
    case 0x80AE7FEu: goto L_80AE7FE;
    case 0x80AE808u: goto L_80AE808;
    default: goto bad;
    }
L_80AE7E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 32);
cyc -= 2; SUBS(r1, r1, 0x50u);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; r2 = 0x78u; NZ(r2);
cyc -= 2; r3 = 0x50u; NZ(r3);
L_80AE7F2: cyc -= 2; r14 = 0x80027F6u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x80AE7F7u; pc = t & ~1u; goto out; }
L_80AE7F6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AE81Cu; goto out; }
L_80AE7FA: cyc -= 2; r14 = 0x80527FEu;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x80AE7FFu; pc = t & ~1u; goto out; }
L_80AE7FE: cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r2 = 0x85Cu;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r1 = 0x8134694u;
L_80AE808: cyc -= 2; { pc = 0x80AE834u; goto out; }
    pc = 0x80AE80Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9500(void)
{
    REGS();
    switch (pc) {
    case 0x80AE81Cu: goto L_80AE81C;
    case 0x80AE822u: goto L_80AE822;
    case 0x80AE82Au: goto L_80AE82A;
    case 0x80AE834u: goto L_80AE834;
    default: goto bad;
    }
L_80AE81C: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807B822u;
cyc -= 2; { u32 t = r14 + 3206; r14 = 0x80AE823u; pc = t & ~1u; goto out; }
L_80AE822: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AE836;
cyc -= 2; r14 = 0x805282Au;
cyc -= 2; { u32 t = r14 + 506; r14 = 0x80AE82Bu; pc = t & ~1u; goto out; }
L_80AE82A: cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r2 = 0x85Cu;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r1 = 0x8134608u;
L_80AE834: cyc -= 2; w32(r0 + 24, r1);
L_80AE836: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE838u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9501(void)
{
    REGS();
    switch (pc) {
    case 0x80AE844u: goto L_80AE844;
    case 0x80AE84Cu: goto L_80AE84C;
    case 0x80AE854u: goto L_80AE854;
    default: goto bad;
    }
L_80AE844: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807B84Cu;
cyc -= 2; { u32 t = r14 + 3164; r14 = 0x80AE84Du; pc = t & ~1u; goto out; }
L_80AE84C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AE860;
cyc -= 2; r14 = 0x8052854u;
cyc -= 2; { u32 t = r14 + 464; r14 = 0x80AE855u; pc = t & ~1u; goto out; }
L_80AE854: cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r2 = 0x85Cu;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r1 = 0x8139E58u;
cyc -= 2; w32(r0 + 24, r1);
L_80AE860: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE862u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9502(void)
{
    REGS();
    switch (pc) {
    case 0x80AE870u: goto L_80AE870;
    case 0x80AE874u: goto L_80AE874;
    case 0x80AE878u: goto L_80AE878;
    case 0x80AE87Cu: goto L_80AE87C;
    case 0x80AE880u: goto L_80AE880;
    case 0x80AE88Eu: goto L_80AE88E;
    case 0x80AE8C0u: goto L_80AE8C0;
    case 0x80AE8C8u: goto L_80AE8C8;
    default: goto bad;
    }
L_80AE870: cyc -= 2; r2 = 0x80AE874u;
cyc -= 2; { pc = r2 & ~1u; goto out; }
L_80AE874: cyc -= 3; { u64 t = (u64)r0 * (u64)r1; r2 = (u32)t; r3 = (u32)(t >> 32); cyc -= 4; }
L_80AE878: cyc -= 3; r0 = r3 + 0x0u;
L_80AE87C: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80AE880: cyc -= 2; r0 = 0x3007FF0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r2 = 0x68736D53u;
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fz) goto L_80AE88E;
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AE88E: cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; w32(r0 + 0, r3);
cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = r8_;
cyc -= 2; r2 = r9;
cyc -= 2; r3 = r10;
cyc -= 2; r4 = r11;
cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; }
cyc -= 2; r13 -= 24;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80AE8B2;
cyc -= 2; r2 = 0x4000006u;
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; CMP(r2, 0xA0u);
cyc -= 2; if (fc) goto L_80AE8B0;
cyc -= 2; ADDS(r2, r2, 0xE4u);
L_80AE8B0: cyc -= 2; ADDS(r1, r1, r2);
L_80AE8B2: cyc -= 2; w32(r13 + 20, r1);
cyc -= 2; r3 = ldr32(r0 + 32);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80AE8C2;
cyc -= 2; r0 = ldr32(r0 + 36);
cyc -= 2; r14 = 0x80AE8C0u;
cyc -= 2; { u32 t = r14 + 878; r14 = 0x80AE8C1u; pc = t & ~1u; goto out; }
L_80AE8C0: cyc -= 2; r0 = ldr32(r13 + 24);
L_80AE8C2: cyc -= 2; r3 = ldr32(r0 + 40);
cyc -= 2; r14 = 0x80AE8C8u;
cyc -= 2; { u32 t = r14 + 870; r14 = 0x80AE8C9u; pc = t & ~1u; goto out; }
L_80AE8C8: cyc -= 2; r0 = ldr32(r13 + 24);
cyc -= 2; r3 = ldr32(r0 + 16);
cyc -= 2; r8_ = r3;
cyc -= 2; r5 = 0x350u;
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; r4 = rd8(r0 + 4);
cyc -= 2; SUBS(r7, r4, 0x1u);
cyc -= 2; if (!fc || fz) goto L_80AE8E2;
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; SUBS(r1, r1, r7);
cyc -= 2; r2 = r8_;
cyc -= 2; r2 *= r1; NZ(r2); cyc -= 3;
cyc -= 2; ADDS(r5, r5, r2);
L_80AE8E2: cyc -= 2; w32(r13 + 8, r5);
cyc -= 2; r6 = 0x630u;
cyc -= 2; r3 = 0x300404Du;
cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x80AE8EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9503(void)
{
    REGS();
    switch (pc) {
    case 0x80AE904u: goto L_80AE904;
    case 0x80AE90Au: goto L_80AE90A;
    default: goto bad;
    }
L_80AE904: cyc -= 2; r3 = rd8(r0 + 5);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AE950u; goto out; }
L_80AE90A: cyc -= 2; r1 = 0x80AE910u;
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80AE90Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9504(void)
{
    REGS();
    switch (pc) {
    case 0x80AE910u: goto L_80AE910;
    case 0x80AE914u: goto L_80AE914;
    case 0x80AE918u: goto L_80AE918;
    case 0x80AE91Cu: goto L_80AE91C;
    case 0x80AE920u: goto L_80AE920;
    case 0x80AE924u: goto L_80AE924;
    case 0x80AE928u: goto L_80AE928;
    case 0x80AE92Cu: goto L_80AE92C;
    case 0x80AE930u: goto L_80AE930;
    case 0x80AE934u: goto L_80AE934;
    case 0x80AE938u: goto L_80AE938;
    case 0x80AE93Cu: goto L_80AE93C;
    case 0x80AE940u: goto L_80AE940;
    case 0x80AE944u: goto L_80AE944;
    case 0x80AE948u: goto L_80AE948;
    case 0x80AE94Cu: goto L_80AE94C;
    case 0x80AE950u: goto L_80AE950;
    case 0x80AE962u: goto L_80AE962;
    default: goto bad;
    }
L_80AE910: cyc -= 3; CMP(r4, 0x2u);
L_80AE914: cyc -= 3; if (fz) { r7 = r0 + 0x350u; }
L_80AE918: cyc -= 3; if (!fz) { r7 = r5 + r8_; }
L_80AE91C: cyc -= 3; r4 = r8_;
L_80AE920: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r0 = ldrsb(ea); }
L_80AE924: cyc -= 3; { u32 base = r7; u32 ea = base; r7 = base + 0x1u; r1 = ldrsb(ea); }
L_80AE928: cyc -= 3; r0 = r0 + r1;
L_80AE92C: cyc -= 3; r1 = r0 * r3; cyc -= 3;
L_80AE930: cyc -= 3; { u32 sv = r1; u32 sh = (u32)((s32)sv >> 8); r0 = sh; }
L_80AE934: cyc -= 3; NZ(r0 & 0x80u);
L_80AE938: cyc -= 3; if (!fz) { r0 = r0 + 0x1u; }
L_80AE93C: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x1u; w8(ea, r0); }
L_80AE940: cyc -= 3; SUBS(r4, r4, 0x1u);
L_80AE944: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x80AE920u; goto out; } goto L_80AE920; } }
L_80AE948: cyc -= 3; r0 = 0x80AE950u + 0x1Fu;
L_80AE94C: cyc -= 3; { pc = r0 & ~1u; goto out; }
L_80AE950: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; if (!fc) goto L_80AE95A;
cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_80AE95A: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; if (!fc) goto L_80AE962;
cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_80AE962: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AE962u; goto out; } goto L_80AE962; }
    pc = 0x80AE96Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9505(void)
{
    REGS();
    switch (pc) {
    case 0x80AE96Eu: goto L_80AE96E;
    case 0x80AE978u: goto L_80AE978;
    case 0x80AE982u: goto L_80AE982;
    case 0x80AE990u: goto L_80AE990;
    default: goto bad;
    }
L_80AE96E: cyc -= 2; r4 = ldr32(r13 + 24);
cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r4, r4, 0x50u);
L_80AE978: cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; r3 = ldr32(r4 + 36);
cyc -= 2; r0 = ldr32(r13 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AE998u; goto out; }
L_80AE982: cyc -= 2; r1 = 0x4000006u;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r1, 0xA0u);
cyc -= 2; if (fc) goto L_80AE98C;
cyc -= 2; ADDS(r1, r1, 0xE4u);
L_80AE98C: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) { pc = 0x80AE998u; goto out; }
L_80AE990: cyc -= 2; { pc = 0x80AEC1Au; goto out; }
    pc = 0x80AE992u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9506(void)
{
    REGS();
    switch (pc) {
    case 0x80AE998u: goto L_80AE998;
    case 0x80AE9A2u: goto L_80AE9A2;
    case 0x80AE9E2u: goto L_80AE9E2;
    case 0x80AE9E8u: goto L_80AE9E8;
    case 0x80AE9FAu: goto L_80AE9FA;
    case 0x80AEA00u: goto L_80AEA00;
    case 0x80AEA20u: goto L_80AEA20;
    default: goto bad;
    }
L_80AE998: cyc -= 2; r6 = rd8(r4 + 0);
cyc -= 2; r0 = 0xC7u; NZ(r0);
cyc -= 2; NZ(r0 & r6);
cyc -= 2; if (!fz) goto L_80AE9A2;
cyc -= 2; { pc = 0x80AEC10u; goto out; }
L_80AE9A2: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; NZ(r0 & r6);
cyc -= 2; if (fz) goto L_80AE9D2;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; NZ(r0 & r6);
cyc -= 2; if (!fz) goto L_80AE9E2;
cyc -= 2; r6 = 0x3u; NZ(r6);
cyc -= 2; w8(r4 + 0, r6);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w32(r4 + 40, r0);
cyc -= 2; r0 = ldr32(r3 + 12);
cyc -= 2; w32(r4 + 24, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w8(r4 + 9, r5);
cyc -= 2; w32(r4 + 28, r5);
cyc -= 2; r2 = rd8(r3 + 3);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; NZ(r0 & r2);
cyc -= 2; if (fz) goto L_80AEA2A;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; w8(r4 + 0, r6);
cyc -= 2; goto L_80AEA2A;
L_80AE9D2: cyc -= 2; r5 = rd8(r4 + 9);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; NZ(r0 & r6);
cyc -= 2; if (fz) goto L_80AE9E8;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; if (fc && !fz) goto L_80AEA38;
L_80AE9E2: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { pc = 0x80AEC10u; goto out; }
L_80AE9E8: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; NZ(r0 & r6);
cyc -= 2; if (fz) goto L_80AEA08;
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; r5 *= r0; NZ(r5); cyc -= 3;
cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fc && !fz) goto L_80AEA38;
L_80AE9FA: cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80AE9E2u; goto out; } goto L_80AE9E2; }
L_80AEA00: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; w8(r4 + 0, r6);
cyc -= 2; goto L_80AEA38;
L_80AEA08: cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r2 &= r6; NZ(r2);
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) goto L_80AEA26;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; r5 *= r0; NZ(r5); cyc -= 3;
cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fc && !fz) goto L_80AEA38;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80AE9FAu; goto out; } goto L_80AE9FA; }
L_80AEA20: cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; w8(r4 + 0, r6);
cyc -= 2; goto L_80AEA38;
L_80AEA26: cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (!fz) goto L_80AEA38;
L_80AEA2A: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; CMP(r5, 0xFFu);
cyc -= 2; if (!fc) goto L_80AEA38;
cyc -= 2; r5 = 0xFFu; NZ(r5);
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; w8(r4 + 0, r6);
L_80AEA38: cyc -= 2; w8(r4 + 9, r5);
cyc -= 2; r0 = ldr32(r13 + 24);
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v >> 9; NZ(r0); }
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; w32(r13 + 16, r0);
cyc -= 2; if (fz) goto L_80AEA68;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r1 = ldr32(r3 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r13 + 12, r0);
cyc -= 2; r0 = ldr32(r3 + 12);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r13 + 16, r0);
L_80AEA68: cyc -= 2; r5 = ldr32(r13 + 8);
cyc -= 2; r2 = ldr32(r4 + 24);
cyc -= 2; r3 = ldr32(r4 + 40);
cyc -= 2; r0 = 0x80AEA74u;
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AEA72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9507(void)
{
    REGS();
    switch (pc) {
    case 0x80AEA74u: goto L_80AEA74;
    case 0x80AEA78u: goto L_80AEA78;
    case 0x80AEA7Cu: goto L_80AEA7C;
    case 0x80AEA80u: goto L_80AEA80;
    case 0x80AEA84u: goto L_80AEA84;
    case 0x80AEA88u: goto L_80AEA88;
    case 0x80AEA8Cu: goto L_80AEA8C;
    case 0x80AEA90u: goto L_80AEA90;
    case 0x80AEA94u: goto L_80AEA94;
    case 0x80AEA98u: goto L_80AEA98;
    case 0x80AEA9Cu: goto L_80AEA9C;
    case 0x80AEAA0u: goto L_80AEAA0;
    case 0x80AEAA4u: goto L_80AEAA4;
    case 0x80AEAA8u: goto L_80AEAA8;
    case 0x80AEAACu: goto L_80AEAAC;
    case 0x80AEAB0u: goto L_80AEAB0;
    case 0x80AEAB4u: goto L_80AEAB4;
    case 0x80AEAB8u: goto L_80AEAB8;
    case 0x80AEABCu: goto L_80AEABC;
    case 0x80AEAC0u: goto L_80AEAC0;
    case 0x80AEAC4u: goto L_80AEAC4;
    case 0x80AEAC8u: goto L_80AEAC8;
    case 0x80AEACCu: goto L_80AEACC;
    case 0x80AEAD0u: goto L_80AEAD0;
    case 0x80AEAD4u: goto L_80AEAD4;
    case 0x80AEAD8u: goto L_80AEAD8;
    case 0x80AEADCu: goto L_80AEADC;
    case 0x80AEAE0u: goto L_80AEAE0;
    case 0x80AEAE4u: goto L_80AEAE4;
    case 0x80AEAE8u: goto L_80AEAE8;
    case 0x80AEAECu: goto L_80AEAEC;
    case 0x80AEAF0u: goto L_80AEAF0;
    case 0x80AEAF4u: goto L_80AEAF4;
    case 0x80AEAF8u: goto L_80AEAF8;
    case 0x80AEAFCu: goto L_80AEAFC;
    case 0x80AEB00u: goto L_80AEB00;
    case 0x80AEB04u: goto L_80AEB04;
    case 0x80AEB08u: goto L_80AEB08;
    case 0x80AEB0Cu: goto L_80AEB0C;
    case 0x80AEB10u: goto L_80AEB10;
    case 0x80AEB14u: goto L_80AEB14;
    case 0x80AEB18u: goto L_80AEB18;
    case 0x80AEB1Cu: goto L_80AEB1C;
    case 0x80AEB20u: goto L_80AEB20;
    case 0x80AEB24u: goto L_80AEB24;
    case 0x80AEB28u: goto L_80AEB28;
    case 0x80AEB2Cu: goto L_80AEB2C;
    case 0x80AEB30u: goto L_80AEB30;
    case 0x80AEB34u: goto L_80AEB34;
    case 0x80AEB38u: goto L_80AEB38;
    case 0x80AEB3Cu: goto L_80AEB3C;
    case 0x80AEB40u: goto L_80AEB40;
    case 0x80AEB44u: goto L_80AEB44;
    case 0x80AEB48u: goto L_80AEB48;
    case 0x80AEB4Cu: goto L_80AEB4C;
    case 0x80AEB50u: goto L_80AEB50;
    case 0x80AEB54u: goto L_80AEB54;
    case 0x80AEB58u: goto L_80AEB58;
    case 0x80AEB5Cu: goto L_80AEB5C;
    case 0x80AEB60u: goto L_80AEB60;
    case 0x80AEB64u: goto L_80AEB64;
    case 0x80AEB68u: goto L_80AEB68;
    case 0x80AEB6Cu: goto L_80AEB6C;
    case 0x80AEB70u: goto L_80AEB70;
    case 0x80AEB74u: goto L_80AEB74;
    case 0x80AEB78u: goto L_80AEB78;
    case 0x80AEB7Cu: goto L_80AEB7C;
    case 0x80AEB80u: goto L_80AEB80;
    case 0x80AEB84u: goto L_80AEB84;
    case 0x80AEB88u: goto L_80AEB88;
    case 0x80AEB8Cu: goto L_80AEB8C;
    case 0x80AEB90u: goto L_80AEB90;
    case 0x80AEB94u: goto L_80AEB94;
    case 0x80AEB98u: goto L_80AEB98;
    case 0x80AEB9Cu: goto L_80AEB9C;
    case 0x80AEBA0u: goto L_80AEBA0;
    case 0x80AEBA4u: goto L_80AEBA4;
    case 0x80AEBA8u: goto L_80AEBA8;
    case 0x80AEBACu: goto L_80AEBAC;
    case 0x80AEBB0u: goto L_80AEBB0;
    case 0x80AEBB4u: goto L_80AEBB4;
    case 0x80AEBB8u: goto L_80AEBB8;
    case 0x80AEBBCu: goto L_80AEBBC;
    case 0x80AEBC0u: goto L_80AEBC0;
    case 0x80AEBC4u: goto L_80AEBC4;
    case 0x80AEBC8u: goto L_80AEBC8;
    case 0x80AEBCCu: goto L_80AEBCC;
    case 0x80AEBD0u: goto L_80AEBD0;
    case 0x80AEBD4u: goto L_80AEBD4;
    case 0x80AEBD8u: goto L_80AEBD8;
    case 0x80AEBDCu: goto L_80AEBDC;
    case 0x80AEBE0u: goto L_80AEBE0;
    case 0x80AEBE4u: goto L_80AEBE4;
    case 0x80AEBE8u: goto L_80AEBE8;
    case 0x80AEBECu: goto L_80AEBEC;
    case 0x80AEBF0u: goto L_80AEBF0;
    case 0x80AEBF4u: goto L_80AEBF4;
    case 0x80AEBF8u: goto L_80AEBF8;
    case 0x80AEBFCu: goto L_80AEBFC;
    case 0x80AEC00u: goto L_80AEC00;
    case 0x80AEC04u: goto L_80AEC04;
    case 0x80AEC08u: goto L_80AEC08;
    case 0x80AEC0Cu: goto L_80AEC0C;
    default: goto bad;
    }
L_80AEA74: cyc -= 3; { u32 base = r13; u32 ea = base + 0x0u; w32(ea, r8_); }
L_80AEA78: cyc -= 3; { u32 base = r4; u32 ea = base + 0xAu; r10 = rd8(ea); }
L_80AEA7C: cyc -= 3; { u32 sv = r10; u32 sh = sv << 16; r10 = sh; }
L_80AEA80: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_80AEA84: cyc -= 3; NZ(r0 & 0x8u);
L_80AEA88: cyc -= 3; if (fz) { goto L_80AEB7C; }
L_80AEA8C: cyc -= 3; CMP(r2, 0x4u);
L_80AEA90: cyc -= 3; if (fz || fn != fv) { goto L_80AEAE8; }
L_80AEA94: cyc -= 3; SUBS(r2, r2, r8_);
L_80AEA98: cyc -= 3; if (!fz && fn == fv) { r14 = 0x0u; }
L_80AEA9C: cyc -= 3; if (!fz && fn == fv) { goto L_80AEAB8; }
L_80AEAA0: cyc -= 3; r14 = r8_;
L_80AEAA4: cyc -= 3; r2 = r2 + r8_;
L_80AEAA8: cyc -= 3; r8_ = r2 - 0x4u;
L_80AEAAC: cyc -= 3; r14 = r14 - r8_;
L_80AEAB0: cyc -= 3; r2 = r2 & 0x3u; NZ(r2);
L_80AEAB4: cyc -= 3; if (fz) { r2 = 0x4u; }
L_80AEAB8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r6 = ldr32(ea); }
L_80AEABC: cyc -= 3; { u32 base = r3; u32 ea = base; r3 = base + 0x1u; r0 = ldrsb(ea); }
L_80AEAC0: cyc -= 3; r1 = r10 * r0; cyc -= 3;
L_80AEAC4: cyc -= 3; r1 = r1 & ~0xFF0000u;
L_80AEAC8: cyc -= 3; { u32 sv = r6; u32 sh = (sv >> 8) | (sv << 24); r6 = r1 + sh; }
L_80AEACC: cyc -= 3; ADDS(r5, r5, 0x40000000u);
L_80AEAD0: cyc -= 3; if (!fc) { { if (cyc <= 0) { pc = 0x80AEABCu; goto out; } goto L_80AEABC; } }
L_80AEAD4: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_80AEAD8: cyc -= 3; SUBS(r8_, r8_, 0x4u);
L_80AEADC: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x80AEAB8u; goto out; } goto L_80AEAB8; } }
L_80AEAE0: cyc -= 3; ADDS(r8_, r8_, r14);
L_80AEAE4: cyc -= 3; if (fz) { goto L_80AEBFC; }
L_80AEAE8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r6 = ldr32(ea); }
L_80AEAEC: cyc -= 3; { u32 base = r3; u32 ea = base; r3 = base + 0x1u; r0 = ldrsb(ea); }
L_80AEAF0: cyc -= 3; r1 = r10 * r0; cyc -= 3;
L_80AEAF4: cyc -= 3; r1 = r1 & ~0xFF0000u;
L_80AEAF8: cyc -= 3; { u32 sv = r6; u32 sh = (sv >> 8) | (sv << 24); r6 = r1 + sh; }
L_80AEAFC: cyc -= 3; SUBS(r2, r2, 0x1u);
L_80AEB00: cyc -= 3; if (fz) { goto L_80AEB4C; }
L_80AEB04: cyc -= 3; ADDS(r5, r5, 0x40000000u);
L_80AEB08: cyc -= 3; if (!fc) { { if (cyc <= 0) { pc = 0x80AEAECu; goto out; } goto L_80AEAEC; } }
L_80AEB0C: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_80AEB10: cyc -= 3; SUBS(r8_, r8_, 0x4u);
L_80AEB14: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x80AEA8Cu; goto out; } goto L_80AEA8C; } }
L_80AEB18: cyc -= 3; goto L_80AEBFC;
L_80AEB1C: cyc -= 3; { u32 base = r13; u32 ea = base + 0x18u; r0 = ldr32(ea); }
L_80AEB20: cyc -= 3; CMP(r0, 0x0u);
L_80AEB24: cyc -= 3; if (fz) { goto L_80AEB40; }
L_80AEB28: cyc -= 3; { u32 base = r13; u32 ea = base + 0x14u; r3 = ldr32(ea); }
L_80AEB2C: cyc -= 3; r9 = 0x0u - r2;
L_80AEB30: cyc -= 3; ADDS(r2, r0, r2);
L_80AEB34: cyc -= 3; if (!fz && fn == fv) { goto L_80AEBD0; }
L_80AEB38: cyc -= 3; r9 = r9 - r0;
L_80AEB3C: cyc -= 3; { if (cyc <= 0) { pc = 0x80AEB30u; goto out; } goto L_80AEB30; }
L_80AEB40: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r12 = rd32(ea); ea += 4; }
L_80AEB44: cyc -= 3; r2 = 0x0u;
L_80AEB48: cyc -= 3; goto L_80AEB5C;
L_80AEB4C: cyc -= 3; { u32 base = r13; u32 ea = base + 0x10u; r2 = ldr32(ea); }
L_80AEB50: cyc -= 3; CMP(r2, 0x0u);
L_80AEB54: cyc -= 3; if (!fz) { { u32 base = r13; u32 ea = base + 0xCu; r3 = ldr32(ea); } }
L_80AEB58: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80AEB04u; goto out; } goto L_80AEB04; } }
L_80AEB5C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; w8(ea, r2); }
L_80AEB60: cyc -= 3; { u32 sv = r5; u32 sh = sv >> 30; r0 = sh; }
L_80AEB64: cyc -= 3; r5 = r5 & ~0xC0000000u;
L_80AEB68: cyc -= 3; r0 = 0x3u - r0;
L_80AEB6C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 3; r0 = sh; }
L_80AEB70: cyc -= 3; { u32 sh = ror_r(r6, r0 & 255, &dummy); r6 = sh; }
L_80AEB74: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_80AEB78: cyc -= 3; goto L_80AEC04;
L_80AEB7C: cyc -= 3; { u32 base = r13, ea = (base - 8) & ~3u, nb = base - 8; (void)nb; w32(ea, r4); ea += 4; w32(ea, r12); ea += 4; r13 = nb; }
L_80AEB80: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1Cu; r14 = ldr32(ea); }
L_80AEB84: cyc -= 3; { u32 base = r4; u32 ea = base + 0x20u; r1 = ldr32(ea); }
L_80AEB88: cyc -= 3; r4 = r12 * r1; cyc -= 3;
L_80AEB8C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = ldrsb(ea); }
L_80AEB90: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r3 = base + 0x1u; r1 = ldrsb(ea); }
L_80AEB94: cyc -= 3; r1 = r1 - r0;
L_80AEB98: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r6 = ldr32(ea); }
L_80AEB9C: cyc -= 3; r9 = r14 * r1; cyc -= 3;
L_80AEBA0: cyc -= 3; { u32 sv = r9; u32 sh = (u32)((s32)sv >> 23); r9 = r0 + sh; }
L_80AEBA4: cyc -= 3; r12 = r10 * r9; cyc -= 3;
L_80AEBA8: cyc -= 3; r12 = r12 & ~0xFF0000u;
L_80AEBAC: cyc -= 3; { u32 sv = r6; u32 sh = (sv >> 8) | (sv << 24); r6 = r12 + sh; }
L_80AEBB0: cyc -= 3; r14 = r14 + r4;
L_80AEBB4: cyc -= 3; { u32 sv = r14; fc = (sv >> 22) & 1; u32 sh = sv >> 23; r9 = sh; NZ(r9); }
L_80AEBB8: cyc -= 3; if (fz) { goto L_80AEBDC; }
L_80AEBBC: cyc -= 3; r14 = r14 & ~0x3F800000u;
L_80AEBC0: cyc -= 3; SUBS(r2, r2, r9);
L_80AEBC4: cyc -= 3; if (fz || fn != fv) { { if (cyc <= 0) { pc = 0x80AEB1Cu; goto out; } goto L_80AEB1C; } }
L_80AEBC8: cyc -= 3; SUBS(r9, r9, 0x1u);
L_80AEBCC: cyc -= 3; if (fz) { r0 = r0 + r1; }
L_80AEBD0: cyc -= 3; if (!fz) { { u32 base = r3; u32 ea = base + r9; r3 = base + r9; r0 = ldrsb(ea); } }
L_80AEBD4: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r3 = base + 0x1u; r1 = ldrsb(ea); }
L_80AEBD8: cyc -= 3; r1 = r1 - r0;
L_80AEBDC: cyc -= 3; ADDS(r5, r5, 0x40000000u);
L_80AEBE0: cyc -= 3; if (!fc) { { if (cyc <= 0) { pc = 0x80AEB9Cu; goto out; } goto L_80AEB9C; } }
L_80AEBE4: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_80AEBE8: cyc -= 3; SUBS(r8_, r8_, 0x4u);
L_80AEBEC: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x80AEB98u; goto out; } goto L_80AEB98; } }
L_80AEBF0: cyc -= 3; r3 = r3 - 0x1u;
L_80AEBF4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r12 = rd32(ea); ea += 4; }
L_80AEBF8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1Cu; w32(ea, r14); }
L_80AEBFC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x18u; w32(ea, r2); }
L_80AEC00: cyc -= 3; { u32 base = r4; u32 ea = base + 0x28u; w32(ea, r3); }
L_80AEC04: cyc -= 3; { u32 base = r13; u32 ea = base + 0x0u; r8_ = ldr32(ea); }
L_80AEC08: cyc -= 3; r0 = 0x80AEC10u + 0x1u;
L_80AEC0C: cyc -= 3; { pc = r0 & ~1u; goto out; }
    pc = 0x80AEC10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9509(void)
{
    REGS();
    switch (pc) {
    case 0x80AEC34u: goto L_80AEC34;
    default: goto bad;
    }
L_80AEC34: cyc -= 2; r12 = r4;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
cyc -= 2; r4 = r12;
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AEC4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9510(void)
{
    REGS();
    switch (pc) {
    case 0x80AEC4Cu: goto L_80AEC4C;
    case 0x80AEC6Cu: goto L_80AEC6C;
    case 0x80AEC76u: goto L_80AEC76;
    case 0x80AEC8Au: goto L_80AEC8A;
    case 0x80AEC9Au: goto L_80AEC9A;
    default: goto bad;
    }
L_80AEC4C: cyc -= 2; r3 = ldr32(r0 + 44);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80AEC6A;
cyc -= 2; r1 = ldr32(r0 + 52);
cyc -= 2; r2 = ldr32(r0 + 48);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80AEC5E;
cyc -= 2; w32(r2 + 52, r1);
cyc -= 2; goto L_80AEC60;
L_80AEC5E: cyc -= 2; w32(r3 + 32, r1);
L_80AEC60: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80AEC66;
cyc -= 2; w32(r1 + 48, r2);
L_80AEC66: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 44, r1);
L_80AEC6A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AEC6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r4 = ldr32(r5 + 32);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80AEC9A;
L_80AEC76: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xC7u; NZ(r0);
cyc -= 2; NZ(r0 & r1);
cyc -= 2; if (fz) goto L_80AEC84;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 0, r1);
L_80AEC84: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADC8Au;
cyc -= 2; { u32 t = r14 + 4034; r14 = 0x80AEC8Bu; pc = t & ~1u; goto out; }
L_80AEC8A: cyc -= 2; r1 = ldr32(r4 + 52);
cyc -= 2; CMP(r1, r4);
cyc -= 2; if (!fz) goto L_80AEC94;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r4 + 52, r1);
L_80AEC94: cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AEC76u; goto out; } goto L_80AEC76; }
L_80AEC9A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AECA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9511(void)
{
    REGS();
    switch (pc) {
    case 0x80AECA4u: goto L_80AECA4;
    case 0x80AECAAu: goto L_80AECAA;
    case 0x80AECB0u: goto L_80AECB0;
    case 0x80AECB8u: goto L_80AECB8;
    default: goto bad;
    }
L_80AECA4: cyc -= 2; r12 = r14;
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r2 = 0x8B07FD4u;
L_80AECAA: cyc -= 2; r3 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x80AECB0u;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x80AECB1u; pc = t & ~1u; goto out; }
L_80AECB0: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 4; w32(ea, r3); ea += 4; r0 = nb; }
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AECAAu; goto out; } goto L_80AECAA; }
L_80AECB8: cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AECBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9512(void)
{
    REGS();
    switch (pc) {
    case 0x80AECBCu: goto L_80AECBC;
    case 0x80AECBEu: goto L_80AECBE;
    default: goto bad;
    }
L_80AECBC: cyc -= 2; r3 = rd8(r2 + 0);
L_80AECBE: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; }
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; if (!fz) goto L_80AECD0;
cyc -= 2; r0 = 0x8B07FD4u;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc) goto L_80AECCE;
cyc -= 2; { u32 v = r2; fc = (v >> 13) & 1; r0 = v >> 14; NZ(r0); }
cyc -= 2; if (fz) goto L_80AECD0;
L_80AECCE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AECD0: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AECD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9514(void)
{
    REGS();
    switch (pc) {
    case 0x80AECE4u: goto L_80AECE4;
    case 0x80AECE6u: goto L_80AECE6;
    case 0x80AECFCu: goto L_80AECFC;
    case 0x80AED04u: goto L_80AED04;
    case 0x80AED1Cu: goto L_80AED1C;
    default: goto bad;
    }
L_80AECE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AECE6: cyc -= 2; r2 = ldr32(r1 + 64);
cyc -= 2; r0 = rd8(r2 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r3 = rd8(r2 + 2);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r3 = rd8(r2 + 1);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r14 = 0x80ADCFCu;
cyc -= 2; { u32 t = r14 + 4032; r14 = 0x80AECFDu; pc = t & ~1u; goto out; }
L_80AECFC: cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w32(r1 + 64, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
L_80AED04: cyc -= 2; r2 = rd8(r1 + 2);
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fc) goto L_80AED1C;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r3, r1, r2);
cyc -= 2; r2 = ldr32(r1 + 64);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; w32(r3 + 68, r2);
cyc -= 2; r2 = rd8(r1 + 2);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w8(r1 + 2, r2);
cyc -= 2; { if (cyc <= 0) { pc = 0x80AECE4u; goto out; } goto L_80AECE4; }
L_80AED1C: cyc -= 2; { pc = 0x80AEC6Cu; goto out; }
    pc = 0x80AED1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9515(void)
{
    REGS();
    switch (pc) {
    case 0x80AED20u: goto L_80AED20;
    case 0x80AED34u: goto L_80AED34;
    case 0x80AED44u: goto L_80AED44;
    case 0x80AED50u: goto L_80AED50;
    case 0x80AED56u: goto L_80AED56;
    default: goto bad;
    }
L_80AED20: cyc -= 2; r2 = rd8(r1 + 2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80AED32;
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; w8(r1 + 2, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r3, r1, r2);
cyc -= 2; r2 = ldr32(r3 + 68);
cyc -= 2; w32(r1 + 64, r2);
L_80AED32: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AED34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = ldr32(r1 + 64);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_80AED44;
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w32(r1 + 64, r2);
cyc -= 2; { pc = 0x80AECE6u; goto out; }
L_80AED44: cyc -= 2; r3 = rd8(r1 + 3);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; w8(r1 + 3, r3);
cyc -= 2; r12 = r3;
cyc -= 2; r14 = 0x80ADD50u;
cyc -= 2; { u32 t = r14 + 3976; r14 = 0x80AED51u; pc = t & ~1u; goto out; }
L_80AED50: cyc -= 2; CMP(r12, r3);
cyc -= 2; if (fc) goto L_80AED56;
cyc -= 2; { pc = 0x80AECE6u; goto out; }
L_80AED56: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r1 + 3, r3);
cyc -= 2; ADDS(r2, r2, 0x5u);
cyc -= 2; w32(r1 + 64, r2);
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AED62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9516(void)
{
    REGS();
    switch (pc) {
    case 0x80AED64u: goto L_80AED64;
    case 0x80AED6Au: goto L_80AED6A;
    default: goto bad;
    }
L_80AED64: cyc -= 2; r12 = r14;
cyc -= 2; r14 = 0x80ADD6Au;
cyc -= 2; { u32 t = r14 + 3950; r14 = 0x80AED6Bu; pc = t & ~1u; goto out; }
L_80AED6A: cyc -= 2; w8(r1 + 29, r3);
cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AED6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9517(void)
{
    REGS();
    switch (pc) {
    case 0x80AED70u: goto L_80AED70;
    case 0x80AED76u: goto L_80AED76;
    case 0x80AED84u: goto L_80AED84;
    case 0x80AED8Au: goto L_80AED8A;
    default: goto bad;
    }
L_80AED70: cyc -= 2; r12 = r14;
cyc -= 2; r14 = 0x80ADD76u;
cyc -= 2; { u32 t = r14 + 3938; r14 = 0x80AED77u; pc = t & ~1u; goto out; }
L_80AED76: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; w16(r0 + 28, r3);
cyc -= 2; r2 = ldr16(r0 + 30);
cyc -= 2; r3 *= r2; NZ(r3); cyc -= 3;
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
cyc -= 2; w16(r0 + 32, r3);
cyc -= 2; { pc = r12 & ~1u; goto out; }
L_80AED84: cyc -= 2; r12 = r14;
cyc -= 2; r14 = 0x80ADD8Au;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x80AED8Bu; pc = t & ~1u; goto out; }
L_80AED8A: cyc -= 2; w8(r1 + 10, r3);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r3 |= r2; NZ(r3);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AED96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9518(void)
{
    REGS();
    switch (pc) {
    case 0x80AED98u: goto L_80AED98;
    case 0x80AEDB2u: goto L_80AEDB2;
    case 0x80AEDBAu: goto L_80AEDBA;
    case 0x80AEDC2u: goto L_80AEDC2;
    default: goto bad;
    }
L_80AED98: cyc -= 2; r12 = r14;
cyc -= 2; r2 = ldr32(r1 + 64);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w32(r1 + 64, r2);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r3 = ldr32(r0 + 48);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r3 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x80ADDB2u;
cyc -= 2; { u32 t = r14 + 3852; r14 = 0x80AEDB3u; pc = t & ~1u; goto out; }
L_80AEDB2: cyc -= 2; w32(r1 + 36, r3);
cyc -= 2; r3 = ldr32(r2 + 4);
cyc -= 2; r14 = 0x80ADDBAu;
cyc -= 2; { u32 t = r14 + 3844; r14 = 0x80AEDBBu; pc = t & ~1u; goto out; }
L_80AEDBA: cyc -= 2; w32(r1 + 40, r3);
cyc -= 2; r3 = ldr32(r2 + 8);
cyc -= 2; r14 = 0x80ADDC2u;
cyc -= 2; { u32 t = r14 + 3836; r14 = 0x80AEDC3u; pc = t & ~1u; goto out; }
L_80AEDC2: cyc -= 2; w32(r1 + 44, r3);
cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AEDC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9519(void)
{
    REGS();
    switch (pc) {
    case 0x80AEDC8u: goto L_80AEDC8;
    case 0x80AEDCEu: goto L_80AEDCE;
    default: goto bad;
    }
L_80AEDC8: cyc -= 2; r12 = r14;
cyc -= 2; r14 = 0x80ADDCEu;
cyc -= 2; { u32 t = r14 + 3850; r14 = 0x80AEDCFu; pc = t & ~1u; goto out; }
L_80AEDCE: cyc -= 2; w8(r1 + 18, r3);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r3 |= r2; NZ(r3);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AEDDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9520(void)
{
    REGS();
    switch (pc) {
    case 0x80AEDDCu: goto L_80AEDDC;
    case 0x80AEDE2u: goto L_80AEDE2;
    case 0x80AEDF0u: goto L_80AEDF0;
    case 0x80AEDF6u: goto L_80AEDF6;
    case 0x80AEE04u: goto L_80AEE04;
    case 0x80AEE0Au: goto L_80AEE0A;
    default: goto bad;
    }
L_80AEDDC: cyc -= 2; r12 = r14;
cyc -= 2; r14 = 0x80ADDE2u;
cyc -= 2; { u32 t = r14 + 3830; r14 = 0x80AEDE3u; pc = t & ~1u; goto out; }
L_80AEDE2: cyc -= 2; SUBS(r3, r3, 0x40u);
cyc -= 2; w8(r1 + 20, r3);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r3 |= r2; NZ(r3);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; { pc = r12 & ~1u; goto out; }
L_80AEDF0: cyc -= 2; r12 = r14;
cyc -= 2; r14 = 0x80ADDF6u;
cyc -= 2; { u32 t = r14 + 3810; r14 = 0x80AEDF7u; pc = t & ~1u; goto out; }
L_80AEDF6: cyc -= 2; SUBS(r3, r3, 0x40u);
cyc -= 2; w8(r1 + 14, r3);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r3 |= r2; NZ(r3);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; { pc = r12 & ~1u; goto out; }
L_80AEE04: cyc -= 2; r12 = r14;
cyc -= 2; r14 = 0x80ADE0Au;
cyc -= 2; { u32 t = r14 + 3790; r14 = 0x80AEE0Bu; pc = t & ~1u; goto out; }
L_80AEE0A: cyc -= 2; w8(r1 + 15, r3);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r3 |= r2; NZ(r3);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AEE16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9521(void)
{
    REGS();
    switch (pc) {
    case 0x80AEE18u: goto L_80AEE18;
    case 0x80AEE1Eu: goto L_80AEE1E;
    default: goto bad;
    }
L_80AEE18: cyc -= 2; r12 = r14;
cyc -= 2; r14 = 0x80ADE1Eu;
cyc -= 2; { u32 t = r14 + 3770; r14 = 0x80AEE1Fu; pc = t & ~1u; goto out; }
L_80AEE1E: cyc -= 2; w8(r1 + 27, r3);
cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AEE22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9522(void)
{
    REGS();
    switch (pc) {
    case 0x80AEE24u: goto L_80AEE24;
    case 0x80AEE2Au: goto L_80AEE2A;
    case 0x80AEE3Cu: goto L_80AEE3C;
    case 0x80AEE42u: goto L_80AEE42;
    case 0x80AEE50u: goto L_80AEE50;
    default: goto bad;
    }
L_80AEE24: cyc -= 2; r12 = r14;
cyc -= 2; r14 = 0x80ADE2Au;
cyc -= 2; { u32 t = r14 + 3758; r14 = 0x80AEE2Bu; pc = t & ~1u; goto out; }
L_80AEE2A: cyc -= 2; r0 = rd8(r1 + 24);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_80AEE3A;
cyc -= 2; w8(r1 + 24, r3);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r3 |= r2; NZ(r3);
cyc -= 2; w8(r1 + 0, r3);
L_80AEE3A: cyc -= 2; { pc = r12 & ~1u; goto out; }
L_80AEE3C: cyc -= 2; r12 = r14;
cyc -= 2; r14 = 0x80ADE42u;
cyc -= 2; { u32 t = r14 + 3734; r14 = 0x80AEE43u; pc = t & ~1u; goto out; }
L_80AEE42: cyc -= 2; SUBS(r3, r3, 0x40u);
cyc -= 2; w8(r1 + 12, r3);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r3 |= r2; NZ(r3);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; { pc = r12 & ~1u; goto out; }
L_80AEE50: cyc -= 2; r12 = r14;
cyc -= 2; r2 = ldr32(r1 + 64);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r0 = 0x4000060u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r14 = 0x80ADE60u;
cyc -= 2; { u32 t = r14 + 3706; r14 = 0x80AEE61u; pc = t & ~1u; goto out; }
    pc = 0x80AEE60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9523(void)
{
    REGS();
    switch (pc) {
    case 0x80AEE60u: goto L_80AEE60;
    default: goto bad;
    }
L_80AEE60: cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AEE64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9526(void)
{
    REGS();
    switch (pc) {
    case 0x80AF0E4u: goto L_80AF0E4;
    case 0x80AF0F8u: goto L_80AF0F8;
    case 0x80AF110u: goto L_80AF110;
    case 0x80AF124u: goto L_80AF124;
    default: goto bad;
    }
L_80AF0E4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; NZ(r0 & r1);
cyc -= 2; if (fz) goto L_80AF126;
cyc -= 2; r4 = ldr32(r5 + 32);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80AF124;
cyc -= 2; r6 = 0x0u; NZ(r6);
L_80AF0F8: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AF112;
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; r3 = 0x7u; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; if (fz) goto L_80AF110;
cyc -= 2; r3 = 0x3007FF0u;
cyc -= 2; r3 = ldr32(r3 + 0);
cyc -= 2; r3 = ldr32(r3 + 44);
cyc -= 2; r14 = 0x80AE110u;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x80AF111u; pc = t & ~1u; goto out; }
L_80AF110: cyc -= 2; w8(r4 + 0, r6);
L_80AF112: cyc -= 2; w32(r4 + 44, r6);
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_80AF11E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 52, r0);
L_80AF11E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AF0F8u; goto out; } goto L_80AF0F8; }
L_80AF124: cyc -= 2; w32(r5 + 32, r4);
L_80AF126: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF12Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9527(void)
{
    REGS();
    switch (pc) {
    case 0x80AF130u: goto L_80AF130;
    default: goto bad;
    }
L_80AF130: cyc -= 2; r1 = rd8(r4 + 18);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r2 = ldrsb(r4 + r0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; ADDS(r3, r3, r2);
cyc -= 2; r3 *= r1; NZ(r3); cyc -= 3;
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = (u32)((s32)v >> 14); NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fc || fz) goto L_80AF148;
cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80AF148: cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; r3 = 0x7Fu; NZ(r3);
cyc -= 2; SUBS(r3, r3, r2);
cyc -= 2; r3 *= r1; NZ(r3); cyc -= 3;
cyc -= 2; r0 = rd8(r5 + 17);
cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = (u32)((s32)v >> 14); NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fc || fz) goto L_80AF15C;
cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80AF15C: cyc -= 2; w8(r4 + 3, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AF160u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9529(void)
{
    REGS();
    switch (pc) {
    case 0x80AF360u: goto L_80AF360;
    case 0x80AF37Eu: goto L_80AF37E;
    case 0x80AF3A6u: goto L_80AF3A6;
    default: goto bad;
    }
L_80AF360: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; }
cyc -= 2; r2 = ldr32(r1 + 64);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; CMP(r3, 0x80u);
cyc -= 2; if (fc) goto L_80AF372;
cyc -= 2; w8(r1 + 5, r3);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w32(r1 + 64, r2);
cyc -= 2; goto L_80AF374;
L_80AF372: cyc -= 2; r3 = rd8(r1 + 5);
L_80AF374: cyc -= 2; r1 = ldr32(r1 + 32);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80AF3A6;
cyc -= 2; r4 = 0x83u; NZ(r4);
cyc -= 2; r5 = 0x40u; NZ(r5);
L_80AF37E: cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; NZ(r2 & r4);
cyc -= 2; if (fz) goto L_80AF396;
cyc -= 2; NZ(r2 & r5);
cyc -= 2; if (!fz) goto L_80AF396;
cyc -= 2; r0 = rd8(r1 + 17);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) goto L_80AF396;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; goto L_80AF3A6;
L_80AF396: cyc -= 2; r2 = ldr32(r1 + 52);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (!fz) goto L_80AF3A0;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w32(r1 + 52, r2);
L_80AF3A0: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AF37Eu; goto out; } goto L_80AF37E; }
L_80AF3A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AF3AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9530(void)
{
    REGS();
    switch (pc) {
    case 0x80AF3ACu: goto L_80AF3AC;
    default: goto bad;
    }
L_80AF3AC: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r1 + 22, r2);
cyc -= 2; w8(r1 + 26, r2);
cyc -= 2; r2 = rd8(r1 + 24);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80AF3BC;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; goto L_80AF3BE;
L_80AF3BC: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80AF3BE: cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r3 |= r2; NZ(r3);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AF3C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9531(void)
{
    REGS();
    switch (pc) {
    case 0x80AF3C8u: goto L_80AF3C8;
    default: goto bad;
    }
L_80AF3C8: cyc -= 2; r2 = ldr32(r1 + 64);
cyc -= 2; ADDS(r3, r2, 0x1u);
cyc -= 2; w32(r1 + 64, r3);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AF3D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9532(void)
{
    REGS();
    switch (pc) {
    case 0x80AF3D4u: goto L_80AF3D4;
    case 0x80AF3DAu: goto L_80AF3DA;
    case 0x80AF3E4u: goto L_80AF3E4;
    default: goto bad;
    }
L_80AF3D4: cyc -= 2; r12 = r14;
cyc -= 2; r14 = 0x80AE3DAu;
cyc -= 2; { u32 t = r14 + 4078; r14 = 0x80AF3DBu; pc = t & ~1u; goto out; }
L_80AF3DA: cyc -= 2; w8(r1 + 25, r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_80AF3E4;
cyc -= 2; r14 = 0x80AE3E4u;
cyc -= 2; { u32 t = r14 + 4040; r14 = 0x80AF3E5u; pc = t & ~1u; goto out; }
L_80AF3E4: cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AF3E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9533(void)
{
    REGS();
    switch (pc) {
    case 0x80AF3E8u: goto L_80AF3E8;
    case 0x80AF3EEu: goto L_80AF3EE;
    case 0x80AF3F8u: goto L_80AF3F8;
    default: goto bad;
    }
L_80AF3E8: cyc -= 2; r12 = r14;
cyc -= 2; r14 = 0x80AE3EEu;
cyc -= 2; { u32 t = r14 + 4058; r14 = 0x80AF3EFu; pc = t & ~1u; goto out; }
L_80AF3EE: cyc -= 2; w8(r1 + 23, r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_80AF3F8;
cyc -= 2; r14 = 0x80AE3F8u;
cyc -= 2; { u32 t = r14 + 4020; r14 = 0x80AF3F9u; pc = t & ~1u; goto out; }
L_80AF3F8: cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AF3FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9534(void)
{
    REGS();
    switch (pc) {
    case 0x80AF3FCu: goto L_80AF3FC;
    case 0x80AF40Au: goto L_80AF40A;
    case 0x80AF448u: goto L_80AF448;
    case 0x80AF452u: goto L_80AF452;
    default: goto bad;
    }
L_80AF3FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r7 = v << 24; NZ(r7); }
cyc -= 2; CMP(r6, 0xB2u);
cyc -= 2; if (!fc || fz) goto L_80AF410;
L_80AF40A: cyc -= 2; r6 = 0xB2u; NZ(r6);
cyc -= 2; r7 = 0xFFu; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 8) & 1; r7 = v << 24; NZ(r7); }
L_80AF410: cyc -= 2; r3 = 0x8B08064u;
cyc -= 2; ADDS(r0, r6, r3);
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; r4 = 0x8B08118u;
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r5 = ldr32(r0 + 0);
cyc -= 2; r5 = lsr_r(r5, r1 & 255, &fc); NZ(r5);
cyc -= 2; ADDS(r0, r6, 0x1u);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = lsr_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; r4 = ldr32(r1 + 4);
cyc -= 2; SUBS(r0, r0, r5);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x80AE448u;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x80AF449u; pc = t & ~1u; goto out; }
L_80AF448: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r5, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE452u;
cyc -= 2; { u32 t = r14 + 1054; r14 = 0x80AF453u; pc = t & ~1u; goto out; }
L_80AF452: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80AF458u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9535(void)
{
    REGS();
    switch (pc) {
    case 0x80AF460u: goto L_80AF460;
    default: goto bad;
    }
L_80AF460: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AF462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9536(void)
{
    REGS();
    switch (pc) {
    case 0x80AF464u: goto L_80AF464;
    default: goto bad;
    }
L_80AF464: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = ldr32(r2 + 52);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80AF478;
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; r1 = 0x7FFFFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 4, r0);
L_80AF478: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF47Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9537(void)
{
    REGS();
    switch (pc) {
    case 0x80AF484u: goto L_80AF484;
    default: goto bad;
    }
L_80AF484: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r3 = ldr32(r2 + 52);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80AF49E;
cyc -= 2; w16(r2 + 38, r1);
cyc -= 2; w16(r2 + 36, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r2 + 40, r0);
L_80AF49E: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF4A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9538(void)
{
    REGS();
    switch (pc) {
    case 0x80AF4A8u: goto L_80AF4A8;
    case 0x80AF4BAu: goto L_80AF4BA;
    case 0x80AF4C0u: goto L_80AF4C0;
    case 0x80AF4C6u: goto L_80AF4C6;
    case 0x80AF4CCu: goto L_80AF4CC;
    case 0x80AF4DAu: goto L_80AF4DA;
    case 0x80AF4E6u: goto L_80AF4E6;
    case 0x80AF4F6u: goto L_80AF4F6;
    default: goto bad;
    }
L_80AF4A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80AE905u;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x300404Cu;
cyc -= 2; r2 = 0x40000E0u;
cyc -= 2; r14 = 0x80B04BAu;
cyc -= 2; { u32 t = r14 + 1390; r14 = 0x80AF4BBu; pc = t & ~1u; goto out; }
L_80AF4BA: cyc -= 2; r0 = 0x30043D0u;
cyc -= 2; r14 = 0x80AF4C0u;
cyc -= 2; { u32 t = r14 + 1040; r14 = 0x80AF4C1u; pc = t & ~1u; goto out; }
L_80AF4C0: cyc -= 2; r0 = 0x3004DE0u;
cyc -= 2; r14 = 0x80AF4C6u;
cyc -= 2; { u32 t = r14 + 710; r14 = 0x80AF4C7u; pc = t & ~1u; goto out; }
L_80AF4C6: cyc -= 2; r0 = 0x95F800u;
cyc -= 2; r14 = 0x80AF4CCu;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x80AF4CDu; pc = t & ~1u; goto out; }
L_80AF4CC: cyc -= 2; r0 = 0x20u;
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AF4F6;
cyc -= 2; r5 = 0x8B1D294u;
cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AF4DA: cyc -= 2; r4 = ldr32(r5 + 0);
cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; r2 = rd8(r5 + 8);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AF4E6u;
cyc -= 2; { u32 t = r14 + 1874; r14 = 0x80AF4E7u; pc = t & ~1u; goto out; }
L_80AF4E6: cyc -= 2; r0 = ldr16(r5 + 10);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0x30055E0u;
cyc -= 2; w32(r4 + 24, r0);
cyc -= 2; ADDS(r5, r5, 0xCu);
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AF4DAu; goto out; } goto L_80AF4DA; }
L_80AF4F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF4FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9540(void)
{
    REGS();
    switch (pc) {
    case 0x80AF52Cu: goto L_80AF52C;
    case 0x80AF54Cu: goto L_80AF54C;
    default: goto bad;
    }
L_80AF52C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r3 = 0x8B1D294u;
cyc -= 2; r1 = 0x8B1D414u;
cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v >> 13; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80AF54Cu;
cyc -= 2; { u32 t = r14 + 1892; r14 = 0x80AF54Du; pc = t & ~1u; goto out; }
L_80AF54C: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF550u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9541(void)
{
    REGS();
    switch (pc) {
    case 0x80AF558u: goto L_80AF558;
    case 0x80AF578u: goto L_80AF578;
    case 0x80AF580u: goto L_80AF580;
    default: goto bad;
    }
L_80AF558: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r3 = 0x8B1D294u;
cyc -= 2; r1 = 0x8B1D414u;
cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v >> 13; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r3 = ldr32(r1 + 0);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; CMP(r3, r2);
cyc -= 2; if (fz) { pc = 0x80AF58Cu; goto out; }
L_80AF578: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80AF580u;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x80AF581u; pc = t & ~1u; goto out; }
L_80AF580: cyc -= 2; { pc = 0x80AF5A0u; goto out; }
    pc = 0x80AF582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9542(void)
{
    REGS();
    switch (pc) {
    case 0x80AF58Cu: goto L_80AF58C;
    case 0x80AF5A0u: goto L_80AF5A0;
    case 0x80AF5A4u: goto L_80AF5A4;
    case 0x80AF5C4u: goto L_80AF5C4;
    case 0x80AF5CCu: goto L_80AF5CC;
    default: goto bad;
    }
L_80AF58C: cyc -= 2; r2 = ldr32(r1 + 4);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AF598;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) goto L_80AF5A0;
L_80AF598: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x80AF5A0u;
cyc -= 2; { u32 t = r14 + 1808; r14 = 0x80AF5A1u; pc = t & ~1u; goto out; }
L_80AF5A0: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
L_80AF5A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r3 = 0x8B1D294u;
cyc -= 2; r1 = 0x8B1D414u;
cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v >> 13; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r3 = ldr32(r1 + 0);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; CMP(r3, r2);
cyc -= 2; if (fz) { pc = 0x80AF5D8u; goto out; }
L_80AF5C4: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80AF5CCu;
cyc -= 2; { u32 t = r14 + 1764; r14 = 0x80AF5CDu; pc = t & ~1u; goto out; }
L_80AF5CC: cyc -= 2; { pc = 0x80AF5F4u; goto out; }
    pc = 0x80AF5CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9543(void)
{
    REGS();
    switch (pc) {
    case 0x80AF5D8u: goto L_80AF5D8;
    case 0x80AF5E8u: goto L_80AF5E8;
    case 0x80AF5F4u: goto L_80AF5F4;
    case 0x80AF5F8u: goto L_80AF5F8;
    case 0x80AF600u: goto L_80AF600;
    case 0x80AF61Eu: goto L_80AF61E;
    default: goto bad;
    }
L_80AF5D8: cyc -= 2; r2 = ldr32(r1 + 4);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AF5EA;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x80AF5E8u;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x80AF5E9u; pc = t & ~1u; goto out; }
L_80AF5E8: cyc -= 2; goto L_80AF5F4;
L_80AF5EA: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) goto L_80AF5F4;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80AE5F4u;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x80AF5F5u; pc = t & ~1u; goto out; }
L_80AF5F4: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
L_80AF5F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r3 = 0x8B1D294u;
cyc -= 2; r1 = 0x8B1D414u;
L_80AF600: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v >> 13; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80AF61E;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80AF61Eu;
cyc -= 2; { u32 t = r14 + 1910; r14 = 0x80AF61Fu; pc = t & ~1u; goto out; }
L_80AF61E: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF622u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9544(void)
{
    REGS();
    switch (pc) {
    case 0x80AF62Cu: goto L_80AF62C;
    case 0x80AF652u: goto L_80AF652;
    default: goto bad;
    }
L_80AF62C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r3 = 0x8B1D294u;
cyc -= 2; r1 = 0x8B1D414u;
cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v >> 13; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80AF652;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80AE652u;
cyc -= 2; { u32 t = r14 + 3602; r14 = 0x80AF653u; pc = t & ~1u; goto out; }
L_80AF652: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9545(void)
{
    REGS();
    switch (pc) {
    case 0x80AF660u: goto L_80AF660;
    case 0x80AF670u: goto L_80AF670;
    case 0x80AF676u: goto L_80AF676;
    case 0x80AF67Eu: goto L_80AF67E;
    default: goto bad;
    }
L_80AF660: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x20u;
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AF67E;
cyc -= 2; r5 = 0x8B1D294u;
cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AF670: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r14 = 0x80AF676u;
cyc -= 2; { u32 t = r14 + 1822; r14 = 0x80AF677u; pc = t & ~1u; goto out; }
L_80AF676: cyc -= 2; ADDS(r5, r5, 0xCu);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AF670u; goto out; } goto L_80AF670; }
L_80AF67E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9546(void)
{
    REGS();
    switch (pc) {
    case 0x80AF68Cu: goto L_80AF68C;
    case 0x80AF692u: goto L_80AF692;
    default: goto bad;
    }
L_80AF68C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80AE692u;
cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80AF693u; pc = t & ~1u; goto out; }
L_80AF692: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9547(void)
{
    REGS();
    switch (pc) {
    case 0x80AF698u: goto L_80AF698;
    case 0x80AF6A8u: goto L_80AF6A8;
    case 0x80AF6AEu: goto L_80AF6AE;
    case 0x80AF6B6u: goto L_80AF6B6;
    default: goto bad;
    }
L_80AF698: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x20u;
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AF6B6;
cyc -= 2; r5 = 0x8B1D294u;
cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AF6A8: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r14 = 0x80AE6AEu;
cyc -= 2; { u32 t = r14 + 3510; r14 = 0x80AF6AFu; pc = t & ~1u; goto out; }
L_80AF6AE: cyc -= 2; ADDS(r5, r5, 0xCu);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AF6A8u; goto out; } goto L_80AF6A8; }
L_80AF6B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF6BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9548(void)
{
    REGS();
    switch (pc) {
    case 0x80AF6C4u: goto L_80AF6C4;
    case 0x80AF6CEu: goto L_80AF6CE;
    default: goto bad;
    }
L_80AF6C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r14 = 0x80AE6CEu;
cyc -= 2; { u32 t = r14 + 3510; r14 = 0x80AF6CFu; pc = t & ~1u; goto out; }
L_80AF6CE: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF6D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9549(void)
{
    REGS();
    switch (pc) {
    case 0x80AF6D4u: goto L_80AF6D4;
    case 0x80AF6ECu: goto L_80AF6EC;
    default: goto bad;
    }
L_80AF6D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r3 = ldr32(r2 + 52);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80AF6EC;
cyc -= 2; w16(r2 + 38, r1);
cyc -= 2; w16(r2 + 36, r1);
cyc -= 2; r0 = 0x101u;
cyc -= 2; w16(r2 + 40, r0);
L_80AF6EC: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF6F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9550(void)
{
    REGS();
    switch (pc) {
    case 0x80AF6F8u: goto L_80AF6F8;
    case 0x80AF702u: goto L_80AF702;
    case 0x80AF714u: goto L_80AF714;
    case 0x80AF716u: goto L_80AF716;
    default: goto bad;
    }
L_80AF6F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r3 = ldr32(r2 + 52);
L_80AF702: cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80AF718;
cyc -= 2; w16(r2 + 38, r1);
cyc -= 2; w16(r2 + 36, r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w16(r2 + 40, r0);
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; r1 = 0x7FFFFFFFu;
L_80AF714: cyc -= 2; r0 &= r1; NZ(r0);
L_80AF716: cyc -= 2; w32(r2 + 4, r0);
L_80AF718: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF71Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9551(void)
{
    REGS();
    switch (pc) {
    case 0x80AF724u: goto L_80AF724;
    case 0x80AF740u: goto L_80AF740;
    case 0x80AF75Cu: goto L_80AF75C;
    case 0x80AF77Au: goto L_80AF77A;
    default: goto bad;
    }
L_80AF724: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r1 = ldr32(r7 + 52);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80AF77E;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w32(r7 + 52, r0);
cyc -= 2; r5 = rd8(r7 + 8);
cyc -= 2; r4 = ldr32(r7 + 44);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80AF77A;
cyc -= 2; r2 = 0x80u; NZ(r2);
L_80AF740: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AF772;
cyc -= 2; r6 = 0x40u; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AF772;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; w32(r13 + 0, r2);
cyc -= 2; r14 = 0x80AF75Cu;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x80AF75Du; pc = t & ~1u; goto out; }
L_80AF75C: cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; w8(r4 + 0, r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; w8(r4 + 19, r6);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x24u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80AF772: cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x50u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AF740u; goto out; } goto L_80AF740; }
L_80AF77A: cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; w32(r7 + 52, r0);
L_80AF77E: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9552(void)
{
    REGS();
    switch (pc) {
    case 0x80AF78Cu: goto L_80AF78C;
    case 0x80AF7E6u: goto L_80AF7E6;
    case 0x80AF7ECu: goto L_80AF7EC;
    case 0x80AF7F4u: goto L_80AF7F4;
    case 0x80AF7F6u: goto L_80AF7F6;
    case 0x80AF810u: goto L_80AF810;
    case 0x80AF81Eu: goto L_80AF81E;
    default: goto bad;
    }
L_80AF78C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x4000084u;
cyc -= 2; r0 = 0x8Fu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r3 = 0x4000080u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r3 + 0, r2);
cyc -= 2; r0 = 0x4000063u;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x14u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0xDu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x77u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x3007FF0u;
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r6 = ldr32(r4 + 0);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (!fz) goto L_80AF84C;
cyc -= 2; ADDS(r0, r6, 0x1u);
cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; r1 = 0x3004D50u;
cyc -= 2; r0 = 0x80B07A9u;
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; r0 = 0x80AF3D5u;
cyc -= 2; w32(r1 + 68, r0);
cyc -= 2; r0 = 0x80AF3E9u;
cyc -= 2; w32(r1 + 76, r0);
cyc -= 2; r0 = 0x80B0901u;
cyc -= 2; w32(r1 + 112, r0);
cyc -= 2; r0 = 0x80AF361u;
L_80AF7E6: cyc -= 2; w32(r1 + 116, r0);
cyc -= 2; r0 = 0x80AF99Du;
cyc -= 2; w32(r1 + 120, r0);
L_80AF7EC: cyc -= 2; r0 = 0x80AF0E5u;
cyc -= 2; w32(r1 + 124, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x80u);
L_80AF7F4: cyc -= 2; r0 = 0x80AFDD5u;
L_80AF7F6: cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x80AFE9Du;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; w32(r4 + 28, r5);
cyc -= 2; r0 = 0x80B00B5u;
cyc -= 2; w32(r4 + 40, r0);
cyc -= 2; r0 = 0x80AFFF9u;
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r0 = 0x80AFF51u;
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r0 = 0x0u;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AF810: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; r2 = 0x5000040u;
cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80B081Eu;
cyc -= 2; { u32 t = r14 + 522; r14 = 0x80AF81Fu; pc = t & ~1u; goto out; }
L_80AF81E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; w8(r5 + 28, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1Bu);
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x25u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1Bu);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x24u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; w8(r1 + 28, r0);
cyc -= 2; w32(r4 + 0, r6);
L_80AF84C: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF854u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9553(void)
{
    REGS();
    switch (pc) {
    case 0x80AF8A4u: goto L_80AF8A4;
    case 0x80AF8A6u: goto L_80AF8A6;
    case 0x80AF8A8u: goto L_80AF8A8;
    case 0x80AF8B2u: goto L_80AF8B2;
    default: goto bad;
    }
L_80AF8A4: cyc -= 2; SAVE(); G.pc = 0x80AF8A6u; G.cyc = cyc; bios_swi(42); return;
L_80AF8A6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AF8A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3004DD8u;
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80008B2u;
cyc -= 2; { u32 t = r14 + 1674; r14 = 0x80AF8B3u; pc = t & ~1u; goto out; }
L_80AF8B2: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF8B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9554(void)
{
    REGS();
    switch (pc) {
    case 0x80AF8BCu: goto L_80AF8BC;
    case 0x80AF8C6u: goto L_80AF8C6;
    default: goto bad;
    }
L_80AF8BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3004DDCu;
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80008C6u;
cyc -= 2; { u32 t = r14 + 1654; r14 = 0x80AF8C7u; pc = t & ~1u; goto out; }
L_80AF8C6: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF8CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9555(void)
{
    REGS();
    switch (pc) {
    case 0x80AF8D0u: goto L_80AF8D0;
    case 0x80AF8E0u: goto L_80AF8E0;
    case 0x80AF90Au: goto L_80AF90A;
    case 0x80AF932u: goto L_80AF932;
    case 0x80AF950u: goto L_80AF950;
    case 0x80AF95Au: goto L_80AF95A;
    default: goto bad;
    }
L_80AF8D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w32(r5 + 0, r3);
cyc -= 2; r2 = 0x40000C4u;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AF8E0: cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AF8EC;
cyc -= 2; r0 = 0x84400004u;
cyc -= 2; w32(r2 + 0, r0);
L_80AF8EC: cyc -= 2; r1 = 0x40000C6u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x8Fu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r2 = 0xB0Eu;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0x4000089u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80AF90A: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x40000BCu;
cyc -= 2; r2 = 0xD4u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r0, r5, r2);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x40000A0u;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x3007FF0u;
cyc -= 2; w32(r0 + 0, r5);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r2 = 0x5000260u;
cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80B0932u;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x80AF933u; pc = t & ~1u; goto out; }
L_80AF932: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r5 + 7, r0);
cyc -= 2; r0 = 0x80AF161u;
cyc -= 2; w32(r5 + 56, r0);
cyc -= 2; r0 = 0x80B0A21u;
cyc -= 2; w32(r5 + 40, r0);
cyc -= 2; w32(r5 + 44, r0);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; w32(r5 + 60, r0);
cyc -= 2; r4 = 0x3004D50u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE950u;
cyc -= 2; { u32 t = r14 + 852; r14 = 0x80AF951u; pc = t & ~1u; goto out; }
L_80AF950: cyc -= 2; w32(r5 + 52, r4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
cyc -= 2; r14 = 0x80AF95Au;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x80AF95Bu; pc = t & ~1u; goto out; }
L_80AF95A: cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; w32(r5 + 0, r0);
cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9556(void)
{
    REGS();
    switch (pc) {
    case 0x80AF99Cu: goto L_80AF99C;
    case 0x80AF9A4u: goto L_80AF9A4;
    case 0x80AF9C8u: goto L_80AF9C8;
    case 0x80AF9D8u: goto L_80AF9D8;
    case 0x80AF9E4u: goto L_80AF9E4;
    case 0x80AF9ECu: goto L_80AF9EC;
    case 0x80AF9EEu: goto L_80AF9EE;
    case 0x80AF9F2u: goto L_80AF9F2;
    default: goto bad;
    }
L_80AF99C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AF9A4u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x80AF9A5u; pc = t & ~1u; goto out; }
L_80AF9A4: cyc -= 2; r0 = 0x3007FF0u;
cyc -= 2; r5 = ldr32(r0 + 0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; w8(r5 + 8, r4);
cyc -= 2; r1 = 0x8B08148u;
cyc -= 2; SUBS(r0, r4, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr16(r0 + 0);
cyc -= 2; w32(r5 + 16, r4);
cyc -= 2; r0 = 0xC6u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80009C8u;
cyc -= 2; { u32 t = r14 + 1376; r14 = 0x80AF9C9u; pc = t & ~1u; goto out; }
L_80AF9C8: cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; r0 = 0x91D1Bu;
cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
cyc -= 2; r1 = 0x1388u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x2710u;
cyc -= 2; r14 = 0x80009D8u;
cyc -= 2; { u32 t = r14 + 1360; r14 = 0x80AF9D9u; pc = t & ~1u; goto out; }
L_80AF9D8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r5 + 20, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
cyc -= 2; r14 = 0x80009E4u;
cyc -= 2; { u32 t = r14 + 1348; r14 = 0x80AF9E5u; pc = t & ~1u; goto out; }
L_80AF9E4: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; w32(r5 + 24, r0);
cyc -= 2; r14 = 0x80AF9EEu;
L_80AF9EC: cyc -= 2; { u32 t = r14 + 370; r14 = 0x80AF9EFu; pc = t & ~1u; goto out; }
L_80AF9EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF9F2: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF9F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9557(void)
{
    REGS();
    switch (pc) {
    case 0x80AFA08u: goto L_80AFA08;
    case 0x80AFA14u: goto L_80AFA14;
    case 0x80AFA40u: goto L_80AFA40;
    case 0x80AFA4Au: goto L_80AFA4A;
    case 0x80AFA86u: goto L_80AFA86;
    default: goto bad;
    }
L_80AFA08: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3007FF0u;
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = 0x68736D53u;
L_80AFA14: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80AFA8A;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; r3 &= r5; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80AFA2A;
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; w8(r4 + 5, r3);
L_80AFA2A: cyc -= 2; r3 = 0xF0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; r3 &= r5; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80AFA4A;
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x50u);
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AFA40: cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AFA40u; goto out; } goto L_80AFA40; }
L_80AFA4A: cyc -= 2; r3 = 0xF0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; r3 &= r5; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80AFA58;
cyc -= 2; { u32 v = r3; fc = (v >> 11) & 1; r0 = v >> 12; NZ(r0); }
cyc -= 2; w8(r4 + 7, r0);
L_80AFA58: cyc -= 2; r3 = 0xB0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; r3 &= r5; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80AFA76;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r3 = v >> 14; NZ(r3); }
cyc -= 2; r2 = 0x4000089u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_80AFA76: cyc -= 2; r3 = 0xF0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
cyc -= 2; r3 &= r5; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80AFA86;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x80AEA86u;
cyc -= 2; { u32 t = r14 + 3862; r14 = 0x80AFA87u; pc = t & ~1u; goto out; }
L_80AFA86: cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; w32(r4 + 0, r0);
L_80AFA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFA90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9558(void)
{
    REGS();
    switch (pc) {
    case 0x80AFA9Cu: goto L_80AFA9C;
    case 0x80AFAB6u: goto L_80AFAB6;
    case 0x80AFAC0u: goto L_80AFAC0;
    case 0x80AFACAu: goto L_80AFACA;
    case 0x80AFAD4u: goto L_80AFAD4;
    case 0x80AFADEu: goto L_80AFADE;
    case 0x80AFAE2u: goto L_80AFAE2;
    default: goto bad;
    }
L_80AFA9C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3007FF0u;
cyc -= 2; r6 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr32(r6 + 0);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80AFAE2;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w32(r6 + 0, r0);
cyc -= 2; r5 = 0xCu; NZ(r5);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x50u);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AFAB6: cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AFAB6u; goto out; } goto L_80AFAB6; }
L_80AFAC0: cyc -= 2; r4 = ldr32(r6 + 28);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80AFADE;
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r7 = 0x0u; NZ(r7);
L_80AFACA: cyc -= 2; { u32 v = r5; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = ldr32(r6 + 44);
cyc -= 2; r14 = 0x8000AD4u;
cyc -= 2; { u32 t = r14 + 1128; r14 = 0x80AFAD5u; pc = t & ~1u; goto out; }
L_80AFAD4: cyc -= 2; w8(r4 + 0, r7);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x80AFACAu; goto out; } goto L_80AFACA; }
L_80AFADE: cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; w32(r6 + 0, r0);
L_80AFAE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFAE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9559(void)
{
    REGS();
    switch (pc) {
    case 0x80AFAF0u: goto L_80AFAF0;
    case 0x80AFAF2u: goto L_80AFAF2;
    case 0x80AFAF4u: goto L_80AFAF4;
    case 0x80AFAF8u: goto L_80AFAF8;
    case 0x80AFB3Cu: goto L_80AFB3C;
    default: goto bad;
    }
L_80AFAF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AFAF2: cyc -= 2; r13 -= 4;
L_80AFAF4: cyc -= 2; r0 = 0x3007FF0u;
cyc -= 2; r2 = ldr32(r0 + 0);
L_80AFAF8: cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r3 = 0x978C92ADu;
cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_80AFB3C;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAu);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; r1 = 0x4000102u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r3 = 0x40000C4u;
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AFB20;
cyc -= 2; r0 = 0x84400004u;
cyc -= 2; w32(r3 + 0, r0);
L_80AFB20: cyc -= 2; r1 = 0x40000C6u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0xD4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r2, r0);
cyc -= 2; r2 = 0x500018Cu;
cyc -= 2; r0 = r13;
cyc -= 2; r14 = 0x80AFB3Cu;
cyc -= 2; { u32 t = r14 + 3820; r14 = 0x80AFB3Du; pc = t & ~1u; goto out; }
L_80AFB3C: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFB42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9560(void)
{
    REGS();
    switch (pc) {
    case 0x80AFB60u: goto L_80AFB60;
    case 0x80AFB90u: goto L_80AFB90;
    case 0x80AFB96u: goto L_80AFB96;
    case 0x80AFB98u: goto L_80AFB98;
    case 0x80AFB9Eu: goto L_80AFB9E;
    case 0x80AFBA6u: goto L_80AFBA6;
    default: goto bad;
    }
L_80AFB60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3007FF0u;
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r3 = ldr32(r2 + 0);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz) goto L_80AFBB0;
cyc -= 2; r1 = 0x40000C6u;
cyc -= 2; r4 = 0xB6u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 4);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 4, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; r3 = 0x4000006u;
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = ldr32(r2 + 16);
cyc -= 2; CMP(r0, 0x9Fu);
cyc -= 2; if (!fz) goto L_80AFB96;
cyc -= 2; ADDS(r2, r3, 0x0u);
L_80AFB90: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x9Fu);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80AFB90u; goto out; } goto L_80AFB90; }
L_80AFB96: cyc -= 2; r2 = 0x4000006u;
L_80AFB98: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x9Fu);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AFB98u; goto out; } goto L_80AFB98; }
L_80AFB9E: cyc -= 2; r4 = 0x4000100u;
cyc -= 2; r0 = 0x44940u;
cyc -= 2; r14 = 0x8000BA6u;
cyc -= 2; { u32 t = r14 + 898; r14 = 0x80AFBA7u; pc = t & ~1u; goto out; }
L_80AFBA6: cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r1 = 0x4000102u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_80AFBB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFBB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9561(void)
{
    REGS();
    switch (pc) {
    case 0x80AFBD4u: goto L_80AFBD4;
    case 0x80AFBFCu: goto L_80AFBFC;
    case 0x80AFC02u: goto L_80AFC02;
    case 0x80AFC0Au: goto L_80AFC0A;
    default: goto bad;
    }
L_80AFBD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3007FF0u;
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x978C92ADu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_80AFC1E;
cyc -= 2; r0 = rd8(r2 + 4);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = rd8(r2 + 4);
cyc -= 2; w8(r2 + 4, r0);
cyc -= 2; r0 = rd8(r2 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_80AFC1E;
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; r1 = rd8(r2 + 4);
cyc -= 2; w8(r2 + 4, r0);
cyc -= 2; r2 = 0x40000C4u;
L_80AFBFC: cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
L_80AFC02: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AFC0C;
cyc -= 2; r0 = 0x84400004u;
L_80AFC0A: cyc -= 2; w32(r2 + 0, r0);
L_80AFC0C: cyc -= 2; r0 = 0x40000C6u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r2 = 0xB6u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; w16(r0 + 0, r1);
L_80AFC1E: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFC22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9562(void)
{
    REGS();
    switch (pc) {
    case 0x80AFC38u: goto L_80AFC38;
    case 0x80AFC62u: goto L_80AFC62;
    case 0x80AFC72u: goto L_80AFC72;
    case 0x80AFC80u: goto L_80AFC80;
    default: goto bad;
    }
L_80AFC38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80AFC9C;
cyc -= 2; CMP(r4, 0x10u);
cyc -= 2; if (!fc || fz) goto L_80AFC4C;
cyc -= 2; r4 = 0x10u; NZ(r4);
L_80AFC4C: cyc -= 2; r0 = 0x3007FF0u;
cyc -= 2; r5 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80AFC9C;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w32(r5 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80AEC62u;
cyc -= 2; { u32 t = r14 + 3162; r14 = 0x80AFC63u; pc = t & ~1u; goto out; }
L_80AFC62: cyc -= 2; w32(r7 + 44, r6);
cyc -= 2; w8(r7 + 8, r4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; w32(r7 + 4, r0);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80AFC80;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AFC72: cyc -= 2; w8(r6 + 0, r1);
cyc -= 2; SUBS(r0, r4, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; ADDS(r6, r6, 0x50u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AFC72u; goto out; } goto L_80AFC72; }
L_80AFC80: cyc -= 2; r0 = ldr32(r5 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AFC90;
cyc -= 2; w32(r7 + 56, r0);
cyc -= 2; r0 = ldr32(r5 + 36);
cyc -= 2; w32(r7 + 60, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r5 + 32, r0);
L_80AFC90: cyc -= 2; w32(r5 + 36, r7);
cyc -= 2; r0 = 0x80AEE69u;
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; w32(r5 + 0, r0);
cyc -= 2; w32(r7 + 52, r0);
L_80AFC9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFCA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9563(void)
{
    REGS();
    switch (pc) {
    case 0x80AFCB0u: goto L_80AFCB0;
    case 0x80AFCE8u: goto L_80AFCE8;
    case 0x80AFCECu: goto L_80AFCEC;
    case 0x80AFCF4u: goto L_80AFCF4;
    case 0x80AFCFCu: goto L_80AFCFC;
    case 0x80AFD00u: goto L_80AFD00;
    case 0x80AFD0Eu: goto L_80AFD0E;
    case 0x80AFD24u: goto L_80AFD24;
    case 0x80AFD2Cu: goto L_80AFD2C;
    case 0x80AFD50u: goto L_80AFD50;
    case 0x80AFD5Au: goto L_80AFD5A;
    case 0x80AFD62u: goto L_80AFD62;
    case 0x80AFD70u: goto L_80AFD70;
    case 0x80AFD80u: goto L_80AFD80;
    default: goto bad;
    }
L_80AFCB0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r1 = ldr32(r5 + 52);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80AFD84;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w32(r5 + 52, r0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r2 = rd8(r7 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AFCF6;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AFCE0;
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AFCEC;
L_80AFCE0: cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; r0 = ldr16(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AFCF6;
L_80AFCE8: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_80AFCF6;
L_80AFCEC: cyc -= 2; r0 = rd8(r7 + 2);
cyc -= 2; r1 = rd8(r5 + 9);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, r2);
L_80AFCF4: cyc -= 2; if (fc && !fz) goto L_80AFD80;
L_80AFCF6: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r5 + 4, r1);
cyc -= 2; w32(r5 + 0, r7);
L_80AFCFC: cyc -= 2; r0 = ldr32(r7 + 4);
cyc -= 2; w32(r5 + 48, r0);
L_80AFD00: cyc -= 2; w8(r5 + 9, r2);
cyc -= 2; w32(r5 + 12, r1);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; w16(r5 + 28, r0);
cyc -= 2; w16(r5 + 32, r0);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w16(r5 + 30, r0);
L_80AFD0E: cyc -= 2; w16(r5 + 34, r1);
cyc -= 2; w16(r5 + 36, r1);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r4 = ldr32(r5 + 44);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fn == fv) goto L_80AFD50;
cyc -= 2; r0 = rd8(r5 + 8);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fn == fv) goto L_80AFD70;
cyc -= 2; r8_ = r6;
L_80AFD24: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AED2Cu;
cyc -= 2; { u32 t = r14 + 952; r14 = 0x80AFD2Du; pc = t & ~1u; goto out; }
L_80AFD2C: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r4 + 64, r0);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x50u);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fn == fv) goto L_80AFD50;
cyc -= 2; r0 = rd8(r5 + 8);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x80AFD24u; goto out; } goto L_80AFD24; }
L_80AFD50: cyc -= 2; r0 = rd8(r5 + 8);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fn == fv) goto L_80AFD70;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
L_80AFD5A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AED62u;
cyc -= 2; { u32 t = r14 + 898; r14 = 0x80AFD63u; pc = t & ~1u; goto out; }
L_80AFD62: cyc -= 2; r0 = r8_;
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x50u);
cyc -= 2; r0 = rd8(r5 + 8);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x80AFD5Au; goto out; } goto L_80AFD5A; }
L_80AFD70: cyc -= 2; r1 = rd8(r7 + 3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AFD80;
cyc -= 2; r0 = rd8(r7 + 3);
cyc -= 2; r14 = 0x80AED80u;
cyc -= 2; { u32 t = r14 + 3208; r14 = 0x80AFD81u; pc = t & ~1u; goto out; }
L_80AFD80: cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; w32(r5 + 52, r0);
L_80AFD84: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFD8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9564(void)
{
    REGS();
    switch (pc) {
    case 0x80AFD94u: goto L_80AFD94;
    case 0x80AFDB6u: goto L_80AFDB6;
    case 0x80AFDBEu: goto L_80AFDBE;
    case 0x80AFDC6u: goto L_80AFDC6;
    default: goto bad;
    }
L_80AFD94: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = ldr32(r6 + 52);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80AFDCA;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w32(r6 + 52, r0);
cyc -= 2; r0 = ldr32(r6 + 4);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r6 + 4, r0);
cyc -= 2; r4 = rd8(r6 + 8);
cyc -= 2; r5 = ldr32(r6 + 44);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80AFDC6;
L_80AFDB6: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80AEDBEu;
cyc -= 2; { u32 t = r14 + 806; r14 = 0x80AFDBFu; pc = t & ~1u; goto out; }
L_80AFDBE: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x50u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AFDB6u; goto out; } goto L_80AFDB6; }
L_80AFDC6: cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; w32(r6 + 52, r0);
L_80AFDCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFDD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9565(void)
{
    REGS();
    switch (pc) {
    case 0x80AFDD4u: goto L_80AFDD4;
    case 0x80AFDDEu: goto L_80AFDDE;
    case 0x80AFDF0u: goto L_80AFDF0;
    case 0x80AFDF6u: goto L_80AFDF6;
    case 0x80AFDF8u: goto L_80AFDF8;
    case 0x80AFDFCu: goto L_80AFDFC;
    case 0x80AFE08u: goto L_80AFE08;
    default: goto bad;
    }
L_80AFDD4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = ldr16(r6 + 36);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AFE96u; goto out; }
L_80AFDDE: cyc -= 2; r0 = ldr16(r6 + 38);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r6 + 38, r0);
cyc -= 2; r3 = 0xFFFFu;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AFE96u; goto out; }
L_80AFDF0: cyc -= 2; w16(r6 + 38, r1);
cyc -= 2; r1 = ldr16(r6 + 40);
cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AFDF6: cyc -= 2; r0 &= r1; NZ(r0);
L_80AFDF8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AFE18u; goto out; }
L_80AFDFC: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r6 + 40, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fc || fz) { pc = 0x80AFE6Au; goto out; }
L_80AFE08: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r6 + 40, r0);
cyc -= 2; w16(r6 + 36, r3);
cyc -= 2; { pc = 0x80AFE6Au; goto out; }
    pc = 0x80AFE12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9566(void)
{
    REGS();
    switch (pc) {
    case 0x80AFE18u: goto L_80AFE18;
    case 0x80AFE2Eu: goto L_80AFE2E;
    case 0x80AFE36u: goto L_80AFE36;
    case 0x80AFE4Au: goto L_80AFE4A;
    case 0x80AFE6Au: goto L_80AFE6A;
    case 0x80AFE78u: goto L_80AFE78;
    case 0x80AFE96u: goto L_80AFE96;
    default: goto bad;
    }
L_80AFE18: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r6 + 40, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_80AFE6A;
cyc -= 2; r5 = rd8(r6 + 8);
cyc -= 2; r4 = ldr32(r6 + 44);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80AFE4A;
L_80AFE2E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AEE36u;
cyc -= 2; { u32 t = r14 + 686; r14 = 0x80AFE37u; pc = t & ~1u; goto out; }
L_80AFE36: cyc -= 2; r0 = ldr16(r6 + 40);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80AFE42;
cyc -= 2; w8(r4 + 0, r1);
L_80AFE42: cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x50u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AFE2Eu; goto out; } goto L_80AFE2E; }
L_80AFE4A: cyc -= 2; r1 = ldr16(r6 + 40);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AFE5E;
cyc -= 2; r0 = ldr32(r6 + 4);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; goto L_80AFE62;
L_80AFE5E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AFE62: cyc -= 2; w32(r6 + 4, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; goto L_80AFE96;
L_80AFE6A: cyc -= 2; r5 = rd8(r6 + 8);
cyc -= 2; r4 = ldr32(r6 + 44);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80AFE96;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r2 = 0x3u; NZ(r2);
L_80AFE78: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AFE8E;
cyc -= 2; r0 = ldr16(r6 + 40);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 19, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_80AFE8E: cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x50u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AFE78u; goto out; } goto L_80AFE78; }
L_80AFE96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFE9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9567(void)
{
    REGS();
    switch (pc) {
    case 0x80AFE9Cu: goto L_80AFE9C;
    case 0x80AFEECu: goto L_80AFEEC;
    case 0x80AFEF0u: goto L_80AFEF0;
    case 0x80AFEF6u: goto L_80AFEF6;
    case 0x80AFEFEu: goto L_80AFEFE;
    default: goto bad;
    }
L_80AFE9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AFEFE;
cyc -= 2; r0 = rd8(r2 + 18);
cyc -= 2; r1 = rd8(r2 + 19);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r3 = v >> 5; NZ(r3); }
cyc -= 2; r4 = rd8(r2 + 24);
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz) goto L_80AFEC2;
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r3 = v >> 7; NZ(r3); }
L_80AFEC2: cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fz) goto L_80AFED8;
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r1, r0);
L_80AFED8: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_80AFEE4;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; goto L_80AFEEA;
L_80AFEE4: cyc -= 2; CMP(r1, 0x7Fu);
cyc -= 2; if (fz || fn != fv) goto L_80AFEEA;
cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80AFEEA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AFEEC: cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
L_80AFEF0: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AFEF6: cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r2 + 17, r0);
L_80AFEFE: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AFF42;
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AFF3C;
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
L_80AFF3C: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; w8(r2 + 8, r0);
cyc -= 2; w8(r2 + 9, r1);
L_80AFF42: cyc -= 2; r0 = 0xFAu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFF4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9568(void)
{
    REGS();
    switch (pc) {
    case 0x80AFF50u: goto L_80AFF50;
    case 0x80AFF64u: goto L_80AFF64;
    default: goto bad;
    }
L_80AFF50: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; r12 = r2;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) { pc = 0x80AFF88u; goto out; }
L_80AFF64: cyc -= 2; CMP(r5, 0x14u);
cyc -= 2; if (fc && !fz) goto L_80AFF6C;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; goto L_80AFF7A;
L_80AFF6C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x15u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x3Bu);
cyc -= 2; if (!fc || fz) goto L_80AFF7A;
cyc -= 2; r5 = 0x3Bu; NZ(r5);
L_80AFF7A: cyc -= 2; r0 = 0x8B081FCu;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { pc = 0x80AFFEAu; goto out; }
    pc = 0x80AFF82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9569(void)
{
    REGS();
    switch (pc) {
    case 0x80AFF88u: goto L_80AFF88;
    case 0x80AFFEAu: goto L_80AFFEA;
    default: goto bad;
    }
L_80AFF88: cyc -= 2; CMP(r5, 0x23u);
cyc -= 2; if (fc && !fz) goto L_80AFF94;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r12 = r0;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; goto L_80AFFA6;
L_80AFF94: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x24u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x82u);
cyc -= 2; if (!fc || fz) goto L_80AFFA6;
cyc -= 2; r5 = 0x82u; NZ(r5);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r12 = r1;
L_80AFFA6: cyc -= 2; r3 = 0x8B08160u;
cyc -= 2; ADDS(r0, r5, r3);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; r4 = 0x8B081E4u;
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r1 = ldrsh(r0 + r7);
cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r6 = asr_r(r6, r0 & 255, &fc); NZ(r6);
cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; SUBS(r0, r0, r6);
cyc -= 2; r7 = r12;
cyc -= 2; r7 *= r0; NZ(r7); cyc -= 3;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
L_80AFFEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80AFFF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9570(void)
{
    REGS();
    switch (pc) {
    case 0x80AFFF8u: goto L_80AFFF8;
    case 0x80B0000u: goto L_80B0000;
    case 0x80B0002u: goto L_80B0002;
    case 0x80B0004u: goto L_80B0004;
    case 0x80B0006u: goto L_80B0006;
    case 0x80B000Au: goto L_80B000A;
    case 0x80B000Eu: goto L_80B000E;
    case 0x80B0012u: goto L_80B0012;
    case 0x80B0014u: goto L_80B0014;
    default: goto bad;
    }
L_80AFFF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
L_80B0000: cyc -= 2; CMP(r0, 0x2u);
L_80B0002: cyc -= 2; if (fz) { pc = 0x80B0024u; goto out; }
L_80B0004: cyc -= 2; CMP(r0, 0x2u);
L_80B0006: cyc -= 2; if (!fz && fn == fv) goto L_80B000E;
cyc -= 2; CMP(r0, 0x1u);
L_80B000A: cyc -= 2; if (fz) goto L_80B0014;
cyc -= 2; { pc = 0x80B0038u; goto out; }
L_80B000E: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) { pc = 0x80B002Cu; goto out; }
L_80B0012: cyc -= 2; { pc = 0x80B0038u; goto out; }
L_80B0014: cyc -= 2; r1 = 0x4000063u;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; { pc = 0x80B0040u; goto out; }
    pc = 0x80B001Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9571(void)
{
    REGS();
    switch (pc) {
    case 0x80B0024u: goto L_80B0024;
    default: goto bad;
    }
L_80B0024: cyc -= 2; r1 = 0x4000069u;
cyc -= 2; { pc = 0x80B003Au; goto out; }
    pc = 0x80B0028u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9572(void)
{
    REGS();
    switch (pc) {
    case 0x80B002Cu: goto L_80B002C;
    default: goto bad;
    }
L_80B002C: cyc -= 2; r1 = 0x4000070u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80B0042u; goto out; }
    pc = 0x80B0032u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9573(void)
{
    REGS();
    switch (pc) {
    case 0x80B0038u: goto L_80B0038;
    case 0x80B003Au: goto L_80B003A;
    case 0x80B0040u: goto L_80B0040;
    case 0x80B0042u: goto L_80B0042;
    default: goto bad;
    }
L_80B0038: cyc -= 2; r1 = 0x4000079u;
L_80B003A: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
L_80B0040: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B0042: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B0048u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9574(void)
{
    REGS();
    switch (pc) {
    case 0x80B004Cu: goto L_80B004C;
    case 0x80B0058u: goto L_80B0058;
    case 0x80B0068u: goto L_80B0068;
    default: goto bad;
    }
L_80B004C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; r1 = rd8(r2 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80B0058: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (!fc) goto L_80B006C;
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc) goto L_80B0078;
cyc -= 2; r0 = 0xFu; NZ(r0);
L_80B0068: cyc -= 2; w8(r2 + 27, r0);
cyc -= 2; goto L_80B0086;
L_80B006C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fc) goto L_80B0078;
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r2 + 27, r0);
cyc -= 2; goto L_80B0086;
L_80B0078: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 27, r0);
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; r1 = rd8(r2 + 3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; goto L_80B0096;
L_80B0086: cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; r1 = rd8(r2 + 3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fc || fz) goto L_80B0098;
cyc -= 2; r0 = 0xFu; NZ(r0);
L_80B0096: cyc -= 2; w8(r2 + 10, r0);
L_80B0098: cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 = rd8(r2 + 6);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; ADDS(r0, r0, 0xFu);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; r1 = rd8(r2 + 27);
cyc -= 2; r0 = rd8(r2 + 28);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 27, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B00B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9576(void)
{
    REGS();
    switch (pc) {
    case 0x80B00D8u: goto L_80B00D8;
    case 0x80B00DEu: goto L_80B00DE;
    case 0x80B00E8u: goto L_80B00E8;
    case 0x80B00F0u: goto L_80B00F0;
    case 0x80B00F2u: goto L_80B00F2;
    case 0x80B00F4u: goto L_80B00F4;
    case 0x80B00F6u: goto L_80B00F6;
    case 0x80B00FAu: goto L_80B00FA;
    case 0x80B00FCu: goto L_80B00FC;
    case 0x80B00FEu: goto L_80B00FE;
    case 0x80B0102u: goto L_80B0102;
    case 0x80B0104u: goto L_80B0104;
    case 0x80B0108u: goto L_80B0108;
    case 0x80B010Cu: goto L_80B010C;
    case 0x80B0110u: goto L_80B0110;
    case 0x80B0112u: goto L_80B0112;
    case 0x80B0126u: goto L_80B0126;
    default: goto bad;
    }
L_80B00D8: cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r3 = ldr32(r13 + 8);
cyc -= 2; w8(r3 + 10, r0);
L_80B00DE: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r0 = ldr32(r13 + 8);
cyc -= 2; r4 = ldr32(r0 + 28);
cyc -= 2; r1 = r13;
cyc -= 2; w32(r13 + 28, r1);
L_80B00E8: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xC7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r3, r6, 0x1u);
L_80B00F0: cyc -= 2; r10 = r3;
L_80B00F2: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80B00F4: cyc -= 2; ADDS(r1, r1, r4);
L_80B00F6: cyc -= 2; r9 = r1;
cyc -= 2; CMP(r0, 0x0u);
L_80B00FA: cyc -= 2; if (!fz) goto L_80B00FE;
L_80B00FC: cyc -= 2; { pc = 0x80B051Au; goto out; }
L_80B00FE: cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (fz) { pc = 0x80B0134u; goto out; }
L_80B0102: cyc -= 2; CMP(r6, 0x2u);
L_80B0104: cyc -= 2; if (!fz && fn == fv) goto L_80B010C;
cyc -= 2; CMP(r6, 0x1u);
L_80B0108: cyc -= 2; if (fz) goto L_80B0112;
cyc -= 2; { pc = 0x80B017Cu; goto out; }
L_80B010C: cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (fz) { pc = 0x80B0158u; goto out; }
L_80B0110: cyc -= 2; { pc = 0x80B017Cu; goto out; }
L_80B0112: cyc -= 2; r3 = 0x4000060u;
cyc -= 2; w32(r13 + 12, r3);
cyc -= 2; ADDS(r3, r3, 0x2u);
cyc -= 2; r0 = 0x4000063u;
cyc -= 2; w32(r13 + 16, r0);
cyc -= 2; r1 = 0x4000064u;
cyc -= 2; w32(r13 + 20, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w32(r13 + 24, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80B0126: cyc -= 2; { pc = 0x80B0190u; goto out; }
    pc = 0x80B0128u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9577(void)
{
    REGS();
    switch (pc) {
    case 0x80B0134u: goto L_80B0134;
    default: goto bad;
    }
L_80B0134: cyc -= 2; r3 = 0x4000061u;
cyc -= 2; w32(r13 + 12, r3);
cyc -= 2; ADDS(r3, r3, 0x7u);
cyc -= 2; r0 = 0x4000069u;
cyc -= 2; w32(r13 + 16, r0);
cyc -= 2; r1 = 0x400006Cu;
cyc -= 2; w32(r13 + 20, r1);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w32(r13 + 24, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80B0190u; goto out; }
    pc = 0x80B014Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9578(void)
{
    REGS();
    switch (pc) {
    case 0x80B0158u: goto L_80B0158;
    default: goto bad;
    }
L_80B0158: cyc -= 2; r3 = 0x4000070u;
cyc -= 2; w32(r13 + 12, r3);
cyc -= 2; ADDS(r3, r3, 0x2u);
cyc -= 2; r0 = 0x4000073u;
cyc -= 2; w32(r13 + 16, r0);
cyc -= 2; r1 = 0x4000074u;
cyc -= 2; w32(r13 + 20, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w32(r13 + 24, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = 0x80B0190u; goto out; }
    pc = 0x80B016Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9579(void)
{
    REGS();
    switch (pc) {
    case 0x80B017Cu: goto L_80B017C;
    case 0x80B0190u: goto L_80B0190;
    case 0x80B01AAu: goto L_80B01AA;
    case 0x80B01C4u: goto L_80B01C4;
    case 0x80B01D2u: goto L_80B01D2;
    case 0x80B01D8u: goto L_80B01D8;
    case 0x80B01DCu: goto L_80B01DC;
    case 0x80B01E0u: goto L_80B01E0;
    default: goto bad;
    }
L_80B017C: cyc -= 2; r3 = 0x4000071u;
cyc -= 2; w32(r13 + 12, r3);
cyc -= 2; ADDS(r3, r3, 0x7u);
cyc -= 2; r0 = 0x4000079u;
cyc -= 2; w32(r13 + 16, r0);
cyc -= 2; r1 = 0x400007Cu;
cyc -= 2; w32(r13 + 20, r1);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w32(r13 + 24, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
L_80B0190: cyc -= 2; r1 = ldr32(r13 + 28);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r13 + 8);
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; r1 = ldr32(r13 + 16);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r8_ = r0;
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80B028Au; goto out; }
L_80B01AA: cyc -= 2; r7 = 0x40u; NZ(r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; ADDS(r0, r6, 0x1u);
cyc -= 2; r10 = r0;
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r9 = r1;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80B01C4;
cyc -= 2; { pc = 0x80B02C0u; goto out; }
L_80B01C4: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; w8(r4 + 29, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; w32(r13 + 32, r3);
cyc -= 2; r14 = 0x80AF1D2u;
cyc -= 2; { u32 t = r14 + 3706; r14 = 0x80B01D3u; pc = t & ~1u; goto out; }
L_80B01D2: cyc -= 2; r3 = ldr32(r13 + 32);
cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (fz) { pc = 0x80B01FCu; goto out; }
L_80B01D8: cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80B01F0u; goto out; }
L_80B01DC: cyc -= 2; CMP(r6, 0x1u);
cyc -= 2; if (fz) { pc = 0x80B01F6u; goto out; }
L_80B01E0: cyc -= 2; { pc = 0x80B0250u; goto out; }
    pc = 0x80B01E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9580(void)
{
    REGS();
    switch (pc) {
    case 0x80B01F0u: goto L_80B01F0;
    case 0x80B01F2u: goto L_80B01F2;
    case 0x80B01F4u: goto L_80B01F4;
    case 0x80B01F6u: goto L_80B01F6;
    case 0x80B01F8u: goto L_80B01F8;
    case 0x80B01FAu: goto L_80B01FA;
    case 0x80B01FCu: goto L_80B01FC;
    case 0x80B01FEu: goto L_80B01FE;
    case 0x80B0200u: goto L_80B0200;
    case 0x80B0202u: goto L_80B0202;
    case 0x80B0204u: goto L_80B0204;
    case 0x80B0208u: goto L_80B0208;
    case 0x80B021Au: goto L_80B021A;
    case 0x80B023Eu: goto L_80B023E;
    default: goto bad;
    }
L_80B01F0: cyc -= 2; CMP(r6, 0x3u);
L_80B01F2: cyc -= 2; if (fz) goto L_80B0208;
L_80B01F4: cyc -= 2; { pc = 0x80B0250u; goto out; }
L_80B01F6: cyc -= 2; r0 = rd8(r4 + 31);
L_80B01F8: cyc -= 2; r1 = ldr32(r13 + 12);
L_80B01FA: cyc -= 2; w8(r1 + 0, r0);
L_80B01FC: cyc -= 2; r0 = ldr32(r4 + 36);
L_80B01FE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80B0200: cyc -= 2; r1 = rd8(r4 + 30);
L_80B0202: cyc -= 2; ADDS(r0, r0, r1);
L_80B0204: cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { pc = 0x80B025Cu; goto out; }
L_80B0208: cyc -= 2; r1 = ldr32(r4 + 36);
cyc -= 2; r0 = ldr32(r4 + 40);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80B0230;
cyc -= 2; r0 = ldr32(r13 + 12);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; r1 = 0x4000090u;
cyc -= 2; r2 = ldr32(r4 + 36);
cyc -= 2; r0 = ldr32(r2 + 0);
L_80B021A: cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = ldr32(r2 + 12);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; w32(r4 + 40, r2);
L_80B0230: cyc -= 2; r1 = ldr32(r13 + 12);
cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80B0248u; goto out; }
L_80B023E: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { pc = 0x80B026Au; goto out; }
    pc = 0x80B0242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9581(void)
{
    REGS();
    switch (pc) {
    case 0x80B0248u: goto L_80B0248;
    case 0x80B0250u: goto L_80B0250;
    case 0x80B025Cu: goto L_80B025C;
    case 0x80B026Au: goto L_80B026A;
    case 0x80B0286u: goto L_80B0286;
    case 0x80B028Au: goto L_80B028A;
    case 0x80B02A4u: goto L_80B02A4;
    case 0x80B02C0u: goto L_80B02C0;
    case 0x80B02C8u: goto L_80B02C8;
    default: goto bad;
    }
L_80B0248: cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; w8(r4 + 26, r3);
cyc -= 2; goto L_80B026C;
L_80B0250: cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 36);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = ldr32(r13 + 20);
cyc -= 2; w8(r1 + 0, r0);
L_80B025C: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80B026A;
cyc -= 2; r0 = 0x40u; NZ(r0);
L_80B026A: cyc -= 2; w8(r4 + 26, r0);
L_80B026C: cyc -= 2; r1 = rd8(r4 + 4);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r3, r6, 0x1u);
cyc -= 2; r10 = r3;
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r9 = r1;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80B0286;
cyc -= 2; { pc = 0x80B03DAu; goto out; }
L_80B0286: cyc -= 2; w8(r4 + 9, r2);
cyc -= 2; { pc = 0x80B0408u; goto out; }
L_80B028A: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80B02A4;
cyc -= 2; r0 = 0x4000084u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r3 = ldr32(r13 + 28);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = asr_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80B02D4u; goto out; }
L_80B02A4: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; ADDS(r3, r6, 0x1u);
cyc -= 2; r10 = r3;
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r9 = r1;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80B02C0;
cyc -= 2; { pc = 0x80B041Au; goto out; }
L_80B02C0: cyc -= 2; { u32 v = r6; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r14 = 0x80AF2C8u;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x80B02C9u; pc = t & ~1u; goto out; }
L_80B02C8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { pc = 0x80B0516u; goto out; }
    pc = 0x80B02CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9582(void)
{
    REGS();
    switch (pc) {
    case 0x80B02D4u: goto L_80B02D4;
    case 0x80B02E2u: goto L_80B02E2;
    case 0x80B02EEu: goto L_80B02EE;
    case 0x80B02F6u: goto L_80B02F6;
    case 0x80B02F8u: goto L_80B02F8;
    case 0x80B02FAu: goto L_80B02FA;
    case 0x80B02FEu: goto L_80B02FE;
    case 0x80B0300u: goto L_80B0300;
    case 0x80B0306u: goto L_80B0306;
    case 0x80B0314u: goto L_80B0314;
    case 0x80B032Cu: goto L_80B032C;
    case 0x80B0346u: goto L_80B0346;
    case 0x80B035Au: goto L_80B035A;
    case 0x80B037Cu: goto L_80B037C;
    case 0x80B039Eu: goto L_80B039E;
    case 0x80B03AEu: goto L_80B03AE;
    case 0x80B03C0u: goto L_80B03C0;
    case 0x80B03C6u: goto L_80B03C6;
    case 0x80B03DAu: goto L_80B03DA;
    case 0x80B03ECu: goto L_80B03EC;
    case 0x80B03EEu: goto L_80B03EE;
    case 0x80B03F6u: goto L_80B03F6;
    case 0x80B03F8u: goto L_80B03F8;
    case 0x80B03FCu: goto L_80B03FC;
    case 0x80B0400u: goto L_80B0400;
    case 0x80B0402u: goto L_80B0402;
    case 0x80B0404u: goto L_80B0404;
    case 0x80B0408u: goto L_80B0408;
    case 0x80B041Au: goto L_80B041A;
    case 0x80B0424u: goto L_80B0424;
    case 0x80B0428u: goto L_80B0428;
    case 0x80B0432u: goto L_80B0432;
    case 0x80B043Cu: goto L_80B043C;
    default: goto bad;
    }
L_80B02D4: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r3, r6, 0x1u);
cyc -= 2; r10 = r3;
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r9 = r1;
L_80B02E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80B0314;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80B0314;
L_80B02EE: cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 0, r0);
L_80B02F6: cyc -= 2; r1 = rd8(r4 + 7);
L_80B02F8: cyc -= 2; w8(r4 + 11, r1);
L_80B02FA: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_80B02FE: cyc -= 2; CMP(r0, 0x0u);
L_80B0300: cyc -= 2; if (fz) goto L_80B0346;
cyc -= 2; r0 = rd8(r4 + 29);
cyc -= 2; r1 = 0x1u; NZ(r1);
L_80B0306: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 29, r0);
cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (fz) goto L_80B0408;
cyc -= 2; r3 = rd8(r4 + 7);
cyc -= 2; r8_ = r3;
cyc -= 2; goto L_80B0408;
L_80B0314: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80B0408;
cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (!fz) goto L_80B0326;
cyc -= 2; r1 = rd8(r4 + 29);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 29, r0);
L_80B0326: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AF32Cu;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80B032Du; pc = t & ~1u; goto out; }
L_80B032C: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80B0378;
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_80B0374;
L_80B0346: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; ADDS(r0, r0, 0xFFu);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80B02C0u; goto out; }
L_80B035A: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 29);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 29, r0);
cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (fz) goto L_80B041A;
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r8_ = r3;
cyc -= 2; goto L_80B041A;
L_80B0374: cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; goto L_80B0406;
L_80B0378: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_80B0384;
L_80B037C: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; goto L_80B0406;
L_80B0384: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_80B03CA;
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r1 = ldrsb(r4 + r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz && fn == fv) goto L_80B03C6;
L_80B039E: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80B03AE;
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { if (cyc <= 0) { pc = 0x80B0346u; goto out; } goto L_80B0346; }
L_80B03AE: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 29);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 29, r0);
cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80B037Cu; goto out; } goto L_80B037C; }
L_80B03C0: cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r8_ = r3;
cyc -= 2; { if (cyc <= 0) { pc = 0x80B037Cu; goto out; } goto L_80B037C; }
L_80B03C6: cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; goto L_80B0406;
L_80B03CA: cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = rd8(r4 + 10);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fc) goto L_80B0404;
L_80B03DA: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 5);
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_80B03EC: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80B039Eu; goto out; } goto L_80B039E; }
L_80B03EE: cyc -= 2; r0 = rd8(r4 + 29);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 29, r0);
L_80B03F6: cyc -= 2; r0 = rd8(r4 + 10);
L_80B03F8: cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; CMP(r6, 0x3u);
L_80B03FC: cyc -= 2; if (fz) goto L_80B0408;
cyc -= 2; r0 = rd8(r4 + 5);
L_80B0400: cyc -= 2; r8_ = r0;
L_80B0402: cyc -= 2; goto L_80B0408;
L_80B0404: cyc -= 2; r0 = rd8(r4 + 4);
L_80B0406: cyc -= 2; w8(r4 + 11, r0);
L_80B0408: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80B041A;
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w32(r13 + 4, r1);
cyc -= 2; { if (cyc <= 0) { pc = 0x80B0314u; goto out; } goto L_80B0314; }
L_80B041A: cyc -= 2; r1 = rd8(r4 + 29);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80B0494u; goto out; }
L_80B0424: cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80B045Au; goto out; }
L_80B0428: cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80B045Au; goto out; }
L_80B0432: cyc -= 2; r0 = 0x4000089u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x3Fu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80B044Cu; goto out; }
L_80B043C: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x7FCu;
cyc -= 2; { pc = 0x80B0456u; goto out; }
    pc = 0x80B0444u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9583(void)
{
    REGS();
    switch (pc) {
    case 0x80B044Cu: goto L_80B044C;
    case 0x80B0456u: goto L_80B0456;
    case 0x80B045Au: goto L_80B045A;
    case 0x80B045Eu: goto L_80B045E;
    default: goto bad;
    }
L_80B044C: cyc -= 2; CMP(r1, 0x7Fu);
cyc -= 2; if (!fz && fn == fv) goto L_80B045A;
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x7FEu;
L_80B0456: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r4 + 32, r0);
L_80B045A: cyc -= 2; CMP(r6, 0x4u);
cyc -= 2; if (fz) { pc = 0x80B0468u; goto out; }
L_80B045E: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; { pc = 0x80B0474u; goto out; }
    pc = 0x80B0462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9584(void)
{
    REGS();
    switch (pc) {
    case 0x80B0468u: goto L_80B0468;
    case 0x80B0474u: goto L_80B0474;
    case 0x80B0494u: goto L_80B0494;
    case 0x80B049Eu: goto L_80B049E;
    case 0x80B04B0u: goto L_80B04B0;
    case 0x80B04C8u: goto L_80B04C8;
    default: goto bad;
    }
L_80B0468: cyc -= 2; r1 = ldr32(r13 + 20);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; r0 |= r1; NZ(r0);
L_80B0474: cyc -= 2; r3 = ldr32(r13 + 20);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 26);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; r2 = 0xFCu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w8(r4 + 26, r1);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r3 = ldr32(r13 + 24);
cyc -= 2; w8(r3 + 0, r1);
L_80B0494: cyc -= 2; r1 = rd8(r4 + 29);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80B0516u; goto out; }
L_80B049E: cyc -= 2; r2 = 0x4000081u;
cyc -= 2; r1 = rd8(r4 + 28);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (!fz) { pc = 0x80B04E4u; goto out; }
L_80B04B0: cyc -= 2; r1 = 0x8B08238u;
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = ldr32(r13 + 16);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80B0516u; goto out; }
L_80B04C8: cyc -= 2; r3 = ldr32(r13 + 12);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 26);
cyc -= 2; r1 = ldr32(r13 + 24);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; { pc = 0x80B0516u; goto out; }
    pc = 0x80B04DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9585(void)
{
    REGS();
    switch (pc) {
    case 0x80B04E4u: goto L_80B04E4;
    case 0x80B04EAu: goto L_80B04EA;
    case 0x80B04F6u: goto L_80B04F6;
    case 0x80B04FCu: goto L_80B04FC;
    case 0x80B04FEu: goto L_80B04FE;
    case 0x80B0500u: goto L_80B0500;
    case 0x80B0502u: goto L_80B0502;
    case 0x80B0504u: goto L_80B0504;
    case 0x80B0506u: goto L_80B0506;
    case 0x80B0508u: goto L_80B0508;
    case 0x80B050Au: goto L_80B050A;
    case 0x80B050Eu: goto L_80B050E;
    case 0x80B0516u: goto L_80B0516;
    case 0x80B051Au: goto L_80B051A;
    case 0x80B0524u: goto L_80B0524;
    default: goto bad;
    }
L_80B04E4: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r3 = r8_;
cyc -= 2; r3 &= r0; NZ(r3);
L_80B04EA: cyc -= 2; r8_ = r3;
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r1 = ldr32(r13 + 16);
cyc -= 2; w8(r1 + 0, r0);
L_80B04F6: cyc -= 2; r0 = rd8(r4 + 26);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
L_80B04FC: cyc -= 2; r3 = ldr32(r13 + 24);
L_80B04FE: cyc -= 2; w8(r3 + 0, r0);
L_80B0500: cyc -= 2; CMP(r6, 0x1u);
L_80B0502: cyc -= 2; if (!fz) goto L_80B0516;
L_80B0504: cyc -= 2; r0 = ldr32(r13 + 12);
L_80B0506: cyc -= 2; r1 = rd8(r0 + 0);
L_80B0508: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80B050A: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_80B050E: cyc -= 2; if (!fz) goto L_80B0516;
cyc -= 2; r0 = rd8(r4 + 26);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_80B0516: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 29, r0);
L_80B051A: cyc -= 2; r6 = r10;
cyc -= 2; r4 = r9;
cyc -= 2; CMP(r6, 0x4u);
cyc -= 2; if (!fz && fn == fv) goto L_80B0524;
cyc -= 2; { pc = 0x80B00E8u; goto out; }
L_80B0524: cyc -= 2; r13 += 36;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B0534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9586(void)
{
    REGS();
    switch (pc) {
    case 0x80B0534u: goto L_80B0534;
    default: goto bad;
    }
L_80B0534: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r3 = ldr32(r2 + 52);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80B0550;
cyc -= 2; w16(r2 + 30, r1);
cyc -= 2; r1 = ldr16(r2 + 28);
cyc -= 2; r0 = ldr16(r2 + 30);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; w16(r2 + 32, r0);
L_80B0550: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B0554u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9587(void)
{
    REGS();
    switch (pc) {
    case 0x80B0558u: goto L_80B0558;
    case 0x80B0588u: goto L_80B0588;
    case 0x80B05ACu: goto L_80B05AC;
    default: goto bad;
    }
L_80B0558: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r7 = v >> 16; NZ(r7); }
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r6 = v << 16; NZ(r6); }
cyc -= 2; r3 = ldr32(r4 + 52);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80B05B0;
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r2 = rd8(r4 + 8);
cyc -= 2; r1 = ldr32(r4 + 44);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80B05AC;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; { u32 v = r6; fc = (v >> 17) & 1; r6 = v >> 18; NZ(r6); }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r12 = r0;
L_80B0588: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80B05A2;
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80B05A2;
cyc -= 2; w8(r1 + 19, r6);
cyc -= 2; r0 = r12;
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80B05A2: cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; ADDS(r1, r1, 0x50u);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80B0588u; goto out; } goto L_80B0588; }
L_80B05AC: cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; w32(r4 + 52, r0);
L_80B05B0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B05BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9588(void)
{
    REGS();
    switch (pc) {
    case 0x80B05C0u: goto L_80B05C0;
    case 0x80B05ECu: goto L_80B05EC;
    case 0x80B05F6u: goto L_80B05F6;
    case 0x80B05F8u: goto L_80B05F8;
    case 0x80B05FCu: goto L_80B05FC;
    case 0x80B05FEu: goto L_80B05FE;
    case 0x80B0600u: goto L_80B0600;
    case 0x80B0602u: goto L_80B0602;
    case 0x80B0604u: goto L_80B0604;
    case 0x80B0606u: goto L_80B0606;
    case 0x80B0608u: goto L_80B0608;
    case 0x80B060Au: goto L_80B060A;
    case 0x80B060Eu: goto L_80B060E;
    case 0x80B0616u: goto L_80B0616;
    case 0x80B061Eu: goto L_80B061E;
    default: goto bad;
    }
L_80B05C0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r12 = r1;
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r6 = v >> 16; NZ(r6); }
cyc -= 2; r3 = ldr32(r4 + 52);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80B0622;
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r2 = rd8(r4 + 8);
cyc -= 2; r3 = ldr32(r4 + 44);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80B061E;
L_80B05EC: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; { u32 v = r6; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r7 = (u32)((s32)v >> 24); NZ(r7); }
cyc -= 2; r0 = 0xCu; NZ(r0);
L_80B05F6: cyc -= 2; r8_ = r0;
L_80B05F8: cyc -= 2; r0 = r12;
cyc -= 2; r0 &= r5; NZ(r0);
L_80B05FC: cyc -= 2; CMP(r0, 0x0u);
L_80B05FE: cyc -= 2; if (fz) goto L_80B0614;
L_80B0600: cyc -= 2; r1 = rd8(r3 + 0);
L_80B0602: cyc -= 2; r0 = r9;
L_80B0604: cyc -= 2; r0 &= r1; NZ(r0);
L_80B0606: cyc -= 2; CMP(r0, 0x0u);
L_80B0608: cyc -= 2; if (fz) goto L_80B0614;
L_80B060A: cyc -= 2; w8(r3 + 11, r7);
cyc -= 2; w8(r3 + 13, r6);
L_80B060E: cyc -= 2; r0 = r8_;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_80B0614: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80B0616: cyc -= 2; ADDS(r3, r3, 0x50u);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80B05F8u; goto out; } goto L_80B05F8; }
L_80B061E: cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; w32(r4 + 52, r0);
L_80B0622: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B0630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9589(void)
{
    REGS();
    switch (pc) {
    case 0x80B0634u: goto L_80B0634;
    case 0x80B0664u: goto L_80B0664;
    case 0x80B0688u: goto L_80B0688;
    default: goto bad;
    }
L_80B0634: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r7 = v >> 16; NZ(r7); }
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
cyc -= 2; r3 = ldr32(r4 + 52);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80B068C;
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r2 = rd8(r4 + 8);
cyc -= 2; r1 = ldr32(r4 + 44);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80B0688;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r12 = r0;
L_80B0664: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80B067E;
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80B067E;
cyc -= 2; w8(r1 + 21, r6);
cyc -= 2; r0 = r12;
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80B067E: cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; ADDS(r1, r1, 0x50u);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80B0664u; goto out; } goto L_80B0664; }
L_80B0688: cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; w32(r4 + 52, r0);
L_80B068C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B0698u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9590(void)
{
    REGS();
    switch (pc) {
    case 0x80B069Cu: goto L_80B069C;
    case 0x80B06C0u: goto L_80B06C0;
    case 0x80B06F0u: goto L_80B06F0;
    case 0x80B06FAu: goto L_80B06FA;
    case 0x80B06FCu: goto L_80B06FC;
    case 0x80B06FEu: goto L_80B06FE;
    case 0x80B0700u: goto L_80B0700;
    case 0x80B0702u: goto L_80B0702;
    case 0x80B0704u: goto L_80B0704;
    case 0x80B0708u: goto L_80B0708;
    case 0x80B070Au: goto L_80B070A;
    case 0x80B070Cu: goto L_80B070C;
    case 0x80B0712u: goto L_80B0712;
    case 0x80B071Cu: goto L_80B071C;
    default: goto bad;
    }
L_80B069C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; w8(r2 + 22, r0);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80B06B4;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; goto L_80B06B8;
L_80B06B4: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
L_80B06B8: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
L_80B06C0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r10 = r1;
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; r8_ = r2;
cyc -= 2; r1 = ldr32(r6 + 52);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80B0720;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w32(r6 + 52, r0);
cyc -= 2; r5 = rd8(r6 + 8);
cyc -= 2; r4 = ldr32(r6 + 44);
cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80B071C;
cyc -= 2; r9 = r8_;
L_80B06F0: cyc -= 2; r0 = r10;
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80B0712;
cyc -= 2; r1 = rd8(r4 + 0);
L_80B06FA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B06FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80B06FE: cyc -= 2; CMP(r0, 0x0u);
L_80B0700: cyc -= 2; if (fz) goto L_80B0712;
L_80B0702: cyc -= 2; r0 = r8_;
L_80B0704: cyc -= 2; w8(r4 + 23, r0);
cyc -= 2; r0 = r9;
L_80B0708: cyc -= 2; CMP(r0, 0x0u);
L_80B070A: cyc -= 2; if (!fz) goto L_80B0712;
L_80B070C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AF712u;
cyc -= 2; { u32 t = r14 + 3978; r14 = 0x80B0713u; pc = t & ~1u; goto out; }
L_80B0712: cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x50u);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80B06F0u; goto out; } goto L_80B06F0; }
L_80B071C: cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; w32(r6 + 52, r0);
L_80B0720: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B072Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9591(void)
{
    REGS();
    switch (pc) {
    case 0x80B0734u: goto L_80B0734;
    case 0x80B0740u: goto L_80B0740;
    case 0x80B0764u: goto L_80B0764;
    case 0x80B0786u: goto L_80B0786;
    case 0x80B0790u: goto L_80B0790;
    default: goto bad;
    }
L_80B0734: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
L_80B0740: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r10 = r1;
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; r8_ = r2;
cyc -= 2; r1 = ldr32(r6 + 52);
cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80B0794;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w32(r6 + 52, r0);
cyc -= 2; r5 = rd8(r6 + 8);
cyc -= 2; r4 = ldr32(r6 + 44);
cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80B0790;
cyc -= 2; r9 = r8_;
L_80B0764: cyc -= 2; r0 = r10;
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80B0786;
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80B0786;
cyc -= 2; r0 = r8_;
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = r9;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80B0786;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AF786u;
cyc -= 2; { u32 t = r14 + 3862; r14 = 0x80B0787u; pc = t & ~1u; goto out; }
L_80B0786: cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x50u);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80B0764u; goto out; } goto L_80B0764; }
L_80B0790: cyc -= 2; r0 = 0x68736D53u;
cyc -= 2; w32(r6 + 52, r0);
L_80B0794: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B07A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9592(void)
{
    REGS();
    switch (pc) {
    case 0x80B07A8u: goto L_80B07A8;
    case 0x80B07CCu: goto L_80B07CC;
    default: goto bad;
    }
L_80B07A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = ldr32(r6 + 64);
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w32(r6 + 64, r1);
cyc -= 2; r2 = rd8(r0 + 1);
cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; ADDS(r2, r0, r2);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w32(r6 + 64, r0);
cyc -= 2; r3 = rd8(r1 + 1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r6 + 64, r0);
cyc -= 2; CMP(r5, 0x11u);
cyc -= 2; if (!fc || fz) goto L_80B07CC;
cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B07CC: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80B07DCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80B07D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9593(void)
{
    REGS();
    switch (pc) {
    case 0x80B0824u: goto L_80B0824;
    case 0x80B0828u: goto L_80B0828;
    case 0x80B0830u: goto L_80B0830;
    case 0x80B0838u: goto L_80B0838;
    case 0x80B0842u: goto L_80B0842;
    case 0x80B0850u: goto L_80B0850;
    case 0x80B085Eu: goto L_80B085E;
    case 0x80B0866u: goto L_80B0866;
    case 0x80B086Eu: goto L_80B086E;
    case 0x80B0876u: goto L_80B0876;
    case 0x80B087Eu: goto L_80B087E;
    case 0x80B0886u: goto L_80B0886;
    case 0x80B088Eu: goto L_80B088E;
    case 0x80B089Cu: goto L_80B089C;
    case 0x80B08AAu: goto L_80B08AA;
    case 0x80B08B8u: goto L_80B08B8;
    case 0x80B08C6u: goto L_80B08C6;
    case 0x80B08D4u: goto L_80B08D4;
    case 0x80B08E0u: goto L_80B08E0;
    case 0x80B08ECu: goto L_80B08EC;
    default: goto bad;
    }
L_80B0824: cyc -= 2; w8(r2 + 0, r3);
cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B0828: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B0830: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B0838: cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B0842: cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B0850: cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B085E: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_80B08E0;
cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B0866: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) goto L_80B08E0;
cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B086E: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fc && !fz) goto L_80B08E0;
cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B0876: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fc) goto L_80B08E0;
cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B087E: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fc || fz) goto L_80B08E0;
cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B0886: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fc) goto L_80B08E0;
cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B088E: cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80B08E0;
cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B089C: cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80B08E0;
cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B08AA: cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_80B08E0;
cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B08B8: cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc) goto L_80B08E0;
cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B08C6: cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) goto L_80B08E0;
cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B08D4: cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc) { pc = 0x80B08F4u; goto out; }
L_80B08E0: cyc -= 2; r0 = 0x3004D54u;
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80008ECu;
cyc -= 2; { u32 t = r14 + 1618; r14 = 0x80B08EDu; pc = t & ~1u; goto out; }
L_80B08EC: cyc -= 2; { pc = 0x80B08FAu; goto out; }
    pc = 0x80B08EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9594(void)
{
    REGS();
    switch (pc) {
    case 0x80B08F4u: goto L_80B08F4;
    case 0x80B08FAu: goto L_80B08FA;
    case 0x80B08FCu: goto L_80B08FC;
    case 0x80B0900u: goto L_80B0900;
    case 0x80B0902u: goto L_80B0902;
    case 0x80B0904u: goto L_80B0904;
    case 0x80B0906u: goto L_80B0906;
    case 0x80B0908u: goto L_80B0908;
    case 0x80B090Au: goto L_80B090A;
    case 0x80B090Cu: goto L_80B090C;
    case 0x80B0916u: goto L_80B0916;
    default: goto bad;
    }
L_80B08F4: cyc -= 2; r0 = ldr32(r6 + 64);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w32(r6 + 64, r0);
L_80B08FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80B08FC: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
L_80B0900: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80B0902: cyc -= 2; r2 = ldr32(r1 + 64);
L_80B0904: cyc -= 2; r3 = rd8(r2 + 0);
L_80B0906: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80B0908: cyc -= 2; w32(r1 + 64, r2);
L_80B090A: cyc -= 2; r2 = 0x8B0827Cu;
L_80B090C: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r3, r3, r2);
cyc -= 2; r2 = ldr32(r3 + 0);
cyc -= 2; r14 = 0x8000916u;
cyc -= 2; { u32 t = r14 + 1576; r14 = 0x80B0917u; pc = t & ~1u; goto out; }
L_80B0916: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B091Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9595(void)
{
    REGS();
    switch (pc) {
    case 0x80B0920u: goto L_80B0920;
    case 0x80B092Au: goto L_80B092A;
    default: goto bad;
    }
L_80B0920: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3004D50u;
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x800092Au;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x80B092Bu; pc = t & ~1u; goto out; }
L_80B092A: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B092Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9596(void)
{
    REGS();
    switch (pc) {
    case 0x80B0934u: goto L_80B0934;
    default: goto bad;
    }
L_80B0934: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = ldr32(r1 + 64);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0xFFFFFF00u;
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r4 |= r2; NZ(r4);
cyc -= 2; r0 = rd8(r3 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r2 = 0xFFFF00FFu;
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r0 = rd8(r3 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r2 = 0xFF00FFFFu;
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r0 = rd8(r3 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; r2 = 0xFFFFFFu;
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; w32(r1 + 40, r4);
cyc -= 2; ADDS(r3, r3, 0x4u);
cyc -= 2; w32(r1 + 64, r3);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B096Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9597(void)
{
    REGS();
    switch (pc) {
    case 0x80B097Cu: goto L_80B097C;
    default: goto bad;
    }
L_80B097C: cyc -= 2; r0 = ldr32(r1 + 64);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x24u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = ldr32(r1 + 64);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 64, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B098Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9598(void)
{
    REGS();
    switch (pc) {
    case 0x80B0990u: goto L_80B0990;
    default: goto bad;
    }
L_80B0990: cyc -= 2; r0 = ldr32(r1 + 64);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Cu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = ldr32(r1 + 64);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 64, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B09A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9599(void)
{
    REGS();
    switch (pc) {
    case 0x80B09A4u: goto L_80B09A4;
    default: goto bad;
    }
L_80B09A4: cyc -= 2; r0 = ldr32(r1 + 64);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x2Du);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r1 + 64);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 64, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B09B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9600(void)
{
    REGS();
    switch (pc) {
    case 0x80B09B8u: goto L_80B09B8;
    default: goto bad;
    }
L_80B09B8: cyc -= 2; r0 = ldr32(r1 + 64);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x2Eu);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r1 + 64);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 64, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B09CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9601(void)
{
    REGS();
    switch (pc) {
    case 0x80B09CCu: goto L_80B09CC;
    default: goto bad;
    }
L_80B09CC: cyc -= 2; r0 = ldr32(r1 + 64);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x2Fu);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r1 + 64);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 64, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B09DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9602(void)
{
    REGS();
    switch (pc) {
    case 0x80B09E0u: goto L_80B09E0;
    case 0x80B09ECu: goto L_80B09EC;
    case 0x80B09F4u: goto L_80B09F4;
    case 0x80B09F8u: goto L_80B09F8;
    case 0x80B09FAu: goto L_80B09FA;
    case 0x80B09FCu: goto L_80B09FC;
    case 0x80B09FEu: goto L_80B09FE;
    case 0x80B0A00u: goto L_80B0A00;
    case 0x80B0A02u: goto L_80B0A02;
    case 0x80B0A04u: goto L_80B0A04;
    case 0x80B0A06u: goto L_80B0A06;
    case 0x80B0A08u: goto L_80B0A08;
    default: goto bad;
    }
L_80B09E0: cyc -= 2; r0 = ldr32(r1 + 64);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 30, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 64, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B09EC: cyc -= 2; r0 = ldr32(r1 + 64);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 31, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B09F4: cyc -= 2; w32(r1 + 64, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B09F8: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B09FA: cyc -= 2; r0 = rd8(r0 + 0);
L_80B09FC: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80B09FE: cyc -= 2; ADDS(r2, r2, 0x26u);
L_80B0A00: cyc -= 2; w8(r2 + 0, r0);
L_80B0A02: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B0A04: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B0A06: cyc -= 2; w32(r1 + 64, r0);
L_80B0A08: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9603(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A0Cu: goto L_80B0A0C;
    case 0x80B0A0Eu: goto L_80B0A0E;
    case 0x80B0A12u: goto L_80B0A12;
    default: goto bad;
    }
L_80B0A0C: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B0A0E: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r1, 0x0u);
L_80B0A12: cyc -= 2; ADDS(r2, r2, 0x27u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r1 + 64);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 64, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9604(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A20u: goto L_80B0A20;
    default: goto bad;
    }
L_80B0A20: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9605(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A24u: goto L_80B0A24;
    case 0x80B0A26u: goto L_80B0A26;
    case 0x80B0A28u: goto L_80B0A28;
    case 0x80B0A2Au: goto L_80B0A2A;
    case 0x80B0A2Cu: goto L_80B0A2C;
    case 0x80B0A2Eu: goto L_80B0A2E;
    case 0x80B0A30u: goto L_80B0A30;
    case 0x80B0A32u: goto L_80B0A32;
    default: goto bad;
    }
L_80B0A24: cyc -= 2; SAVE(); G.pc = 0x80B0A26u; G.cyc = cyc; bios_swi(14); return;
L_80B0A26: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A28: cyc -= 2; SAVE(); G.pc = 0x80B0A2Au; G.cyc = cyc; bios_swi(11); return;
L_80B0A2A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A2C: cyc -= 2; SAVE(); G.pc = 0x80B0A2Eu; G.cyc = cyc; bios_swi(6); return;
L_80B0A2E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A30: cyc -= 2; SAVE(); G.pc = 0x80B0A32u; G.cyc = cyc; bios_swi(6); return;
L_80B0A32: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9606(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A38u: goto L_80B0A38;
    case 0x80B0A3Au: goto L_80B0A3A;
    case 0x80B0A3Cu: goto L_80B0A3C;
    case 0x80B0A3Eu: goto L_80B0A3E;
    case 0x80B0A40u: goto L_80B0A40;
    case 0x80B0A42u: goto L_80B0A42;
    case 0x80B0A44u: goto L_80B0A44;
    case 0x80B0A46u: goto L_80B0A46;
    case 0x80B0A48u: goto L_80B0A48;
    case 0x80B0A4Cu: goto L_80B0A4C;
    default: goto bad;
    }
L_80B0A38: cyc -= 2; SAVE(); G.pc = 0x80B0A3Au; G.cyc = cyc; bios_swi(18); return;
L_80B0A3A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A3C: cyc -= 2; SAVE(); G.pc = 0x80B0A3Eu; G.cyc = cyc; bios_swi(17); return;
L_80B0A3E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A40: cyc -= 2; SAVE(); G.pc = 0x80B0A42u; G.cyc = cyc; bios_swi(15); return;
L_80B0A42: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A44: cyc -= 2; SAVE(); G.pc = 0x80B0A46u; G.cyc = cyc; bios_swi(1); return;
L_80B0A46: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A48: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; SAVE(); G.pc = 0x80B0A4Cu; G.cyc = cyc; bios_swi(25); return;
L_80B0A4C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9607(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A50u: goto L_80B0A50;
    case 0x80B0A54u: goto L_80B0A54;
    default: goto bad;
    }
L_80B0A50: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SAVE(); G.pc = 0x80B0A54u; G.cyc = cyc; bios_swi(25); return;
L_80B0A54: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9608(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A58u: goto L_80B0A58;
    case 0x80B0A5Au: goto L_80B0A5A;
    case 0x80B0A5Cu: goto L_80B0A5C;
    case 0x80B0A60u: goto L_80B0A60;
    default: goto bad;
    }
L_80B0A58: cyc -= 2; SAVE(); G.pc = 0x80B0A5Au; G.cyc = cyc; bios_swi(8); return;
L_80B0A5A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A5C: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; SAVE(); G.pc = 0x80B0A60u; G.cyc = cyc; bios_swi(5); return;
L_80B0A60: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9609(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A64u: goto L_80B0A64;
    case 0x80B0A76u: goto L_80B0A76;
    default: goto bad;
    }
L_80B0A64: cyc -= 2; r3 = 0x4000208u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; r3 = 0x3007FFAu;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; SUBS(r3, r3, 0xFAu);
cyc -= 2; r13 = r3;
cyc -= 2; SAVE(); G.pc = 0x80B0A76u; G.cyc = cyc; bios_swi(1); return;
L_80B0A76: cyc -= 2; SAVE(); G.pc = 0x80B0A78u; G.cyc = cyc; bios_swi(0); return;
    pc = 0x80B0A78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9610(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A80u: goto L_80B0A80;
    case 0x80B0A8Cu: goto L_80B0A8C;
    default: goto bad;
    }
L_80B0A80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) { pc = 0x80B0A9Cu; goto out; }
L_80B0A8C: cyc -= 2; r1 = 0x2036A50u;
cyc -= 2; r0 = 0x8EF32D8u;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x80B0AB8u; goto out; }
    pc = 0x80B0A94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9611(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A9Cu: goto L_80B0A9C;
    case 0x80B0AA0u: goto L_80B0AA0;
    default: goto bad;
    }
L_80B0A9C: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz) { pc = 0x80B0AB0u; goto out; }
L_80B0AA0: cyc -= 2; r1 = 0x2036A50u;
cyc -= 2; r0 = 0x8EF32E4u;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x80B0AB8u; goto out; }
    pc = 0x80B0AA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9612(void)
{
    REGS();
    switch (pc) {
    case 0x80B0AB0u: goto L_80B0AB0;
    case 0x80B0AB8u: goto L_80B0AB8;
    default: goto bad;
    }
L_80B0AB0: cyc -= 2; r1 = 0x2036A50u;
cyc -= 2; r0 = 0x8EF32D8u;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
L_80B0AB8: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0ABEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9613(void)
{
    REGS();
    switch (pc) {
    case 0x80B0AC8u: goto L_80B0AC8;
    case 0x80B0AFEu: goto L_80B0AFE;
    case 0x80B0B00u: goto L_80B0B00;
    case 0x80B0B04u: goto L_80B0B04;
    case 0x80B0B06u: goto L_80B0B06;
    case 0x80B0B08u: goto L_80B0B08;
    case 0x80B0B0Au: goto L_80B0B0A;
    case 0x80B0B0Cu: goto L_80B0B0C;
    case 0x80B0B0Eu: goto L_80B0B0E;
    case 0x80B0B10u: goto L_80B0B10;
    case 0x80B0B12u: goto L_80B0B12;
    case 0x80B0B14u: goto L_80B0B14;
    case 0x80B0B1Cu: goto L_80B0B1C;
    default: goto bad;
    }
L_80B0AC8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; r4 = 0x4000208u;
cyc -= 2; r3 = ldr16(r4 + 0);
cyc -= 2; ADDS(r6, r3, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r4 + 0, r3);
cyc -= 2; r5 = 0x4000204u;
cyc -= 2; r4 = ldr16(r5 + 0);
cyc -= 2; r3 = 0xF8FFu;
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; r3 = 0x2036A50u;
cyc -= 2; r3 = ldr32(r3 + 0);
cyc -= 2; r3 = ldr16(r3 + 6);
cyc -= 2; r4 |= r3; NZ(r4);
cyc -= 2; w16(r5 + 0, r4);
cyc -= 2; r3 = 0x40000D4u;
cyc -= 2; w32(r3 + 0, r0);
cyc -= 2; r0 = 0x40000D8u;
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r1 = 0x40000DCu;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w32(r1 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x2u);
L_80B0AFE: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80B0B00: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
L_80B0B04: cyc -= 2; r1 = ldr16(r1 + 0);
L_80B0B06: cyc -= 2; r0 &= r1; NZ(r0);
L_80B0B08: cyc -= 2; CMP(r0, 0x0u);
L_80B0B0A: cyc -= 2; if (fz) goto L_80B0B1C;
L_80B0B0C: cyc -= 2; r2 = 0x40000DEu;
L_80B0B0E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B0B10: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80B0B12: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80B0B14: cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0B14u; goto out; } goto L_80B0B14; }
L_80B0B1C: cyc -= 2; r0 = 0x4000208u;
cyc -= 2; w16(r0 + 0, r6);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B0B26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9614(void)
{
    REGS();
    switch (pc) {
    case 0x80B0B48u: goto L_80B0B48;
    case 0x80B0B5Cu: goto L_80B0B5C;
    default: goto bad;
    }
L_80B0B48: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 136;
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
cyc -= 2; r0 = 0x2036A50u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fc) { pc = 0x80B0B68u; goto out; }
L_80B0B5C: cyc -= 2; r0 = 0x80FFu;
cyc -= 2; { pc = 0x80B0BEAu; goto out; }
    pc = 0x80B0B60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9615(void)
{
    REGS();
    switch (pc) {
    case 0x80B0B68u: goto L_80B0B68;
    case 0x80B0B7Eu: goto L_80B0B7E;
    case 0x80B0B92u: goto L_80B0B92;
    case 0x80B0BAEu: goto L_80B0BAE;
    case 0x80B0BB8u: goto L_80B0BB8;
    case 0x80B0BC0u: goto L_80B0BC0;
    case 0x80B0BC4u: goto L_80B0BC4;
    case 0x80B0BDAu: goto L_80B0BDA;
    case 0x80B0BE8u: goto L_80B0BE8;
    case 0x80B0BEAu: goto L_80B0BEA;
    case 0x80B0BEEu: goto L_80B0BEE;
    default: goto bad;
    }
L_80B0B68: cyc -= 2; r0 = 0x2036A50u;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = rd8(r0 + 8);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r4 = r13;
cyc -= 2; ADDS(r2, r0, r4);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (fc) goto L_80B0B92;
L_80B0B7E: cyc -= 2; w16(r2 + 0, r3);
cyc -= 2; SUBS(r2, r2, 0x2u);
cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80B0B7Eu; goto out; } goto L_80B0B7E; }
L_80B0B92: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; SUBS(r2, r2, 0x2u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r4 = 0xD0u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 12) & 1; r4 = v << 20; NZ(r4); }
cyc -= 2; r0 = 0x2036A50u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r2 = rd8(r0 + 8);
cyc -= 2; ADDS(r2, r2, 0x3u);
cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AFBAEu;
cyc -= 2; { u32 t = r14 + 3866; r14 = 0x80B0BAFu; pc = t & ~1u; goto out; }
L_80B0BAE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; r2 = 0x44u; NZ(r2);
cyc -= 2; r14 = 0x80AFBB8u;
cyc -= 2; { u32 t = r14 + 3856; r14 = 0x80B0BB9u; pc = t & ~1u; goto out; }
L_80B0BB8: cyc -= 2; r2 = r13 + 8;
cyc -= 2; ADDS(r5, r5, 0x6u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r6 = 0x1u; NZ(r6);
L_80B0BC0: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
L_80B0BC4: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0xFu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80B0BC4u; goto out; } goto L_80B0BC4; }
L_80B0BDA: cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; SUBS(r5, r5, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80B0BC0u; goto out; } goto L_80B0BC0; }
L_80B0BE8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80B0BEA: cyc -= 2; r13 += 136;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80B0BEE: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0BF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9616(void)
{
    REGS();
    switch (pc) {
    case 0x80B0BF8u: goto L_80B0BF8;
    case 0x80B0C00u: goto L_80B0C00;
    case 0x80B0C02u: goto L_80B0C02;
    case 0x80B0C04u: goto L_80B0C04;
    case 0x80B0C06u: goto L_80B0C06;
    case 0x80B0C08u: goto L_80B0C08;
    case 0x80B0C0Au: goto L_80B0C0A;
    case 0x80B0C0Cu: goto L_80B0C0C;
    case 0x80B0C0Eu: goto L_80B0C0E;
    case 0x80B0C10u: goto L_80B0C10;
    case 0x80B0C12u: goto L_80B0C12;
    case 0x80B0C16u: goto L_80B0C16;
    case 0x80B0C22u: goto L_80B0C22;
    case 0x80B0C24u: goto L_80B0C24;
    default: goto bad;
    }
L_80B0BF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r2 = 0x1u; NZ(r2);
L_80B0C00: cyc -= 2; r14 = 0x80B0C04u;
L_80B0C02: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80B0C05u; pc = t & ~1u; goto out; }
L_80B0C04: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0C06: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80B0C08: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80B0C0A: cyc -= 2; { pc = r1 & ~1u; goto out; }
L_80B0C0C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80B0C0E: cyc -= 2; r13 -= 176;
L_80B0C10: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80B0C12: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80B0C16: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r7 = v >> 24; NZ(r7); }
cyc -= 2; r0 = 0x2036A50u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; CMP(r1, r0);
L_80B0C22: cyc -= 2; if (!fc) { pc = 0x80B0C30u; goto out; }
L_80B0C24: cyc -= 2; r0 = 0x80FFu;
cyc -= 2; { pc = 0x80B0D64u; goto out; }
    pc = 0x80B0C28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9617(void)
{
    REGS();
    switch (pc) {
    case 0x80B0C30u: goto L_80B0C30;
    case 0x80B0C46u: goto L_80B0C46;
    case 0x80B0C4Cu: goto L_80B0C4C;
    case 0x80B0C5Cu: goto L_80B0C5C;
    case 0x80B0C66u: goto L_80B0C66;
    default: goto bad;
    }
L_80B0C30: cyc -= 2; r0 = 0x2036A50u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = r13;
cyc -= 2; ADDS(r3, r0, r2);
cyc -= 2; ADDS(r3, r3, 0x84u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; SUBS(r3, r3, 0x2u);
cyc -= 2; r4 = 0x0u; NZ(r4);
L_80B0C46: cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80B0C4C: cyc -= 2; w16(r3 + 0, r2);
cyc -= 2; SUBS(r3, r3, 0x2u);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80B0C4Cu; goto out; } goto L_80B0C4C; }
L_80B0C5C: cyc -= 2; ADDS(r0, r4, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80B0C46u; goto out; } goto L_80B0C46; }
L_80B0C66: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x2036A50u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = 0x80B0C82u; goto out; }
    pc = 0x80B0C70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9618(void)
{
    REGS();
    switch (pc) {
    case 0x80B0C74u: goto L_80B0C74;
    case 0x80B0C82u: goto L_80B0C82;
    case 0x80B0C88u: goto L_80B0C88;
    case 0x80B0CA6u: goto L_80B0CA6;
    case 0x80B0CC8u: goto L_80B0CC8;
    case 0x80B0CDCu: goto L_80B0CDC;
    case 0x80B0CE4u: goto L_80B0CE4;
    default: goto bad;
    }
L_80B0C74: cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; SUBS(r3, r3, 0x2u);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; r0 = ldr32(r2 + 0);
L_80B0C82: cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80B0C74u; goto out; } goto L_80B0C74; }
L_80B0C88: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; SUBS(r3, r3, 0x2u);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w16(r3 + 0, r6);
cyc -= 2; r4 = 0xD0u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 12) & 1; r4 = v << 20; NZ(r4); }
cyc -= 2; r0 = 0x2036A50u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r2 = rd8(r0 + 8);
cyc -= 2; ADDS(r2, r2, 0x43u);
cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AFCA6u;
cyc -= 2; { u32 t = r14 + 3618; r14 = 0x80B0CA7u; pc = t & ~1u; goto out; }
L_80B0CA6: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r2 = r13 + 164;
cyc -= 2; w16(r2 + 0, r5);
cyc -= 2; r1 = r13;
cyc -= 2; ADDS(r1, r1, 0xA6u);
cyc -= 2; r0 = 0x4000006u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = r13 + 172;
cyc -= 2; w32(r0 + 0, r5);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80B0CC8;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80B0D58u; goto out; }
L_80B0CC8: cyc -= 2; r3 = r13 + 168;
cyc -= 2; r0 = 0x4000006u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; r4 = r13;
cyc -= 2; ADDS(r4, r4, 0xA6u);
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80B0D42u; goto out; }
L_80B0CDC: cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) { pc = 0x80B0CFCu; goto out; }
L_80B0CE4: cyc -= 2; r2 = r13 + 172;
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r2 + 0, r1);
cyc -= 2; { pc = 0x80B0D12u; goto out; }
    pc = 0x80B0CF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9619(void)
{
    REGS();
    switch (pc) {
    case 0x80B0CFCu: goto L_80B0CFC;
    case 0x80B0D00u: goto L_80B0D00;
    case 0x80B0D06u: goto L_80B0D06;
    case 0x80B0D08u: goto L_80B0D08;
    case 0x80B0D0Au: goto L_80B0D0A;
    case 0x80B0D0Cu: goto L_80B0D0C;
    case 0x80B0D0Eu: goto L_80B0D0E;
    case 0x80B0D10u: goto L_80B0D10;
    case 0x80B0D12u: goto L_80B0D12;
    case 0x80B0D14u: goto L_80B0D14;
    case 0x80B0D16u: goto L_80B0D16;
    case 0x80B0D1Au: goto L_80B0D1A;
    case 0x80B0D22u: goto L_80B0D22;
    case 0x80B0D30u: goto L_80B0D30;
    default: goto bad;
    }
L_80B0CFC: cyc -= 2; r2 = r13 + 172;
cyc -= 2; r0 = r13 + 168;
L_80B0D00: cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0xE4u);
cyc -= 2; r1 = r13;
L_80B0D06: cyc -= 2; ADDS(r1, r1, 0xA6u);
L_80B0D08: cyc -= 2; r1 = ldr16(r1 + 0);
L_80B0D0A: cyc -= 2; SUBS(r0, r0, r1);
L_80B0D0C: cyc -= 2; r1 = ldr32(r2 + 0);
L_80B0D0E: cyc -= 2; ADDS(r0, r0, r1);
L_80B0D10: cyc -= 2; w32(r2 + 0, r0);
L_80B0D12: cyc -= 2; r0 = r13 + 172;
L_80B0D14: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B0D16: cyc -= 2; CMP(r0, 0x88u);
cyc -= 2; if (!fc || fz) { pc = 0x80B0D38u; goto out; }
L_80B0D1A: cyc -= 2; r0 = r13 + 164;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80B0D62u; goto out; }
L_80B0D22: cyc -= 2; r0 = 0xD0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80B0D62u; goto out; }
L_80B0D30: cyc -= 2; r5 = 0xC001u;
cyc -= 2; { pc = 0x80B0D62u; goto out; }
    pc = 0x80B0D34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9620(void)
{
    REGS();
    switch (pc) {
    case 0x80B0D38u: goto L_80B0D38;
    case 0x80B0D42u: goto L_80B0D42;
    case 0x80B0D4Au: goto L_80B0D4A;
    case 0x80B0D58u: goto L_80B0D58;
    case 0x80B0D62u: goto L_80B0D62;
    case 0x80B0D64u: goto L_80B0D64;
    default: goto bad;
    }
L_80B0D38: cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r0, r0, 0xA6u);
cyc -= 2; r1 = r13 + 168;
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; w16(r0 + 0, r1);
L_80B0D42: cyc -= 2; r2 = r13 + 164;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80B0CC8u; goto out; }
L_80B0D4A: cyc -= 2; r0 = 0xD0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80B0CC8u; goto out; }
L_80B0D58: cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80B0CC8u; goto out; }
L_80B0D62: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80B0D64: cyc -= 2; r13 += 176;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0D6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9621(void)
{
    REGS();
    switch (pc) {
    case 0x80B0D6Cu: goto L_80B0D6C;
    case 0x80B0D82u: goto L_80B0D82;
    default: goto bad;
    }
L_80B0D6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x2036A50u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) { pc = 0x80B0D90u; goto out; }
L_80B0D82: cyc -= 2; r0 = 0x80FFu;
cyc -= 2; { pc = 0x80B0DBAu; goto out; }
    pc = 0x80B0D86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9622(void)
{
    REGS();
    switch (pc) {
    case 0x80B0D90u: goto L_80B0D90;
    case 0x80B0D98u: goto L_80B0D98;
    case 0x80B0D9Eu: goto L_80B0D9E;
    case 0x80B0DB4u: goto L_80B0DB4;
    case 0x80B0DBAu: goto L_80B0DBA;
    default: goto bad;
    }
L_80B0D90: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; r14 = 0x80AFD98u;
cyc -= 2; { u32 t = r14 + 3504; r14 = 0x80B0D99u; pc = t & ~1u; goto out; }
L_80B0D98: cyc -= 2; r2 = r13;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; goto L_80B0DA8;
L_80B0D9E: cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (fc && !fz) goto L_80B0DB8;
L_80B0DA8: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80B0D9Eu; goto out; } goto L_80B0D9E; }
L_80B0DB4: cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r5 = v << 8; NZ(r5); }
L_80B0DB8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80B0DBA: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0DC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9623(void)
{
    REGS();
    switch (pc) {
    case 0x80B0DC4u: goto L_80B0DC4;
    case 0x80B0DD0u: goto L_80B0DD0;
    case 0x80B0DE2u: goto L_80B0DE2;
    case 0x80B0DEAu: goto L_80B0DEA;
    case 0x80B0DF2u: goto L_80B0DF2;
    case 0x80B0DFAu: goto L_80B0DFA;
    default: goto bad;
    }
L_80B0DC4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; goto L_80B0DD6;
L_80B0DD0: cyc -= 2; ADDS(r0, r6, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_80B0DD6: cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (fc && !fz) goto L_80B0DFA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80AFDE2u;
cyc -= 2; { u32 t = r14 + 3606; r14 = 0x80B0DE3u; pc = t & ~1u; goto out; }
L_80B0DE2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0DD0u; goto out; } goto L_80B0DD0; }
L_80B0DEA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80AFDF2u;
cyc -= 2; { u32 t = r14 + 3962; r14 = 0x80B0DF3u; pc = t & ~1u; goto out; }
L_80B0DF2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0DD0u; goto out; } goto L_80B0DD0; }
L_80B0DFA: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9624(void)
{
    REGS();
    switch (pc) {
    case 0x80B0E04u: goto L_80B0E04;
    case 0x80B0E08u: goto L_80B0E08;
    case 0x80B0E0Au: goto L_80B0E0A;
    case 0x80B0E0Cu: goto L_80B0E0C;
    case 0x80B0E0Eu: goto L_80B0E0E;
    case 0x80B0E10u: goto L_80B0E10;
    case 0x80B0E12u: goto L_80B0E12;
    case 0x80B0E14u: goto L_80B0E14;
    case 0x80B0E16u: goto L_80B0E16;
    case 0x80B0E1Au: goto L_80B0E1A;
    case 0x80B0E1Eu: goto L_80B0E1E;
    case 0x80B0E24u: goto L_80B0E24;
    default: goto bad;
    }
L_80B0E04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r1, 0x0u);
L_80B0E08: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0E0A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80B0E0C: cyc -= 2; r0 = 0x2036A50u;
L_80B0E0E: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B0E10: cyc -= 2; r1 = ldr32(r0 + 0);
L_80B0E12: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B0E14: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80B0E16: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80B0E30u; goto out; }
L_80B0E1A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
L_80B0E1E: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80AFE24u;
cyc -= 2; { u32 t = r14 + 3560; r14 = 0x80B0E25u; pc = t & ~1u; goto out; }
L_80B0E24: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { pc = 0x80B0E32u; goto out; }
    pc = 0x80B0E2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9625(void)
{
    REGS();
    switch (pc) {
    case 0x80B0E30u: goto L_80B0E30;
    case 0x80B0E32u: goto L_80B0E32;
    default: goto bad;
    }
L_80B0E30: cyc -= 2; r0 = 0x8080u;
L_80B0E32: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0E36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9626(void)
{
    REGS();
    switch (pc) {
    case 0x80B0E3Cu: goto L_80B0E3C;
    case 0x80B0E48u: goto L_80B0E48;
    case 0x80B0E5Au: goto L_80B0E5A;
    case 0x80B0E62u: goto L_80B0E62;
    case 0x80B0E6Au: goto L_80B0E6A;
    case 0x80B0E72u: goto L_80B0E72;
    default: goto bad;
    }
L_80B0E3C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; goto L_80B0E4E;
L_80B0E48: cyc -= 2; ADDS(r0, r6, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_80B0E4E: cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (fc && !fz) goto L_80B0E72;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80AFE5Au;
cyc -= 2; { u32 t = r14 + 4010; r14 = 0x80B0E5Bu; pc = t & ~1u; goto out; }
L_80B0E5A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0E48u; goto out; } goto L_80B0E48; }
L_80B0E62: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80AFE6Au;
cyc -= 2; { u32 t = r14 + 3842; r14 = 0x80B0E6Bu; pc = t & ~1u; goto out; }
L_80B0E6A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0E48u; goto out; } goto L_80B0E48; }
L_80B0E72: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9627(void)
{
    REGS();
    switch (pc) {
    case 0x80B0E7Cu: goto L_80B0E7C;
    case 0x80B0E96u: goto L_80B0E96;
    case 0x80B0EACu: goto L_80B0EAC;
    case 0x80B0EB0u: goto L_80B0EB0;
    case 0x80B0EBAu: goto L_80B0EBA;
    case 0x80B0EC8u: goto L_80B0EC8;
    case 0x80B0ED6u: goto L_80B0ED6;
    default: goto bad;
    }
L_80B0E7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (!fc || fz) goto L_80B0EBC;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80B0EBC;
cyc -= 2; ADDS(r1, r5, 0x0u);
L_80B0E96: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 4; r3 = nb; r0 = rd32(ea); ea += 4; }
cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 4; r3 = nb; r0 = rd32(ea); ea += 4; }
cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 4; r3 = nb; r0 = rd32(ea); ea += 4; }
cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 4; r3 = nb; r0 = rd32(ea); ea += 4; }
cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x80B0E96u; goto out; } goto L_80B0E96; }
L_80B0EAC: cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (!fc || fz) goto L_80B0EBA;
L_80B0EB0: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 4; r3 = nb; r0 = rd32(ea); ea += 4; }
cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x80B0EB0u; goto out; } goto L_80B0EB0; }
L_80B0EBA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80B0EBC: cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_80B0ED6;
cyc -= 2; ADDS(r1, r0, 0x0u);
L_80B0EC8: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0EC8u; goto out; } goto L_80B0EC8; }
L_80B0ED6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80B0EDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9628(void)
{
    REGS();
    switch (pc) {
    case 0x80B0EDCu: goto L_80B0EDC;
    case 0x80B0EFCu: goto L_80B0EFC;
    case 0x80B0F04u: goto L_80B0F04;
    case 0x80B0F08u: goto L_80B0F08;
    case 0x80B0F0Au: goto L_80B0F0A;
    case 0x80B0F0Cu: goto L_80B0F0C;
    case 0x80B0F0Eu: goto L_80B0F0E;
    case 0x80B0F10u: goto L_80B0F10;
    case 0x80B0F12u: goto L_80B0F12;
    case 0x80B0F14u: goto L_80B0F14;
    case 0x80B0F18u: goto L_80B0F18;
    case 0x80B0F1Au: goto L_80B0F1A;
    case 0x80B0F1Cu: goto L_80B0F1C;
    default: goto bad;
    }
L_80B0EDC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r3 = ldr16(r2 + 10);
cyc -= 2; r4 = ldr16(r2 + 6);
cyc -= 2; SUBS(r3, r3, r4);
cyc -= 2; r4 = ldr16(r2 + 12);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r4, r4, r2);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
cyc -= 2; ADDS(r3, r3, r4);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; SUBS(r1, r1, 0x40u);
L_80B0EFC: cyc -= 2; r2 = 0x80000020u;
cyc -= 2; r3 = 0x40000D4u;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_80B0F04: cyc -= 2; r6 = 0x17u; NZ(r6);
cyc -= 2; CMP(r5, 0x8u);
L_80B0F08: cyc -= 2; if (fc) goto L_80B0F0E;
L_80B0F0A: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 12; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; r3 = nb; }
L_80B0F0C: cyc -= 2; goto L_80B0F14;
L_80B0F0E: cyc -= 2; SUBS(r0, r0, r4);
L_80B0F10: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 12; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; r3 = nb; }
L_80B0F12: cyc -= 2; ADDS(r0, r0, r4);
L_80B0F14: cyc -= 2; SUBS(r3, r3, 0xCu);
cyc -= 2; ADDS(r1, r1, 0x40u);
L_80B0F18: cyc -= 2; SUBS(r6, r6, 0x1u);
L_80B0F1A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0F10u; goto out; } goto L_80B0F10; }
L_80B0F1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0F20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9629(void)
{
    REGS();
    switch (pc) {
    case 0x80B0F2Cu: goto L_80B0F2C;
    case 0x80B0F30u: goto L_80B0F30;
    case 0x80B0F34u: goto L_80B0F34;
    case 0x80B0F38u: goto L_80B0F38;
    case 0x80B0F3Cu: goto L_80B0F3C;
    case 0x80B0F40u: goto L_80B0F40;
    case 0x80B0F44u: goto L_80B0F44;
    case 0x80B0F48u: goto L_80B0F48;
    case 0x80B0F4Cu: goto L_80B0F4C;
    case 0x80B0F50u: goto L_80B0F50;
    case 0x80B0F54u: goto L_80B0F54;
    case 0x80B0F58u: goto L_80B0F58;
    case 0x80B0F5Cu: goto L_80B0F5C;
    case 0x80B0F60u: goto L_80B0F60;
    case 0x80B0F64u: goto L_80B0F64;
    case 0x80B0F68u: goto L_80B0F68;
    case 0x80B0F6Cu: goto L_80B0F6C;
    case 0x80B0F70u: goto L_80B0F70;
    case 0x80B0F74u: goto L_80B0F74;
    case 0x80B0F78u: goto L_80B0F78;
    case 0x80B0F7Cu: goto L_80B0F7C;
    case 0x80B0F80u: goto L_80B0F80;
    case 0x80B0F84u: goto L_80B0F84;
    case 0x80B0F88u: goto L_80B0F88;
    case 0x80B0F8Cu: goto L_80B0F8C;
    case 0x80B0F90u: goto L_80B0F90;
    case 0x80B0F94u: goto L_80B0F94;
    case 0x80B0F98u: goto L_80B0F98;
    case 0x80B0F9Cu: goto L_80B0F9C;
    case 0x80B0FA0u: goto L_80B0FA0;
    case 0x80B0FA4u: goto L_80B0FA4;
    case 0x80B0FA8u: goto L_80B0FA8;
    case 0x80B0FACu: goto L_80B0FAC;
    case 0x80B0FB0u: goto L_80B0FB0;
    case 0x80B0FB4u: goto L_80B0FB4;
    case 0x80B0FB8u: goto L_80B0FB8;
    case 0x80B0FBCu: goto L_80B0FBC;
    default: goto bad;
    }
L_80B0F2C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B0F30: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B0F34: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B0F38: cyc -= 3; r12 = 0x3000BF0u;
L_80B0F3C: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_80B0F40: cyc -= 3; r0 = r0 - r3;
L_80B0F44: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_80B0F48: cyc -= 3; r1 = r1 - r3;
L_80B0F4C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_80B0F50: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_80B0F54: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_80B0F58: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_80B0F5C: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_80B0F60: cyc -= 3; r1 = r2;
L_80B0F64: cyc -= 3; r2 = 0x80002A0u;
L_80B0F68: cyc -= 3; { pc = 0x80B0FC4u; goto out; }
L_80B0F6C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_80B0F70: cyc -= 3; r3 = r3 + r1;
L_80B0F74: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B0F78: cyc -= 3; r1 = r1 + r2;
L_80B0F7C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B0F80: cyc -= 3; r0 = r3;
L_80B0F84: cyc -= 3; goto L_80B0F94;
L_80B0F88: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B0F8C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B0F90: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B0F94: cyc -= 3; r12 = 0x3000BF0u;
L_80B0F98: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_80B0F9C: cyc -= 3; r0 = r0 - r3;
L_80B0FA0: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_80B0FA4: cyc -= 3; r1 = r1 - r3;
L_80B0FA8: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_80B0FAC: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_80B0FB0: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_80B0FB4: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_80B0FB8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_80B0FBC: cyc -= 3; r1 = r2;
    pc = 0x80B0FC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9630(void)
{
    REGS();
    switch (pc) {
    case 0x80B0FC0u: goto L_80B0FC0;
    case 0x80B0FC4u: goto L_80B0FC4;
    case 0x80B0FC8u: goto L_80B0FC8;
    case 0x80B0FCCu: goto L_80B0FCC;
    case 0x80B0FD0u: goto L_80B0FD0;
    case 0x80B0FD4u: goto L_80B0FD4;
    case 0x80B0FD8u: goto L_80B0FD8;
    case 0x80B0FDCu: goto L_80B0FDC;
    case 0x80B0FE0u: goto L_80B0FE0;
    case 0x80B0FE4u: goto L_80B0FE4;
    case 0x80B0FE8u: goto L_80B0FE8;
    case 0x80B0FECu: goto L_80B0FEC;
    case 0x80B0FF0u: goto L_80B0FF0;
    case 0x80B0FF4u: goto L_80B0FF4;
    case 0x80B0FF8u: goto L_80B0FF8;
    case 0x80B0FFCu: goto L_80B0FFC;
    case 0x80B1000u: goto L_80B1000;
    case 0x80B1004u: goto L_80B1004;
    case 0x80B1008u: goto L_80B1008;
    case 0x80B100Cu: goto L_80B100C;
    case 0x80B1010u: goto L_80B1010;
    case 0x80B1014u: goto L_80B1014;
    case 0x80B1018u: goto L_80B1018;
    case 0x80B101Cu: goto L_80B101C;
    case 0x80B1020u: goto L_80B1020;
    case 0x80B1024u: goto L_80B1024;
    case 0x80B1028u: goto L_80B1028;
    case 0x80B102Cu: goto L_80B102C;
    case 0x80B1030u: goto L_80B1030;
    case 0x80B1034u: goto L_80B1034;
    case 0x80B1038u: goto L_80B1038;
    case 0x80B103Cu: goto L_80B103C;
    case 0x80B1040u: goto L_80B1040;
    case 0x80B1044u: goto L_80B1044;
    case 0x80B1048u: goto L_80B1048;
    case 0x80B104Cu: goto L_80B104C;
    default: goto bad;
    }
L_80B0FC0: cyc -= 3; r2 = 0x8000270u;
L_80B0FC4: cyc -= 3; { u32 sv = r1; u32 sh = sv << 3; r2 = r2 + sh; }
L_80B0FC8: cyc -= 3; { u32 base = r2; u32 ea = base + 0x0u; r1 = ldr32(ea); }
L_80B0FCC: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = sh; }
L_80B0FD0: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_80B0FD4: cyc -= 3; CMP(r0, 0x4000u);
L_80B0FD8: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_80B0FDC: cyc -= 3; { u32 base = r2; u32 ea = base + 0x4u; r1 = ldr32(ea); }
L_80B0FE0: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = sh; }
L_80B0FE4: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_80B0FE8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B0FEC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_80B0FF0: cyc -= 3; r3 = r3 + r1;
L_80B0FF4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B0FF8: cyc -= 3; r1 = r1 + r2;
L_80B0FFC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B1000: cyc -= 3; r0 = r3;
L_80B1004: cyc -= 3; goto L_80B1014;
L_80B1008: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B100C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B1010: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B1014: cyc -= 3; r12 = 0x3000BF0u;
L_80B1018: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_80B101C: cyc -= 3; r0 = r0 - r3;
L_80B1020: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_80B1024: cyc -= 3; r1 = r1 - r3;
L_80B1028: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_80B102C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_80B1030: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_80B1034: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_80B1038: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_80B103C: cyc -= 3; r1 = r2;
L_80B1040: cyc -= 3; r2 = 0x80002C0u;
L_80B1044: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r2 = ldr32(ea); }
L_80B1048: cyc -= 3; { u32 base = r2; u32 ea = base + r0; r0 = rd8(ea); }
L_80B104C: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B1050u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9631(void)
{
    REGS();
    switch (pc) {
    case 0x80B1050u: goto L_80B1050;
    case 0x80B1054u: goto L_80B1054;
    case 0x80B1058u: goto L_80B1058;
    case 0x80B105Cu: goto L_80B105C;
    case 0x80B1060u: goto L_80B1060;
    case 0x80B1064u: goto L_80B1064;
    case 0x80B1068u: goto L_80B1068;
    case 0x80B106Cu: goto L_80B106C;
    case 0x80B1070u: goto L_80B1070;
    case 0x80B1074u: goto L_80B1074;
    case 0x80B1078u: goto L_80B1078;
    case 0x80B107Cu: goto L_80B107C;
    case 0x80B1080u: goto L_80B1080;
    case 0x80B1084u: goto L_80B1084;
    case 0x80B1088u: goto L_80B1088;
    case 0x80B108Cu: goto L_80B108C;
    case 0x80B1090u: goto L_80B1090;
    case 0x80B1094u: goto L_80B1094;
    case 0x80B1098u: goto L_80B1098;
    case 0x80B109Cu: goto L_80B109C;
    case 0x80B10A0u: goto L_80B10A0;
    case 0x80B10A4u: goto L_80B10A4;
    case 0x80B10A8u: goto L_80B10A8;
    case 0x80B10ACu: goto L_80B10AC;
    case 0x80B10B0u: goto L_80B10B0;
    default: goto bad;
    }
L_80B1050: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_80B1054: cyc -= 3; r3 = r3 + r1;
L_80B1058: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B105C: cyc -= 3; r1 = r1 + r2;
L_80B1060: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B1064: cyc -= 3; r0 = r3;
L_80B1068: cyc -= 3; goto L_80B1078;
L_80B106C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B1070: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B1074: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B1078: cyc -= 3; r12 = 0x3000BF0u;
L_80B107C: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_80B1080: cyc -= 3; r0 = r0 - r3;
L_80B1084: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_80B1088: cyc -= 3; r1 = r1 - r3;
L_80B108C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_80B1090: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_80B1094: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_80B1098: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_80B109C: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_80B10A0: cyc -= 3; r1 = r2;
L_80B10A4: cyc -= 3; r2 = 0x8000290u;
L_80B10A8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r1 = ldr32(ea); }
L_80B10AC: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = rd8(ea); }
L_80B10B0: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B10B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9632(void)
{
    REGS();
    switch (pc) {
    case 0x80B10B4u: goto L_80B10B4;
    case 0x80B10B8u: goto L_80B10B8;
    case 0x80B10BCu: goto L_80B10BC;
    case 0x80B10C0u: goto L_80B10C0;
    case 0x80B10C4u: goto L_80B10C4;
    case 0x80B10C8u: goto L_80B10C8;
    case 0x80B10CCu: goto L_80B10CC;
    case 0x80B10D0u: goto L_80B10D0;
    case 0x80B10D4u: goto L_80B10D4;
    case 0x80B10D8u: goto L_80B10D8;
    case 0x80B10DCu: goto L_80B10DC;
    case 0x80B10E0u: goto L_80B10E0;
    case 0x80B10E4u: goto L_80B10E4;
    case 0x80B10E8u: goto L_80B10E8;
    case 0x80B10ECu: goto L_80B10EC;
    case 0x80B10F0u: goto L_80B10F0;
    case 0x80B10F4u: goto L_80B10F4;
    case 0x80B10F8u: goto L_80B10F8;
    case 0x80B10FCu: goto L_80B10FC;
    case 0x80B1100u: goto L_80B1100;
    case 0x80B1104u: goto L_80B1104;
    case 0x80B1108u: goto L_80B1108;
    case 0x80B110Cu: goto L_80B110C;
    case 0x80B1110u: goto L_80B1110;
    case 0x80B1114u: goto L_80B1114;
    case 0x80B1118u: goto L_80B1118;
    case 0x80B111Cu: goto L_80B111C;
    case 0x80B1120u: goto L_80B1120;
    case 0x80B1124u: goto L_80B1124;
    case 0x80B1128u: goto L_80B1128;
    default: goto bad;
    }
L_80B10B4: cyc -= 3; { u32 sv = r0; fc = (sv >> 14) & 1; u32 sh = sv << 18; r0 = sh; NZ(r0); }
L_80B10B8: cyc -= 3; if (!fc) { r1 = 0x80B2EC8u; }
L_80B10BC: cyc -= 3; if (fc) { r1 = 0x80B7038u; }
L_80B10C0: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 18; u32 base = r1; u32 ea = base + sh; r0 = rd8(ea); }
L_80B10C4: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B10C8: cyc -= 3; { u32 sv = r0; fc = (sv >> 13) & 1; u32 sh = sv >> 14; r2 = sh; NZ(r2); }
L_80B10CC: cyc -= 3; if (!fz) { { pc = r14 & ~1u; goto out; } }
L_80B10D0: cyc -= 3; r2 = 0x8000274u;
L_80B10D4: cyc -= 3; { u32 sv = r1; u32 sh = sv << 3; u32 base = r2; u32 ea = base + sh; r1 = ldr32(ea); }
L_80B10D8: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = sh; }
L_80B10DC: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_80B10E0: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B10E4: cyc -= 3; r12 = r14;
L_80B10E8: cyc -= 3; { r14 = 0x80B10ECu; { pc = 0x80B0FC0u; goto out; } }
L_80B10EC: cyc -= 3; { u32 sv = r0; fc = (sv >> 14) & 1; u32 sh = sv << 18; r0 = sh; NZ(r0); }
L_80B10F0: cyc -= 3; if (!fc) { r1 = 0x80003A8u; }
L_80B10F4: cyc -= 3; if (fc) { r1 = 0x80B7166u; }
L_80B10F8: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 17; r0 = sh; }
L_80B10FC: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_80B1100: cyc -= 3; { pc = r12 & ~1u; goto out; }
L_80B1104: cyc -= 3; r12 = r14;
L_80B1108: cyc -= 3; r3 = r2;
L_80B110C: cyc -= 3; { r14 = 0x80B1110u; { pc = 0x80B0FC0u; goto out; } }
L_80B1110: cyc -= 3; { u32 sv = r0; fc = (sv >> 14) & 1; u32 sh = sv << 18; r0 = sh; NZ(r0); }
L_80B1114: cyc -= 3; if (!fc) { r1 = 0x80003A8u; }
L_80B1118: cyc -= 3; if (fc) { r1 = 0x80B7166u; }
L_80B111C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 17; r0 = sh; }
L_80B1120: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_80B1124: cyc -= 3; r0 = r0 & r3;
L_80B1128: cyc -= 3; { pc = r12 & ~1u; goto out; }
    pc = 0x80B112Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9633(void)
{
    REGS();
    switch (pc) {
    case 0x80B112Cu: goto L_80B112C;
    case 0x80B1130u: goto L_80B1130;
    case 0x80B1134u: goto L_80B1134;
    case 0x80B1138u: goto L_80B1138;
    case 0x80B113Cu: goto L_80B113C;
    case 0x80B1140u: goto L_80B1140;
    case 0x80B1144u: goto L_80B1144;
    case 0x80B1148u: goto L_80B1148;
    case 0x80B114Cu: goto L_80B114C;
    case 0x80B1150u: goto L_80B1150;
    case 0x80B1154u: goto L_80B1154;
    case 0x80B1158u: goto L_80B1158;
    case 0x80B115Cu: goto L_80B115C;
    case 0x80B1160u: goto L_80B1160;
    case 0x80B1164u: goto L_80B1164;
    case 0x80B1168u: goto L_80B1168;
    case 0x80B116Cu: goto L_80B116C;
    default: goto bad;
    }
L_80B112C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_80B1130: cyc -= 3; r1 = r1 + r3;
L_80B1134: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r3 = ldr16(ea); }
L_80B1138: cyc -= 3; r2 = r2 + r3;
L_80B113C: cyc -= 3; r12 = 0x3000BF0u;
L_80B1140: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_80B1144: cyc -= 3; r1 = r1 - r3;
L_80B1148: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_80B114C: cyc -= 3; r2 = r2 - r3;
L_80B1150: cyc -= 3; r1 = r1 & 0x3F0u;
L_80B1154: cyc -= 3; r2 = r2 & 0x3F0u;
L_80B1158: cyc -= 3; { u32 sv = r2; u32 sh = sv << 6; r1 = r1 + sh; }
L_80B115C: cyc -= 3; r2 = 0x80002C0u;
L_80B1160: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r3 = rd8(ea); }
L_80B1164: cyc -= 3; { u32 sv = r3; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r2 = ldr32(ea); }
L_80B1168: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 4; u32 base = r2; u32 ea = base + sh; r0 = rd8(ea); }
L_80B116C: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B1170u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9634(void)
{
    REGS();
    switch (pc) {
    case 0x80B11B4u: goto L_80B11B4;
    case 0x80B11B8u: goto L_80B11B8;
    case 0x80B11BCu: goto L_80B11BC;
    case 0x80B11C0u: goto L_80B11C0;
    case 0x80B11C4u: goto L_80B11C4;
    case 0x80B11C8u: goto L_80B11C8;
    case 0x80B11CCu: goto L_80B11CC;
    case 0x80B11D0u: goto L_80B11D0;
    case 0x80B11D4u: goto L_80B11D4;
    case 0x80B11D8u: goto L_80B11D8;
    case 0x80B11DCu: goto L_80B11DC;
    case 0x80B11E0u: goto L_80B11E0;
    case 0x80B11E4u: goto L_80B11E4;
    case 0x80B11E8u: goto L_80B11E8;
    case 0x80B11ECu: goto L_80B11EC;
    case 0x80B11F0u: goto L_80B11F0;
    case 0x80B11F4u: goto L_80B11F4;
    case 0x80B11F8u: goto L_80B11F8;
    case 0x80B11FCu: goto L_80B11FC;
    case 0x80B1200u: goto L_80B1200;
    case 0x80B1204u: goto L_80B1204;
    case 0x80B1208u: goto L_80B1208;
    case 0x80B120Cu: goto L_80B120C;
    case 0x80B1210u: goto L_80B1210;
    case 0x80B1214u: goto L_80B1214;
    case 0x80B1218u: goto L_80B1218;
    case 0x80B121Cu: goto L_80B121C;
    case 0x80B1220u: goto L_80B1220;
    case 0x80B1224u: goto L_80B1224;
    case 0x80B1228u: goto L_80B1228;
    case 0x80B122Cu: goto L_80B122C;
    case 0x80B1230u: goto L_80B1230;
    case 0x80B1234u: goto L_80B1234;
    case 0x80B1238u: goto L_80B1238;
    case 0x80B123Cu: goto L_80B123C;
    case 0x80B1240u: goto L_80B1240;
    case 0x80B1244u: goto L_80B1244;
    case 0x80B1248u: goto L_80B1248;
    case 0x80B124Cu: goto L_80B124C;
    case 0x80B1250u: goto L_80B1250;
    case 0x80B1254u: goto L_80B1254;
    case 0x80B1258u: goto L_80B1258;
    case 0x80B125Cu: goto L_80B125C;
    case 0x80B1260u: goto L_80B1260;
    case 0x80B1264u: goto L_80B1264;
    case 0x80B1268u: goto L_80B1268;
    case 0x80B126Cu: goto L_80B126C;
    case 0x80B1270u: goto L_80B1270;
    case 0x80B1274u: goto L_80B1274;
    case 0x80B1278u: goto L_80B1278;
    case 0x80B127Cu: goto L_80B127C;
    case 0x80B1280u: goto L_80B1280;
    case 0x80B1284u: goto L_80B1284;
    case 0x80B1288u: goto L_80B1288;
    case 0x80B128Cu: goto L_80B128C;
    case 0x80B1290u: goto L_80B1290;
    case 0x80B1294u: goto L_80B1294;
    case 0x80B1298u: goto L_80B1298;
    case 0x80B129Cu: goto L_80B129C;
    case 0x80B12A0u: goto L_80B12A0;
    case 0x80B12A4u: goto L_80B12A4;
    case 0x80B12A8u: goto L_80B12A8;
    case 0x80B12ACu: goto L_80B12AC;
    case 0x80B12B0u: goto L_80B12B0;
    case 0x80B12B4u: goto L_80B12B4;
    case 0x80B12B8u: goto L_80B12B8;
    case 0x80B12BCu: goto L_80B12BC;
    case 0x80B12C0u: goto L_80B12C0;
    case 0x80B12C4u: goto L_80B12C4;
    case 0x80B12C8u: goto L_80B12C8;
    case 0x80B12CCu: goto L_80B12CC;
    case 0x80B12D0u: goto L_80B12D0;
    case 0x80B12D4u: goto L_80B12D4;
    case 0x80B12D8u: goto L_80B12D8;
    case 0x80B12DCu: goto L_80B12DC;
    case 0x80B12E0u: goto L_80B12E0;
    case 0x80B12E4u: goto L_80B12E4;
    case 0x80B12E8u: goto L_80B12E8;
    default: goto bad;
    }
L_80B11B4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x10u; r1 = rd8(ea); }
L_80B11B8: cyc -= 3; r1 = r1 & 0x80u; NZ(r1);
L_80B11BC: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B11C0: cyc -= 3; r2 = 0x3000E10u;
L_80B11C4: cyc -= 3; r3 = 0x3003DB8u;
L_80B11C8: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r1 = rd8(ea); }
L_80B11CC: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; w32(ea, r0); }
L_80B11D0: cyc -= 3; r1 = r1 + 0x1u;
L_80B11D4: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w8(ea, r1); }
L_80B11D8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B11DC: cyc -= 3; { u32 base = r13, ea = (base - 32) & ~3u, nb = base - 32; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B11E0: cyc -= 3; r0 = 0x80B11E8u + 0x104u;
L_80B11E4: cyc -= 3; { u32 base = r0, ea = (base) & ~3u, nb = base + 12; (void)nb; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_80B11E8: cyc -= 3; { u32 base = r10; u32 ea = base + 0x0u; r10 = rd8(ea); }
L_80B11EC: cyc -= 3; CMP(r10, 0x0u);
L_80B11F0: cyc -= 3; if (fz) { goto L_80B12E4; }
L_80B11F4: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x0u; r8_ = ldr32(ea); }
L_80B11F8: cyc -= 3; r7 = r8_;
L_80B11FC: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x8u; r4 = ldr32(ea); }
L_80B1200: cyc -= 3; { u32 base = r4; u32 ea = base + 0x10u; r0 = rd8(ea); }
L_80B1204: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_80B1208: cyc -= 3; if (fz) { goto L_80B12D8; }
L_80B120C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r0 = rd8(ea); }
L_80B1210: cyc -= 3; r0 = r0 & 0x7u;
L_80B1214: cyc -= 3; r1 = 0x1u;
L_80B1218: cyc -= 3; { u32 sh = lsl_r(r1, r0 & 255, &dummy); r6 = sh; }
L_80B121C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r3 = rd8(ea); }
L_80B1220: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Du; r2 = rd8(ea); }
L_80B1224: cyc -= 3; r12 = r10;
L_80B1228: cyc -= 3; SUBS(r12, r12, 0x1u);
L_80B122C: cyc -= 3; if (fn) { goto L_80B12D8; }
L_80B1230: cyc -= 3; { u32 sv = r12; u32 sh = sv << 2; u32 base = r9; u32 ea = base + sh; r5 = ldr32(ea); }
L_80B1234: cyc -= 3; CMP(r4, r5);
L_80B1238: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B123C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Bu; r0 = ldr32(ea); }
L_80B1240: cyc -= 3; r0 = r0 & r6; NZ(r0);
L_80B1244: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B1248: cyc -= 3; { u32 base = r5; u32 ea = base + 0x10u; r0 = rd8(ea); }
L_80B124C: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_80B1250: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B1254: cyc -= 3; { u32 base = r4; u32 ea = base + 0x38u; r0 = rd8(ea); }
L_80B1258: cyc -= 3; { u32 base = r5; u32 ea = base + 0x38u; r1 = rd8(ea); }
L_80B125C: cyc -= 3; r0 = r0 & r1; NZ(r0);
L_80B1260: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B1264: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r0 = rd8(ea); }
L_80B1268: cyc -= 3; r0 = r0 | r3;
L_80B126C: cyc -= 3; { u32 sv = r0; fc = (sv >> 6) & 1; u32 sh = sv >> 7; r0 = sh; NZ(r0); }
L_80B1270: cyc -= 3; if (fc) { goto L_80B1280; }
L_80B1274: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Du; r0 = rd8(ea); }
L_80B1278: cyc -= 3; r0 = r0 | r2; NZ(r0);
L_80B127C: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B1280: cyc -= 3; { r14 = 0x80B1284u; { pc = 0x80B12F8u; goto out; } }
L_80B1284: cyc -= 3; CMP(r0, 0x0u);
L_80B1288: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B128C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r3 = rd8(ea); }
L_80B1290: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Du; r0 = rd8(ea); }
L_80B1294: cyc -= 3; { u32 base = r4; u32 ea = base + 0x43u; r1 = rd8(ea); }
L_80B1298: cyc -= 3; r2 = r0 | r1;
L_80B129C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x41u; r0 = rd8(ea); }
L_80B12A0: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_80B12A4: cyc -= 3; if (!fz) { goto L_80B12B8; }
L_80B12A8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x4Cu; w32(ea, r4); }
L_80B12AC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x40u; r0 = rd8(ea); }
L_80B12B0: cyc -= 3; r0 = r0 | 0x80u;
L_80B12B4: cyc -= 3; { u32 base = r5; u32 ea = base + 0x41u; w8(ea, r0); }
L_80B12B8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x41u; r0 = rd8(ea); }
L_80B12BC: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_80B12C0: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B12C4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x4Cu; w32(ea, r5); }
L_80B12C8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x40u; r0 = rd8(ea); }
L_80B12CC: cyc -= 3; r0 = r0 | 0x80u;
L_80B12D0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x41u; w8(ea, r0); }
L_80B12D4: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; }
L_80B12D8: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x4u; r8_ = ldr32(ea); }
L_80B12DC: cyc -= 3; CMP(r8_, r7);
L_80B12E0: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B11FCu; goto out; } goto L_80B11FC; } }
L_80B12E4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 32; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B12E8: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B12ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9635(void)
{
    REGS();
    switch (pc) {
    case 0x80B12F8u: goto L_80B12F8;
    case 0x80B12FCu: goto L_80B12FC;
    case 0x80B1300u: goto L_80B1300;
    case 0x80B1304u: goto L_80B1304;
    case 0x80B1308u: goto L_80B1308;
    case 0x80B130Cu: goto L_80B130C;
    case 0x80B1310u: goto L_80B1310;
    case 0x80B1314u: goto L_80B1314;
    case 0x80B1318u: goto L_80B1318;
    case 0x80B131Cu: goto L_80B131C;
    case 0x80B1320u: goto L_80B1320;
    case 0x80B1324u: goto L_80B1324;
    case 0x80B1328u: goto L_80B1328;
    case 0x80B132Cu: goto L_80B132C;
    case 0x80B1330u: goto L_80B1330;
    case 0x80B1334u: goto L_80B1334;
    case 0x80B1338u: goto L_80B1338;
    case 0x80B133Cu: goto L_80B133C;
    case 0x80B1340u: goto L_80B1340;
    case 0x80B1344u: goto L_80B1344;
    case 0x80B1348u: goto L_80B1348;
    case 0x80B134Cu: goto L_80B134C;
    case 0x80B1350u: goto L_80B1350;
    case 0x80B1354u: goto L_80B1354;
    case 0x80B1358u: goto L_80B1358;
    case 0x80B135Cu: goto L_80B135C;
    case 0x80B1360u: goto L_80B1360;
    case 0x80B1364u: goto L_80B1364;
    case 0x80B1368u: goto L_80B1368;
    case 0x80B136Cu: goto L_80B136C;
    case 0x80B1370u: goto L_80B1370;
    case 0x80B1374u: goto L_80B1374;
    case 0x80B1378u: goto L_80B1378;
    case 0x80B137Cu: goto L_80B137C;
    case 0x80B1380u: goto L_80B1380;
    case 0x80B1384u: goto L_80B1384;
    case 0x80B1388u: goto L_80B1388;
    case 0x80B138Cu: goto L_80B138C;
    case 0x80B1390u: goto L_80B1390;
    case 0x80B1394u: goto L_80B1394;
    case 0x80B1398u: goto L_80B1398;
    case 0x80B139Cu: goto L_80B139C;
    case 0x80B13A0u: goto L_80B13A0;
    case 0x80B13A4u: goto L_80B13A4;
    case 0x80B13A8u: goto L_80B13A8;
    case 0x80B13ACu: goto L_80B13AC;
    case 0x80B13B0u: goto L_80B13B0;
    case 0x80B13B4u: goto L_80B13B4;
    case 0x80B13B8u: goto L_80B13B8;
    case 0x80B13BCu: goto L_80B13BC;
    case 0x80B13C0u: goto L_80B13C0;
    case 0x80B13C4u: goto L_80B13C4;
    case 0x80B13C8u: goto L_80B13C8;
    case 0x80B13CCu: goto L_80B13CC;
    case 0x80B13D0u: goto L_80B13D0;
    case 0x80B13D4u: goto L_80B13D4;
    case 0x80B13D8u: goto L_80B13D8;
    case 0x80B13DCu: goto L_80B13DC;
    case 0x80B13E0u: goto L_80B13E0;
    case 0x80B13E4u: goto L_80B13E4;
    case 0x80B13E8u: goto L_80B13E8;
    case 0x80B13ECu: goto L_80B13EC;
    case 0x80B13F0u: goto L_80B13F0;
    case 0x80B13F4u: goto L_80B13F4;
    case 0x80B13F8u: goto L_80B13F8;
    case 0x80B13FCu: goto L_80B13FC;
    case 0x80B1400u: goto L_80B1400;
    case 0x80B1404u: goto L_80B1404;
    case 0x80B1408u: goto L_80B1408;
    case 0x80B140Cu: goto L_80B140C;
    case 0x80B1410u: goto L_80B1410;
    case 0x80B1414u: goto L_80B1414;
    case 0x80B1418u: goto L_80B1418;
    case 0x80B141Cu: goto L_80B141C;
    case 0x80B1420u: goto L_80B1420;
    case 0x80B1424u: goto L_80B1424;
    case 0x80B1428u: goto L_80B1428;
    case 0x80B142Cu: goto L_80B142C;
    case 0x80B1430u: goto L_80B1430;
    case 0x80B1434u: goto L_80B1434;
    case 0x80B1438u: goto L_80B1438;
    case 0x80B143Cu: goto L_80B143C;
    case 0x80B1440u: goto L_80B1440;
    case 0x80B1444u: goto L_80B1444;
    case 0x80B1448u: goto L_80B1448;
    case 0x80B144Cu: goto L_80B144C;
    case 0x80B1450u: goto L_80B1450;
    case 0x80B1454u: goto L_80B1454;
    case 0x80B1458u: goto L_80B1458;
    case 0x80B145Cu: goto L_80B145C;
    case 0x80B1460u: goto L_80B1460;
    case 0x80B1464u: goto L_80B1464;
    case 0x80B1468u: goto L_80B1468;
    case 0x80B146Cu: goto L_80B146C;
    case 0x80B1470u: goto L_80B1470;
    case 0x80B1474u: goto L_80B1474;
    case 0x80B1478u: goto L_80B1478;
    case 0x80B147Cu: goto L_80B147C;
    case 0x80B1480u: goto L_80B1480;
    case 0x80B1484u: goto L_80B1484;
    case 0x80B1488u: goto L_80B1488;
    case 0x80B148Cu: goto L_80B148C;
    default: goto bad;
    }
L_80B12F8: cyc -= 3; { u32 base = r13, ea = (base - 32) & ~3u, nb = base - 32; (void)nb; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r12); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B12FC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x48u; r6 = ldr32(ea); }
L_80B1300: cyc -= 3; { u32 base = r5; u32 ea = base + 0x48u; r7 = ldr32(ea); }
L_80B1304: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B1308: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_80B130C: cyc -= 3; r0 = r0 - r1;
L_80B1310: cyc -= 3; { u32 base = r6; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_80B1314: cyc -= 3; r0 = r0 + r1;
L_80B1318: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_80B131C: cyc -= 3; r0 = r0 - r1;
L_80B1320: cyc -= 3; { u32 base = r6; u32 ea = base + 0x6u; r1 = rd8(ea); }
L_80B1324: cyc -= 3; { u32 base = r7; u32 ea = base + 0x6u; r2 = rd8(ea); }
L_80B1328: cyc -= 3; r1 = r1 + r2;
L_80B132C: cyc -= 3; r2 = r0 + r1;
L_80B1330: cyc -= 3; { u32 sv = r1; u32 sh = sv << 1; CMP(r2, sh); }
L_80B1334: cyc -= 3; if (fc && !fz) { goto L_80B1488; }
L_80B1338: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B133C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_80B1340: cyc -= 3; r1 = r1 - r2;
L_80B1344: cyc -= 3; { u32 base = r6; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_80B1348: cyc -= 3; r1 = r1 + r2;
L_80B134C: cyc -= 3; { u32 base = r7; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_80B1350: cyc -= 3; r1 = r1 - r2;
L_80B1354: cyc -= 3; { u32 base = r6; u32 ea = base + 0x7u; r2 = rd8(ea); }
L_80B1358: cyc -= 3; { u32 base = r7; u32 ea = base + 0x7u; r3 = rd8(ea); }
L_80B135C: cyc -= 3; r2 = r2 + r3;
L_80B1360: cyc -= 3; r3 = r1 + r2;
L_80B1364: cyc -= 3; { u32 sv = r2; u32 sh = sv << 1; CMP(r3, sh); }
L_80B1368: cyc -= 3; if (fc && !fz) { goto L_80B1488; }
L_80B136C: cyc -= 3; r2 = 0x5u;
L_80B1370: cyc -= 3; r3 = 0x5u;
L_80B1374: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r8_ = ldr32(ea); }
L_80B1378: cyc -= 3; r8_ = r8_ & 0x10u; NZ(r8_);
L_80B137C: cyc -= 3; if (!fz) { { u32 base = r6; u32 ea = base + 0x8u; r2 = rd8(ea); } }
L_80B1380: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r8_ = ldr32(ea); }
L_80B1384: cyc -= 3; r8_ = r8_ & 0x10u; NZ(r8_);
L_80B1388: cyc -= 3; if (!fz) { { u32 base = r7; u32 ea = base + 0x8u; r3 = rd8(ea); } }
L_80B138C: cyc -= 3; r2 = r2 + r3;
L_80B1390: cyc -= 3; { u32 base = r4; u32 ea = base + 0x36u; r8_ = ldrsh(ea); }
L_80B1394: cyc -= 3; { u32 base = r5; u32 ea = base + 0x36u; r9 = ldrsh(ea); }
L_80B1398: cyc -= 3; r8_ = r8_ - r9;
L_80B139C: cyc -= 3; r8_ = r2 + r8_;
L_80B13A0: cyc -= 3; { u32 sv = r2; u32 sh = sv << 1; CMP(r8_, sh); }
L_80B13A4: cyc -= 3; if (fc && !fz) { goto L_80B1488; }
L_80B13A8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r2 = rd8(ea); }
L_80B13AC: cyc -= 3; r2 = r2 & 0x20u;
L_80B13B0: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 3; r2 = sh; }
L_80B13B4: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r3 = rd8(ea); }
L_80B13B8: cyc -= 3; r3 = r3 & 0x20u;
L_80B13BC: cyc -= 3; { u32 sv = r3; u32 sh = sv >> 2; ADDS(r2, r2, sh); }
L_80B13C0: cyc -= 3; if (fz) { goto L_80B13D4; }
L_80B13C4: cyc -= 3; r3 = 0x80B13CCu + 0x180u;
L_80B13C8: cyc -= 3; { u32 base = r3; u32 ea = base + r2; r2 = ldr32(ea); }
L_80B13CC: cyc -= 3; r14 = 0x80B13D4u;
L_80B13D0: cyc -= 3; { pc = r2 & ~1u; goto out; }
L_80B13D4: cyc -= 3; r2 = 0x0u;
L_80B13D8: cyc -= 3; r12 = 0x0u;
L_80B13DC: cyc -= 3; { r14 = 0x80B13E0u; { pc = 0x80B18DCu; goto out; } }
L_80B13E0: cyc -= 3; r6 = r0;
L_80B13E4: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Fu; r1 = rd8(ea); }
L_80B13E8: cyc -= 3; r0 = 0x22u;
L_80B13EC: cyc -= 3; r1 = r0 * r1; cyc -= 3;
L_80B13F0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x40u; r0 = rd8(ea); }
L_80B13F4: cyc -= 3; r0 = r0 + r1;
L_80B13F8: cyc -= 3; r1 = 0xCu;
L_80B13FC: cyc -= 3; r2 = r0 * r1; cyc -= 3;
L_80B1400: cyc -= 3; r1 = 0x80B729Cu;
L_80B1404: cyc -= 3; r3 = r2 + r1;
L_80B1408: cyc -= 3; r1 = 0x0u;
L_80B140C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_80B1410: cyc -= 3; CMP(r0, 0xFFu);
L_80B1414: cyc -= 3; if (fz) { { u32 base = r3; u32 ea = base + 0x2u; r1 = ldr16(ea); } }
L_80B1418: cyc -= 3; r0 = 0x80B2E6Cu;
L_80B141C: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r0; u32 ea = base + sh; r7 = ldr32(ea); }
L_80B1420: cyc -= 3; r0 = r4;
L_80B1424: cyc -= 3; r1 = r5;
L_80B1428: cyc -= 3; r2 = r6;
L_80B142C: cyc -= 3; r14 = 0x80B1434u;
L_80B1430: cyc -= 3; { pc = r7 & ~1u; goto out; }
L_80B1434: cyc -= 3; CMP(r0, 0x0u);
L_80B1438: cyc -= 3; if (fz) { goto L_80B1480; }
L_80B143C: cyc -= 3; CMP(r0, 0x2u);
L_80B1440: cyc -= 3; if (fz) { goto L_80B147C; }
L_80B1444: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r0 = rd8(ea); }
L_80B1448: cyc -= 3; r0 = r0 & 0x80u;
L_80B144C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 5; r0 = sh; }
L_80B1450: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r1 = rd8(ea); }
L_80B1454: cyc -= 3; r1 = r1 & 0x80u;
L_80B1458: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 4; r1 = sh; }
L_80B145C: cyc -= 3; r0 = r0 + r1;
L_80B1460: cyc -= 3; r1 = 0x80B1468u + 0xF4u;
L_80B1464: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr32(ea); }
L_80B1468: cyc -= 3; r14 = 0x80B1470u;
L_80B146C: cyc -= 3; { pc = r0 & ~1u; goto out; }
L_80B1470: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Eu; w8(ea, r6); }
L_80B1474: cyc -= 3; r6 = r6 ^ 0x10u;
L_80B1478: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Eu; w8(ea, r6); }
L_80B147C: cyc -= 3; r0 = 0x1u;
L_80B1480: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 32; (void)nb; r13 = nb; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r12 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1484: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1488: cyc -= 3; r0 = 0x0u;
L_80B148C: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1480u; goto out; } goto L_80B1480; }
    pc = 0x80B1490u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9636(void)
{
    REGS();
    switch (pc) {
    case 0x80B1490u: goto L_80B1490;
    case 0x80B1494u: goto L_80B1494;
    case 0x80B1498u: goto L_80B1498;
    case 0x80B149Cu: goto L_80B149C;
    case 0x80B14A0u: goto L_80B14A0;
    case 0x80B14A4u: goto L_80B14A4;
    case 0x80B14A8u: goto L_80B14A8;
    case 0x80B14ACu: goto L_80B14AC;
    case 0x80B14B0u: goto L_80B14B0;
    case 0x80B14B4u: goto L_80B14B4;
    case 0x80B14B8u: goto L_80B14B8;
    case 0x80B14BCu: goto L_80B14BC;
    case 0x80B14C0u: goto L_80B14C0;
    case 0x80B14C4u: goto L_80B14C4;
    case 0x80B14C8u: goto L_80B14C8;
    case 0x80B14CCu: goto L_80B14CC;
    case 0x80B14D0u: goto L_80B14D0;
    case 0x80B14D4u: goto L_80B14D4;
    case 0x80B14D8u: goto L_80B14D8;
    case 0x80B14DCu: goto L_80B14DC;
    case 0x80B14E0u: goto L_80B14E0;
    case 0x80B14E4u: goto L_80B14E4;
    case 0x80B14E8u: goto L_80B14E8;
    case 0x80B14ECu: goto L_80B14EC;
    case 0x80B14F0u: goto L_80B14F0;
    case 0x80B14F4u: goto L_80B14F4;
    case 0x80B14F8u: goto L_80B14F8;
    case 0x80B14FCu: goto L_80B14FC;
    case 0x80B1500u: goto L_80B1500;
    default: goto bad;
    }
L_80B1490: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B1494: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_80B1498: cyc -= 3; r0 = r0 - r1;
L_80B149C: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_80B14A0: cyc -= 3; r0 = r0 - r1;
L_80B14A4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B14A8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_80B14AC: cyc -= 3; r1 = r1 - r2;
L_80B14B0: cyc -= 3; { u32 base = r7; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_80B14B4: cyc -= 3; r1 = r1 - r2;
L_80B14B8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B14BC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B14C0: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_80B14C4: cyc -= 3; r0 = r0 - r1;
L_80B14C8: cyc -= 3; { u32 base = r6; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_80B14CC: cyc -= 3; r0 = r0 + r1;
L_80B14D0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B14D4: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_80B14D8: cyc -= 3; r1 = r1 - r2;
L_80B14DC: cyc -= 3; { u32 base = r6; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_80B14E0: cyc -= 3; r1 = r1 + r2;
L_80B14E4: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B14E8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B14EC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_80B14F0: cyc -= 3; r0 = r0 - r1;
L_80B14F4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B14F8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_80B14FC: cyc -= 3; r1 = r1 - r2;
L_80B1500: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B1504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9637(void)
{
    REGS();
    switch (pc) {
    case 0x80B1504u: goto L_80B1504;
    case 0x80B1508u: goto L_80B1508;
    case 0x80B150Cu: goto L_80B150C;
    case 0x80B1510u: goto L_80B1510;
    case 0x80B1514u: goto L_80B1514;
    case 0x80B1518u: goto L_80B1518;
    case 0x80B151Cu: goto L_80B151C;
    case 0x80B1520u: goto L_80B1520;
    case 0x80B1524u: goto L_80B1524;
    case 0x80B1528u: goto L_80B1528;
    case 0x80B152Cu: goto L_80B152C;
    case 0x80B1530u: goto L_80B1530;
    case 0x80B1534u: goto L_80B1534;
    case 0x80B1538u: goto L_80B1538;
    case 0x80B153Cu: goto L_80B153C;
    case 0x80B1540u: goto L_80B1540;
    case 0x80B1544u: goto L_80B1544;
    case 0x80B1548u: goto L_80B1548;
    default: goto bad;
    }
L_80B1504: cyc -= 3; { u32 base = r5; u32 ea = base + 0x15u; r0 = rd8(ea); }
L_80B1508: cyc -= 3; r0 = r0 ^ 0x10u;
L_80B150C: cyc -= 3; goto L_80B1514;
L_80B1510: cyc -= 3; { u32 base = r4; u32 ea = base + 0x15u; r0 = rd8(ea); }
L_80B1514: cyc -= 3; r1 = r0 - 0x8u;
L_80B1518: cyc -= 3; r1 = r1 & 0x1Fu;
L_80B151C: cyc -= 3; r1 = r6 - r1;
L_80B1520: cyc -= 3; r1 = r1 & 0x1Fu;
L_80B1524: cyc -= 3; CMP(r1, 0x11u);
L_80B1528: cyc -= 3; if (!fc) { { pc = r14 & ~1u; goto out; } }
L_80B152C: cyc -= 3; r0 = r6 - r0;
L_80B1530: cyc -= 3; r0 = r0 - 0x8u;
L_80B1534: cyc -= 3; r0 = r0 & 0x1Fu;
L_80B1538: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r6 = r6 - sh; }
L_80B153C: cyc -= 3; r6 = r6 & 0x1Fu;
L_80B1540: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1544: cyc -= 3; { u32 base = r4; u32 ea = base + 0x15u; r6 = rd8(ea); }
L_80B1548: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B154Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9638(void)
{
    REGS();
    switch (pc) {
    case 0x80B157Cu: goto L_80B157C;
    case 0x80B1580u: goto L_80B1580;
    case 0x80B1584u: goto L_80B1584;
    case 0x80B1588u: goto L_80B1588;
    case 0x80B158Cu: goto L_80B158C;
    case 0x80B1590u: goto L_80B1590;
    case 0x80B1594u: goto L_80B1594;
    case 0x80B1598u: goto L_80B1598;
    case 0x80B159Cu: goto L_80B159C;
    case 0x80B15A0u: goto L_80B15A0;
    case 0x80B15A4u: goto L_80B15A4;
    case 0x80B15A8u: goto L_80B15A8;
    case 0x80B15ACu: goto L_80B15AC;
    case 0x80B15B0u: goto L_80B15B0;
    case 0x80B15B4u: goto L_80B15B4;
    case 0x80B15B8u: goto L_80B15B8;
    case 0x80B15BCu: goto L_80B15BC;
    case 0x80B15C0u: goto L_80B15C0;
    case 0x80B15C4u: goto L_80B15C4;
    case 0x80B15C8u: goto L_80B15C8;
    case 0x80B15CCu: goto L_80B15CC;
    case 0x80B15D0u: goto L_80B15D0;
    case 0x80B15D4u: goto L_80B15D4;
    case 0x80B15D8u: goto L_80B15D8;
    case 0x80B15DCu: goto L_80B15DC;
    case 0x80B15E0u: goto L_80B15E0;
    case 0x80B15E4u: goto L_80B15E4;
    case 0x80B15E8u: goto L_80B15E8;
    case 0x80B15ECu: goto L_80B15EC;
    case 0x80B15F0u: goto L_80B15F0;
    case 0x80B15F4u: goto L_80B15F4;
    case 0x80B15F8u: goto L_80B15F8;
    case 0x80B15FCu: goto L_80B15FC;
    case 0x80B1600u: goto L_80B1600;
    case 0x80B1604u: goto L_80B1604;
    case 0x80B1608u: goto L_80B1608;
    default: goto bad;
    }
L_80B157C: cyc -= 3; r3 = 0x4000000u;
L_80B1580: cyc -= 3; r3 = r3 + 0x200u;
L_80B1584: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r2 = ldr32(ea); }
L_80B1588: cyc -= 3; { u32 base = r3; u32 ea = base + 0x8u; r1 = ldr16(ea); }
L_80B158C: cyc -= 3; r0 = G.spsr;
L_80B1590: cyc -= 3; { u32 base = r13, ea = (base - 20) & ~3u, nb = base - 20; (void)nb; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1594: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 16; r1 = r2 & sh; }
L_80B1598: cyc -= 3; { fc = 0; r0 = r1 & 0x2000u; NZ(r0); }
L_80B159C: cyc -= 3; if (!fz) { { pc = 0x80B1634u; goto out; } }
L_80B15A0: cyc -= 3; r12 = 0x4u;
L_80B15A4: cyc -= 3; r0 = r1 & 0x80u; NZ(r0);
L_80B15A8: cyc -= 3; if (!fz) { goto L_80B15D4; }
L_80B15AC: cyc -= 3; r12 = 0xCu;
L_80B15B0: cyc -= 3; r0 = r1 & 0x4u; NZ(r0);
L_80B15B4: cyc -= 3; if (!fz) { goto L_80B15D4; }
L_80B15B8: cyc -= 3; r12 = 0x10u;
L_80B15BC: cyc -= 3; r0 = r1 & 0x1u; NZ(r0);
L_80B15C0: cyc -= 3; if (!fz) { goto L_80B15D4; }
L_80B15C4: cyc -= 3; r12 = 0x14u;
L_80B15C8: cyc -= 3; r0 = r1 & 0x40u; NZ(r0);
L_80B15CC: cyc -= 3; if (!fz) { goto L_80B15D4; }
L_80B15D0: cyc -= 3; r12 = 0x0u;
L_80B15D4: cyc -= 3; { u32 base = r3; u32 ea = base + 0x2u; w16(ea, r0); }
L_80B15D8: cyc -= 3; r2 = r2 & ~r0;
L_80B15DC: cyc -= 3; r1 = 0x208Cu;
L_80B15E0: cyc -= 3; r1 = r1 & r2;
L_80B15E4: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w16(ea, r1); }
L_80B15E8: cyc -= 3; SAVE(); r3 = cpu_get_cpsr();
L_80B15EC: cyc -= 3; r3 = r3 & ~0xDFu;
L_80B15F0: cyc -= 3; r3 = r3 | 0x1Fu;
L_80B15F4: cyc -= 3; { u32 v = r3; SAVE(); cpu_msr(v, 9, 0); LOAD(); }
L_80B15F8: cyc -= 3; r1 = 0x30069ACu;
L_80B15FC: cyc -= 3; { u32 base = r1; u32 ea = base + r12; r0 = ldr32(ea); }
L_80B1600: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1604: cyc -= 3; r14 = 0x80B160Cu;
L_80B1608: cyc -= 3; { pc = r0 & ~1u; goto out; }
    pc = 0x80B160Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9639(void)
{
    REGS();
    switch (pc) {
    case 0x80B160Cu: goto L_80B160C;
    case 0x80B1610u: goto L_80B1610;
    case 0x80B1614u: goto L_80B1614;
    case 0x80B1618u: goto L_80B1618;
    case 0x80B161Cu: goto L_80B161C;
    case 0x80B1620u: goto L_80B1620;
    case 0x80B1624u: goto L_80B1624;
    case 0x80B1628u: goto L_80B1628;
    case 0x80B162Cu: goto L_80B162C;
    case 0x80B1630u: goto L_80B1630;
    case 0x80B1634u: goto L_80B1634;
    case 0x80B1638u: goto L_80B1638;
    case 0x80B163Cu: goto L_80B163C;
    case 0x80B1640u: goto L_80B1640;
    default: goto bad;
    }
L_80B160C: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_80B1610: cyc -= 3; SAVE(); r3 = cpu_get_cpsr();
L_80B1614: cyc -= 3; r3 = r3 & ~0xDFu;
L_80B1618: cyc -= 3; r3 = r3 | 0x92u;
L_80B161C: cyc -= 3; { u32 v = r3; SAVE(); cpu_msr(v, 9, 0); LOAD(); }
L_80B1620: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 20; (void)nb; r13 = nb; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1624: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w16(ea, r2); }
L_80B1628: cyc -= 3; { u32 base = r3; u32 ea = base + 0x8u; w16(ea, r1); }
L_80B162C: cyc -= 3; { u32 v = r0; SAVE(); cpu_msr(v, 9, 1); LOAD(); }
L_80B1630: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1634: cyc -= 3; r0 = 0x0u;
L_80B1638: cyc -= 3; { u32 base = r3; u32 ea = base + 0x8u; w16(ea, r0); }
L_80B163C: cyc -= 3; { u32 base = r3; u32 ea = base - 0x17Cu; w8(ea, r0); }
L_80B1640: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1640u; goto out; } goto L_80B1640; }
    pc = 0x80B1644u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9640(void)
{
    REGS();
    switch (pc) {
    case 0x80B164Cu: goto L_80B164C;
    case 0x80B1650u: goto L_80B1650;
    case 0x80B1654u: goto L_80B1654;
    case 0x80B1658u: goto L_80B1658;
    case 0x80B165Cu: goto L_80B165C;
    case 0x80B1660u: goto L_80B1660;
    case 0x80B1664u: goto L_80B1664;
    case 0x80B1668u: goto L_80B1668;
    case 0x80B166Cu: goto L_80B166C;
    case 0x80B1670u: goto L_80B1670;
    case 0x80B1674u: goto L_80B1674;
    case 0x80B1678u: goto L_80B1678;
    case 0x80B167Cu: goto L_80B167C;
    case 0x80B1680u: goto L_80B1680;
    case 0x80B1684u: goto L_80B1684;
    case 0x80B1688u: goto L_80B1688;
    case 0x80B168Cu: goto L_80B168C;
    case 0x80B1690u: goto L_80B1690;
    case 0x80B1694u: goto L_80B1694;
    case 0x80B1698u: goto L_80B1698;
    case 0x80B169Cu: goto L_80B169C;
    case 0x80B16A0u: goto L_80B16A0;
    case 0x80B16A4u: goto L_80B16A4;
    case 0x80B16A8u: goto L_80B16A8;
    case 0x80B16ACu: goto L_80B16AC;
    case 0x80B16B0u: goto L_80B16B0;
    case 0x80B16B4u: goto L_80B16B4;
    case 0x80B16B8u: goto L_80B16B8;
    case 0x80B16BCu: goto L_80B16BC;
    case 0x80B16C0u: goto L_80B16C0;
    case 0x80B16C4u: goto L_80B16C4;
    case 0x80B16C8u: goto L_80B16C8;
    case 0x80B16CCu: goto L_80B16CC;
    case 0x80B16D0u: goto L_80B16D0;
    case 0x80B16D4u: goto L_80B16D4;
    case 0x80B16D8u: goto L_80B16D8;
    case 0x80B16DCu: goto L_80B16DC;
    case 0x80B16E0u: goto L_80B16E0;
    case 0x80B16E4u: goto L_80B16E4;
    case 0x80B16E8u: goto L_80B16E8;
    case 0x80B16ECu: goto L_80B16EC;
    case 0x80B16F0u: goto L_80B16F0;
    case 0x80B16F4u: goto L_80B16F4;
    case 0x80B16F8u: goto L_80B16F8;
    case 0x80B16FCu: goto L_80B16FC;
    case 0x80B1700u: goto L_80B1700;
    default: goto bad;
    }
L_80B164C: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 3; r3 = r0 + sh; }
L_80B1650: cyc -= 3; r1 = r1 & 0x7u;
L_80B1654: cyc -= 3; r0 = 0x1010101u;
L_80B1658: cyc -= 3; { u32 sh = lsl_r(r0, r1 & 255, &dummy); r1 = sh; }
L_80B165C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_80B1660: cyc -= 3; r0 = r0 & r1; NZ(r0);
L_80B1664: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1668: cyc -= 3; { u32 sv = r1; fc = (sv >> 31) & 1; u32 sh = sv << 1; r1 = sh; NZ(r1); }
L_80B166C: cyc -= 3; if (fc) { r1 = r1 + 0x1u; }
L_80B1670: cyc -= 3; if (fc) { r3 = r3 + 0x1u; }
L_80B1674: cyc -= 3; SUBS(r2, r2, 0x1u);
L_80B1678: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B165Cu; goto out; } goto L_80B165C; } }
L_80B167C: cyc -= 3; r0 = 0x1u;
L_80B1680: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1684: cyc -= 3; { u32 base = r13, ea = (base - 32) & ~3u, nb = base - 32; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; r13 = nb; }
L_80B1688: cyc -= 3; r3 = r2 * r3; cyc -= 3;
L_80B168C: cyc -= 3; r4 = 0x400u;
L_80B1690: cyc -= 3; { u32 sv = r2; u32 sh = sv << 2; r2 = r4 - sh; }
L_80B1694: cyc -= 3; r7 = 0x2000006u;
L_80B1698: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r7 = rd8(ea); }
L_80B169C: cyc -= 3; r12 = 0x8000F9Cu;
L_80B16A0: cyc -= 3; { u32 sv = r7; u32 sh = sv << 4; r12 = r12 + sh; }
L_80B16A4: cyc -= 3; { u32 base = r12, ea = (base) & ~3u, nb = base + 12; (void)nb; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_80B16A8: cyc -= 3; r7 = 0x3Eu;
L_80B16AC: cyc -= 3; r12 = 0x10u;
L_80B16B0: cyc -= 3; { u32 base = r0; u32 ea = base; r0 = base + 0x2u; r6 = ldr16(ea); }
L_80B16B4: cyc -= 3; { u32 sv = r6; u32 sh = sv << 1; r6 = sh; }
L_80B16B8: cyc -= 3; r4 = r7 & r6;
L_80B16BC: cyc -= 3; r4 = r2 * r4 + r3; cyc -= 3;
L_80B16C0: cyc -= 3; { u32 sv = r6; u32 sh = sv >> 5; r5 = r7 & sh; }
L_80B16C4: cyc -= 3; r5 = r2 * r5 + r3; cyc -= 3;
L_80B16C8: cyc -= 3; { u32 sv = r6; u32 sh = sv >> 10; r6 = r7 & sh; }
L_80B16CC: cyc -= 3; r6 = r2 * r6 + r3; cyc -= 3;
L_80B16D0: cyc -= 3; { u32 sv = r4; u32 sh = sv >> 10; r4 = r7 & sh; }
L_80B16D4: cyc -= 3; { u32 sv = r5; u32 sh = sv >> 10; r5 = r7 & sh; }
L_80B16D8: cyc -= 3; { u32 sv = r6; u32 sh = sv >> 10; r6 = r7 & sh; }
L_80B16DC: cyc -= 3; { u32 base = r8_; u32 ea = base + r4; r4 = ldr16(ea); }
L_80B16E0: cyc -= 3; { u32 base = r9; u32 ea = base + r5; r5 = ldr16(ea); }
L_80B16E4: cyc -= 3; { u32 base = r10; u32 ea = base + r6; r6 = ldr16(ea); }
L_80B16E8: cyc -= 3; r4 = r4 | r5;
L_80B16EC: cyc -= 3; r4 = r4 | r6;
L_80B16F0: cyc -= 3; { u32 base = r1; u32 ea = base; r1 = base + 0x2u; w16(ea, r4); }
L_80B16F4: cyc -= 3; SUBS(r12, r12, 0x1u);
L_80B16F8: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B16B0u; goto out; } goto L_80B16B0; } }
L_80B16FC: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 32; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; }
L_80B1700: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B1704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9641(void)
{
    REGS();
    switch (pc) {
    case 0x80B1710u: goto L_80B1710;
    case 0x80B1714u: goto L_80B1714;
    case 0x80B1718u: goto L_80B1718;
    case 0x80B171Cu: goto L_80B171C;
    case 0x80B1720u: goto L_80B1720;
    case 0x80B1724u: goto L_80B1724;
    case 0x80B1728u: goto L_80B1728;
    case 0x80B172Cu: goto L_80B172C;
    case 0x80B1730u: goto L_80B1730;
    case 0x80B1734u: goto L_80B1734;
    case 0x80B1738u: goto L_80B1738;
    case 0x80B173Cu: goto L_80B173C;
    case 0x80B1740u: goto L_80B1740;
    case 0x80B1744u: goto L_80B1744;
    case 0x80B1748u: goto L_80B1748;
    case 0x80B174Cu: goto L_80B174C;
    case 0x80B1750u: goto L_80B1750;
    case 0x80B1754u: goto L_80B1754;
    case 0x80B1758u: goto L_80B1758;
    case 0x80B175Cu: goto L_80B175C;
    case 0x80B1760u: goto L_80B1760;
    case 0x80B1764u: goto L_80B1764;
    case 0x80B1768u: goto L_80B1768;
    case 0x80B176Cu: goto L_80B176C;
    case 0x80B1770u: goto L_80B1770;
    case 0x80B1774u: goto L_80B1774;
    case 0x80B1778u: goto L_80B1778;
    case 0x80B177Cu: goto L_80B177C;
    case 0x80B1780u: goto L_80B1780;
    case 0x80B1784u: goto L_80B1784;
    case 0x80B1788u: goto L_80B1788;
    case 0x80B178Cu: goto L_80B178C;
    case 0x80B1790u: goto L_80B1790;
    case 0x80B1794u: goto L_80B1794;
    case 0x80B1798u: goto L_80B1798;
    case 0x80B179Cu: goto L_80B179C;
    case 0x80B17A0u: goto L_80B17A0;
    case 0x80B17A4u: goto L_80B17A4;
    default: goto bad;
    }
L_80B1710: cyc -= 3; r11 = 0x3003DD0u;
L_80B1714: cyc -= 3; { u32 base = r11; u32 ea = base + 0x0u; r1 = ldr32(ea); }
L_80B1718: cyc -= 3; { u32 base = r1, ea = (base) & ~3u, nb = base + 16; (void)nb; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_80B171C: cyc -= 3; { u32 base = r11; u32 ea = base + 0xCu; r13 = ldr32(ea); }
L_80B1720: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r8_ = ldr32(ea); }
L_80B1724: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_80B1728: cyc -= 3; { u32 tmp; tmp = 0x80B1730u + 0x60u; pc = tmp & ~1u; goto out; }
L_80B172C: cyc -= 3; r1 = 0x800274Cu;
L_80B1730: cyc -= 3; { u32 sv = r0; u32 sh = sv << 4; r1 = r1 + sh; }
L_80B1734: cyc -= 3; { u32 base = r13, ea = (base - 36) & ~3u, nb = base - 36; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1738: cyc -= 3; r11 = 0x3003DD0u;
L_80B173C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x0u; w32(ea, r1); }
L_80B1740: cyc -= 3; { u32 base = r11; u32 ea = base + 0xCu; w32(ea, r13); }
L_80B1744: cyc -= 3; { u32 base = r1, ea = (base) & ~3u, nb = base + 16; (void)nb; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_80B1748: cyc -= 3; r8_ = r8_ + 0x8u;
L_80B174C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; w32(ea, r8_); }
L_80B1750: cyc -= 3; CMP(r8_, r9);
L_80B1754: cyc -= 3; if (fc) { goto L_80B1798; }
L_80B1758: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x4u; r4 = ldr32(ea); }
L_80B175C: cyc -= 3; CMP(r4, r8_);
L_80B1760: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1748u; goto out; } goto L_80B1748; } }
L_80B1764: cyc -= 3; r0 = 0x0u;
L_80B1768: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; w32(ea, r0); }
L_80B176C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; w32(ea, r4); }
L_80B1770: cyc -= 3; { u32 base = r4; u32 ea = base + 0x8u; r1 = rd8(ea); }
L_80B1774: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r10; u32 ea = base + sh; r1 = ldr32(ea); }
L_80B1778: cyc -= 3; r0 = r4;
L_80B177C: cyc -= 3; r14 = 0x80B1784u;
L_80B1780: cyc -= 3; { pc = r1 & ~1u; goto out; }
L_80B1784: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_80B1788: cyc -= 3; CMP(r0, r4);
L_80B178C: cyc -= 3; if (fz) { { r14 = 0x80B1790u; { pc = 0x80B11B4u; goto out; } } }
L_80B1790: cyc -= 3; { u32 base = r0; u32 ea = base + 0x4u; r4 = ldr32(ea); }
L_80B1794: cyc -= 3; { if (cyc <= 0) { pc = 0x80B175Cu; goto out; } goto L_80B175C; }
L_80B1798: cyc -= 3; r0 = 0x0u;
L_80B179C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; w32(ea, r0); }
L_80B17A0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 36; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B17A4: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B17A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9642(void)
{
    REGS();
    switch (pc) {
    case 0x80B17DCu: goto L_80B17DC;
    case 0x80B17E0u: goto L_80B17E0;
    case 0x80B17E4u: goto L_80B17E4;
    case 0x80B17E8u: goto L_80B17E8;
    case 0x80B17ECu: goto L_80B17EC;
    case 0x80B17F0u: goto L_80B17F0;
    case 0x80B17F4u: goto L_80B17F4;
    case 0x80B17F8u: goto L_80B17F8;
    case 0x80B17FCu: goto L_80B17FC;
    case 0x80B1800u: goto L_80B1800;
    case 0x80B1804u: goto L_80B1804;
    case 0x80B1808u: goto L_80B1808;
    case 0x80B180Cu: goto L_80B180C;
    case 0x80B1810u: goto L_80B1810;
    case 0x80B1814u: goto L_80B1814;
    case 0x80B1818u: goto L_80B1818;
    case 0x80B181Cu: goto L_80B181C;
    case 0x80B1820u: goto L_80B1820;
    case 0x80B1824u: goto L_80B1824;
    case 0x80B1828u: goto L_80B1828;
    case 0x80B182Cu: goto L_80B182C;
    case 0x80B1830u: goto L_80B1830;
    case 0x80B1834u: goto L_80B1834;
    case 0x80B1838u: goto L_80B1838;
    case 0x80B183Cu: goto L_80B183C;
    case 0x80B1840u: goto L_80B1840;
    case 0x80B1844u: goto L_80B1844;
    case 0x80B1848u: goto L_80B1848;
    case 0x80B184Cu: goto L_80B184C;
    case 0x80B1850u: goto L_80B1850;
    case 0x80B1854u: goto L_80B1854;
    case 0x80B1858u: goto L_80B1858;
    case 0x80B185Cu: goto L_80B185C;
    case 0x80B1860u: goto L_80B1860;
    case 0x80B1864u: goto L_80B1864;
    case 0x80B1868u: goto L_80B1868;
    case 0x80B186Cu: goto L_80B186C;
    case 0x80B1870u: goto L_80B1870;
    case 0x80B1874u: goto L_80B1874;
    case 0x80B1878u: goto L_80B1878;
    case 0x80B187Cu: goto L_80B187C;
    case 0x80B1880u: goto L_80B1880;
    case 0x80B1884u: goto L_80B1884;
    case 0x80B1888u: goto L_80B1888;
    case 0x80B188Cu: goto L_80B188C;
    case 0x80B1890u: goto L_80B1890;
    case 0x80B1894u: goto L_80B1894;
    case 0x80B1898u: goto L_80B1898;
    case 0x80B189Cu: goto L_80B189C;
    case 0x80B18A0u: goto L_80B18A0;
    case 0x80B18A4u: goto L_80B18A4;
    case 0x80B18A8u: goto L_80B18A8;
    case 0x80B18ACu: goto L_80B18AC;
    case 0x80B18B0u: goto L_80B18B0;
    case 0x80B18B4u: goto L_80B18B4;
    case 0x80B18B8u: goto L_80B18B8;
    case 0x80B18BCu: goto L_80B18BC;
    case 0x80B18C0u: goto L_80B18C0;
    case 0x80B18C4u: goto L_80B18C4;
    case 0x80B18C8u: goto L_80B18C8;
    case 0x80B18CCu: goto L_80B18CC;
    case 0x80B18D0u: goto L_80B18D0;
    case 0x80B18D4u: goto L_80B18D4;
    default: goto bad;
    }
L_80B17DC: cyc -= 3; { u32 base = r13, ea = (base - 24) & ~3u, nb = base - 24; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B17E0: cyc -= 3; { u32 base = r0; u32 ea = base + 0x48u; r2 = ldr32(ea); }
L_80B17E4: cyc -= 3; CMP(r2, 0x0u);
L_80B17E8: cyc -= 3; if (fz) { goto L_80B18CC; }
L_80B17EC: cyc -= 3; { u32 base = r1; u32 ea = base + 0x48u; r3 = ldr32(ea); }
L_80B17F0: cyc -= 3; CMP(r3, 0x0u);
L_80B17F4: cyc -= 3; if (fz) { goto L_80B18CC; }
L_80B17F8: cyc -= 3; { u32 base = r1; u32 ea = base + 0x2Eu; r4 = ldr16(ea); }
L_80B17FC: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r5 = ldrsb(ea); }
L_80B1800: cyc -= 3; r4 = r4 + r5;
L_80B1804: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r5 = ldr16(ea); }
L_80B1808: cyc -= 3; r4 = r4 - r5;
L_80B180C: cyc -= 3; { u32 base = r2; u32 ea = base + 0x0u; r5 = ldrsb(ea); }
L_80B1810: cyc -= 3; r4 = r4 - r5;
L_80B1814: cyc -= 3; { u32 base = r2; u32 ea = base + 0x6u; r5 = rd8(ea); }
L_80B1818: cyc -= 3; { u32 base = r3; u32 ea = base + 0x6u; r6 = rd8(ea); }
L_80B181C: cyc -= 3; r5 = r5 + r6;
L_80B1820: cyc -= 3; r6 = r4 + r5;
L_80B1824: cyc -= 3; { u32 sv = r5; u32 sh = sv << 1; r7 = sh; }
L_80B1828: cyc -= 3; CMP(r7, r6);
L_80B182C: cyc -= 3; if (!fc) { goto L_80B18CC; }
L_80B1830: cyc -= 3; CMP(r4, 0x0u);
L_80B1834: cyc -= 3; if (!fn) { r12 = 0x8u; }
L_80B1838: cyc -= 3; if (fn) { r12 = 0x18u; }
L_80B183C: cyc -= 3; if (fn) { r4 = 0x0u - r4; }
L_80B1840: cyc -= 3; r8_ = r5 - r4;
L_80B1844: cyc -= 3; { u32 base = r1; u32 ea = base + 0x32u; r4 = ldr16(ea); }
L_80B1848: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r5 = ldrsb(ea); }
L_80B184C: cyc -= 3; r4 = r4 + r5;
L_80B1850: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r5 = ldr16(ea); }
L_80B1854: cyc -= 3; r4 = r4 - r5;
L_80B1858: cyc -= 3; { u32 base = r2; u32 ea = base + 0x1u; r5 = ldrsb(ea); }
L_80B185C: cyc -= 3; r4 = r4 - r5;
L_80B1860: cyc -= 3; { u32 base = r2; u32 ea = base + 0x7u; r2 = rd8(ea); }
L_80B1864: cyc -= 3; { u32 base = r3; u32 ea = base + 0x7u; r3 = rd8(ea); }
L_80B1868: cyc -= 3; r3 = r2 + r3;
L_80B186C: cyc -= 3; r5 = r4 + r3;
L_80B1870: cyc -= 3; { u32 sv = r3; u32 sh = sv << 1; r6 = sh; }
L_80B1874: cyc -= 3; CMP(r6, r5);
L_80B1878: cyc -= 3; if (!fc) { goto L_80B18CC; }
L_80B187C: cyc -= 3; CMP(r4, 0x0u);
L_80B1880: cyc -= 3; if (!fn) { r2 = 0x10u; }
L_80B1884: cyc -= 3; if (fn) { r2 = 0x0u; }
L_80B1888: cyc -= 3; if (fn) { r4 = 0x0u - r4; }
L_80B188C: cyc -= 3; r7 = r3 - r4;
L_80B1890: cyc -= 3; CMP(r7, r8_);
L_80B1894: cyc -= 3; if (fc) { r7 = r8_; }
L_80B1898: cyc -= 3; if (fc) { r2 = r12; }
L_80B189C: cyc -= 3; CMP(r7, 0x0u);
L_80B18A0: cyc -= 3; if (fz) { goto L_80B18CC; }
L_80B18A4: cyc -= 3; CMP(r7, 0x5u);
L_80B18A8: cyc -= 3; if (fc) { r7 = 0x4u; }
L_80B18AC: cyc -= 3; r0 = r1;
L_80B18B0: cyc -= 3; { u32 sv = r7; u32 sh = sv << 8; r1 = sh; }
L_80B18B4: cyc -= 3; r3 = 0x8004547u;
L_80B18B8: cyc -= 3; r14 = 0x80B18C0u;
L_80B18BC: cyc -= 3; { pc = r3 & ~1u; goto out; }
L_80B18C0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 24; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B18C4: cyc -= 3; r0 = 0x1u;
L_80B18C8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B18CC: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 24; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B18D0: cyc -= 3; r0 = 0x0u;
L_80B18D4: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B18D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9643(void)
{
    REGS();
    switch (pc) {
    case 0x80B18DCu: goto L_80B18DC;
    case 0x80B18E0u: goto L_80B18E0;
    case 0x80B18E4u: goto L_80B18E4;
    case 0x80B18E8u: goto L_80B18E8;
    case 0x80B18ECu: goto L_80B18EC;
    case 0x80B18F0u: goto L_80B18F0;
    case 0x80B18F4u: goto L_80B18F4;
    case 0x80B18F8u: goto L_80B18F8;
    case 0x80B18FCu: goto L_80B18FC;
    case 0x80B1900u: goto L_80B1900;
    case 0x80B1904u: goto L_80B1904;
    case 0x80B1908u: goto L_80B1908;
    case 0x80B190Cu: goto L_80B190C;
    case 0x80B1910u: goto L_80B1910;
    case 0x80B1914u: goto L_80B1914;
    case 0x80B1918u: goto L_80B1918;
    case 0x80B191Cu: goto L_80B191C;
    case 0x80B1920u: goto L_80B1920;
    case 0x80B1924u: goto L_80B1924;
    case 0x80B1928u: goto L_80B1928;
    case 0x80B192Cu: goto L_80B192C;
    case 0x80B1930u: goto L_80B1930;
    case 0x80B1934u: goto L_80B1934;
    case 0x80B1938u: goto L_80B1938;
    case 0x80B193Cu: goto L_80B193C;
    case 0x80B1940u: goto L_80B1940;
    case 0x80B1944u: goto L_80B1944;
    case 0x80B1948u: goto L_80B1948;
    default: goto bad;
    }
L_80B18DC: cyc -= 3; SUBS(r2, r2, r0);
L_80B18E0: cyc -= 3; if (!fn) { r0 = 0x0u; }
L_80B18E4: cyc -= 3; if (fn) { r0 = 0x20u; }
L_80B18E8: cyc -= 3; if (fn) { r2 = 0x0u - r2; }
L_80B18EC: cyc -= 3; SUBS(r3, r1, r12);
L_80B18F0: cyc -= 3; if (fn) { r3 = 0x0u - r3; }
L_80B18F4: cyc -= 3; if (fn) { r0 = r0 + 0x10u; }
L_80B18F8: cyc -= 3; CMP(r2, r3);
L_80B18FC: cyc -= 3; if (fc) { r1 = r3; }
L_80B1900: cyc -= 3; if (fc) { r3 = r2; }
L_80B1904: cyc -= 3; if (fc) { r2 = r1; }
L_80B1908: cyc -= 3; if (fc) { r0 = r0 + 0x8u; }
L_80B190C: cyc -= 3; { u32 sv = r2; u32 sh = sv << 3; r2 = sh; }
L_80B1910: cyc -= 3; { u32 sv = r3; u32 sh = sv << 1; r1 = sh; }
L_80B1914: cyc -= 3; CMP(r2, r3);
L_80B1918: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_80B191C: cyc -= 3; if (fc) { r3 = r3 + r1; }
L_80B1920: cyc -= 3; CMP(r2, r3);
L_80B1924: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_80B1928: cyc -= 3; if (fc) { r3 = r3 + r1; }
L_80B192C: cyc -= 3; CMP(r2, r3);
L_80B1930: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_80B1934: cyc -= 3; if (fc) { r3 = r3 + r1; }
L_80B1938: cyc -= 3; CMP(r2, r3);
L_80B193C: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_80B1940: cyc -= 3; r1 = 0x80046E6u;
L_80B1944: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = rd8(ea); }
L_80B1948: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B194Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9644(void)
{
    REGS();
    switch (pc) {
    case 0x80B1950u: goto L_80B1950;
    case 0x80B1954u: goto L_80B1954;
    case 0x80B1958u: goto L_80B1958;
    case 0x80B195Cu: goto L_80B195C;
    case 0x80B1960u: goto L_80B1960;
    case 0x80B1964u: goto L_80B1964;
    case 0x80B1968u: goto L_80B1968;
    case 0x80B196Cu: goto L_80B196C;
    case 0x80B1970u: goto L_80B1970;
    case 0x80B1974u: goto L_80B1974;
    case 0x80B1978u: goto L_80B1978;
    case 0x80B197Cu: goto L_80B197C;
    case 0x80B1980u: goto L_80B1980;
    case 0x80B1984u: goto L_80B1984;
    case 0x80B1988u: goto L_80B1988;
    case 0x80B198Cu: goto L_80B198C;
    case 0x80B1990u: goto L_80B1990;
    case 0x80B1994u: goto L_80B1994;
    case 0x80B1998u: goto L_80B1998;
    case 0x80B199Cu: goto L_80B199C;
    case 0x80B19A0u: goto L_80B19A0;
    case 0x80B19A4u: goto L_80B19A4;
    case 0x80B19A8u: goto L_80B19A8;
    case 0x80B19ACu: goto L_80B19AC;
    case 0x80B19B0u: goto L_80B19B0;
    case 0x80B19B4u: goto L_80B19B4;
    case 0x80B19B8u: goto L_80B19B8;
    case 0x80B19BCu: goto L_80B19BC;
    case 0x80B19C0u: goto L_80B19C0;
    case 0x80B19C4u: goto L_80B19C4;
    default: goto bad;
    }
L_80B1950: cyc -= 3; { u32 base = r13, ea = (base - 36) & ~3u, nb = base - 36; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1954: cyc -= 3; r11 = 0x3000000u;
L_80B1958: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r2 = rd8(ea); }
L_80B195C: cyc -= 3; CMP(r2, 0x80u);
L_80B1960: cyc -= 3; if (fc) { goto L_80B19C0; }
L_80B1964: cyc -= 3; r0 = 0x80B196Cu + 0x54u;
L_80B1968: cyc -= 3; { u32 base = r11; u32 ea = base + 0x18u; w32(ea, r0); }
L_80B196C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x14u; w32(ea, r13); }
L_80B1970: cyc -= 3; { u32 base = r11; u32 ea = base + 0xFu; r0 = rd8(ea); }
L_80B1974: cyc -= 3; CMP(r0, 0xFFu);
L_80B1978: cyc -= 3; if (!fz) { goto L_80B1984; }
L_80B197C: cyc -= 3; { r14 = 0x80B1980u; { pc = 0x80B1FBCu; goto out; } }
L_80B1980: cyc -= 3; r0 = 0x0u;
L_80B1984: cyc -= 3; r1 = 0x3006958u;
L_80B1988: cyc -= 3; { u32 sv = r0; u32 sh = sv << 2; u32 base = r1; u32 ea = base + sh; r1 = ldr32(ea); }
L_80B198C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Cu; w32(ea, r1); }
L_80B1990: cyc -= 3; r0 = 0x8131D3Cu;
L_80B1994: cyc -= 3; { u32 base = r0; u32 ea = base + 0x0u; r0 = ldr32(ea); }
L_80B1998: cyc -= 3; { r14 = 0x80B199Cu; { pc = 0x80B19C8u; goto out; } }
L_80B199C: cyc -= 3; r0 = 0x8131D3Cu;
L_80B19A0: cyc -= 3; { u32 base = r0; u32 ea = base + 0x4u; r0 = ldr32(ea); }
L_80B19A4: cyc -= 3; { r14 = 0x80B19A8u; { pc = 0x80B19C8u; goto out; } }
L_80B19A8: cyc -= 3; r0 = 0x8131D3Cu;
L_80B19AC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_80B19B0: cyc -= 3; { r14 = 0x80B19B4u; { pc = 0x80B19C8u; goto out; } }
L_80B19B4: cyc -= 3; r0 = 0x8131D3Cu;
L_80B19B8: cyc -= 3; { u32 base = r0; u32 ea = base + 0xCu; r0 = ldr32(ea); }
L_80B19BC: cyc -= 3; { r14 = 0x80B19C0u; { pc = 0x80B19C8u; goto out; } }
L_80B19C0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 36; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B19C4: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B19C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9645(void)
{
    REGS();
    switch (pc) {
    case 0x80B19C8u: goto L_80B19C8;
    case 0x80B19CCu: goto L_80B19CC;
    case 0x80B19D0u: goto L_80B19D0;
    case 0x80B19D4u: goto L_80B19D4;
    case 0x80B19D8u: goto L_80B19D8;
    case 0x80B19DCu: goto L_80B19DC;
    case 0x80B19E0u: goto L_80B19E0;
    case 0x80B19E4u: goto L_80B19E4;
    case 0x80B19E8u: goto L_80B19E8;
    case 0x80B19ECu: goto L_80B19EC;
    case 0x80B19F0u: goto L_80B19F0;
    case 0x80B19F4u: goto L_80B19F4;
    case 0x80B19F8u: goto L_80B19F8;
    case 0x80B19FCu: goto L_80B19FC;
    case 0x80B1A00u: goto L_80B1A00;
    case 0x80B1A04u: goto L_80B1A04;
    case 0x80B1A08u: goto L_80B1A08;
    case 0x80B1A0Cu: goto L_80B1A0C;
    case 0x80B1A10u: goto L_80B1A10;
    case 0x80B1A14u: goto L_80B1A14;
    case 0x80B1A18u: goto L_80B1A18;
    case 0x80B1A1Cu: goto L_80B1A1C;
    case 0x80B1A20u: goto L_80B1A20;
    case 0x80B1A24u: goto L_80B1A24;
    case 0x80B1A28u: goto L_80B1A28;
    case 0x80B1A2Cu: goto L_80B1A2C;
    case 0x80B1A30u: goto L_80B1A30;
    case 0x80B1A34u: goto L_80B1A34;
    case 0x80B1A38u: goto L_80B1A38;
    case 0x80B1A3Cu: goto L_80B1A3C;
    case 0x80B1A40u: goto L_80B1A40;
    case 0x80B1A44u: goto L_80B1A44;
    case 0x80B1A48u: goto L_80B1A48;
    case 0x80B1A4Cu: goto L_80B1A4C;
    case 0x80B1A50u: goto L_80B1A50;
    case 0x80B1A54u: goto L_80B1A54;
    case 0x80B1A58u: goto L_80B1A58;
    case 0x80B1A5Cu: goto L_80B1A5C;
    case 0x80B1A60u: goto L_80B1A60;
    case 0x80B1A64u: goto L_80B1A64;
    case 0x80B1A68u: goto L_80B1A68;
    case 0x80B1A6Cu: goto L_80B1A6C;
    case 0x80B1A70u: goto L_80B1A70;
    case 0x80B1A74u: goto L_80B1A74;
    case 0x80B1A78u: goto L_80B1A78;
    case 0x80B1A7Cu: goto L_80B1A7C;
    case 0x80B1A80u: goto L_80B1A80;
    case 0x80B1A84u: goto L_80B1A84;
    case 0x80B1A88u: goto L_80B1A88;
    case 0x80B1A8Cu: goto L_80B1A8C;
    case 0x80B1A90u: goto L_80B1A90;
    case 0x80B1A94u: goto L_80B1A94;
    case 0x80B1A98u: goto L_80B1A98;
    case 0x80B1A9Cu: goto L_80B1A9C;
    case 0x80B1AA0u: goto L_80B1AA0;
    case 0x80B1AA4u: goto L_80B1AA4;
    case 0x80B1AA8u: goto L_80B1AA8;
    case 0x80B1AACu: goto L_80B1AAC;
    case 0x80B1AB0u: goto L_80B1AB0;
    default: goto bad;
    }
L_80B19C8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x0u; r2 = rd8(ea); }
L_80B19CC: cyc -= 3; CMP(r2, 0x0u);
L_80B19D0: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B19D4: cyc -= 3; r1 = 0x8131D3Cu;
L_80B19D8: cyc -= 3; { u32 base = r1; u32 ea = base + 0x10u; r1 = ldr32(ea); }
L_80B19DC: cyc -= 3; r2 = 0x0u;
L_80B19E0: cyc -= 3; { u32 base = r1; u32 ea = base + 0x0u; w8(ea, r2); }
L_80B19E4: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_80B19E8: cyc -= 3; { r14 = 0x80B19ECu; goto L_80B19F8; }
L_80B19EC: cyc -= 3; { r14 = 0x80B19F0u; { pc = 0x80B1AB4u; goto out; } }
L_80B19F0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_80B19F4: cyc -= 3; { pc = 0x80B1C40u; goto out; }
L_80B19F8: cyc -= 3; r9 = r0;
L_80B19FC: cyc -= 3; r1 = r0;
L_80B1A00: cyc -= 3; { u32 base = r1; u32 ea = base; r1 = base + 0x4u; r2 = rd8(ea); }
L_80B1A04: cyc -= 3; r12 = r1;
L_80B1A08: cyc -= 3; r10 = r2 - 0x1u;
L_80B1A0C: cyc -= 3; { u32 sv = r10; u32 sh = sv << 2; r2 = r1 + sh; }
L_80B1A10: cyc -= 3; CMP(r10, 0x0u);
L_80B1A14: cyc -= 3; if (fz) { goto L_80B1AAC; }
L_80B1A18: cyc -= 3; { u32 sv = r10; u32 sh = sv << 2; r3 = sh; }
L_80B1A1C: cyc -= 3; r6 = 0x0u;
L_80B1A20: cyc -= 3; CMP(r6, r10);
L_80B1A24: cyc -= 3; if (fc) { goto L_80B1AA4; }
L_80B1A28: cyc -= 3; r1 = r2 - r3;
L_80B1A2C: cyc -= 3; { u32 sv = r6; u32 sh = sv << 2; r1 = r1 - sh; }
L_80B1A30: cyc -= 3; CMP(r1, r12);
L_80B1A34: cyc -= 3; if (!fc) { goto L_80B1A9C; }
L_80B1A38: cyc -= 3; { u32 base = r1; u32 ea = base + 0x0u; r4 = ldr32(ea); }
L_80B1A3C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x30u; r8_ = ldr32(ea); }
L_80B1A40: cyc -= 3; r8_ = r8_ + 0x80000000u;
L_80B1A44: cyc -= 3; { u32 sv = r8_; u32 sh = sv >> 3; r8_ = sh; }
L_80B1A48: cyc -= 3; { u32 base = r4; u32 ea = base + 0x29u; r0 = rd8(ea); }
L_80B1A4C: cyc -= 3; r0 = ~r0;
L_80B1A50: cyc -= 3; { u32 sv = r0; u32 sh = sv << 29; r8_ = r8_ | sh; }
L_80B1A54: cyc -= 3; r7 = r1 + r3;
L_80B1A58: cyc -= 3; CMP(r2, r7);
L_80B1A5C: cyc -= 3; if (!fc) { goto L_80B1A90; }
L_80B1A60: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r5 = ldr32(ea); }
L_80B1A64: cyc -= 3; { u32 base = r5; u32 ea = base + 0x30u; r0 = ldr32(ea); }
L_80B1A68: cyc -= 3; r0 = r0 + 0x80000000u;
L_80B1A6C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 3; r0 = sh; }
L_80B1A70: cyc -= 3; { u32 base = r5; u32 ea = base + 0x29u; r5 = rd8(ea); }
L_80B1A74: cyc -= 3; r5 = ~r5;
L_80B1A78: cyc -= 3; { u32 sv = r5; u32 sh = sv << 29; r5 = r0 | sh; }
L_80B1A7C: cyc -= 3; CMP(r8_, r5);
L_80B1A80: cyc -= 3; if (fc) { goto L_80B1A90; }
L_80B1A84: cyc -= 3; { u32 base = r7; u32 ea = base; r7 = base - r3; r5 = ldr32(ea); }
L_80B1A88: cyc -= 3; { u32 sv = r3; u32 sh = sv << 1; u32 base = r7; u32 ea = base; r7 = base + sh; w32(ea, r5); }
L_80B1A8C: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1A58u; goto out; } goto L_80B1A58; }
L_80B1A90: cyc -= 3; { u32 base = r7; u32 ea = base - r3; r7 = base - r3; w32(ea, r4); }
L_80B1A94: cyc -= 3; r1 = r1 - r3;
L_80B1A98: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1A30u; goto out; } goto L_80B1A30; }
L_80B1A9C: cyc -= 3; r6 = r6 + 0x1u;
L_80B1AA0: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1A20u; goto out; } goto L_80B1A20; }
L_80B1AA4: cyc -= 3; { u32 sv = r10; fc = (sv >> 0) & 1; u32 sh = sv >> 1; r10 = sh; NZ(r10); }
L_80B1AA8: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B1A18u; goto out; } goto L_80B1A18; } }
L_80B1AAC: cyc -= 3; r0 = r9;
L_80B1AB0: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B1AB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9646(void)
{
    REGS();
    switch (pc) {
    case 0x80B1AB4u: goto L_80B1AB4;
    case 0x80B1AB8u: goto L_80B1AB8;
    case 0x80B1ABCu: goto L_80B1ABC;
    case 0x80B1AC0u: goto L_80B1AC0;
    case 0x80B1AC4u: goto L_80B1AC4;
    case 0x80B1AC8u: goto L_80B1AC8;
    case 0x80B1ACCu: goto L_80B1ACC;
    case 0x80B1AD0u: goto L_80B1AD0;
    case 0x80B1AD4u: goto L_80B1AD4;
    case 0x80B1AD8u: goto L_80B1AD8;
    case 0x80B1ADCu: goto L_80B1ADC;
    case 0x80B1AE0u: goto L_80B1AE0;
    case 0x80B1AE4u: goto L_80B1AE4;
    case 0x80B1AE8u: goto L_80B1AE8;
    case 0x80B1AECu: goto L_80B1AEC;
    case 0x80B1AF0u: goto L_80B1AF0;
    case 0x80B1AF4u: goto L_80B1AF4;
    case 0x80B1AF8u: goto L_80B1AF8;
    case 0x80B1AFCu: goto L_80B1AFC;
    case 0x80B1B00u: goto L_80B1B00;
    case 0x80B1B04u: goto L_80B1B04;
    case 0x80B1B08u: goto L_80B1B08;
    case 0x80B1B0Cu: goto L_80B1B0C;
    case 0x80B1B10u: goto L_80B1B10;
    case 0x80B1B14u: goto L_80B1B14;
    case 0x80B1B18u: goto L_80B1B18;
    case 0x80B1B1Cu: goto L_80B1B1C;
    case 0x80B1B20u: goto L_80B1B20;
    case 0x80B1B24u: goto L_80B1B24;
    case 0x80B1B28u: goto L_80B1B28;
    case 0x80B1B2Cu: goto L_80B1B2C;
    case 0x80B1B30u: goto L_80B1B30;
    case 0x80B1B34u: goto L_80B1B34;
    case 0x80B1B38u: goto L_80B1B38;
    case 0x80B1B3Cu: goto L_80B1B3C;
    case 0x80B1B40u: goto L_80B1B40;
    case 0x80B1B44u: goto L_80B1B44;
    case 0x80B1B48u: goto L_80B1B48;
    case 0x80B1B4Cu: goto L_80B1B4C;
    case 0x80B1B50u: goto L_80B1B50;
    case 0x80B1B54u: goto L_80B1B54;
    case 0x80B1B58u: goto L_80B1B58;
    case 0x80B1B5Cu: goto L_80B1B5C;
    case 0x80B1B60u: goto L_80B1B60;
    case 0x80B1B64u: goto L_80B1B64;
    case 0x80B1B68u: goto L_80B1B68;
    case 0x80B1B6Cu: goto L_80B1B6C;
    case 0x80B1B70u: goto L_80B1B70;
    case 0x80B1B74u: goto L_80B1B74;
    case 0x80B1B78u: goto L_80B1B78;
    case 0x80B1B7Cu: goto L_80B1B7C;
    case 0x80B1B80u: goto L_80B1B80;
    case 0x80B1B84u: goto L_80B1B84;
    case 0x80B1B88u: goto L_80B1B88;
    case 0x80B1B8Cu: goto L_80B1B8C;
    case 0x80B1B90u: goto L_80B1B90;
    case 0x80B1B94u: goto L_80B1B94;
    case 0x80B1B98u: goto L_80B1B98;
    case 0x80B1B9Cu: goto L_80B1B9C;
    case 0x80B1BA0u: goto L_80B1BA0;
    case 0x80B1BA4u: goto L_80B1BA4;
    case 0x80B1BA8u: goto L_80B1BA8;
    case 0x80B1BACu: goto L_80B1BAC;
    case 0x80B1BB0u: goto L_80B1BB0;
    case 0x80B1BB4u: goto L_80B1BB4;
    case 0x80B1BB8u: goto L_80B1BB8;
    case 0x80B1BBCu: goto L_80B1BBC;
    case 0x80B1BC0u: goto L_80B1BC0;
    case 0x80B1BC4u: goto L_80B1BC4;
    case 0x80B1BC8u: goto L_80B1BC8;
    case 0x80B1BCCu: goto L_80B1BCC;
    case 0x80B1BD0u: goto L_80B1BD0;
    case 0x80B1BD4u: goto L_80B1BD4;
    case 0x80B1BD8u: goto L_80B1BD8;
    case 0x80B1BDCu: goto L_80B1BDC;
    case 0x80B1BE0u: goto L_80B1BE0;
    case 0x80B1BE4u: goto L_80B1BE4;
    case 0x80B1BE8u: goto L_80B1BE8;
    case 0x80B1BECu: goto L_80B1BEC;
    case 0x80B1BF0u: goto L_80B1BF0;
    case 0x80B1BF4u: goto L_80B1BF4;
    case 0x80B1BF8u: goto L_80B1BF8;
    case 0x80B1BFCu: goto L_80B1BFC;
    case 0x80B1C00u: goto L_80B1C00;
    case 0x80B1C04u: goto L_80B1C04;
    case 0x80B1C08u: goto L_80B1C08;
    case 0x80B1C0Cu: goto L_80B1C0C;
    case 0x80B1C10u: goto L_80B1C10;
    case 0x80B1C14u: goto L_80B1C14;
    case 0x80B1C18u: goto L_80B1C18;
    case 0x80B1C1Cu: goto L_80B1C1C;
    case 0x80B1C20u: goto L_80B1C20;
    case 0x80B1C24u: goto L_80B1C24;
    case 0x80B1C28u: goto L_80B1C28;
    case 0x80B1C2Cu: goto L_80B1C2C;
    case 0x80B1C30u: goto L_80B1C30;
    case 0x80B1C34u: goto L_80B1C34;
    case 0x80B1C38u: goto L_80B1C38;
    case 0x80B1C3Cu: goto L_80B1C3C;
    case 0x80B1C40u: goto L_80B1C40;
    case 0x80B1C44u: goto L_80B1C44;
    case 0x80B1C48u: goto L_80B1C48;
    case 0x80B1C4Cu: goto L_80B1C4C;
    case 0x80B1C50u: goto L_80B1C50;
    case 0x80B1C54u: goto L_80B1C54;
    case 0x80B1C58u: goto L_80B1C58;
    case 0x80B1C5Cu: goto L_80B1C5C;
    case 0x80B1C60u: goto L_80B1C60;
    case 0x80B1C64u: goto L_80B1C64;
    case 0x80B1C68u: goto L_80B1C68;
    case 0x80B1C6Cu: goto L_80B1C6C;
    case 0x80B1C70u: goto L_80B1C70;
    case 0x80B1C74u: goto L_80B1C74;
    case 0x80B1C78u: goto L_80B1C78;
    case 0x80B1C7Cu: goto L_80B1C7C;
    case 0x80B1C80u: goto L_80B1C80;
    case 0x80B1C84u: goto L_80B1C84;
    case 0x80B1C88u: goto L_80B1C88;
    case 0x80B1C8Cu: goto L_80B1C8C;
    case 0x80B1C90u: goto L_80B1C90;
    case 0x80B1C94u: goto L_80B1C94;
    case 0x80B1C98u: goto L_80B1C98;
    case 0x80B1C9Cu: goto L_80B1C9C;
    case 0x80B1CA0u: goto L_80B1CA0;
    case 0x80B1CA4u: goto L_80B1CA4;
    case 0x80B1CA8u: goto L_80B1CA8;
    case 0x80B1CACu: goto L_80B1CAC;
    case 0x80B1CB0u: goto L_80B1CB0;
    case 0x80B1CB4u: goto L_80B1CB4;
    case 0x80B1CB8u: goto L_80B1CB8;
    case 0x80B1CBCu: goto L_80B1CBC;
    case 0x80B1CC0u: goto L_80B1CC0;
    case 0x80B1CC4u: goto L_80B1CC4;
    case 0x80B1CC8u: goto L_80B1CC8;
    case 0x80B1CCCu: goto L_80B1CCC;
    case 0x80B1CD0u: goto L_80B1CD0;
    case 0x80B1CD4u: goto L_80B1CD4;
    case 0x80B1CD8u: goto L_80B1CD8;
    case 0x80B1CDCu: goto L_80B1CDC;
    case 0x80B1CE0u: goto L_80B1CE0;
    case 0x80B1CE4u: goto L_80B1CE4;
    case 0x80B1CE8u: goto L_80B1CE8;
    case 0x80B1CECu: goto L_80B1CEC;
    case 0x80B1CF0u: goto L_80B1CF0;
    case 0x80B1CF4u: goto L_80B1CF4;
    case 0x80B1CF8u: goto L_80B1CF8;
    case 0x80B1CFCu: goto L_80B1CFC;
    case 0x80B1D00u: goto L_80B1D00;
    case 0x80B1D04u: goto L_80B1D04;
    case 0x80B1D08u: goto L_80B1D08;
    case 0x80B1D0Cu: goto L_80B1D0C;
    case 0x80B1D10u: goto L_80B1D10;
    case 0x80B1D14u: goto L_80B1D14;
    case 0x80B1D18u: goto L_80B1D18;
    case 0x80B1D1Cu: goto L_80B1D1C;
    case 0x80B1D20u: goto L_80B1D20;
    case 0x80B1D24u: goto L_80B1D24;
    case 0x80B1D28u: goto L_80B1D28;
    case 0x80B1D2Cu: goto L_80B1D2C;
    case 0x80B1D30u: goto L_80B1D30;
    case 0x80B1D34u: goto L_80B1D34;
    case 0x80B1D38u: goto L_80B1D38;
    case 0x80B1D3Cu: goto L_80B1D3C;
    case 0x80B1D40u: goto L_80B1D40;
    case 0x80B1D44u: goto L_80B1D44;
    case 0x80B1D48u: goto L_80B1D48;
    case 0x80B1D4Cu: goto L_80B1D4C;
    case 0x80B1D50u: goto L_80B1D50;
    case 0x80B1D54u: goto L_80B1D54;
    case 0x80B1D58u: goto L_80B1D58;
    case 0x80B1D5Cu: goto L_80B1D5C;
    case 0x80B1D60u: goto L_80B1D60;
    case 0x80B1D64u: goto L_80B1D64;
    case 0x80B1D68u: goto L_80B1D68;
    case 0x80B1D6Cu: goto L_80B1D6C;
    case 0x80B1D70u: goto L_80B1D70;
    case 0x80B1D74u: goto L_80B1D74;
    case 0x80B1D78u: goto L_80B1D78;
    case 0x80B1D7Cu: goto L_80B1D7C;
    default: goto bad;
    }
L_80B1AB4: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1AB8: cyc -= 3; r4 = r0;
L_80B1ABC: cyc -= 3; { u32 base = r4; u32 ea = base; r4 = base + 0x4u; r5 = rd8(ea); }
L_80B1AC0: cyc -= 3; { u32 base = r4; u32 ea = base; r4 = base + 0x4u; r0 = ldr32(ea); }
L_80B1AC4: cyc -= 3; { u32 base = r13, ea = (base - 8) & ~3u, nb = base - 8; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; r13 = nb; }
L_80B1AC8: cyc -= 3; { r14 = 0x80B1ACCu; goto L_80B1ADC; }
L_80B1ACC: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; }
L_80B1AD0: cyc -= 3; SUBS(r5, r5, 0x1u);
L_80B1AD4: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x80B1AC0u; goto out; } goto L_80B1AC0; } }
L_80B1AD8: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; pc = rd32(ea) & ~1u; ea += 4; goto out; }
L_80B1ADC: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1AE0: cyc -= 3; r4 = r0;
L_80B1AE4: cyc -= 3; { r14 = 0x80B1AE8u; { pc = 0x80B1F28u; goto out; } }
L_80B1AE8: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Cu; r3 = ldr32(ea); }
L_80B1AEC: cyc -= 3; r14 = 0x80B1AF4u;
L_80B1AF0: cyc -= 3; if (!fz) { { pc = r3 & ~1u; goto out; } }
L_80B1AF4: cyc -= 3; r5 = 0x0u;
L_80B1AF8: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; w8(ea, r5); }
L_80B1AFC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x29u; r2 = ldrsb(ea); }
L_80B1B00: cyc -= 3; r2 = r2 & 0x8u; NZ(r2);
L_80B1B04: cyc -= 3; if (fz) { goto L_80B1BB8; }
L_80B1B08: cyc -= 3; { u32 base = r4; u32 ea = base + 0x36u; r3 = ldrsh(ea); }
L_80B1B0C: cyc -= 3; CMP(r3, 0x0u);
L_80B1B10: cyc -= 3; if (fn) { goto L_80B1BA4; }
L_80B1B14: cyc -= 3; r1 = 0x0u;
L_80B1B18: cyc -= 3; r2 = 0x0u;
L_80B1B1C: cyc -= 3; { r14 = 0x80B1B20u; { pc = 0x80B112Cu; goto out; } }
L_80B1B20: cyc -= 3; { u32 base = r4; u32 ea = base + 0x18u; r1 = rd8(ea); }
L_80B1B24: cyc -= 3; r1 = r1 & 0x30u;
L_80B1B28: cyc -= 3; r1 = r1;
L_80B1B2C: cyc -= 3; CMP(r0, 0x19u);
L_80B1B30: cyc -= 3; if (fz) { goto L_80B1B98; }
L_80B1B34: cyc -= 3; CMP(r0, 0x2Fu);
L_80B1B38: cyc -= 3; if (fz) { goto L_80B1B64; }
L_80B1B3C: cyc -= 3; CMP(r0, 0xFu);
L_80B1B40: cyc -= 3; if (!fz) { goto L_80B1BA4; }
L_80B1B44: cyc -= 3; r5 = 0x2u;
L_80B1B48: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; w8(ea, r5); }
L_80B1B4C: cyc -= 3; r7 = r7 + r5;
L_80B1B50: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r2 = rd8(ea); }
L_80B1B54: cyc -= 3; r2 = r2 & 0x18u;
L_80B1B58: cyc -= 3; r2 = r2 + 0x80u;
L_80B1B5C: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 2; r2 = sh; }
L_80B1B60: cyc -= 3; goto L_80B1B74;
L_80B1B64: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r2 = rd8(ea); }
L_80B1B68: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r3 = rd8(ea); }
L_80B1B6C: cyc -= 3; r2 = r2 ^ r3;
L_80B1B70: cyc -= 3; r2 = r2 & 0x6u;
L_80B1B74: cyc -= 3; r3 = 0x3006A94u;
L_80B1B78: cyc -= 3; { u32 sv = r2; u32 sh = sv << 1; r2 = r1 + sh; }
L_80B1B7C: cyc -= 3; { u32 base = r3; u32 ea = base + r2; r10 = ldr32(ea); }
L_80B1B80: cyc -= 3; { u32 base = r13, ea = (base - 12) & ~3u, nb = base - 12; (void)nb; w32(ea, r4); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; r13 = nb; }
L_80B1B84: cyc -= 3; r8_ = 0x0u;
L_80B1B88: cyc -= 3; r9 = r9 & 0xC00u;
L_80B1B8C: cyc -= 3; { r14 = 0x80B1B90u; { pc = 0x80B1E00u; goto out; } }
L_80B1B90: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 16; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1B94: cyc -= 3; goto L_80B1CA4;
L_80B1B98: cyc -= 3; r5 = 0x2u;
L_80B1B9C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; w8(ea, r5); }
L_80B1BA0: cyc -= 3; r7 = r7 + r5;
L_80B1BA4: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r4); ea += 4; r13 = nb; }
L_80B1BA8: cyc -= 3; r0 = r4;
L_80B1BAC: cyc -= 3; { r14 = 0x80B1BB0u; goto L_80B1CA4; }
L_80B1BB0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1BB4: cyc -= 3; goto L_80B1BC0;
L_80B1BB8: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_80B1BBC: cyc -= 3; goto L_80B1CA4;
L_80B1BC0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x36u; r1 = ldrsh(ea); }
L_80B1BC4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x29u; r0 = rd8(ea); }
L_80B1BC8: cyc -= 3; NZ(r0 & 0x10u);
L_80B1BCC: cyc -= 3; if (fz) { goto L_80B1BD8; }
L_80B1BD0: cyc -= 3; CMP(r1, 0x0u);
L_80B1BD4: cyc -= 3; if (!fn) { { pc = r14 & ~1u; goto out; } }
L_80B1BD8: cyc -= 3; NZ(r0 & 0x20u);
L_80B1BDC: cyc -= 3; if (fz) { goto L_80B1BEC; }
L_80B1BE0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_80B1BE4: cyc -= 3; NZ(r0 & 0x1u);
L_80B1BE8: cyc -= 3; if (!fz) { { pc = r14 & ~1u; goto out; } }
L_80B1BEC: cyc -= 3; r2 = r7;
L_80B1BF0: cyc -= 3; CMP(r1, 0x0u);
L_80B1BF4: cyc -= 3; if (fn) { r2 = r2 - r1; }
L_80B1BF8: cyc -= 3; r3 = 0x8131D3Cu;
L_80B1BFC: cyc -= 3; { u32 base = r3; u32 ea = base + 0x10u; r3 = ldr32(ea); }
L_80B1C00: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_80B1C04: cyc -= 3; CMP(r0, 0x40u);
L_80B1C08: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_80B1C0C: cyc -= 3; r0 = r0 + 0x1u;
L_80B1C10: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w8(ea, r0); }
L_80B1C14: cyc -= 3; { u32 sv = r0; u32 sh = sv << 2; r3 = r3 + sh; }
L_80B1C18: cyc -= 3; { u32 sv = r9; u32 sh = sv >> 10; r0 = sh; }
L_80B1C1C: cyc -= 3; r0 = r0 & 0x3u;
L_80B1C20: cyc -= 3; { u32 sv = r2; u32 sh = sv << 6; r0 = r0 | sh; }
L_80B1C24: cyc -= 3; { u32 base = r3; u32 ea = base + 0x2u; w16(ea, r0); }
L_80B1C28: cyc -= 3; { u32 base = r4; u32 ea = base + 0x18u; r0 = rd8(ea); }
L_80B1C2C: cyc -= 3; r0 = r0 & 0x30u;
L_80B1C30: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 4; r0 = sh; }
L_80B1C34: cyc -= 3; { u32 sv = r6; u32 sh = sv << 6; r0 = r0 | sh; }
L_80B1C38: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w16(ea, r0); }
L_80B1C3C: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1C40: cyc -= 3; r4 = 0x8131D3Cu;
L_80B1C44: cyc -= 3; { u32 base = r4; u32 ea = base + 0x10u; r4 = ldr32(ea); }
L_80B1C48: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r5 = rd8(ea); }
L_80B1C4C: cyc -= 3; CMP(r5, 0x0u);
L_80B1C50: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1C54: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1C58: cyc -= 3; r4 = r4 + 0x4u;
L_80B1C5C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r0 = ldrsh(ea); }
L_80B1C60: cyc -= 3; { u32 sv = r0; u32 sh = (u32)((s32)sv >> 6); r6 = sh; }
L_80B1C64: cyc -= 3; r1 = r0 & 0x7u;
L_80B1C68: cyc -= 3; r10 = 0x3006B14u;
L_80B1C6C: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r10; u32 ea = base + sh; r10 = ldr32(ea); }
L_80B1C70: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2u; r0 = ldrsh(ea); }
L_80B1C74: cyc -= 3; { u32 sv = r0; u32 sh = (u32)((s32)sv >> 6); r7 = sh; }
L_80B1C78: cyc -= 3; r1 = r0 & 0x3u;
L_80B1C7C: cyc -= 3; { u32 sv = r1; u32 sh = sv << 10; r9 = sh; }
L_80B1C80: cyc -= 3; r8_ = 0x0u;
L_80B1C84: cyc -= 3; { u32 base = r13, ea = (base - 8) & ~3u, nb = base - 8; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; r13 = nb; }
L_80B1C88: cyc -= 3; { r14 = 0x80B1C8Cu; { pc = 0x80B1E00u; goto out; } }
L_80B1C8C: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; }
L_80B1C90: cyc -= 3; r4 = r4 + 0x4u;
L_80B1C94: cyc -= 3; SUBS(r5, r5, 0x1u);
L_80B1C98: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x80B1C5Cu; goto out; } goto L_80B1C5C; } }
L_80B1C9C: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_80B1CA0: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1CA4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x28u; r0 = ldrsb(ea); }
L_80B1CA8: cyc -= 3; CMP(r0, 0x0u);
L_80B1CAC: cyc -= 3; if (fz) { goto L_80B1D70; }
L_80B1CB0: cyc -= 3; if (!fn) { goto L_80B1CBC; }
L_80B1CB4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x64u; r10 = ldr32(ea); }
L_80B1CB8: cyc -= 3; { pc = 0x80B1E00u; goto out; }
L_80B1CBC: cyc -= 3; r4 = 0x20000C0u;
L_80B1CC0: cyc -= 3; { u32 sv = r0; u32 sh = sv << 6; r4 = r4 + sh; }
L_80B1CC4: cyc -= 3; r5 = 0x4u;
L_80B1CC8: cyc -= 3; r9 = r9 & ~0xF000u;
L_80B1CCC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_80B1CD0: cyc -= 3; NZ(r0 & 0x1u);
L_80B1CD4: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1CD8: cyc -= 3; NZ(r0 & 0x2u);
L_80B1CDC: cyc -= 3; if (!fz) { goto L_80B1D44; }
L_80B1CE0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_80B1CE4: cyc -= 3; CMP(r0, 0xFFu);
L_80B1CE8: cyc -= 3; if (fz) { goto L_80B1D34; }
L_80B1CEC: cyc -= 3; { u32 base = r13, ea = (base - 28) & ~3u, nb = base - 28; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1CF0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x4u; r2 = rd8(ea); }
L_80B1CF4: cyc -= 3; { u32 sv = r2; u32 sh = sv << 28; r8_ = r8_ ^ sh; }
L_80B1CF8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x6u; r2 = ldrsb(ea); }
L_80B1CFC: cyc -= 3; { fc = 0; NZ(r8_ & 0x10000000u); }
L_80B1D00: cyc -= 3; if (fz) { r6 = r6 + r2; }
L_80B1D04: cyc -= 3; if (!fz) { r6 = r6 - r2; }
L_80B1D08: cyc -= 3; { u32 base = r4; u32 ea = base + 0x7u; r2 = ldrsb(ea); }
L_80B1D0C: cyc -= 3; { fc = 0; NZ(r8_ & 0x20000000u); }
L_80B1D10: cyc -= 3; if (fz) { r7 = r7 + r2; }
L_80B1D14: cyc -= 3; if (!fz) { r7 = r7 + r2; }
L_80B1D18: cyc -= 3; { u32 base = r4; u32 ea = base + 0x5u; r2 = rd8(ea); }
L_80B1D1C: cyc -= 3; { u32 sv = r2; u32 sh = sv << 12; r9 = r9 | sh; }
L_80B1D20: cyc -= 3; { u32 base = r4; u32 ea = base + 0x8u; r2 = rd8(ea); }
L_80B1D24: cyc -= 3; r9 = r9 + r2;
L_80B1D28: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2u; r1 = ldr16(ea); }
L_80B1D2C: cyc -= 3; { r14 = 0x80B1D30u; { pc = 0x80B1D80u; goto out; } }
L_80B1D30: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 28; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1D34: cyc -= 3; r4 = r4 + 0x10u;
L_80B1D38: cyc -= 3; SUBS(r5, r5, 0x1u);
L_80B1D3C: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B1CCCu; goto out; } goto L_80B1CCC; } }
L_80B1D40: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1D44: cyc -= 3; { u32 base = r4; u32 ea = base + 0xCu; r0 = ldr32(ea); }
L_80B1D48: cyc -= 3; CMP(r0, 0x0u);
L_80B1D4C: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1D34u; goto out; } goto L_80B1D34; } }
L_80B1D50: cyc -= 3; { u32 base = r13, ea = (base - 12) & ~3u, nb = base - 12; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1D54: cyc -= 3; { r14 = 0x80B1D58u; { pc = 0x80B1F28u; goto out; } }
L_80B1D58: cyc -= 3; r4 = r0;
L_80B1D5C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; r5 = rd8(ea); }
L_80B1D60: cyc -= 3; r7 = r7 + r5;
L_80B1D64: cyc -= 3; { r14 = 0x80B1D68u; goto L_80B1D70; }
L_80B1D68: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 12; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1D6C: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1D34u; goto out; } goto L_80B1D34; }
L_80B1D70: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1Eu; r0 = rd8(ea); }
L_80B1D74: cyc -= 3; CMP(r0, 0xFFu);
L_80B1D78: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1D7C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x12u; r1 = ldr16(ea); }
    pc = 0x80B1D80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9647(void)
{
    REGS();
    switch (pc) {
    case 0x80B1D80u: goto L_80B1D80;
    case 0x80B1D84u: goto L_80B1D84;
    case 0x80B1D88u: goto L_80B1D88;
    case 0x80B1D8Cu: goto L_80B1D8C;
    case 0x80B1D90u: goto L_80B1D90;
    case 0x80B1D94u: goto L_80B1D94;
    case 0x80B1D98u: goto L_80B1D98;
    case 0x80B1D9Cu: goto L_80B1D9C;
    case 0x80B1DA0u: goto L_80B1DA0;
    case 0x80B1DA4u: goto L_80B1DA4;
    case 0x80B1DA8u: goto L_80B1DA8;
    case 0x80B1DACu: goto L_80B1DAC;
    case 0x80B1DB0u: goto L_80B1DB0;
    case 0x80B1DB4u: goto L_80B1DB4;
    case 0x80B1DB8u: goto L_80B1DB8;
    case 0x80B1DBCu: goto L_80B1DBC;
    case 0x80B1DC0u: goto L_80B1DC0;
    case 0x80B1DC4u: goto L_80B1DC4;
    case 0x80B1DC8u: goto L_80B1DC8;
    case 0x80B1DCCu: goto L_80B1DCC;
    case 0x80B1DD0u: goto L_80B1DD0;
    case 0x80B1DD4u: goto L_80B1DD4;
    case 0x80B1DD8u: goto L_80B1DD8;
    case 0x80B1DDCu: goto L_80B1DDC;
    case 0x80B1DE0u: goto L_80B1DE0;
    case 0x80B1DE4u: goto L_80B1DE4;
    case 0x80B1DE8u: goto L_80B1DE8;
    case 0x80B1DECu: goto L_80B1DEC;
    case 0x80B1DF0u: goto L_80B1DF0;
    case 0x80B1DF4u: goto L_80B1DF4;
    case 0x80B1DF8u: goto L_80B1DF8;
    case 0x80B1DFCu: goto L_80B1DFC;
    default: goto bad;
    }
L_80B1D80: cyc -= 3; r10 = 0x82F3460u;
L_80B1D84: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r10; u32 ea = base + sh; r2 = ldr32(ea); }
L_80B1D88: cyc -= 3; r2 = r2 + r10;
L_80B1D8C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r0 = ldr32(ea); }
L_80B1D90: cyc -= 3; r10 = r10 + r0;
L_80B1D94: cyc -= 3; { pc = 0x80B1E00u; goto out; }
L_80B1D98: cyc -= 3; CMP(r2, 0xFFu);
L_80B1D9C: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1DA0: cyc -= 3; r3 = 0x82F3460u;
L_80B1DA4: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r3; u32 ea = base + sh; r1 = ldr32(ea); }
L_80B1DA8: cyc -= 3; { u32 sv = r2; u32 sh = sv << 2; r1 = r1 + sh; }
L_80B1DAC: cyc -= 3; { u32 base = r3; u32 ea = base + r1; r1 = ldr32(ea); }
L_80B1DB0: cyc -= 3; r1 = r1 + r3;
L_80B1DB4: cyc -= 3; { u32 base = r1; u32 ea = base + 0x0u; r2 = rd8(ea); }
L_80B1DB8: cyc -= 3; CMP(r2, 0x0u);
L_80B1DBC: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1DC0: cyc -= 3; { u32 base = r13, ea = (base - 36) & ~3u, nb = base - 36; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1DC4: cyc -= 3; r11 = 0x3000000u;
L_80B1DC8: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r3 = rd8(ea); }
L_80B1DCC: cyc -= 3; CMP(r3, 0x80u);
L_80B1DD0: cyc -= 3; if (fc) { goto L_80B1DF8; }
L_80B1DD4: cyc -= 3; r10 = r1;
L_80B1DD8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x0u; r6 = ldrsh(ea); }
L_80B1DDC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2u; r7 = ldrsh(ea); }
L_80B1DE0: cyc -= 3; { u32 base = r0; u32 ea = base + 0x4u; r8_ = ldr32(ea); }
L_80B1DE4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x8u; r9 = ldr16(ea); }
L_80B1DE8: cyc -= 3; r3 = 0x80B1DF0u + 0x8u;
L_80B1DEC: cyc -= 3; { u32 base = r11; u32 ea = base + 0x18u; w32(ea, r3); }
L_80B1DF0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x14u; w32(ea, r13); }
L_80B1DF4: cyc -= 3; { r14 = 0x80B1DF8u; { pc = 0x80B1E00u; goto out; } }
L_80B1DF8: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 36; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1DFC: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B1E00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9648(void)
{
    REGS();
    switch (pc) {
    case 0x80B1E00u: goto L_80B1E00;
    case 0x80B1E04u: goto L_80B1E04;
    case 0x80B1E08u: goto L_80B1E08;
    case 0x80B1E0Cu: goto L_80B1E0C;
    case 0x80B1E10u: goto L_80B1E10;
    case 0x80B1E14u: goto L_80B1E14;
    case 0x80B1E18u: goto L_80B1E18;
    case 0x80B1E1Cu: goto L_80B1E1C;
    case 0x80B1E20u: goto L_80B1E20;
    case 0x80B1E24u: goto L_80B1E24;
    case 0x80B1E28u: goto L_80B1E28;
    case 0x80B1E2Cu: goto L_80B1E2C;
    case 0x80B1E30u: goto L_80B1E30;
    case 0x80B1E34u: goto L_80B1E34;
    case 0x80B1E38u: goto L_80B1E38;
    case 0x80B1E3Cu: goto L_80B1E3C;
    case 0x80B1E40u: goto L_80B1E40;
    case 0x80B1E44u: goto L_80B1E44;
    case 0x80B1E48u: goto L_80B1E48;
    case 0x80B1E4Cu: goto L_80B1E4C;
    case 0x80B1E50u: goto L_80B1E50;
    case 0x80B1E54u: goto L_80B1E54;
    case 0x80B1E58u: goto L_80B1E58;
    case 0x80B1E5Cu: goto L_80B1E5C;
    case 0x80B1E60u: goto L_80B1E60;
    case 0x80B1E64u: goto L_80B1E64;
    case 0x80B1E68u: goto L_80B1E68;
    case 0x80B1E6Cu: goto L_80B1E6C;
    case 0x80B1E70u: goto L_80B1E70;
    case 0x80B1E74u: goto L_80B1E74;
    case 0x80B1E78u: goto L_80B1E78;
    case 0x80B1E7Cu: goto L_80B1E7C;
    case 0x80B1E80u: goto L_80B1E80;
    case 0x80B1E84u: goto L_80B1E84;
    case 0x80B1E88u: goto L_80B1E88;
    case 0x80B1E8Cu: goto L_80B1E8C;
    case 0x80B1E90u: goto L_80B1E90;
    case 0x80B1E94u: goto L_80B1E94;
    case 0x80B1E98u: goto L_80B1E98;
    case 0x80B1E9Cu: goto L_80B1E9C;
    case 0x80B1EA0u: goto L_80B1EA0;
    case 0x80B1EA4u: goto L_80B1EA4;
    case 0x80B1EA8u: goto L_80B1EA8;
    case 0x80B1EACu: goto L_80B1EAC;
    case 0x80B1EB0u: goto L_80B1EB0;
    case 0x80B1EB4u: goto L_80B1EB4;
    case 0x80B1EB8u: goto L_80B1EB8;
    case 0x80B1EBCu: goto L_80B1EBC;
    case 0x80B1EC0u: goto L_80B1EC0;
    case 0x80B1EC4u: goto L_80B1EC4;
    case 0x80B1EC8u: goto L_80B1EC8;
    case 0x80B1ECCu: goto L_80B1ECC;
    case 0x80B1ED0u: goto L_80B1ED0;
    case 0x80B1ED4u: goto L_80B1ED4;
    case 0x80B1ED8u: goto L_80B1ED8;
    case 0x80B1EDCu: goto L_80B1EDC;
    case 0x80B1EE0u: goto L_80B1EE0;
    case 0x80B1EE4u: goto L_80B1EE4;
    case 0x80B1EE8u: goto L_80B1EE8;
    case 0x80B1EECu: goto L_80B1EEC;
    case 0x80B1EF0u: goto L_80B1EF0;
    case 0x80B1EF4u: goto L_80B1EF4;
    case 0x80B1EF8u: goto L_80B1EF8;
    case 0x80B1EFCu: goto L_80B1EFC;
    case 0x80B1F00u: goto L_80B1F00;
    case 0x80B1F04u: goto L_80B1F04;
    case 0x80B1F08u: goto L_80B1F08;
    case 0x80B1F0Cu: goto L_80B1F0C;
    case 0x80B1F10u: goto L_80B1F10;
    case 0x80B1F14u: goto L_80B1F14;
    case 0x80B1F18u: goto L_80B1F18;
    case 0x80B1F1Cu: goto L_80B1F1C;
    case 0x80B1F20u: goto L_80B1F20;
    case 0x80B1F24u: goto L_80B1F24;
    default: goto bad;
    }
L_80B1E00: cyc -= 3; { u32 base = r10; u32 ea = base; r10 = base + 0x1u; r0 = rd8(ea); }
L_80B1E04: cyc -= 3; { u32 sv = r0; fc = (sv >> 8) & 1; u32 sh = sv << 24; r0 = sh; NZ(r0); }
L_80B1E08: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1E0C: cyc -= 3; { u32 sv = r9; u32 sh = sv << 16; r9 = sh; }
L_80B1E10: cyc -= 3; { u32 sv = r9; u32 sh = sv >> 16; r9 = r0 | sh; }
L_80B1E14: cyc -= 3; { fc = 0; r0 = r8_ & 0x300u; NZ(r0); }
L_80B1E18: cyc -= 3; if (fz) { goto L_80B1E28; }
L_80B1E1C: cyc -= 3; SUBS(r0, r0, 0x100u);
L_80B1E20: cyc -= 3; if (!fz) { r0 = 0xC0u; }
L_80B1E24: cyc -= 3; goto L_80B1E34;
L_80B1E28: cyc -= 3; r0 = r8_ & 0x30000000u;
L_80B1E2C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 24; r0 = sh; }
L_80B1E30: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = r0 + sh; }
L_80B1E34: cyc -= 3; r5 = 0x3006B24u;
L_80B1E38: cyc -= 3; r5 = r5 + r0;
L_80B1E3C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r0 = rd8(ea); }
L_80B1E40: cyc -= 3; { u32 sv = r0; u32 sh = sv << 16; r9 = r9 | sh; }
L_80B1E44: cyc -= 3; r12 = r11 + 0x20u;
L_80B1E48: cyc -= 3; { u32 sv = r0; u32 sh = sv << 3; r12 = r12 + sh; }
L_80B1E4C: cyc -= 3; r9 = r9 - 0x1000000u;
L_80B1E50: cyc -= 3; { u32 base = r10; u32 ea = base; r10 = base + 0x5u; r2 = ldrsb(ea); }
L_80B1E54: cyc -= 3; { u32 base = r10; u32 ea = base - 0x4u; r1 = ldrsb(ea); }
L_80B1E58: cyc -= 3; { fc = 0; NZ(r8_ & 0x300u); }
L_80B1E5C: cyc -= 3; if (!fz) { goto L_80B1E70; }
L_80B1E60: cyc -= 3; { fc = 0; NZ(r8_ & 0x20000000u); }
L_80B1E64: cyc -= 3; if (!fz) { r1 = 0x0u - r1; }
L_80B1E68: cyc -= 3; { fc = 0; NZ(r8_ & 0x10000000u); }
L_80B1E6C: cyc -= 3; if (!fz) { r2 = 0x0u - r2; }
L_80B1E70: cyc -= 3; { u32 base = r10; u32 ea = base - 0x3u; r3 = rd8(ea); }
L_80B1E74: cyc -= 3; r0 = r3 & 0xF0u;
L_80B1E78: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 2; r4 = r5 + sh; }
L_80B1E7C: cyc -= 3; r1 = r1 + r7;
L_80B1E80: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_80B1E84: cyc -= 3; r1 = r1 - r0;
L_80B1E88: cyc -= 3; CMP(r1, 0xA0u);
L_80B1E8C: cyc -= 3; if (fn == fv) { goto L_80B1F00; }
L_80B1E90: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3u; r0 = rd8(ea); }
L_80B1E94: cyc -= 3; CMN(r1, r0);
L_80B1E98: cyc -= 3; if (fz || fn != fv) { goto L_80B1F00; }
L_80B1E9C: cyc -= 3; r2 = r2 + r6;
L_80B1EA0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_80B1EA4: cyc -= 3; r2 = r2 - r0;
L_80B1EA8: cyc -= 3; CMP(r2, 0xF0u);
L_80B1EAC: cyc -= 3; if (fn == fv) { goto L_80B1F00; }
L_80B1EB0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2u; r0 = rd8(ea); }
L_80B1EB4: cyc -= 3; CMN(r2, r0);
L_80B1EB8: cyc -= 3; if (fz || fn != fv) { goto L_80B1F00; }
L_80B1EBC: cyc -= 3; r0 = r1 & 0xFFu;
L_80B1EC0: cyc -= 3; { u32 sv = r2; u32 sh = sv << 23; r2 = sh; }
L_80B1EC4: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 7; r0 = r0 | sh; }
L_80B1EC8: cyc -= 3; r0 = r0 | r8_;
L_80B1ECC: cyc -= 3; r1 = r3 & 0xC0u;
L_80B1ED0: cyc -= 3; { u32 sv = r1; u32 sh = sv << 8; r0 = r0 | sh; }
L_80B1ED4: cyc -= 3; r1 = r3 & 0x3Cu;
L_80B1ED8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 26; r0 = r0 ^ sh; }
L_80B1EDC: cyc -= 3; { u32 base = r12; u32 ea = base; r12 = base + 0x4u; w32(ea, r0); }
L_80B1EE0: cyc -= 3; { u32 base = r10; u32 ea = base - 0x2u; r0 = rd8(ea); }
L_80B1EE4: cyc -= 3; r0 = r0 + r9;
L_80B1EE8: cyc -= 3; NZ(r3 & 0x1u);
L_80B1EEC: cyc -= 3; if (!fz) { r0 = r0 & ~0xF000u; }
L_80B1EF0: cyc -= 3; { u32 base = r10; u32 ea = base - 0x1u; r1 = rd8(ea); }
L_80B1EF4: cyc -= 3; { u32 sv = r1; u32 sh = sv << 8; r0 = r0 + sh; }
L_80B1EF8: cyc -= 3; { u32 base = r12; u32 ea = base; r12 = base + 0x4u; w16(ea, r0); }
L_80B1EFC: cyc -= 3; r9 = r9 + 0x10000u;
L_80B1F00: cyc -= 3; { u32 sv = r9; fc = (sv >> 23) & 1; u32 sh = sv >> 24; r0 = sh; NZ(r0); }
L_80B1F04: cyc -= 3; if (fc) { goto L_80B1F18; }
L_80B1F08: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B1E4Cu; goto out; } goto L_80B1E4C; } }
L_80B1F0C: cyc -= 3; { u32 sv = r9; u32 sh = sv >> 16; r0 = sh; }
L_80B1F10: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; w8(ea, r0); }
L_80B1F14: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1F18: cyc -= 3; r0 = 0x80u;
L_80B1F1C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; w8(ea, r0); }
L_80B1F20: cyc -= 3; { u32 base = r11; u32 ea = base + 0x14u; r13 = ldr32(ea); }
L_80B1F24: cyc -= 3; { u32 base = r11; u32 ea = base + 0x18u; pc = ldr32(ea) & ~1u; goto out; }
    pc = 0x80B1F28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9649(void)
{
    REGS();
    switch (pc) {
    case 0x80B1F28u: goto L_80B1F28;
    case 0x80B1F2Cu: goto L_80B1F2C;
    case 0x80B1F30u: goto L_80B1F30;
    case 0x80B1F34u: goto L_80B1F34;
    case 0x80B1F38u: goto L_80B1F38;
    case 0x80B1F3Cu: goto L_80B1F3C;
    case 0x80B1F40u: goto L_80B1F40;
    case 0x80B1F44u: goto L_80B1F44;
    case 0x80B1F48u: goto L_80B1F48;
    case 0x80B1F4Cu: goto L_80B1F4C;
    case 0x80B1F50u: goto L_80B1F50;
    case 0x80B1F54u: goto L_80B1F54;
    case 0x80B1F58u: goto L_80B1F58;
    case 0x80B1F5Cu: goto L_80B1F5C;
    case 0x80B1F60u: goto L_80B1F60;
    case 0x80B1F64u: goto L_80B1F64;
    case 0x80B1F68u: goto L_80B1F68;
    case 0x80B1F6Cu: goto L_80B1F6C;
    case 0x80B1F70u: goto L_80B1F70;
    case 0x80B1F74u: goto L_80B1F74;
    case 0x80B1F78u: goto L_80B1F78;
    case 0x80B1F7Cu: goto L_80B1F7C;
    case 0x80B1F80u: goto L_80B1F80;
    case 0x80B1F84u: goto L_80B1F84;
    case 0x80B1F88u: goto L_80B1F88;
    case 0x80B1F8Cu: goto L_80B1F8C;
    case 0x80B1F90u: goto L_80B1F90;
    case 0x80B1F94u: goto L_80B1F94;
    case 0x80B1F98u: goto L_80B1F98;
    case 0x80B1F9Cu: goto L_80B1F9C;
    case 0x80B1FA0u: goto L_80B1FA0;
    case 0x80B1FA4u: goto L_80B1FA4;
    case 0x80B1FA8u: goto L_80B1FA8;
    case 0x80B1FACu: goto L_80B1FAC;
    case 0x80B1FB0u: goto L_80B1FB0;
    case 0x80B1FB4u: goto L_80B1FB4;
    case 0x80B1FB8u: goto L_80B1FB8;
    case 0x80B1FBCu: goto L_80B1FBC;
    case 0x80B1FC0u: goto L_80B1FC0;
    case 0x80B1FC4u: goto L_80B1FC4;
    case 0x80B1FC8u: goto L_80B1FC8;
    case 0x80B1FCCu: goto L_80B1FCC;
    case 0x80B1FD0u: goto L_80B1FD0;
    case 0x80B1FD4u: goto L_80B1FD4;
    case 0x80B1FD8u: goto L_80B1FD8;
    case 0x80B1FDCu: goto L_80B1FDC;
    case 0x80B1FE0u: goto L_80B1FE0;
    case 0x80B1FE4u: goto L_80B1FE4;
    case 0x80B1FE8u: goto L_80B1FE8;
    case 0x80B1FECu: goto L_80B1FEC;
    case 0x80B1FF0u: goto L_80B1FF0;
    case 0x80B1FF4u: goto L_80B1FF4;
    case 0x80B1FF8u: goto L_80B1FF8;
    case 0x80B1FFCu: goto L_80B1FFC;
    case 0x80B2000u: goto L_80B2000;
    case 0x80B2004u: goto L_80B2004;
    case 0x80B2008u: goto L_80B2008;
    case 0x80B200Cu: goto L_80B200C;
    case 0x80B2010u: goto L_80B2010;
    case 0x80B2014u: goto L_80B2014;
    case 0x80B2018u: goto L_80B2018;
    case 0x80B201Cu: goto L_80B201C;
    case 0x80B2020u: goto L_80B2020;
    case 0x80B2024u: goto L_80B2024;
    case 0x80B2028u: goto L_80B2028;
    case 0x80B202Cu: goto L_80B202C;
    case 0x80B2030u: goto L_80B2030;
    case 0x80B2034u: goto L_80B2034;
    case 0x80B2038u: goto L_80B2038;
    case 0x80B203Cu: goto L_80B203C;
    case 0x80B2040u: goto L_80B2040;
    case 0x80B2044u: goto L_80B2044;
    case 0x80B2048u: goto L_80B2048;
    case 0x80B204Cu: goto L_80B204C;
    case 0x80B2050u: goto L_80B2050;
    case 0x80B2054u: goto L_80B2054;
    case 0x80B2058u: goto L_80B2058;
    case 0x80B205Cu: goto L_80B205C;
    case 0x80B2060u: goto L_80B2060;
    case 0x80B2064u: goto L_80B2064;
    case 0x80B2068u: goto L_80B2068;
    case 0x80B206Cu: goto L_80B206C;
    case 0x80B2070u: goto L_80B2070;
    case 0x80B2074u: goto L_80B2074;
    case 0x80B2078u: goto L_80B2078;
    case 0x80B207Cu: goto L_80B207C;
    case 0x80B2080u: goto L_80B2080;
    case 0x80B2084u: goto L_80B2084;
    default: goto bad;
    }
L_80B1F28: cyc -= 3; { u32 base = r0; u32 ea = base + 0x3Du; r6 = ldrsb(ea); }
L_80B1F2C: cyc -= 3; CMP(r6, 0x0u);
L_80B1F30: cyc -= 3; if (!fz && fn == fv) { { u32 base = r11; u32 ea = base + 0xEu; r6 = rd8(ea); } }
L_80B1F34: cyc -= 3; if (fz || fn != fv) { r6 = 0x0u; }
L_80B1F38: cyc -= 3; { u32 base = r0; u32 ea = base + 0x18u; r12 = ldr32(ea); }
L_80B1F3C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x60u; r9 = ldr16(ea); }
L_80B1F40: cyc -= 3; { u32 base = r0; u32 ea = base + 0x1Au; r5 = rd8(ea); }
L_80B1F44: cyc -= 3; r5 = r5 | r6;
L_80B1F48: cyc -= 3; r5 = r5 & 0xFu;
L_80B1F4C: cyc -= 3; { u32 sv = r5; u32 sh = sv << 12; r9 = r9 | sh; }
L_80B1F50: cyc -= 3; { u32 base = r0; u32 ea = base + 0x1Bu; r5 = rd8(ea); }
L_80B1F54: cyc -= 3; r5 = r5 & 0xC0u;
L_80B1F58: cyc -= 3; { u32 sv = r5; u32 sh = sv << 4; r9 = r9 | sh; }
L_80B1F5C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r6 = ldrsh(ea); }
L_80B1F60: cyc -= 3; { u32 base = r0; u32 ea = base + 0x62u; r5 = ldrsb(ea); }
L_80B1F64: cyc -= 3; r6 = r6 + r5;
L_80B1F68: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r7 = ldrsh(ea); }
L_80B1F6C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x36u; r5 = ldrsh(ea); }
L_80B1F70: cyc -= 3; r7 = r7 + r5;
L_80B1F74: cyc -= 3; { u32 base = r0; u32 ea = base + 0x63u; r5 = ldrsb(ea); }
L_80B1F78: cyc -= 3; r7 = r7 + r5;
L_80B1F7C: cyc -= 3; r5 = r12 & 0x3u;
L_80B1F80: cyc -= 3; CMP(r5, 0x2u);
L_80B1F84: cyc -= 3; if (fz) { goto L_80B1F98; }
L_80B1F88: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r5 = ldrsh(ea); }
L_80B1F8C: cyc -= 3; r6 = r6 - r5;
L_80B1F90: cyc -= 3; { u32 base = r11; u32 ea = base + 0x6u; r5 = ldrsh(ea); }
L_80B1F94: cyc -= 3; r7 = r7 - r5;
L_80B1F98: cyc -= 3; r8_ = 0x3E003F00u;
L_80B1F9C: cyc -= 3; r8_ = r8_ & r12;
L_80B1FA0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x2u; r5 = rd8(ea); }
L_80B1FA4: cyc -= 3; { u32 sv = r5; u32 sh = sv << 12; r8_ = r8_ | sh; }
L_80B1FA8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x5Bu; r5 = rd8(ea); }
L_80B1FAC: cyc -= 3; r5 = r5 ^ r12;
L_80B1FB0: cyc -= 3; r5 = r5 & 0xC0u;
L_80B1FB4: cyc -= 3; { u32 sv = r5; u32 sh = sv << 22; r8_ = r8_ | sh; }
L_80B1FB8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1FBC: cyc -= 3; r10 = r14;
L_80B1FC0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Cu; r0 = ldrsh(ea); }
L_80B1FC4: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Eu; r1 = ldrsh(ea); }
L_80B1FC8: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r2 = ldrsh(ea); }
L_80B1FCC: cyc -= 3; r0 = r0 - r2;
L_80B1FD0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x6u; r3 = ldrsh(ea); }
L_80B1FD4: cyc -= 3; r1 = r1 - r3;
L_80B1FD8: cyc -= 3; r2 = 0x0u;
L_80B1FDC: cyc -= 3; r3 = 0x0u;
L_80B1FE0: cyc -= 3; { r14 = 0x80B1FE4u; { pc = 0x80B20ECu; goto out; } }
L_80B1FE4: cyc -= 3; r5 = 0x0u;
L_80B1FE8: cyc -= 3; r4 = 0x3003DF8u;
L_80B1FEC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_80B1FF0: cyc -= 3; CMP(r0, 0x0u);
L_80B1FF4: cyc -= 3; if (fz) { goto L_80B2074; }
L_80B1FF8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r6 = ldrsh(ea); }
L_80B1FFC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r7 = ldrsh(ea); }
L_80B2000: cyc -= 3; { u32 base = r4; u32 ea = base + 0x4u; r3 = ldr32(ea); }
L_80B2004: cyc -= 3; CMP(r3, 0x0u);
L_80B2008: cyc -= 3; if (fz) { goto L_80B2024; }
L_80B200C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = ldrsb(ea); }
L_80B2010: cyc -= 3; r6 = r6 + r0;
L_80B2014: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r0 = ldrsb(ea); }
L_80B2018: cyc -= 3; r7 = r7 + r0;
L_80B201C: cyc -= 3; r3 = r3 + 0x2u;
L_80B2020: cyc -= 3; goto L_80B202C;
L_80B2024: cyc -= 3; { u32 base = r0; u32 ea = base + 0x48u; r3 = ldr32(ea); }
L_80B2028: cyc -= 3; r3 = r3 + 0x6u;
L_80B202C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r0 = ldrsh(ea); }
L_80B2030: cyc -= 3; r6 = r6 - r0;
L_80B2034: cyc -= 3; { u32 base = r11; u32 ea = base + 0x6u; r0 = ldrsh(ea); }
L_80B2038: cyc -= 3; r7 = r7 - r0;
L_80B203C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_80B2040: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r1 = rd8(ea); }
L_80B2044: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r2 = ldr32(ea); }
L_80B2048: cyc -= 3; r2 = r2 & 0x3u;
L_80B204C: cyc -= 3; { u32 sv = r2; u32 sh = sv << 28; r3 = sh; }
L_80B2050: cyc -= 3; { u32 sv = r2; fc = (sv >> 0) & 1; u32 sh = sv >> 1; r2 = sh; NZ(r2); }
L_80B2054: cyc -= 3; if (!fc) { r0 = 0x0u - r0; }
L_80B2058: cyc -= 3; if (fc) { r0 = r0 - 0x8u; }
L_80B205C: cyc -= 3; if (fz) { r1 = 0x0u - r1; }
L_80B2060: cyc -= 3; if (!fz) { r1 = r1 - 0x8u; }
L_80B2064: cyc -= 3; r0 = r0 + r6;
L_80B2068: cyc -= 3; r1 = r1 + r7;
L_80B206C: cyc -= 3; r2 = 0x0u;
L_80B2070: cyc -= 3; { r14 = 0x80B2074u; { pc = 0x80B20ECu; goto out; } }
L_80B2074: cyc -= 3; r4 = r4 + 0xCu;
L_80B2078: cyc -= 3; r5 = r5 + 0x1u;
L_80B207C: cyc -= 3; CMP(r5, 0x1Fu);
L_80B2080: cyc -= 3; if (!fc || fz) { { if (cyc <= 0) { pc = 0x80B1FECu; goto out; } goto L_80B1FEC; } }
L_80B2084: cyc -= 3; { pc = r10 & ~1u; goto out; }
    pc = 0x80B2088u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9650(void)
{
    REGS();
    switch (pc) {
    case 0x80B2088u: goto L_80B2088;
    case 0x80B208Cu: goto L_80B208C;
    case 0x80B2090u: goto L_80B2090;
    case 0x80B2094u: goto L_80B2094;
    case 0x80B2098u: goto L_80B2098;
    case 0x80B209Cu: goto L_80B209C;
    case 0x80B20A0u: goto L_80B20A0;
    case 0x80B20A4u: goto L_80B20A4;
    case 0x80B20A8u: goto L_80B20A8;
    case 0x80B20ACu: goto L_80B20AC;
    case 0x80B20B0u: goto L_80B20B0;
    case 0x80B20B4u: goto L_80B20B4;
    case 0x80B20B8u: goto L_80B20B8;
    case 0x80B20BCu: goto L_80B20BC;
    case 0x80B20C0u: goto L_80B20C0;
    case 0x80B20C4u: goto L_80B20C4;
    case 0x80B20C8u: goto L_80B20C8;
    case 0x80B20CCu: goto L_80B20CC;
    case 0x80B20D0u: goto L_80B20D0;
    case 0x80B20D4u: goto L_80B20D4;
    case 0x80B20D8u: goto L_80B20D8;
    case 0x80B20DCu: goto L_80B20DC;
    case 0x80B20E0u: goto L_80B20E0;
    case 0x80B20E4u: goto L_80B20E4;
    case 0x80B20E8u: goto L_80B20E8;
    default: goto bad;
    }
L_80B2088: cyc -= 3; { u32 base = r4; u32 ea = base + 0x48u; r5 = ldr32(ea); }
L_80B208C: cyc -= 3; CMP(r5, 0x0u);
L_80B2090: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B2094: cyc -= 3; { u32 base = r5; u32 ea = base + 0x6u; r0 = rd8(ea); }
L_80B2098: cyc -= 3; { u32 base = r5; u32 ea = base + 0x7u; r1 = rd8(ea); }
L_80B209C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r2 = ldr32(ea); }
L_80B20A0: cyc -= 3; r2 = r2 & 0x3u;
L_80B20A4: cyc -= 3; { u32 sv = r2; u32 sh = sv << 28; r3 = sh; }
L_80B20A8: cyc -= 3; { u32 sv = r2; fc = (sv >> 0) & 1; u32 sh = sv >> 1; r2 = sh; NZ(r2); }
L_80B20AC: cyc -= 3; if (!fc) { r0 = 0x0u - r0; }
L_80B20B0: cyc -= 3; if (fc) { r0 = r0 - 0x8u; }
L_80B20B4: cyc -= 3; if (fz) { r1 = 0x0u - r1; }
L_80B20B8: cyc -= 3; if (!fz) { r1 = r1 - 0x8u; }
L_80B20BC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r2 = ldrsb(ea); }
L_80B20C0: cyc -= 3; r0 = r6 + r0;
L_80B20C4: cyc -= 3; r0 = r0 + r2;
L_80B20C8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_80B20CC: cyc -= 3; r1 = r7 + r1;
L_80B20D0: cyc -= 3; r1 = r1 + r2;
L_80B20D4: cyc -= 3; r2 = r9;
L_80B20D8: cyc -= 3; { pc = 0x80B20ECu; goto out; }
L_80B20DC: cyc -= 3; r0 = r6;
L_80B20E0: cyc -= 3; r1 = r7;
L_80B20E4: cyc -= 3; r2 = r9;
L_80B20E8: cyc -= 3; r3 = 0x0u;
    pc = 0x80B20ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9651(void)
{
    REGS();
    switch (pc) {
    case 0x80B20ECu: goto L_80B20EC;
    case 0x80B20F0u: goto L_80B20F0;
    case 0x80B20F4u: goto L_80B20F4;
    case 0x80B20F8u: goto L_80B20F8;
    case 0x80B20FCu: goto L_80B20FC;
    case 0x80B2100u: goto L_80B2100;
    case 0x80B2104u: goto L_80B2104;
    case 0x80B2108u: goto L_80B2108;
    case 0x80B210Cu: goto L_80B210C;
    case 0x80B2110u: goto L_80B2110;
    case 0x80B2114u: goto L_80B2114;
    case 0x80B2118u: goto L_80B2118;
    case 0x80B211Cu: goto L_80B211C;
    case 0x80B2120u: goto L_80B2120;
    case 0x80B2124u: goto L_80B2124;
    case 0x80B2128u: goto L_80B2128;
    case 0x80B212Cu: goto L_80B212C;
    case 0x80B2130u: goto L_80B2130;
    case 0x80B2134u: goto L_80B2134;
    case 0x80B2138u: goto L_80B2138;
    case 0x80B213Cu: goto L_80B213C;
    case 0x80B2140u: goto L_80B2140;
    default: goto bad;
    }
L_80B20EC: cyc -= 3; r12 = r1 + 0x7u;
L_80B20F0: cyc -= 3; CMP(r12, 0xA8u);
L_80B20F4: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_80B20F8: cyc -= 3; r12 = r0 + 0x7u;
L_80B20FC: cyc -= 3; CMP(r12, 0xF8u);
L_80B2100: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_80B2104: cyc -= 3; r1 = r1 & 0xFFu;
L_80B2108: cyc -= 3; { u32 sv = r0; u32 sh = sv << 23; r0 = sh; }
L_80B210C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 7; r0 = r1 | sh; }
L_80B2110: cyc -= 3; r0 = r0 ^ r3;
L_80B2114: cyc -= 3; r1 = r2 & 0xC00u;
L_80B2118: cyc -= 3; r1 = r1 + 0xFFu;
L_80B211C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r3 = rd8(ea); }
L_80B2120: cyc -= 3; r12 = r11 + 0x20u;
L_80B2124: cyc -= 3; { u32 sv = r3; u32 sh = sv << 3; r12 = r12 + sh; }
L_80B2128: cyc -= 3; { u32 base = r12; u32 ea = base + 0x0u; w32(ea, r0); }
L_80B212C: cyc -= 3; { u32 base = r12; u32 ea = base + 0x4u; w16(ea, r1); }
L_80B2130: cyc -= 3; r3 = r3 + 0x1u;
L_80B2134: cyc -= 3; CMP(r3, 0x80u);
L_80B2138: cyc -= 3; if (fc) { { pc = 0x80B1F18u; goto out; } }
L_80B213C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; w8(ea, r3); }
L_80B2140: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B2144u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

