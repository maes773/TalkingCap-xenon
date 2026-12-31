#include "rec.h"

void eu_rec_5886(void)
{
    REGS();
    switch (pc) {
    case 0x807280Cu: goto L_807280C;
    case 0x8072820u: goto L_8072820;
    case 0x8072824u: goto L_8072824;
    default: goto bad;
    }
L_807280C: cyc -= 2; r1 = 0x811B31Cu;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8007820u;
cyc -= 2; { u32 t = r14 + 1614; r14 = 0x8072821u; pc = t & ~1u; goto out; }
L_8072820: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072830u; goto out; }
L_8072824: cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; { pc = 0x80728A8u; goto out; }
    pc = 0x8072828u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5887(void)
{
    REGS();
    switch (pc) {
    case 0x8072830u: goto L_8072830;
    case 0x8072836u: goto L_8072836;
    case 0x8072852u: goto L_8072852;
    default: goto bad;
    }
L_8072830: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x80728A8u; goto out; }
L_8072836: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; r0 ^= r5; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = 0x811B31Cu;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8007852u;
cyc -= 2; { u32 t = r14 + 1564; r14 = 0x8072853u; pc = t & ~1u; goto out; }
L_8072852: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807285E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_807285E: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r0 ^= r5; NZ(r0);
cyc -= 2; { pc = 0x80728A6u; goto out; }
    pc = 0x8072864u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5888(void)
{
    REGS();
    switch (pc) {
    case 0x807286Cu: goto L_807286C;
    case 0x8072888u: goto L_8072888;
    case 0x807288Cu: goto L_807288C;
    default: goto bad;
    }
L_807286C: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = 0x811B31Cu;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8007888u;
cyc -= 2; { u32 t = r14 + 1510; r14 = 0x8072889u; pc = t & ~1u; goto out; }
L_8072888: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807289Cu; goto out; }
L_807288C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x80728A0u; goto out; }
    pc = 0x8072892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5889(void)
{
    REGS();
    switch (pc) {
    case 0x807289Cu: goto L_807289C;
    case 0x80728A0u: goto L_80728A0;
    case 0x80728A6u: goto L_80728A6;
    case 0x80728A8u: goto L_80728A8;
    case 0x80728B4u: goto L_80728B4;
    case 0x80728BAu: goto L_80728BA;
    case 0x80728BCu: goto L_80728BC;
    case 0x80728C8u: goto L_80728C8;
    case 0x80728CCu: goto L_80728CC;
    case 0x80728E4u: goto L_80728E4;
    case 0x80728ECu: goto L_80728EC;
    case 0x80728F4u: goto L_80728F4;
    case 0x80728FCu: goto L_80728FC;
    case 0x8072900u: goto L_8072900;
    case 0x8072902u: goto L_8072902;
    case 0x8072904u: goto L_8072904;
    case 0x8072912u: goto L_8072912;
    case 0x8072916u: goto L_8072916;
    default: goto bad;
    }
L_807289C: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_80728A0: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
L_80728A6: cyc -= 2; w8(r4 + 20, r0);
L_80728A8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80728B6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E8B4u;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x80728B5u; pc = t & ~1u; goto out; }
L_80728B4: cyc -= 2; goto L_80728BA;
L_80728B6: cyc -= 2; r14 = 0x80788BAu;
cyc -= 2; { u32 t = r14 + 3962; r14 = 0x80728BBu; pc = t & ~1u; goto out; }
L_80728BA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80728BC: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038C8u;
cyc -= 2; { u32 t = r14 + 1940; r14 = 0x80728C9u; pc = t & ~1u; goto out; }
L_80728C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807294Cu; goto out; }
L_80728CC: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80728E6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038E4u;
cyc -= 2; { u32 t = r14 + 3346; r14 = 0x80728E5u; pc = t & ~1u; goto out; }
L_80728E4: cyc -= 2; goto L_80728EC;
L_80728E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038ECu;
cyc -= 2; { u32 t = r14 + 3310; r14 = 0x80728EDu; pc = t & ~1u; goto out; }
L_80728EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80078F4u;
cyc -= 2; { u32 t = r14 + 3892; r14 = 0x80728F5u; pc = t & ~1u; goto out; }
L_80728F4: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807291Cu; goto out; }
L_80728FC: cyc -= 2; r14 = 0x8008900u;
cyc -= 2; { u32 t = r14 + 698; r14 = 0x8072901u; pc = t & ~1u; goto out; }
L_8072900: cyc -= 2; CMP(r0, 0x0u);
L_8072902: cyc -= 2; if (fz) { pc = 0x807294Cu; goto out; }
L_8072904: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r5 + 17, r0);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807294Cu; goto out; }
L_8072912: cyc -= 2; r14 = 0x8078916u;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x8072917u; pc = t & ~1u; goto out; }
L_8072916: cyc -= 2; { pc = 0x807294Cu; goto out; }
    pc = 0x8072918u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5890(void)
{
    REGS();
    switch (pc) {
    case 0x807291Cu: goto L_807291C;
    case 0x8072926u: goto L_8072926;
    default: goto bad;
    }
L_807291C: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072930u; goto out; }
L_8072926: cyc -= 2; r0 = 0x424u;
cyc -= 2; { pc = 0x8072934u; goto out; }
    pc = 0x807292Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5891(void)
{
    REGS();
    switch (pc) {
    case 0x8072930u: goto L_8072930;
    case 0x8072934u: goto L_8072934;
    case 0x807294Cu: goto L_807294C;
    default: goto bad;
    }
L_8072930: cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8072934: cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; r14 = 0x80A294Cu;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x807294Du; pc = t & ~1u; goto out; }
L_807294C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807294Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5892(void)
{
    REGS();
    switch (pc) {
    case 0x8072950u: goto L_8072950;
    case 0x8072966u: goto L_8072966;
    case 0x807296Eu: goto L_807296E;
    case 0x8072970u: goto L_8072970;
    case 0x8072978u: goto L_8072978;
    case 0x8072990u: goto L_8072990;
    case 0x80729A2u: goto L_80729A2;
    case 0x80729B0u: goto L_80729B0;
    default: goto bad;
    }
L_8072950: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8072968;
cyc -= 2; r14 = 0x8078966u;
cyc -= 2; { u32 t = r14 + 738; r14 = 0x8072967u; pc = t & ~1u; goto out; }
L_8072966: cyc -= 2; goto L_807296E;
L_8072968: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x800396Eu;
cyc -= 2; { u32 t = r14 + 2530; r14 = 0x807296Fu; pc = t & ~1u; goto out; }
L_807296E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8072970: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8077978u;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x8072979u; pc = t & ~1u; goto out; }
L_8072978: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80729C2;
cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8079990u;
cyc -= 2; { u32 t = r14 + 644; r14 = 0x8072991u; pc = t & ~1u; goto out; }
L_8072990: cyc -= 2; w8(r6 + 18, r0);
cyc -= 2; r1 = 0x811B32Cu;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80009A2u;
cyc -= 2; { u32 t = r14 + 1434; r14 = 0x80729A3u; pc = t & ~1u; goto out; }
L_80729A2: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x42u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80729C2;
cyc -= 2; r14 = 0x80789B0u;
cyc -= 2; { u32 t = r14 + 852; r14 = 0x80729B1u; pc = t & ~1u; goto out; }
L_80729B0: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80729C2;
cyc -= 2; r0 = 0x1Du; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; w16(r4 + 48, r1);
cyc -= 2; r0 = 0x2CFu;
cyc -= 2; w16(r6 + 8, r0);
L_80729C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80729C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5893(void)
{
    REGS();
    switch (pc) {
    case 0x80729D0u: goto L_80729D0;
    case 0x80729DEu: goto L_80729DE;
    case 0x80729EAu: goto L_80729EA;
    case 0x80729EEu: goto L_80729EE;
    default: goto bad;
    }
L_80729D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 18);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1Eu);
cyc -= 2; if (fz) { pc = 0x80729F4u; goto out; }
L_80729DE: cyc -= 2; CMP(r1, 0x1Eu);
cyc -= 2; if (fn != fv) goto L_80729EA;
cyc -= 2; CMP(r1, 0x2Cu);
cyc -= 2; if (!fz && fn == fv) goto L_80729EA;
cyc -= 2; CMP(r1, 0x2Au);
cyc -= 2; if (fn == fv) { pc = 0x80729F4u; goto out; }
L_80729EA: cyc -= 2; r14 = 0x80789EEu;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x80729EFu; pc = t & ~1u; goto out; }
L_80729EE: cyc -= 2; { pc = 0x8072AC8u; goto out; }
    pc = 0x80729F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5894(void)
{
    REGS();
    switch (pc) {
    case 0x80729F4u: goto L_80729F4;
    case 0x8072A02u: goto L_8072A02;
    case 0x8072A0Eu: goto L_8072A0E;
    case 0x8072A1Au: goto L_8072A1A;
    case 0x8072A20u: goto L_8072A20;
    case 0x8072A3Eu: goto L_8072A3E;
    default: goto bad;
    }
L_80729F4: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
L_8072A02: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r1 = rd8(r2 + 13);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8072AAEu; goto out; }
L_8072A0E: cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_8072A1A;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fz) { pc = 0x8072A44u; goto out; }
L_8072A1A: cyc -= 2; r0 = rd8(r2 + 18);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fz) { pc = 0x8072AC8u; goto out; }
L_8072A20: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8072A34;
cyc -= 2; r0 = 0xB5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; goto L_8072A36;
L_8072A34: cyc -= 2; r0 = 0x2D5u;
L_8072A36: cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8072A3Eu;
cyc -= 2; { u32 t = r14 + 146; r14 = 0x8072A3Fu; pc = t & ~1u; goto out; }
L_8072A3E: cyc -= 2; { pc = 0x8072AA6u; goto out; }
    pc = 0x8072A40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5895(void)
{
    REGS();
    switch (pc) {
    case 0x8072A44u: goto L_8072A44;
    case 0x8072A64u: goto L_8072A64;
    case 0x8072A68u: goto L_8072A68;
    case 0x8072A76u: goto L_8072A76;
    default: goto bad;
    }
L_8072A44: cyc -= 2; r0 = rd8(r2 + 18);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz) goto L_8072A5C;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8072A5C;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_8072A5C: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
L_8072A64: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072A88u; goto out; }
L_8072A68: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072A80u; goto out; }
L_8072A76: cyc -= 2; r0 = 0x2D1u;
cyc -= 2; { pc = 0x8072AA4u; goto out; }
    pc = 0x8072A7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5896(void)
{
    REGS();
    switch (pc) {
    case 0x8072A80u: goto L_8072A80;
    default: goto bad;
    }
L_8072A80: cyc -= 2; r0 = 0x2D2u;
cyc -= 2; { pc = 0x8072AA4u; goto out; }
    pc = 0x8072A84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5897(void)
{
    REGS();
    switch (pc) {
    case 0x8072A88u: goto L_8072A88;
    case 0x8072A96u: goto L_8072A96;
    default: goto bad;
    }
L_8072A88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072AA0u; goto out; }
L_8072A96: cyc -= 2; r0 = 0x2CFu;
cyc -= 2; { pc = 0x8072AA4u; goto out; }
    pc = 0x8072A9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5898(void)
{
    REGS();
    switch (pc) {
    case 0x8072AA0u: goto L_8072AA0;
    case 0x8072AA4u: goto L_8072AA4;
    case 0x8072AA6u: goto L_8072AA6;
    case 0x8072AAEu: goto L_8072AAE;
    case 0x8072AC8u: goto L_8072AC8;
    default: goto bad;
    }
L_8072AA0: cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072AA4: cyc -= 2; w16(r3 + 8, r0);
L_8072AA6: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_8072AC8;
L_8072AAE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8072AC4;
cyc -= 2; r0 = 0xB5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; goto L_8072AC8;
L_8072AC4: cyc -= 2; r0 = 0x2D5u;
cyc -= 2; w16(r3 + 8, r0);
L_8072AC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072ACAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5899(void)
{
    REGS();
    switch (pc) {
    case 0x8072AD0u: goto L_8072AD0;
    case 0x8072AFAu: goto L_8072AFA;
    case 0x8072AFEu: goto L_8072AFE;
    case 0x8072B02u: goto L_8072B02;
    case 0x8072B1Au: goto L_8072B1A;
    case 0x8072B1Eu: goto L_8072B1E;
    case 0x8072B22u: goto L_8072B22;
    case 0x8072B2Eu: goto L_8072B2E;
    case 0x8072B32u: goto L_8072B32;
    default: goto bad;
    }
L_8072AD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = 0x811B334u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r14 = 0x8078AFAu;
cyc -= 2; { u32 t = r14 + 3386; r14 = 0x8072AFBu; pc = t & ~1u; goto out; }
L_8072AFA: cyc -= 2; r14 = 0x8018AFEu;
cyc -= 2; { u32 t = r14 + 3446; r14 = 0x8072AFFu; pc = t & ~1u; goto out; }
L_8072AFE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8072BE0u; goto out; }
L_8072B02: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 6);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; r0 = rd8(r0 + 18);
cyc -= 2; CMP(r0, 0x2Au);
cyc -= 2; if (fz) goto L_8072B1A;
cyc -= 2; CMP(r0, 0x2Cu);
cyc -= 2; if (fz) goto L_8072B1A;
cyc -= 2; r14 = 0x8079B1Au;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x8072B1Bu; pc = t & ~1u; goto out; }
L_8072B1A: cyc -= 2; r14 = 0x8077B1Eu;
cyc -= 2; { u32 t = r14 + 3594; r14 = 0x8072B1Fu; pc = t & ~1u; goto out; }
L_8072B1E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8072BE0u; goto out; }
L_8072B22: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 18);
cyc -= 2; SUBS(r0, r0, 0x19u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fc && !fz) { pc = 0x8072BB4u; goto out; }
L_8072B2E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8072B44u;
L_8072B32: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8072B38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5900(void)
{
    REGS();
    switch (pc) {
    case 0x8072B94u: goto L_8072B94;
    case 0x8072BA8u: goto L_8072BA8;
    case 0x8072BAEu: goto L_8072BAE;
    case 0x8072BB2u: goto L_8072BB2;
    case 0x8072BB4u: goto L_8072BB4;
    case 0x8072BB8u: goto L_8072BB8;
    case 0x8072BBAu: goto L_8072BBA;
    case 0x8072BC0u: goto L_8072BC0;
    case 0x8072BD2u: goto L_8072BD2;
    case 0x8072BD6u: goto L_8072BD6;
    case 0x8072BE0u: goto L_8072BE0;
    default: goto bad;
    }
L_8072B94: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 10) & 1; r1 = v << 22; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; goto L_8072BBA;
L_8072BA8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8073BAEu;
cyc -= 2; { u32 t = r14 + 1686; r14 = 0x8072BAFu; pc = t & ~1u; goto out; }
L_8072BAE: cyc -= 2; r14 = 0x8078BB2u;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x8072BB3u; pc = t & ~1u; goto out; }
L_8072BB2: cyc -= 2; goto L_8072BE0;
L_8072BB4: cyc -= 2; r14 = 0x8078BB8u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x8072BB9u; pc = t & ~1u; goto out; }
L_8072BB8: cyc -= 2; goto L_8072BE0;
L_8072BBA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BC0u;
cyc -= 2; { u32 t = r14 + 1936; r14 = 0x8072BC1u; pc = t & ~1u; goto out; }
L_8072BC0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8072BE0;
cyc -= 2; r14 = 0x8079BD2u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x8072BD3u; pc = t & ~1u; goto out; }
L_8072BD2: cyc -= 2; r14 = 0x8077BD6u;
cyc -= 2; { u32 t = r14 + 3410; r14 = 0x8072BD7u; pc = t & ~1u; goto out; }
L_8072BD6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8072BE0;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
L_8072BE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072BE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5901(void)
{
    REGS();
    switch (pc) {
    case 0x8072BE4u: goto L_8072BE4;
    case 0x8072BF8u: goto L_8072BF8;
    case 0x8072C08u: goto L_8072C08;
    default: goto bad;
    }
L_8072BE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x805DBF8u;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x8072BF9u; pc = t & ~1u; goto out; }
L_8072BF8: cyc -= 2; r1 = 0x811B340u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C08u;
cyc -= 2; { u32 t = r14 + 820; r14 = 0x8072C09u; pc = t & ~1u; goto out; }
L_8072C08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072C0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5902(void)
{
    REGS();
    switch (pc) {
    case 0x8072C14u: goto L_8072C14;
    case 0x8072C48u: goto L_8072C48;
    default: goto bad;
    }
L_8072C14: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; r5 = 0x10u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r7 = 0x8u; NZ(r7);
cyc -= 2; r0 |= r7; NZ(r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; w16(r4 + 44, r2);
cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8072C54u; goto out; }
L_8072C48: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { pc = 0x8072CD6u; goto out; }
    pc = 0x8072C4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5903(void)
{
    REGS();
    switch (pc) {
    case 0x8072C54u: goto L_8072C54;
    case 0x8072C7Au: goto L_8072C7A;
    case 0x8072C86u: goto L_8072C86;
    case 0x8072CA4u: goto L_8072CA4;
    default: goto bad;
    }
L_8072C54: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x70u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1C7Au;
cyc -= 2; { u32 t = r14 + 1322; r14 = 0x8072C7Bu; pc = t & ~1u; goto out; }
L_8072C7A: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) { pc = 0x8072CACu; goto out; }
L_8072C86: cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; w8(r4 + 21, r7);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x187u;
cyc -= 2; r14 = 0x80A1CA4u;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x8072CA5u; pc = t & ~1u; goto out; }
L_8072CA4: cyc -= 2; { pc = 0x8072CD0u; goto out; }
    pc = 0x8072CA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5904(void)
{
    REGS();
    switch (pc) {
    case 0x8072CACu: goto L_8072CAC;
    case 0x8072CD0u: goto L_8072CD0;
    case 0x8072CD6u: goto L_8072CD6;
    case 0x8072CE2u: goto L_8072CE2;
    default: goto bad;
    }
L_8072CAC: cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xFu);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0xC4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1CD0u;
cyc -= 2; { u32 t = r14 + 3504; r14 = 0x8072CD1u; pc = t & ~1u; goto out; }
L_8072CD0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8065CD6u;
cyc -= 2; { u32 t = r14 + 2942; r14 = 0x8072CD7u; pc = t & ~1u; goto out; }
L_8072CD6: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072CF0u; goto out; }
L_8072CE2: cyc -= 2; r0 = 0x404u;
cyc -= 2; { pc = 0x8072CF4u; goto out; }
    pc = 0x8072CE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5905(void)
{
    REGS();
    switch (pc) {
    case 0x8072CF0u: goto L_8072CF0;
    case 0x8072CF4u: goto L_8072CF4;
    case 0x8072D00u: goto L_8072D00;
    case 0x8072D04u: goto L_8072D04;
    default: goto bad;
    }
L_8072CF0: cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8072CF4: cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r14 = 0x8078D00u;
cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8072D01u; pc = t & ~1u; goto out; }
L_8072D00: cyc -= 2; r14 = 0x8076D04u;
cyc -= 2; { u32 t = r14 + 2132; r14 = 0x8072D05u; pc = t & ~1u; goto out; }
L_8072D04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072D06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5906(void)
{
    REGS();
    switch (pc) {
    case 0x8072D0Cu: goto L_8072D0C;
    case 0x8072D14u: goto L_8072D14;
    case 0x8072D1Au: goto L_8072D1A;
    case 0x8072D28u: goto L_8072D28;
    case 0x8072D2Au: goto L_8072D2A;
    case 0x8072D40u: goto L_8072D40;
    case 0x8072D4Au: goto L_8072D4A;
    case 0x8072D50u: goto L_8072D50;
    default: goto bad;
    }
L_8072D0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003D14u;
cyc -= 2; { u32 t = r14 + 1596; r14 = 0x8072D15u; pc = t & ~1u; goto out; }
L_8072D14: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFD1Au;
cyc -= 2; { u32 t = r14 + 1510; r14 = 0x8072D1Bu; pc = t & ~1u; goto out; }
L_8072D1A: cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (fz) goto L_8072D2A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806ED28u;
cyc -= 2; { u32 t = r14 + 948; r14 = 0x8072D29u; pc = t & ~1u; goto out; }
L_8072D28: cyc -= 2; { pc = 0x8072D64u; goto out; }
L_8072D2A: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w16(r4 + 48, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x70u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1D40u;
cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8072D41u; pc = t & ~1u; goto out; }
L_8072D40: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) { pc = 0x8072D5Cu; goto out; }
L_8072D4A: cyc -= 2; r0 = 0x187u;
cyc -= 2; r14 = 0x80A1D50u;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x8072D51u; pc = t & ~1u; goto out; }
L_8072D50: cyc -= 2; { pc = 0x8072D64u; goto out; }
    pc = 0x8072D52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5907(void)
{
    REGS();
    switch (pc) {
    case 0x8072D5Cu: goto L_8072D5C;
    case 0x8072D64u: goto L_8072D64;
    default: goto bad;
    }
L_8072D5C: cyc -= 2; r0 = 0xC4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1D64u;
cyc -= 2; { u32 t = r14 + 3356; r14 = 0x8072D65u; pc = t & ~1u; goto out; }
L_8072D64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072D66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5908(void)
{
    REGS();
    switch (pc) {
    case 0x8072D68u: goto L_8072D68;
    case 0x8072D70u: goto L_8072D70;
    case 0x8072D7Au: goto L_8072D7A;
    default: goto bad;
    }
L_8072D68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003D70u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8072D71u; pc = t & ~1u; goto out; }
L_8072D70: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) { pc = 0x8072D84u; goto out; }
L_8072D7A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8072D86u; goto out; }
    pc = 0x8072D7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5909(void)
{
    REGS();
    switch (pc) {
    case 0x8072D84u: goto L_8072D84;
    case 0x8072D86u: goto L_8072D86;
    case 0x8072D92u: goto L_8072D92;
    case 0x8072D9Cu: goto L_8072D9C;
    default: goto bad;
    }
L_8072D84: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_8072D86: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) { pc = 0x8072DC2u; goto out; }
L_8072D92: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) { pc = 0x8072DA8u; goto out; }
L_8072D9C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; { pc = 0x8072DB8u; goto out; }
    pc = 0x8072DA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5910(void)
{
    REGS();
    switch (pc) {
    case 0x8072DA8u: goto L_8072DA8;
    case 0x8072DB8u: goto L_8072DB8;
    case 0x8072DC0u: goto L_8072DC0;
    case 0x8072DC2u: goto L_8072DC2;
    case 0x8072DCCu: goto L_8072DCC;
    case 0x8072DD4u: goto L_8072DD4;
    default: goto bad;
    }
L_8072DA8: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fc || fz) goto L_8072DBA;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_8072DB8: cyc -= 2; w8(r4 + 21, r0);
L_8072DBA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EDC0u;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x8072DC1u; pc = t & ~1u; goto out; }
L_8072DC0: cyc -= 2; { pc = 0x8072DF2u; goto out; }
L_8072DC2: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072DE0u; goto out; }
L_8072DCC: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; r14 = 0x8077DD4u;
cyc -= 2; { u32 t = r14 + 3604; r14 = 0x8072DD5u; pc = t & ~1u; goto out; }
L_8072DD4: cyc -= 2; { pc = 0x8072DF2u; goto out; }
    pc = 0x8072DD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5911(void)
{
    REGS();
    switch (pc) {
    case 0x8072DE0u: goto L_8072DE0;
    case 0x8072DF2u: goto L_8072DF2;
    default: goto bad;
    }
L_8072DE0: cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 4, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 11, r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804EDF2u;
cyc -= 2; { u32 t = r14 + 3742; r14 = 0x8072DF3u; pc = t & ~1u; goto out; }
L_8072DF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072DF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5912(void)
{
    REGS();
    switch (pc) {
    case 0x8072DF8u: goto L_8072DF8;
    case 0x8072E00u: goto L_8072E00;
    case 0x8072E1Cu: goto L_8072E1C;
    case 0x8072E30u: goto L_8072E30;
    case 0x8072E38u: goto L_8072E38;
    case 0x8072E3Eu: goto L_8072E3E;
    case 0x8072E54u: goto L_8072E54;
    default: goto bad;
    }
L_8072DF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003E00u;
cyc -= 2; { u32 t = r14 + 1360; r14 = 0x8072E01u; pc = t & ~1u; goto out; }
L_8072E00: cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_8072E38;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8072E38;
cyc -= 2; r14 = 0x805DE1Cu;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8072E1Du; pc = t & ~1u; goto out; }
L_8072E1C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8072E32;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8079E30u;
cyc -= 2; { u32 t = r14 + 1720; r14 = 0x8072E31u; pc = t & ~1u; goto out; }
L_8072E30: cyc -= 2; goto L_8072E38;
L_8072E32: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8079E38u;
cyc -= 2; { u32 t = r14 + 1652; r14 = 0x8072E39u; pc = t & ~1u; goto out; }
L_8072E38: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EE3Eu;
cyc -= 2; { u32 t = r14 + 670; r14 = 0x8072E3Fu; pc = t & ~1u; goto out; }
L_8072E3E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8072E54;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; r14 = 0x8077E54u;
cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8072E55u; pc = t & ~1u; goto out; }
L_8072E54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072E56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5913(void)
{
    REGS();
    switch (pc) {
    case 0x8072E5Cu: goto L_8072E5C;
    case 0x8072E64u: goto L_8072E64;
    case 0x8072E6Cu: goto L_8072E6C;
    case 0x8072E9Au: goto L_8072E9A;
    default: goto bad;
    }
L_8072E5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8077E64u;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x8072E65u; pc = t & ~1u; goto out; }
L_8072E64: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8072E9A;
cyc -= 2; r14 = 0x8078E6Cu;
cyc -= 2; { u32 t = r14 + 3448; r14 = 0x8072E6Du; pc = t & ~1u; goto out; }
L_8072E6C: cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x811B350u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000E9Au;
cyc -= 2; { u32 t = r14 + 162; r14 = 0x8072E9Bu; pc = t & ~1u; goto out; }
L_8072E9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072E9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5914(void)
{
    REGS();
    switch (pc) {
    case 0x8072EA4u: goto L_8072EA4;
    case 0x8072EE8u: goto L_8072EE8;
    case 0x8072EECu: goto L_8072EEC;
    default: goto bad;
    }
L_8072EA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; w8(r5 + 2, r1);
cyc -= 2; r0 = 0xFFFF0000u;
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w32(r4 + 124, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = ldr32(r5 + 48);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = v << 17; NZ(r2); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8072EE8;
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r5 + 48, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x61u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1EE8u;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x8072EE9u; pc = t & ~1u; goto out; }
L_8072EE8: cyc -= 2; r14 = 0x8076EECu;
cyc -= 2; { u32 t = r14 + 1644; r14 = 0x8072EEDu; pc = t & ~1u; goto out; }
L_8072EEC: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_8072EFC;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8072F04;
L_8072EFC: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_8072F04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072F06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5915(void)
{
    REGS();
    switch (pc) {
    case 0x8072F10u: goto L_8072F10;
    case 0x8072F1Au: goto L_8072F1A;
    default: goto bad;
    }
L_8072F10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xFFFFF000u;
cyc -= 2; r14 = 0x8003F1Au;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x8072F1Bu; pc = t & ~1u; goto out; }
L_8072F1A: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_8072F2A;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8072F36;
L_8072F2A: cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
L_8072F36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072F38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5916(void)
{
    REGS();
    switch (pc) {
    case 0x8072F40u: goto L_8072F40;
    case 0x8072F58u: goto L_8072F58;
    case 0x8072FB2u: goto L_8072FB2;
    case 0x8072FB8u: goto L_8072FB8;
    default: goto bad;
    }
L_8072F40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8072F52;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8072F52: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F58u;
cyc -= 2; { u32 t = r14 + 260; r14 = 0x8072F59u; pc = t & ~1u; goto out; }
L_8072F58: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8072FB2;
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_8072FB2;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x87u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0xE1u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w16(r0 + 8, r1);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8072FB2;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xA9u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1FB2u;
cyc -= 2; { u32 t = r14 + 2766; r14 = 0x8072FB3u; pc = t & ~1u; goto out; }
L_8072FB2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FB8u;
cyc -= 2; { u32 t = r14 + 920; r14 = 0x8072FB9u; pc = t & ~1u; goto out; }
L_8072FB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072FBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5917(void)
{
    REGS();
    switch (pc) {
    case 0x8072FC0u: goto L_8072FC0;
    case 0x8072FFCu: goto L_8072FFC;
    case 0x8073008u: goto L_8073008;
    case 0x807300Eu: goto L_807300E;
    default: goto bad;
    }
L_8072FC0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8072FFC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_8072FFC;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8072FFC;
cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807301Cu; goto out; }
L_8072FFC: cyc -= 2; r0 = rd8(r6 + 2);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r6 + 2, r1);
cyc -= 2; r14 = 0x8078008u;
cyc -= 2; { u32 t = r14 + 3136; r14 = 0x8073009u; pc = t & ~1u; goto out; }
L_8073008: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807300Eu;
cyc -= 2; { u32 t = r14 + 818; r14 = 0x807300Fu; pc = t & ~1u; goto out; }
L_807300E: cyc -= 2; r0 = 0xE6u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r6 + 8, r0);
cyc -= 2; { pc = 0x80731D0u; goto out; }
    pc = 0x8073016u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5918(void)
{
    REGS();
    switch (pc) {
    case 0x807301Cu: goto L_807301C;
    case 0x8073022u: goto L_8073022;
    case 0x807302Au: goto L_807302A;
    case 0x807302Eu: goto L_807302E;
    default: goto bad;
    }
L_807301C: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; r1 = 0x1u; NZ(r1);
L_8073022: cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807902Au;
cyc -= 2; { u32 t = r14 + 3322; r14 = 0x807302Bu; pc = t & ~1u; goto out; }
L_807302A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807304Cu; goto out; }
L_807302E: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; { pc = 0x80731D0u; goto out; }
    pc = 0x8073048u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5919(void)
{
    REGS();
    switch (pc) {
    case 0x807304Cu: goto L_807304C;
    case 0x8073054u: goto L_8073054;
    default: goto bad;
    }
L_807304C: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) { pc = 0x8073060u; goto out; }
L_8073054: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { pc = 0x8073062u; goto out; }
    pc = 0x807305Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5920(void)
{
    REGS();
    switch (pc) {
    case 0x8073060u: goto L_8073060;
    case 0x8073062u: goto L_8073062;
    case 0x8073072u: goto L_8073072;
    case 0x8073078u: goto L_8073078;
    case 0x8073084u: goto L_8073084;
    default: goto bad;
    }
L_8073060: cyc -= 2; w16(r4 + 36, r5);
L_8073062: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r1 = rd8(r3 + 13);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8073096u; goto out; }
L_8073072: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x8073096u; goto out; }
L_8073078: cyc -= 2; r1 = rd8(r3 + 13);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8073090u; goto out; }
L_8073084: cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; { pc = 0x8073094u; goto out; }
    pc = 0x807308Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5921(void)
{
    REGS();
    switch (pc) {
    case 0x8073090u: goto L_8073090;
    case 0x8073094u: goto L_8073094;
    case 0x8073096u: goto L_8073096;
    case 0x80730A4u: goto L_80730A4;
    case 0x80730B2u: goto L_80730B2;
    case 0x80730FEu: goto L_80730FE;
    case 0x8073100u: goto L_8073100;
    case 0x8073106u: goto L_8073106;
    case 0x807310Eu: goto L_807310E;
    case 0x8073114u: goto L_8073114;
    case 0x807311Cu: goto L_807311C;
    default: goto bad;
    }
L_8073090: cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x20u);
L_8073094: cyc -= 2; w32(r2 + 0, r0);
L_8073096: cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r14 = 0x80790A4u;
cyc -= 2; { u32 t = r14 + 1936; r14 = 0x80730A5u; pc = t & ~1u; goto out; }
L_80730A4: cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80730B8;
cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80730B2: cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r1 &= r0; NZ(r1);
L_80730B8: cyc -= 2; SUBS(r0, r3, 0x7u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) goto L_80730C2;
cyc -= 2; SUBS(r3, r2, 0x2u);
cyc -= 2; goto L_80730CA;
L_80730C2: cyc -= 2; ADDS(r0, r3, 0x7u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) goto L_80730D0;
cyc -= 2; ADDS(r3, r2, 0x2u);
L_80730CA: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; goto L_80730D2;
L_80730D0: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80730D2: cyc -= 2; r0 = 0x87u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; CMP(r3, r1);
cyc -= 2; if (fz) goto L_80730E4;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 0, r0);
L_80730E4: cyc -= 2; w8(r4 + 20, r3);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r2 = rd8(r1 + 13);
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
cyc -= 2; r6 = r12;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073106;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_80730FE: cyc -= 2; if (!fz) { pc = 0x8073172u; goto out; }
L_8073100: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) { pc = 0x8073172u; goto out; }
L_8073106: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8073136u; goto out; }
L_807310E: cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fz) { pc = 0x8073136u; goto out; }
L_8073114: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 ^= r3; NZ(r0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) { pc = 0x8073124u; goto out; }
L_807311C: cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; { pc = 0x8073136u; goto out; }
    pc = 0x8073120u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5922(void)
{
    REGS();
    switch (pc) {
    case 0x8073124u: goto L_8073124;
    case 0x8073136u: goto L_8073136;
    case 0x8073144u: goto L_8073144;
    case 0x807314Cu: goto L_807314C;
    case 0x8073154u: goto L_8073154;
    default: goto bad;
    }
L_8073124: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_8073136;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_8073136: cyc -= 2; r1 = 0x811B370u;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r6 + 8);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8073168u; goto out; }
L_8073144: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) { pc = 0x8073160u; goto out; }
L_807314C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8004154u;
cyc -= 2; { u32 t = r14 + 510; r14 = 0x8073155u; pc = t & ~1u; goto out; }
L_8073154: cyc -= 2; { pc = 0x807316Au; goto out; }
    pc = 0x8073156u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5923(void)
{
    REGS();
    switch (pc) {
    case 0x8073160u: goto L_8073160;
    case 0x8073166u: goto L_8073166;
    case 0x8073168u: goto L_8073168;
    case 0x807316Au: goto L_807316A;
    case 0x8073172u: goto L_8073172;
    case 0x807318Eu: goto L_807318E;
    case 0x8073194u: goto L_8073194;
    default: goto bad;
    }
L_8073160: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004166u;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x8073167u; pc = t & ~1u; goto out; }
L_8073166: cyc -= 2; goto L_807316A;
L_8073168: cyc -= 2; w16(r6 + 8, r0);
L_807316A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; { pc = 0x807319Eu; goto out; }
L_8073172: cyc -= 2; r2 = r12;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x811B378u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r6 + 8);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x807319Cu; goto out; }
L_807318E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004194u;
cyc -= 2; { u32 t = r14 + 444; r14 = 0x8073195u; pc = t & ~1u; goto out; }
L_8073194: cyc -= 2; { pc = 0x807319Eu; goto out; }
    pc = 0x8073196u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5924(void)
{
    REGS();
    switch (pc) {
    case 0x807319Cu: goto L_807319C;
    case 0x807319Eu: goto L_807319E;
    case 0x80731ACu: goto L_80731AC;
    case 0x80731BAu: goto L_80731BA;
    default: goto bad;
    }
L_807319C: cyc -= 2; w16(r6 + 8, r0);
L_807319E: cyc -= 2; r0 = ldr32(r4 + 124);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w32(r4 + 124, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x80731C0u; goto out; }
L_80731AC: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 2);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r14 = 0x80781BAu;
cyc -= 2; { u32 t = r14 + 2702; r14 = 0x80731BBu; pc = t & ~1u; goto out; }
L_80731BA: cyc -= 2; { pc = 0x80731D0u; goto out; }
    pc = 0x80731BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5925(void)
{
    REGS();
    switch (pc) {
    case 0x80731C0u: goto L_80731C0;
    case 0x80731C8u: goto L_80731C8;
    case 0x80731D0u: goto L_80731D0;
    default: goto bad;
    }
L_80731C0: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x80001C8u;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x80731C9u; pc = t & ~1u; goto out; }
L_80731C8: cyc -= 2; r2 = 0xFFF8u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w16(r4 + 54, r1);
L_80731D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80731D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5926(void)
{
    REGS();
    switch (pc) {
    case 0x80731D8u: goto L_80731D8;
    case 0x80731F8u: goto L_80731F8;
    case 0x8073200u: goto L_8073200;
    case 0x8073206u: goto L_8073206;
    case 0x807322Eu: goto L_807322E;
    case 0x8073240u: goto L_8073240;
    default: goto bad;
    }
L_80731D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = ldr16(r2 + 54);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_80731F0;
cyc -= 2; SUBS(r0, r3, 0x1u);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; goto L_80731F6;
L_80731F0: cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 13, r0);
L_80731F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80731F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004200u;
cyc -= 2; { u32 t = r14 + 336; r14 = 0x8073201u; pc = t & ~1u; goto out; }
L_8073200: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E206u;
cyc -= 2; { u32 t = r14 + 3798; r14 = 0x8073207u; pc = t & ~1u; goto out; }
L_8073206: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0x98u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807321E;
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; goto L_8073220;
L_807321E: cyc -= 2; r1 = ldr16(r4 + 50);
L_8073220: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_8073240;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800022Eu;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x807322Fu; pc = t & ~1u; goto out; }
L_807322E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073240;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 2);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r14 = 0x8078240u;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x8073241u; pc = t & ~1u; goto out; }
L_8073240: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5927(void)
{
    REGS();
    switch (pc) {
    case 0x8073248u: goto L_8073248;
    case 0x8073282u: goto L_8073282;
    case 0x807328Cu: goto L_807328C;
    default: goto bad;
    }
L_8073248: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073266;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
L_8073266: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x811B380u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { pc = 0x807329Cu; goto out; }
L_8073282: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800328Cu;
cyc -= 2; { u32 t = r14 + 3536; r14 = 0x807328Du; pc = t & ~1u; goto out; }
L_807328C: cyc -= 2; { pc = 0x80732B6u; goto out; }
    pc = 0x807328Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5928(void)
{
    REGS();
    switch (pc) {
    case 0x807329Cu: goto L_807329C;
    case 0x80732B6u: goto L_80732B6;
    case 0x80732BCu: goto L_80732BC;
    default: goto bad;
    }
L_807329C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80732B6;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
L_80732B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042BCu;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x80732BDu; pc = t & ~1u; goto out; }
L_80732BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80732BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5929(void)
{
    REGS();
    switch (pc) {
    case 0x80732C0u: goto L_80732C0;
    case 0x80732FAu: goto L_80732FA;
    case 0x8073304u: goto L_8073304;
    case 0x8073314u: goto L_8073314;
    default: goto bad;
    }
L_80732C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80732DE;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
L_80732DE: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x811B388u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807332Cu; goto out; }
L_80732FA: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x8073328u; goto out; }
L_8073304: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x813A474u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x807F314u;
cyc -= 2; { u32 t = r14 + 3852; r14 = 0x8073315u; pc = t & ~1u; goto out; }
L_8073314: cyc -= 2; { pc = 0x807332Cu; goto out; }
    pc = 0x8073316u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5930(void)
{
    REGS();
    switch (pc) {
    case 0x8073328u: goto L_8073328;
    case 0x807332Cu: goto L_807332C;
    case 0x8073334u: goto L_8073334;
    case 0x807333Au: goto L_807333A;
    default: goto bad;
    }
L_8073328: cyc -= 2; r14 = 0x805232Cu;
cyc -= 2; { u32 t = r14 + 764; r14 = 0x807332Du; pc = t & ~1u; goto out; }
L_807332C: cyc -= 2; r1 = 0xFFFFE800u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003334u;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8073335u; pc = t & ~1u; goto out; }
L_8073334: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800433Au;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x807333Bu; pc = t & ~1u; goto out; }
L_807333A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807333Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5931(void)
{
    REGS();
    switch (pc) {
    case 0x8073340u: goto L_8073340;
    case 0x8073356u: goto L_8073356;
    default: goto bad;
    }
L_8073340: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811B390u;
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r2 = rd8(r1 + 2);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000356u;
cyc -= 2; { u32 t = r14 + 3046; r14 = 0x8073357u; pc = t & ~1u; goto out; }
L_8073356: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073358u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5932(void)
{
    REGS();
    switch (pc) {
    case 0x8073360u: goto L_8073360;
    case 0x8073398u: goto L_8073398;
    case 0x807339Eu: goto L_807339E;
    default: goto bad;
    }
L_8073360: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v << 11; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807339E;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807339E;
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807339E;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r14 = 0x8077398u;
cyc -= 2; { u32 t = r14 + 436; r14 = 0x8073399u; pc = t & ~1u; goto out; }
L_8073398: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807339Eu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x807339Fu; pc = t & ~1u; goto out; }
L_807339E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80733A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5933(void)
{
    REGS();
    switch (pc) {
    case 0x80733A4u: goto L_80733A4;
    case 0x80733BCu: goto L_80733BC;
    case 0x80733C6u: goto L_80733C6;
    case 0x80733D0u: goto L_80733D0;
    default: goto bad;
    }
L_80733A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r1 = rd8(r4 + 2);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80733B8;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; w8(r5 + 21, r0);
L_80733B8: cyc -= 2; r14 = 0x80783BCu;
cyc -= 2; { u32 t = r14 + 1428; r14 = 0x80733BDu; pc = t & ~1u; goto out; }
L_80733BC: cyc -= 2; r1 = rd8(r4 + 5);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8073410u; goto out; }
L_80733C6: cyc -= 2; r1 = ldr32(r4 + 48);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80733DCu; goto out; }
L_80733D0: cyc -= 2; r0 = 0x41Cu;
cyc -= 2; { pc = 0x80733F6u; goto out; }
    pc = 0x80733D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5934(void)
{
    REGS();
    switch (pc) {
    case 0x80733DCu: goto L_80733DC;
    case 0x80733F6u: goto L_80733F6;
    case 0x807340Au: goto L_807340A;
    case 0x8073410u: goto L_8073410;
    default: goto bad;
    }
L_80733DC: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80733F8;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80733F4;
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; goto L_80733F6;
L_80733F4: cyc -= 2; r0 = 0x80Cu;
L_80733F6: cyc -= 2; w16(r4 + 8, r0);
L_80733F8: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 2);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807340A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E40Au;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x807340Bu; pc = t & ~1u; goto out; }
L_807340A: cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x80A2410u;
cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8073411u; pc = t & ~1u; goto out; }
L_8073410: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 2);
cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5935(void)
{
    REGS();
    switch (pc) {
    case 0x8073428u: goto L_8073428;
    case 0x807343Au: goto L_807343A;
    default: goto bad;
    }
L_8073428: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r2 = rd8(r1 + 2);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8073454u; goto out; }
L_807343A: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807344A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 42, r0);
L_807344A: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; { pc = 0x8073484u; goto out; }
    pc = 0x8073450u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5936(void)
{
    REGS();
    switch (pc) {
    case 0x8073454u: goto L_8073454;
    case 0x8073460u: goto L_8073460;
    case 0x8073484u: goto L_8073484;
    case 0x80734B8u: goto L_80734B8;
    case 0x80734C2u: goto L_80734C2;
    case 0x80734CCu: goto L_80734CC;
    default: goto bad;
    }
L_8073454: cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806E460u;
cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8073461u; pc = t & ~1u; goto out; }
L_8073460: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073474;
cyc -= 2; r1 = rd8(r5 + 2);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
cyc -= 2; goto L_8073484;
L_8073474: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 = rd8(r5 + 2);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073484;
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_8073484: cyc -= 2; r1 = rd8(r5 + 2);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80734BA;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80734BA;
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80734BA;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r1, 0x2u);
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; r0 = 0xBAu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r14 = 0x80784B8u;
cyc -= 2; { u32 t = r14 + 1236; r14 = 0x80734B9u; pc = t & ~1u; goto out; }
L_80734B8: cyc -= 2; goto L_80734CC;
L_80734BA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80034C2u;
cyc -= 2; { u32 t = r14 + 2970; r14 = 0x80734C3u; pc = t & ~1u; goto out; }
L_80734C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80734CC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80734CCu;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x80734CDu; pc = t & ~1u; goto out; }
L_80734CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80734CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5937(void)
{
    REGS();
    switch (pc) {
    case 0x80734D0u: goto L_80734D0;
    case 0x80734F0u: goto L_80734F0;
    case 0x8073504u: goto L_8073504;
    default: goto bad;
    }
L_80734D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80734EA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80734F0;
L_80734EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80734F0u;
cyc -= 2; { u32 t = r14 + 172; r14 = 0x80734F1u; pc = t & ~1u; goto out; }
L_80734F0: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = ldr32(r0 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073504;
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8072504u;
cyc -= 2; { u32 t = r14 + 3676; r14 = 0x8073505u; pc = t & ~1u; goto out; }
L_8073504: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073506u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5938(void)
{
    REGS();
    switch (pc) {
    case 0x8073510u: goto L_8073510;
    case 0x807354Au: goto L_807354A;
    case 0x8073552u: goto L_8073552;
    case 0x8073558u: goto L_8073558;
    case 0x8073562u: goto L_8073562;
    case 0x807356Eu: goto L_807356E;
    case 0x807357Eu: goto L_807357E;
    default: goto bad;
    }
L_8073510: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073536;
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
L_8073536: cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; r5 = rd8(r6 + 2);
cyc -= 2; r0 = 0xC1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz) goto L_807356E;
cyc -= 2; r14 = 0x807954Au;
cyc -= 2; { u32 t = r14 + 1946; r14 = 0x807354Bu; pc = t & ~1u; goto out; }
L_807354A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r6 + 2, r0);
cyc -= 2; r14 = 0x8079552u;
cyc -= 2; { u32 t = r14 + 1682; r14 = 0x8073553u; pc = t & ~1u; goto out; }
L_8073552: cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8073598u; goto out; }
L_8073558: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8073598u; goto out; }
L_8073562: cyc -= 2; r0 = rd8(r6 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807356E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807356Eu;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x807356Fu; pc = t & ~1u; goto out; }
L_807356E: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807358Cu; goto out; }
L_807357E: cyc -= 2; r0 = 0x424u;
cyc -= 2; { pc = 0x8073590u; goto out; }
    pc = 0x8073582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5939(void)
{
    REGS();
    switch (pc) {
    case 0x807358Cu: goto L_807358C;
    case 0x8073590u: goto L_8073590;
    case 0x8073598u: goto L_8073598;
    default: goto bad;
    }
L_807358C: cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8073590: cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; r14 = 0x80A2598u;
cyc -= 2; { u32 t = r14 + 1256; r14 = 0x8073599u; pc = t & ~1u; goto out; }
L_8073598: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807359Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5940(void)
{
    REGS();
    switch (pc) {
    case 0x807359Cu: goto L_807359C;
    case 0x80735AEu: goto L_80735AE;
    case 0x80735B4u: goto L_80735B4;
    case 0x80735C2u: goto L_80735C2;
    default: goto bad;
    }
L_807359C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; r14 = 0x80785AEu;
cyc -= 2; { u32 t = r14 + 3510; r14 = 0x80735AFu; pc = t & ~1u; goto out; }
L_80735AE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80085B4u;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x80735B5u; pc = t & ~1u; goto out; }
L_80735B4: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80735C2;
cyc -= 2; r14 = 0x80785C2u;
cyc -= 2; { u32 t = r14 + 1574; r14 = 0x80735C3u; pc = t & ~1u; goto out; }
L_80735C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80735C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5941(void)
{
    REGS();
    switch (pc) {
    case 0x80735C8u: goto L_80735C8;
    case 0x80735D4u: goto L_80735D4;
    case 0x80735E0u: goto L_80735E0;
    case 0x80735F4u: goto L_80735F4;
    case 0x8073602u: goto L_8073602;
    default: goto bad;
    }
L_80735C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8073640u; goto out; }
L_80735D4: cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806E5E0u;
cyc -= 2; { u32 t = r14 + 3252; r14 = 0x80735E1u; pc = t & ~1u; goto out; }
L_80735E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80735F4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035F4u;
cyc -= 2; { u32 t = r14 + 3420; r14 = 0x80735F5u; pc = t & ~1u; goto out; }
L_80735F4: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807360Cu; goto out; }
L_8073602: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8073664u; goto out; }
    pc = 0x8073608u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5942(void)
{
    REGS();
    switch (pc) {
    case 0x807360Cu: goto L_807360C;
    case 0x8073616u: goto L_8073616;
    case 0x807362Cu: goto L_807362C;
    case 0x8073634u: goto L_8073634;
    case 0x8073640u: goto L_8073640;
    case 0x8073646u: goto L_8073646;
    case 0x807365Cu: goto L_807365C;
    case 0x8073664u: goto L_8073664;
    default: goto bad;
    }
L_807360C: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003616u;
cyc -= 2; { u32 t = r14 + 2630; r14 = 0x8073617u; pc = t & ~1u; goto out; }
L_8073616: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) goto L_8073664;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073648;
cyc -= 2; r14 = 0x807962Cu;
cyc -= 2; { u32 t = r14 + 1720; r14 = 0x807362Du; pc = t & ~1u; goto out; }
L_807362C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073638;
cyc -= 2; r14 = 0x8079634u;
cyc -= 2; { u32 t = r14 + 320; r14 = 0x8073635u; pc = t & ~1u; goto out; }
L_8073634: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073648;
L_8073638: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_8073640: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8072646u;
cyc -= 2; { u32 t = r14 + 3926; r14 = 0x8073647u; pc = t & ~1u; goto out; }
L_8073646: cyc -= 2; goto L_8073664;
L_8073648: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F65Cu;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x807365Du; pc = t & ~1u; goto out; }
L_807365C: cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2664u;
cyc -= 2; { u32 t = r14 + 1052; r14 = 0x8073665u; pc = t & ~1u; goto out; }
L_8073664: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5943(void)
{
    REGS();
    switch (pc) {
    case 0x807366Cu: goto L_807366C;
    case 0x8073686u: goto L_8073686;
    case 0x807368Cu: goto L_807368C;
    default: goto bad;
    }
L_807366C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073686;
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8073694u; goto out; }
L_8073686: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807268Cu;
cyc -= 2; { u32 t = r14 + 3856; r14 = 0x807368Du; pc = t & ~1u; goto out; }
L_807368C: cyc -= 2; { pc = 0x80736A2u; goto out; }
    pc = 0x807368Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5944(void)
{
    REGS();
    switch (pc) {
    case 0x8073694u: goto L_8073694;
    case 0x80736A2u: goto L_80736A2;
    case 0x80736A4u: goto L_80736A4;
    case 0x80736B4u: goto L_80736B4;
    default: goto bad;
    }
L_8073694: cyc -= 2; r0 = rd8(r2 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80036A2u;
cyc -= 2; { u32 t = r14 + 3246; r14 = 0x80736A3u; pc = t & ~1u; goto out; }
L_80736A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80736A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B3A8u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80006B4u;
cyc -= 2; { u32 t = r14 + 2184; r14 = 0x80736B5u; pc = t & ~1u; goto out; }
L_80736B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80736B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5945(void)
{
    REGS();
    switch (pc) {
    case 0x80736BCu: goto L_80736BC;
    case 0x807371Eu: goto L_807371E;
    case 0x8073726u: goto L_8073726;
    case 0x807372Eu: goto L_807372E;
    default: goto bad;
    }
L_80736BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0xC18u;
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r7 = 0x4u; NZ(r7);
cyc -= 2; SUBS(r7, 0u, r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = 0x811B3C8u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; r6 = 0x2u; NZ(r6);
cyc -= 2; w8(r4 + 15, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x80AD71Eu;
cyc -= 2; { u32 t = r14 + 102; r14 = 0x807371Fu; pc = t & ~1u; goto out; }
L_807371E: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; r14 = 0x807F726u;
cyc -= 2; { u32 t = r14 + 3214; r14 = 0x8073727u; pc = t & ~1u; goto out; }
L_8073726: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fz) { pc = 0x8073750u; goto out; }
L_807372E: cyc -= 2; w8(r1 + 15, r5);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r4 + 13, r6);
cyc -= 2; { pc = 0x807375Au; goto out; }
    pc = 0x807373Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5946(void)
{
    REGS();
    switch (pc) {
    case 0x8073750u: goto L_8073750;
    case 0x807375Au: goto L_807375A;
    case 0x807375Cu: goto L_807375C;
    case 0x807378Eu: goto L_807378E;
    case 0x80737A0u: goto L_80737A0;
    case 0x80737A4u: goto L_80737A4;
    case 0x80737AAu: goto L_80737AA;
    default: goto bad;
    }
L_8073750: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A175Au;
cyc -= 2; { u32 t = r14 + 2594; r14 = 0x807375Bu; pc = t & ~1u; goto out; }
L_807375A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807375C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x39u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x807878Eu;
cyc -= 2; { u32 t = r14 + 510; r14 = 0x807378Fu; pc = t & ~1u; goto out; }
L_807378E: cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x26u);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807379C;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
L_807379C: cyc -= 2; r14 = 0x80787A0u;
cyc -= 2; { u32 t = r14 + 3504; r14 = 0x80737A1u; pc = t & ~1u; goto out; }
L_80737A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80737B0u; goto out; }
L_80737A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80787AAu;
cyc -= 2; { u32 t = r14 + 2442; r14 = 0x80737ABu; pc = t & ~1u; goto out; }
L_80737AA: cyc -= 2; { pc = 0x8073938u; goto out; }
    pc = 0x80737ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5947(void)
{
    REGS();
    switch (pc) {
    case 0x80737B0u: goto L_80737B0;
    case 0x80737B4u: goto L_80737B4;
    case 0x80737BCu: goto L_80737BC;
    case 0x80737C2u: goto L_80737C2;
    case 0x80737C6u: goto L_80737C6;
    case 0x80737F0u: goto L_80737F0;
    case 0x80737F6u: goto L_80737F6;
    case 0x80737FEu: goto L_80737FE;
    case 0x807380Eu: goto L_807380E;
    case 0x8073812u: goto L_8073812;
    case 0x807381Cu: goto L_807381C;
    case 0x8073822u: goto L_8073822;
    case 0x8073836u: goto L_8073836;
    case 0x807383Au: goto L_807383A;
    case 0x8073842u: goto L_8073842;
    case 0x8073844u: goto L_8073844;
    case 0x8073850u: goto L_8073850;
    case 0x8073854u: goto L_8073854;
    case 0x807385Au: goto L_807385A;
    case 0x8073864u: goto L_8073864;
    case 0x807387Cu: goto L_807387C;
    case 0x8073882u: goto L_8073882;
    case 0x8073890u: goto L_8073890;
    case 0x807389Au: goto L_807389A;
    case 0x80738A8u: goto L_80738A8;
    case 0x80738ACu: goto L_80738AC;
    default: goto bad;
    }
L_80737B0: cyc -= 2; r14 = 0x80787B4u;
cyc -= 2; { u32 t = r14 + 372; r14 = 0x80737B5u; pc = t & ~1u; goto out; }
L_80737B4: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_80737BC;
cyc -= 2; { pc = 0x8073938u; goto out; }
L_80737BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80727C2u;
cyc -= 2; { u32 t = r14 + 2942; r14 = 0x80737C3u; pc = t & ~1u; goto out; }
L_80737C2: cyc -= 2; r14 = 0x80797C6u;
cyc -= 2; { u32 t = r14 + 1054; r14 = 0x80737C7u; pc = t & ~1u; goto out; }
L_80737C6: cyc -= 2; r0 = rd8(r5 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80737D2;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r1 + 0, r0);
L_80737D2: cyc -= 2; r0 = rd8(r5 + 18);
cyc -= 2; SUBS(r0, r0, 0x18u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_80737EC;
cyc -= 2; w8(r7 + 0, r6);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_80737EC: cyc -= 2; r14 = 0x80787F0u;
cyc -= 2; { u32 t = r14 + 312; r14 = 0x80737F1u; pc = t & ~1u; goto out; }
L_80737F0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80737F6;
cyc -= 2; { pc = 0x8073938u; goto out; }
L_80737F6: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80737FE;
cyc -= 2; { pc = 0x8073938u; goto out; }
L_80737FE: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807384C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800780Eu;
cyc -= 2; { u32 t = r14 + 3642; r14 = 0x807380Fu; pc = t & ~1u; goto out; }
L_807380E: cyc -= 2; r14 = 0x8078812u;
cyc -= 2; { u32 t = r14 + 1266; r14 = 0x8073813u; pc = t & ~1u; goto out; }
L_8073812: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073822;
cyc -= 2; r14 = 0x807881Cu;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x807381Du; pc = t & ~1u; goto out; }
L_807381C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073822;
cyc -= 2; { pc = 0x8073938u; goto out; }
L_8073822: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073836;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { pc = 0x8073938u; goto out; }
L_8073836: cyc -= 2; r14 = 0x807783Au;
cyc -= 2; { u32 t = r14 + 1202; r14 = 0x807383Bu; pc = t & ~1u; goto out; }
L_807383A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073844;
cyc -= 2; r14 = 0x8078842u;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x8073843u; pc = t & ~1u; goto out; }
L_8073842: cyc -= 2; { pc = 0x8073938u; goto out; }
L_8073844: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_807384C: cyc -= 2; r14 = 0x8019850u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x8073851u; pc = t & ~1u; goto out; }
L_8073850: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8073938u; goto out; }
L_8073854: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807685Au;
cyc -= 2; { u32 t = r14 + 2154; r14 = 0x807385Bu; pc = t & ~1u; goto out; }
L_807385A: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003864u;
cyc -= 2; { u32 t = r14 + 2040; r14 = 0x8073865u; pc = t & ~1u; goto out; }
L_8073864: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_807386E;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 2, r1);
L_807386E: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8073938u; goto out; }
L_807387C: cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8073938u; goto out; }
L_8073882: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80738CCu; goto out; }
L_8073890: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80738B4u; goto out; }
L_807389A: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80798A8u;
cyc -= 2; { u32 t = r14 + 3664; r14 = 0x80738A9u; pc = t & ~1u; goto out; }
L_80738A8: cyc -= 2; r14 = 0x80788ACu;
cyc -= 2; { u32 t = r14 + 3976; r14 = 0x80738ADu; pc = t & ~1u; goto out; }
L_80738AC: cyc -= 2; { pc = 0x80738CCu; goto out; }
    pc = 0x80738AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5948(void)
{
    REGS();
    switch (pc) {
    case 0x80738B4u: goto L_80738B4;
    case 0x80738CCu: goto L_80738CC;
    case 0x80738DAu: goto L_80738DA;
    case 0x80738E0u: goto L_80738E0;
    case 0x80738E6u: goto L_80738E6;
    case 0x80738ECu: goto L_80738EC;
    case 0x8073912u: goto L_8073912;
    case 0x8073918u: goto L_8073918;
    case 0x8073922u: goto L_8073922;
    case 0x8073928u: goto L_8073928;
    default: goto bad;
    }
L_80738B4: cyc -= 2; r1 = rd8(r2 + 13);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80738CC;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80788CCu;
cyc -= 2; { u32 t = r14 + 3944; r14 = 0x80738CDu; pc = t & ~1u; goto out; }
L_80738CC: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80738DA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E8DAu;
cyc -= 2; { u32 t = r14 + 2734; r14 = 0x80738DBu; pc = t & ~1u; goto out; }
L_80738DA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038E0u;
cyc -= 2; { u32 t = r14 + 2672; r14 = 0x80738E1u; pc = t & ~1u; goto out; }
L_80738E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A8E6u;
cyc -= 2; { u32 t = r14 + 430; r14 = 0x80738E7u; pc = t & ~1u; goto out; }
L_80738E6: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x80788ECu;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x80738EDu; pc = t & ~1u; goto out; }
L_80738EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073918;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8051912u;
cyc -= 2; { u32 t = r14 + 2474; r14 = 0x8073913u; pc = t & ~1u; goto out; }
L_8073912: cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; r14 = 0x80A2918u;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x8073919u; pc = t & ~1u; goto out; }
L_8073918: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8073930u; goto out; }
L_8073922: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8008928u;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x8073929u; pc = t & ~1u; goto out; }
L_8073928: cyc -= 2; { pc = 0x8073938u; goto out; }
    pc = 0x807392Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5949(void)
{
    REGS();
    switch (pc) {
    case 0x8073930u: goto L_8073930;
    case 0x8073938u: goto L_8073938;
    default: goto bad;
    }
L_8073930: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8073938: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807393Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5950(void)
{
    REGS();
    switch (pc) {
    case 0x8073940u: goto L_8073940;
    case 0x8073980u: goto L_8073980;
    default: goto bad;
    }
L_8073940: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
cyc -= 2; w32(r0 + 32, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x81u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r14 = 0x8076980u;
cyc -= 2; { u32 t = r14 + 3032; r14 = 0x8073981u; pc = t & ~1u; goto out; }
L_8073980: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073982u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5951(void)
{
    REGS();
    switch (pc) {
    case 0x8073988u: goto L_8073988;
    case 0x80739A2u: goto L_80739A2;
    case 0x80739B0u: goto L_80739B0;
    case 0x80739BEu: goto L_80739BE;
    default: goto bad;
    }
L_8073988: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r3 = ldr16(r0 + 18);
cyc -= 2; r5 = ldr16(r0 + 20);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (!fz) goto L_80739A2;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz) { pc = 0x80739C4u; goto out; }
L_80739A2: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x80039B0u;
cyc -= 2; { u32 t = r14 + 3260; r14 = 0x80739B1u; pc = t & ~1u; goto out; }
L_80739B0: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E9BEu;
cyc -= 2; { u32 t = r14 + 1822; r14 = 0x80739BFu; pc = t & ~1u; goto out; }
L_80739BE: cyc -= 2; { pc = 0x8073A02u; goto out; }
    pc = 0x80739C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5952(void)
{
    REGS();
    switch (pc) {
    case 0x80739C4u: goto L_80739C4;
    case 0x80739FCu: goto L_80739FC;
    case 0x8073A02u: goto L_8073A02;
    default: goto bad;
    }
L_80739C4: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80739FCu;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x80739FDu; pc = t & ~1u; goto out; }
L_80739FC: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x73Cu;
cyc -= 2; w16(r1 + 8, r0);
L_8073A02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073A04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5953(void)
{
    REGS();
    switch (pc) {
    case 0x8073A0Cu: goto L_8073A0C;
    case 0x8073A34u: goto L_8073A34;
    case 0x8073A3Eu: goto L_8073A3E;
    case 0x8073A52u: goto L_8073A52;
    default: goto bad;
    }
L_8073A0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073A34;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073A52;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073A34;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x80A2A34u;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x8073A35u; pc = t & ~1u; goto out; }
L_8073A34: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A3Eu;
cyc -= 2; { u32 t = r14 + 1566; r14 = 0x8073A3Fu; pc = t & ~1u; goto out; }
L_8073A3E: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073A52;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xB8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2A52u;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x8073A53u; pc = t & ~1u; goto out; }
L_8073A52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073A54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5954(void)
{
    REGS();
    switch (pc) {
    case 0x8073A54u: goto L_8073A54;
    case 0x8073A94u: goto L_8073A94;
    case 0x8073A9Au: goto L_8073A9A;
    default: goto bad;
    }
L_8073A54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fc || fz) goto L_8073A6A;
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w32(r1 + 0, r0);
L_8073A6A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (!fc || fz) goto L_8073A7E;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; goto L_8073A84;
L_8073A7E: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
L_8073A84: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DA94u;
cyc -= 2; { u32 t = r14 + 3216; r14 = 0x8073A95u; pc = t & ~1u; goto out; }
L_8073A94: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A9Au;
cyc -= 2; { u32 t = r14 + 2230; r14 = 0x8073A9Bu; pc = t & ~1u; goto out; }
L_8073A9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073A9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5955(void)
{
    REGS();
    switch (pc) {
    case 0x8073A9Cu: goto L_8073A9C;
    case 0x8073AA8u: goto L_8073AA8;
    case 0x8073AACu: goto L_8073AAC;
    case 0x8073AFCu: goto L_8073AFC;
    default: goto bad;
    }
L_8073A9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x8003AA8u;
cyc -= 2; { u32 t = r14 + 1460; r14 = 0x8073AA9u; pc = t & ~1u; goto out; }
L_8073AA8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8073B0Cu; goto out; }
L_8073AAC: cyc -= 2; r0 = 0x81146D0u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r0, r0, 0xFCu);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x80Cu;
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DAFCu;
cyc -= 2; { u32 t = r14 + 3052; r14 = 0x8073AFDu; pc = t & ~1u; goto out; }
L_8073AFC: cyc -= 2; { pc = 0x8073B12u; goto out; }
    pc = 0x8073AFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5956(void)
{
    REGS();
    switch (pc) {
    case 0x8073B0Cu: goto L_8073B0C;
    case 0x8073B12u: goto L_8073B12;
    case 0x8073B14u: goto L_8073B14;
    case 0x8073B1Cu: goto L_8073B1C;
    case 0x8073B30u: goto L_8073B30;
    case 0x8073B38u: goto L_8073B38;
    case 0x8073B3Au: goto L_8073B3A;
    case 0x8073B3Eu: goto L_8073B3E;
    case 0x8073B42u: goto L_8073B42;
    default: goto bad;
    }
L_8073B0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B12u;
cyc -= 2; { u32 t = r14 + 2110; r14 = 0x8073B13u; pc = t & ~1u; goto out; }
L_8073B12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8073B14: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003B1Cu;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8073B1Du; pc = t & ~1u; goto out; }
L_8073B1C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073B26;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; goto L_8073B2C;
L_8073B26: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 ^= r1; NZ(r0);
L_8073B2C: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) { pc = 0x8073B64u; goto out; }
L_8073B30: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) goto L_8073B3A;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8073BA4u; goto out; }
L_8073B38: cyc -= 2; { pc = 0x8073BC8u; goto out; }
L_8073B3A: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) { pc = 0x8073B84u; goto out; }
L_8073B3E: cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fz) { pc = 0x8073BC8u; goto out; }
L_8073B42: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r6, r1, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; { pc = 0x8073BBEu; goto out; }
    pc = 0x8073B5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5957(void)
{
    REGS();
    switch (pc) {
    case 0x8073B64u: goto L_8073B64;
    default: goto bad;
    }
L_8073B64: cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = rd8(r2 + 2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r6, r0, r1);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; { pc = 0x8073BBEu; goto out; }
    pc = 0x8073B80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5958(void)
{
    REGS();
    switch (pc) {
    case 0x8073B84u: goto L_8073B84;
    default: goto bad;
    }
L_8073B84: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r6, r1, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = rd8(r2 + 5);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { pc = 0x8073BBEu; goto out; }
    pc = 0x8073BA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5959(void)
{
    REGS();
    switch (pc) {
    case 0x8073BA4u: goto L_8073BA4;
    case 0x8073BBEu: goto L_8073BBE;
    case 0x8073BC8u: goto L_8073BC8;
    case 0x8073BD2u: goto L_8073BD2;
    case 0x8073BD6u: goto L_8073BD6;
    case 0x8073BDCu: goto L_8073BDC;
    default: goto bad;
    }
L_8073BA4: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r6, r1, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = rd8(r2 + 5);
cyc -= 2; SUBS(r0, r0, r1);
L_8073BBE: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r5, r0, r1);
L_8073BC8: cyc -= 2; r2 = 0x8008374u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8007BD2u;
cyc -= 2; { u32 t = r14 + 2938; r14 = 0x8073BD3u; pc = t & ~1u; goto out; }
L_8073BD2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8073BE8u; goto out; }
L_8073BD6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EBDCu;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8073BDDu; pc = t & ~1u; goto out; }
L_8073BDC: cyc -= 2; { pc = 0x8073BECu; goto out; }
    pc = 0x8073BDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5960(void)
{
    REGS();
    switch (pc) {
    case 0x8073BE8u: goto L_8073BE8;
    case 0x8073BECu: goto L_8073BEC;
    case 0x8073BF6u: goto L_8073BF6;
    case 0x8073BFEu: goto L_8073BFE;
    case 0x8073C00u: goto L_8073C00;
    case 0x8073C1Cu: goto L_8073C1C;
    default: goto bad;
    }
L_8073BE8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8073BEC: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BF6u;
cyc -= 2; { u32 t = r14 + 1126; r14 = 0x8073BF7u; pc = t & ~1u; goto out; }
L_8073BF6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073BFE;
cyc -= 2; r14 = 0x8078BFEu;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x8073BFFu; pc = t & ~1u; goto out; }
L_8073BFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8073C00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 2);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8073C14;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8073C1C;
L_8073C14: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = ldr32(r0 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8073C34u; goto out; }
L_8073C1C: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 17, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x37u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8073C36u; goto out; }
    pc = 0x8073C2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5961(void)
{
    REGS();
    switch (pc) {
    case 0x8073C34u: goto L_8073C34;
    case 0x8073C36u: goto L_8073C36;
    case 0x8073C38u: goto L_8073C38;
    default: goto bad;
    }
L_8073C34: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8073C36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8073C38: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8073C3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5962(void)
{
    REGS();
    switch (pc) {
    case 0x8073C3Cu: goto L_8073C3C;
    case 0x8073C44u: goto L_8073C44;
    case 0x8073C4Eu: goto L_8073C4E;
    case 0x8073C5Cu: goto L_8073C5C;
    default: goto bad;
    }
L_8073C3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8072C44u;
cyc -= 2; { u32 t = r14 + 4028; r14 = 0x8073C45u; pc = t & ~1u; goto out; }
L_8073C44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073C62;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078C4Eu;
cyc -= 2; { u32 t = r14 + 2574; r14 = 0x8073C4Fu; pc = t & ~1u; goto out; }
L_8073C4E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073C62;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8073C62;
cyc -= 2; r14 = 0x8076C5Cu;
cyc -= 2; { u32 t = r14 + 2300; r14 = 0x8073C5Du; pc = t & ~1u; goto out; }
L_8073C5C: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_8073C62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073C64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5963(void)
{
    REGS();
    switch (pc) {
    case 0x8073C68u: goto L_8073C68;
    case 0x8073C72u: goto L_8073C72;
    case 0x8073C74u: goto L_8073C74;
    case 0x8073C7Eu: goto L_8073C7E;
    case 0x8073C80u: goto L_8073C80;
    case 0x8073CB8u: goto L_8073CB8;
    case 0x8073CBCu: goto L_8073CBC;
    case 0x8073CC2u: goto L_8073CC2;
    default: goto bad;
    }
L_8073C68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r14 = 0x8073C72u;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x8073C73u; pc = t & ~1u; goto out; }
L_8073C72: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8073C74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x8073C7Eu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8073C7Fu; pc = t & ~1u; goto out; }
L_8073C7E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8073C80: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 18);
cyc -= 2; SUBS(r0, r0, 0x28u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_8073CB4;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
L_8073CB4: cyc -= 2; r14 = 0x8072CB8u;
cyc -= 2; { u32 t = r14 + 3912; r14 = 0x8073CB9u; pc = t & ~1u; goto out; }
L_8073CB8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8073CE2u; goto out; }
L_8073CBC: cyc -= 2; r0 = rd8(r5 + 30);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8073CCCu; goto out; }
L_8073CC2: cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; { pc = 0x8073CD0u; goto out; }
    pc = 0x8073CC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5964(void)
{
    REGS();
    switch (pc) {
    case 0x8073CCCu: goto L_8073CCC;
    case 0x8073CD0u: goto L_8073CD0;
    case 0x8073CE2u: goto L_8073CE2;
    default: goto bad;
    }
L_8073CCC: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8073CD0: cyc -= 2; CMP(r6, r0);
cyc -= 2; if (!fz) goto L_8073CD8;
cyc -= 2; CMP(r7, r0);
cyc -= 2; if (fz) goto L_8073CE2;
L_8073CD8: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x50u);
cyc -= 2; w16(r1 + 0, r0);
L_8073CE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073CE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5965(void)
{
    REGS();
    switch (pc) {
    case 0x8073CE8u: goto L_8073CE8;
    default: goto bad;
    }
L_8073CE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x26u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073CFC;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8073CFC: cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5966(void)
{
    REGS();
    switch (pc) {
    case 0x8073D20u: goto L_8073D20;
    case 0x8073D28u: goto L_8073D28;
    case 0x8073D4Au: goto L_8073D4A;
    default: goto bad;
    }
L_8073D20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8072D28u;
cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8073D29u; pc = t & ~1u; goto out; }
L_8073D28: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073D4A;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073D4A;
cyc -= 2; r0 = rd8(r2 + 17);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz) goto L_8073D4A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1D4Au;
cyc -= 2; { u32 t = r14 + 1114; r14 = 0x8073D4Bu; pc = t & ~1u; goto out; }
L_8073D4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073D4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5967(void)
{
    REGS();
    switch (pc) {
    case 0x8073D50u: goto L_8073D50;
    case 0x8073D6Au: goto L_8073D6A;
    case 0x8073D72u: goto L_8073D72;
    case 0x8073D74u: goto L_8073D74;
    case 0x8073D8Eu: goto L_8073D8E;
    case 0x8073D96u: goto L_8073D96;
    default: goto bad;
    }
L_8073D50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (!fz && fn == fv) goto L_8073D6C;
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; w16(r2 + 42, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8073D6Au;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x8073D6Bu; pc = t & ~1u; goto out; }
L_8073D6A: cyc -= 2; goto L_8073D72;
L_8073D6C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8078D72u;
cyc -= 2; { u32 t = r14 + 3922; r14 = 0x8073D73u; pc = t & ~1u; goto out; }
L_8073D72: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8073D74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_8073D90;
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; w16(r2 + 42, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8073D8Eu;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x8073D8Fu; pc = t & ~1u; goto out; }
L_8073D8E: cyc -= 2; goto L_8073D96;
L_8073D90: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8078D96u;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x8073D97u; pc = t & ~1u; goto out; }
L_8073D96: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073D98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5968(void)
{
    REGS();
    switch (pc) {
    case 0x8073D98u: goto L_8073D98;
    case 0x8073DB0u: goto L_8073DB0;
    case 0x8073DB8u: goto L_8073DB8;
    default: goto bad;
    }
L_8073D98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (!fz && fn == fv) goto L_8073DB2;
cyc -= 2; r0 = 0x66u; NZ(r0);
cyc -= 2; w16(r2 + 42, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8073DB0u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x8073DB1u; pc = t & ~1u; goto out; }
L_8073DB0: cyc -= 2; goto L_8073DB8;
L_8073DB2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8078DB8u;
cyc -= 2; { u32 t = r14 + 3852; r14 = 0x8073DB9u; pc = t & ~1u; goto out; }
L_8073DB8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073DBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5969(void)
{
    REGS();
    switch (pc) {
    case 0x8073DBCu: goto L_8073DBC;
    case 0x8073DD4u: goto L_8073DD4;
    case 0x8073DDCu: goto L_8073DDC;
    default: goto bad;
    }
L_8073DBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz || fn != fv) goto L_8073DD6;
cyc -= 2; r0 = 0x66u; NZ(r0);
cyc -= 2; w16(r2 + 42, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8073DD4u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8073DD5u; pc = t & ~1u; goto out; }
L_8073DD4: cyc -= 2; goto L_8073DDC;
L_8073DD6: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8078DDCu;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x8073DDDu; pc = t & ~1u; goto out; }
L_8073DDC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073DDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5970(void)
{
    REGS();
    switch (pc) {
    case 0x8073DE0u: goto L_8073DE0;
    case 0x8073E0Au: goto L_8073E0A;
    default: goto bad;
    }
L_8073DE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r3 + 48);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r3 + 48, r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; w8(r0 + 11, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x84u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r14 = 0x8076E0Au;
cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8073E0Bu; pc = t & ~1u; goto out; }
L_8073E0A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073E0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5971(void)
{
    REGS();
    switch (pc) {
    case 0x8073E10u: goto L_8073E10;
    case 0x8073E18u: goto L_8073E18;
    case 0x8073E22u: goto L_8073E22;
    case 0x8073E2Cu: goto L_8073E2C;
    case 0x8073E32u: goto L_8073E32;
    case 0x8073E50u: goto L_8073E50;
    default: goto bad;
    }
L_8073E10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8072E18u;
cyc -= 2; { u32 t = r14 + 3560; r14 = 0x8073E19u; pc = t & ~1u; goto out; }
L_8073E18: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073E52;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8078E22u;
cyc -= 2; { u32 t = r14 + 2106; r14 = 0x8073E23u; pc = t & ~1u; goto out; }
L_8073E22: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073E52;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8079E2Cu;
cyc -= 2; { u32 t = r14 + 1724; r14 = 0x8073E2Du; pc = t & ~1u; goto out; }
L_8073E2C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8073E32u;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8073E33u; pc = t & ~1u; goto out; }
L_8073E32: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r4 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EE50u;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x8073E51u; pc = t & ~1u; goto out; }
L_8073E50: cyc -= 2; w16(r5 + 36, r4);
L_8073E52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073E54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5972(void)
{
    REGS();
    switch (pc) {
    case 0x8073E58u: goto L_8073E58;
    case 0x8073E66u: goto L_8073E66;
    case 0x8073E72u: goto L_8073E72;
    case 0x8073E76u: goto L_8073E76;
    default: goto bad;
    }
L_8073E58: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA0u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) { pc = 0x8073F3Eu; goto out; }
L_8073E66: cyc -= 2; r6 = 0x2002A40u;
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0xB4u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r14 = 0x8053E72u;
cyc -= 2; { u32 t = r14 + 450; r14 = 0x8073E73u; pc = t & ~1u; goto out; }
L_8073E72: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8073E84u; goto out; }
L_8073E76: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; { pc = 0x8073E8Au; goto out; }
    pc = 0x8073E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5973(void)
{
    REGS();
    switch (pc) {
    case 0x8073E84u: goto L_8073E84;
    case 0x8073E8Au: goto L_8073E8A;
    case 0x8073E90u: goto L_8073E90;
    default: goto bad;
    }
L_8073E84: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB5u);
cyc -= 2; r0 = rd8(r0 + 0);
L_8073E8A: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x8073EC6u; goto out; }
L_8073E90: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8073EA0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8073E9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5974(void)
{
    REGS();
    switch (pc) {
    case 0x8073EB8u: goto L_8073EB8;
    case 0x8073EBCu: goto L_8073EBC;
    case 0x8073EC0u: goto L_8073EC0;
    case 0x8073EC4u: goto L_8073EC4;
    case 0x8073EC6u: goto L_8073EC6;
    case 0x8073ECCu: goto L_8073ECC;
    default: goto bad;
    }
L_8073EB8: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; goto L_8073EC6;
L_8073EBC: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; goto L_8073EC6;
L_8073EC0: cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; goto L_8073EC6;
L_8073EC4: cyc -= 2; r5 = 0x3u; NZ(r5);
L_8073EC6: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (fc) { pc = 0x8073EE2u; goto out; }
L_8073ECC: cyc -= 2; r1 = 0x3004040u;
cyc -= 2; { pc = 0x8073EDCu; goto out; }
    pc = 0x8073ED0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5975(void)
{
    REGS();
    switch (pc) {
    case 0x8073ED4u: goto L_8073ED4;
    case 0x8073EDCu: goto L_8073EDC;
    case 0x8073EE2u: goto L_8073EE2;
    case 0x8073EE6u: goto L_8073EE6;
    case 0x8073EF2u: goto L_8073EF2;
    case 0x8073F00u: goto L_8073F00;
    case 0x8073F08u: goto L_8073F08;
    default: goto bad;
    }
L_8073ED4: cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (fc) goto L_8073EE2;
L_8073EDC: cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8073ED4u; goto out; } goto L_8073ED4; }
L_8073EE2: cyc -= 2; CMP(r5, r4);
cyc -= 2; if (!fc || fz) { pc = 0x8073F10u; goto out; }
L_8073EE6: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1EF2u;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x8073EF3u; pc = t & ~1u; goto out; }
L_8073EF2: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = 0x3004040u;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r0 + 0, r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x8073F3Eu; goto out; }
L_8073F00: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x806EF08u;
cyc -= 2; { u32 t = r14 + 1372; r14 = 0x8073F09u; pc = t & ~1u; goto out; }
L_8073F08: cyc -= 2; { pc = 0x8073F3Eu; goto out; }
    pc = 0x8073F0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5976(void)
{
    REGS();
    switch (pc) {
    case 0x8073F10u: goto L_8073F10;
    case 0x8073F3Eu: goto L_8073F3E;
    default: goto bad;
    }
L_8073F10: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 27);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 27, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 17) & 1; r1 = v << 15; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = ldr32(r7 + 44);
cyc -= 2; r2 = 0xFFF00000u;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r7 + 44, r0);
cyc -= 2; r0 = ldr32(r7 + 48);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r7 + 48, r0);
cyc -= 2; r14 = 0x8076F3Eu;
cyc -= 2; { u32 t = r14 + 1498; r14 = 0x8073F3Fu; pc = t & ~1u; goto out; }
L_8073F3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073F40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5977(void)
{
    REGS();
    switch (pc) {
    case 0x8073F48u: goto L_8073F48;
    case 0x8073F50u: goto L_8073F50;
    case 0x8073F70u: goto L_8073F70;
    case 0x8073F76u: goto L_8073F76;
    case 0x8073F9Eu: goto L_8073F9E;
    case 0x8073FB6u: goto L_8073FB6;
    default: goto bad;
    }
L_8073F48: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r14 = 0x8072F50u;
cyc -= 2; { u32 t = r14 + 3248; r14 = 0x8073F51u; pc = t & ~1u; goto out; }
L_8073F50: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073FB6;
cyc -= 2; r7 = 0x3003F80u;
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073FB6;
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073FA4;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8051F70u;
cyc -= 2; { u32 t = r14 + 844; r14 = 0x8073F71u; pc = t & ~1u; goto out; }
L_8073F70: cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; r14 = 0x80A1F76u;
cyc -= 2; { u32 t = r14 + 2826; r14 = 0x8073F77u; pc = t & ~1u; goto out; }
L_8073F76: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; r5 = 0xFFF0u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; r4 = 0x8u; NZ(r4);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r3 = ldrsh(r6 + r1);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r1 |= r4; NZ(r1);
cyc -= 2; r14 = 0x8003F9Eu;
cyc -= 2; { u32 t = r14 + 1742; r14 = 0x8073F9Fu; pc = t & ~1u; goto out; }
L_8073F9E: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
L_8073FA4: cyc -= 2; r0 = ldr32(r7 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073FB6;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8007FB6u;
cyc -= 2; { u32 t = r14 + 2162; r14 = 0x8073FB7u; pc = t & ~1u; goto out; }
L_8073FB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073FB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5978(void)
{
    REGS();
    switch (pc) {
    case 0x8073FC0u: goto L_8073FC0;
    case 0x8073FC8u: goto L_8073FC8;
    case 0x8073FE8u: goto L_8073FE8;
    default: goto bad;
    }
L_8073FC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8072FC8u;
cyc -= 2; { u32 t = r14 + 3128; r14 = 0x8073FC9u; pc = t & ~1u; goto out; }
L_8073FC8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8073FE8;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073FE4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8073FE8;
L_8073FE4: cyc -= 2; r14 = 0x8077FE8u;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x8073FE9u; pc = t & ~1u; goto out; }
L_8073FE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073FEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5979(void)
{
    REGS();
    switch (pc) {
    case 0x8073FF0u: goto L_8073FF0;
    case 0x8073FF8u: goto L_8073FF8;
    case 0x8073FFCu: goto L_8073FFC;
    case 0x8074000u: goto L_8074000;
    case 0x807400Au: goto L_807400A;
    case 0x807400Eu: goto L_807400E;
    case 0x807401Cu: goto L_807401C;
    default: goto bad;
    }
L_8073FF0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8072FF8u;
cyc -= 2; { u32 t = r14 + 3080; r14 = 0x8073FF9u; pc = t & ~1u; goto out; }
L_8073FF8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074072u; goto out; }
L_8073FFC: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r12 = r0;
L_8074000: cyc -= 2; r3 = ldr32(r0 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074024u; goto out; }
L_807400A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
L_807400E: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0xB9u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807401Cu;
cyc -= 2; { u32 t = r14 + 444; r14 = 0x807401Du; pc = t & ~1u; goto out; }
L_807401C: cyc -= 2; { pc = 0x8074072u; goto out; }
    pc = 0x807401Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5980(void)
{
    REGS();
    switch (pc) {
    case 0x8074024u: goto L_8074024;
    case 0x807403Eu: goto L_807403E;
    case 0x8074072u: goto L_8074072;
    default: goto bad;
    }
L_8074024: cyc -= 2; r5 = r12;
cyc -= 2; ADDS(r5, r5, 0x26u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8074054;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
L_807403E: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; SUBS(r2, r2, 0x13u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r5 + 0, r3);
L_8074054: cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807406C;
cyc -= 2; r1 = r12;
cyc -= 2; r0 = rd8(r1 + 17);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8074072;
L_807406C: cyc -= 2; r0 = 0x83u; NZ(r0);
cyc -= 2; r14 = 0x80A2072u;
cyc -= 2; { u32 t = r14 + 2574; r14 = 0x8074073u; pc = t & ~1u; goto out; }
L_8074072: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074074u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5981(void)
{
    REGS();
    switch (pc) {
    case 0x8074074u: goto L_8074074;
    case 0x8074092u: goto L_8074092;
    default: goto bad;
    }
L_8074074: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x26u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80740AC;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_8074092: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; SUBS(r2, r2, 0x13u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r5 + 0, r3);
L_80740AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80740AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5982(void)
{
    REGS();
    switch (pc) {
    case 0x80740B4u: goto L_80740B4;
    case 0x80740BCu: goto L_80740BC;
    case 0x80740C0u: goto L_80740C0;
    default: goto bad;
    }
L_80740B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80730BCu;
cyc -= 2; { u32 t = r14 + 2884; r14 = 0x80740BDu; pc = t & ~1u; goto out; }
L_80740BC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80740CCu; goto out; }
L_80740C0: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 17, r1);
cyc -= 2; { pc = 0x807410Au; goto out; }
    pc = 0x80740C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5983(void)
{
    REGS();
    switch (pc) {
    case 0x80740CCu: goto L_80740CC;
    case 0x80740D6u: goto L_80740D6;
    case 0x80740DCu: goto L_80740DC;
    case 0x80740E2u: goto L_80740E2;
    default: goto bad;
    }
L_80740CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80741A8u; goto out; }
L_80740D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80790DCu;
cyc -= 2; { u32 t = r14 + 1408; r14 = 0x80740DDu; pc = t & ~1u; goto out; }
L_80740DC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80740ECu; goto out; }
L_80740E2: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 17, r1);
cyc -= 2; { pc = 0x807410Au; goto out; }
    pc = 0x80740E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5984(void)
{
    REGS();
    switch (pc) {
    case 0x80740ECu: goto L_80740EC;
    case 0x80740F8u: goto L_80740F8;
    case 0x80740FEu: goto L_80740FE;
    case 0x8074106u: goto L_8074106;
    case 0x807410Au: goto L_807410A;
    default: goto bad;
    }
L_80740EC: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r3 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80741A8u; goto out; }
L_80740F8: cyc -= 2; r2 = rd8(r3 + 30);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074114u; goto out; }
L_80740FE: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074118u; goto out; }
L_8074106: cyc -= 2; w8(r3 + 17, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
L_807410A: cyc -= 2; ADDS(r0, r0, 0x37u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x80741CEu; goto out; }
    pc = 0x8074110u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5985(void)
{
    REGS();
    switch (pc) {
    case 0x8074114u: goto L_8074114;
    case 0x8074118u: goto L_8074118;
    case 0x8074124u: goto L_8074124;
    case 0x8074130u: goto L_8074130;
    case 0x807413Au: goto L_807413A;
    default: goto bad;
    }
L_8074114: cyc -= 2; r14 = 0x8077118u;
cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8074119u; pc = t & ~1u; goto out; }
L_8074118: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x37u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8074140u; goto out; }
L_8074124: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x70u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A2130u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x8074131u; pc = t & ~1u; goto out; }
L_8074130: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x52u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A213Au;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x807413Bu; pc = t & ~1u; goto out; }
L_807413A: cyc -= 2; { pc = 0x8074150u; goto out; }
    pc = 0x807413Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5986(void)
{
    REGS();
    switch (pc) {
    case 0x8074140u: goto L_8074140;
    case 0x8074150u: goto L_8074150;
    case 0x8074156u: goto L_8074156;
    default: goto bad;
    }
L_8074140: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807415Cu; goto out; }
L_8074150: cyc -= 2; r0 = 0x161u;
cyc -= 2; r14 = 0x80A2156u;
cyc -= 2; { u32 t = r14 + 2346; r14 = 0x8074157u; pc = t & ~1u; goto out; }
L_8074156: cyc -= 2; { pc = 0x807416Eu; goto out; }
    pc = 0x8074158u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5987(void)
{
    REGS();
    switch (pc) {
    case 0x807415Cu: goto L_807415C;
    case 0x807416Eu: goto L_807416E;
    case 0x807418Eu: goto L_807418E;
    default: goto bad;
    }
L_807415C: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807416E;
cyc -= 2; r0 = 0x161u;
cyc -= 2; r14 = 0x80A216Eu;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x807416Fu; pc = t & ~1u; goto out; }
L_807416E: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0xF0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x28u);
cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x37u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xEFu);
cyc -= 2; if (fc && !fz) { pc = 0x80741A8u; goto out; }
L_807418E: cyc -= 2; SUBS(r1, r1, 0x69u);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x80741CEu; goto out; }
    pc = 0x807419Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5988(void)
{
    REGS();
    switch (pc) {
    case 0x80741A8u: goto L_80741A8;
    case 0x80741BCu: goto L_80741BC;
    case 0x80741CAu: goto L_80741CA;
    case 0x80741CEu: goto L_80741CE;
    default: goto bad;
    }
L_80741A8: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xFFFBFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x52u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A21BCu;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x80741BDu; pc = t & ~1u; goto out; }
L_80741BC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r0, r0, 0x24u);
cyc -= 2; r14 = 0x80521CAu;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x80741CBu; pc = t & ~1u; goto out; }
L_80741CA: cyc -= 2; r14 = 0x80781CEu;
cyc -= 2; { u32 t = r14 + 3254; r14 = 0x80741CFu; pc = t & ~1u; goto out; }
L_80741CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80741D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5989(void)
{
    REGS();
    switch (pc) {
    case 0x80741D8u: goto L_80741D8;
    case 0x80741E0u: goto L_80741E0;
    case 0x80741E6u: goto L_80741E6;
    case 0x80741F0u: goto L_80741F0;
    default: goto bad;
    }
L_80741D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80731E0u;
cyc -= 2; { u32 t = r14 + 2592; r14 = 0x80741E1u; pc = t & ~1u; goto out; }
L_80741E0: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074240u; goto out; }
L_80741E6: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074200u; goto out; }
L_80741F0: cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8074222u; goto out; }
    pc = 0x80741FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5990(void)
{
    REGS();
    switch (pc) {
    case 0x8074200u: goto L_8074200;
    case 0x8074222u: goto L_8074222;
    case 0x8074236u: goto L_8074236;
    case 0x8074240u: goto L_8074240;
    default: goto bad;
    }
L_8074200: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x13u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8074222: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807423A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8079236u;
cyc -= 2; { u32 t = r14 + 1062; r14 = 0x8074237u; pc = t & ~1u; goto out; }
L_8074236: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8074240;
L_807423A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8074240u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8074241u; pc = t & ~1u; goto out; }
L_8074240: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5991(void)
{
    REGS();
    switch (pc) {
    case 0x8074244u: goto L_8074244;
    case 0x807424Cu: goto L_807424C;
    case 0x8074252u: goto L_8074252;
    case 0x8074258u: goto L_8074258;
    case 0x8074264u: goto L_8074264;
    case 0x8074270u: goto L_8074270;
    default: goto bad;
    }
L_8074244: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r14 = 0x807724Cu;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x807424Du; pc = t & ~1u; goto out; }
L_807424C: cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807C252u;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x8074253u; pc = t & ~1u; goto out; }
L_8074252: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80742F4u; goto out; }
L_8074258: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x26u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80742A8u; goto out; }
L_8074264: cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074278u; goto out; }
L_8074270: cyc -= 2; w8(r2 + 0, r3);
cyc -= 2; { pc = 0x807427Cu; goto out; }
    pc = 0x8074274u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5992(void)
{
    REGS();
    switch (pc) {
    case 0x8074278u: goto L_8074278;
    case 0x807427Cu: goto L_807427C;
    case 0x807429Eu: goto L_807429E;
    case 0x80742A4u: goto L_80742A4;
    case 0x80742A8u: goto L_80742A8;
    case 0x80742C0u: goto L_80742C0;
    case 0x80742D8u: goto L_80742D8;
    case 0x80742E2u: goto L_80742E2;
    default: goto bad;
    }
L_8074278: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_807427C: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x89u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807429E;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A129Eu;
cyc -= 2; { u32 t = r14 + 3882; r14 = 0x807429Fu; pc = t & ~1u; goto out; }
L_807429E: cyc -= 2; r0 = 0x1A5u;
cyc -= 2; r14 = 0x80A22A4u;
cyc -= 2; { u32 t = r14 + 2012; r14 = 0x80742A5u; pc = t & ~1u; goto out; }
L_80742A4: cyc -= 2; r14 = 0x80772A8u;
cyc -= 2; { u32 t = r14 + 688; r14 = 0x80742A9u; pc = t & ~1u; goto out; }
L_80742A8: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x26u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r7 = 0xFu; NZ(r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80742C6;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80782C0u;
cyc -= 2; { u32 t = r14 + 3760; r14 = 0x80742C1u; pc = t & ~1u; goto out; }
L_80742C0: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
L_80742C6: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0xFFFFF3FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80742FAu; goto out; }
L_80742D8: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (fc && !fz) { pc = 0x80742FAu; goto out; }
L_80742E2: cyc -= 2; w16(r1 + 0, r7);
cyc -= 2; { pc = 0x80742FAu; goto out; }
    pc = 0x80742E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5993(void)
{
    REGS();
    switch (pc) {
    case 0x80742F4u: goto L_80742F4;
    case 0x80742FAu: goto L_80742FA;
    default: goto bad;
    }
L_80742F4: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_80742FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80742FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5994(void)
{
    REGS();
    switch (pc) {
    case 0x8074300u: goto L_8074300;
    default: goto bad;
    }
L_8074300: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807430Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5995(void)
{
    REGS();
    switch (pc) {
    case 0x8074310u: goto L_8074310;
    case 0x8074316u: goto L_8074316;
    case 0x8074318u: goto L_8074318;
    case 0x8074320u: goto L_8074320;
    case 0x807434Cu: goto L_807434C;
    default: goto bad;
    }
L_8074310: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8073316u;
cyc -= 2; { u32 t = r14 + 2282; r14 = 0x8074317u; pc = t & ~1u; goto out; }
L_8074316: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8074318: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8073320u;
cyc -= 2; { u32 t = r14 + 2272; r14 = 0x8074321u; pc = t & ~1u; goto out; }
L_8074320: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807434C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8074346;
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8074346;
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; w16(r4 + 54, r0);
L_8074346: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A34Cu;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x807434Du; pc = t & ~1u; goto out; }
L_807434C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807434Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5996(void)
{
    REGS();
    switch (pc) {
    case 0x8074354u: goto L_8074354;
    case 0x807435Cu: goto L_807435C;
    case 0x8074366u: goto L_8074366;
    default: goto bad;
    }
L_8074354: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x807335Cu;
cyc -= 2; { u32 t = r14 + 2212; r14 = 0x807435Du; pc = t & ~1u; goto out; }
L_807435C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8074370;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8079366u;
cyc -= 2; { u32 t = r14 + 758; r14 = 0x8074367u; pc = t & ~1u; goto out; }
L_8074366: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8074370;
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_8074370: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5997(void)
{
    REGS();
    switch (pc) {
    case 0x8074378u: goto L_8074378;
    case 0x8074382u: goto L_8074382;
    case 0x807438Cu: goto L_807438C;
    default: goto bad;
    }
L_8074378: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; r14 = 0x807C382u;
cyc -= 2; { u32 t = r14 + 294; r14 = 0x8074383u; pc = t & ~1u; goto out; }
L_8074382: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807438E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807438Cu;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x807438Du; pc = t & ~1u; goto out; }
L_807438C: cyc -= 2; goto L_80743A2;
L_807438E: cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 18, r2);
L_80743A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80743A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5998(void)
{
    REGS();
    switch (pc) {
    case 0x80743A8u: goto L_80743A8;
    case 0x80743B0u: goto L_80743B0;
    case 0x80743DEu: goto L_80743DE;
    default: goto bad;
    }
L_80743A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80733B0u;
cyc -= 2; { u32 t = r14 + 2128; r14 = 0x80743B1u; pc = t & ~1u; goto out; }
L_80743B0: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_80743DE;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 2, r3);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; w8(r4 + 20, r3);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80773DEu;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x80743DFu; pc = t & ~1u; goto out; }
L_80743DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80743E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5999(void)
{
    REGS();
    switch (pc) {
    case 0x80743E4u: goto L_80743E4;
    case 0x80743EEu: goto L_80743EE;
    case 0x80743F8u: goto L_80743F8;
    case 0x8074400u: goto L_8074400;
    default: goto bad;
    }
L_80743E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; r14 = 0x807C3EEu;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x80743EFu; pc = t & ~1u; goto out; }
L_80743EE: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80743FA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80743F8u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x80743F9u; pc = t & ~1u; goto out; }
L_80743F8: cyc -= 2; goto L_807440A;
L_80743FA: cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_8074400: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 18, r1);
L_807440A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807440Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6000(void)
{
    REGS();
    switch (pc) {
    case 0x8074410u: goto L_8074410;
    case 0x8074418u: goto L_8074418;
    case 0x807441Eu: goto L_807441E;
    case 0x807445Cu: goto L_807445C;
    default: goto bad;
    }
L_8074410: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8073418u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8074419u; pc = t & ~1u; goto out; }
L_8074418: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807447Cu; goto out; }
L_807441E: cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; w8(r4 + 20, r3);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8074470u; goto out; }
L_807445C: cyc -= 2; r0 = 0x2D3u;
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { pc = 0x8074478u; goto out; }
    pc = 0x8074466u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6001(void)
{
    REGS();
    switch (pc) {
    case 0x8074470u: goto L_8074470;
    case 0x8074478u: goto L_8074478;
    case 0x807447Cu: goto L_807447C;
    default: goto bad;
    }
L_8074470: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2D6u;
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; w8(r4 + 21, r1);
L_8074478: cyc -= 2; r14 = 0x807747Cu;
cyc -= 2; { u32 t = r14 + 220; r14 = 0x807447Du; pc = t & ~1u; goto out; }
L_807447C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807447Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6002(void)
{
    REGS();
    switch (pc) {
    case 0x8074484u: goto L_8074484;
    case 0x80744A4u: goto L_80744A4;
    case 0x80744B4u: goto L_80744B4;
    case 0x80744C2u: goto L_80744C2;
    case 0x80744C8u: goto L_80744C8;
    default: goto bad;
    }
L_8074484: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80744C2;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x54u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A14A4u;
cyc -= 2; { u32 t = r14 + 3328; r14 = 0x80744A5u; pc = t & ~1u; goto out; }
L_80744A4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80744C2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80164B4u;
cyc -= 2; { u32 t = r14 + 1428; r14 = 0x80744B5u; pc = t & ~1u; goto out; }
L_80744B4: cyc -= 2; r1 = ldr16(r5 + 34);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; r14 = 0x7FFF4C2u;
cyc -= 2; { u32 t = r14 + 3288; r14 = 0x80744C3u; pc = t & ~1u; goto out; }
L_80744C2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80734C8u;
cyc -= 2; { u32 t = r14 + 3344; r14 = 0x80744C9u; pc = t & ~1u; goto out; }
L_80744C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80744CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6003(void)
{
    REGS();
    switch (pc) {
    case 0x80744D4u: goto L_80744D4;
    default: goto bad;
    }
L_80744D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80744D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6004(void)
{
    REGS();
    switch (pc) {
    case 0x80744D8u: goto L_80744D8;
    case 0x80744E0u: goto L_80744E0;
    case 0x80744E4u: goto L_80744E4;
    case 0x8074506u: goto L_8074506;
    case 0x807450Cu: goto L_807450C;
    case 0x8074518u: goto L_8074518;
    default: goto bad;
    }
L_80744D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80734E0u;
cyc -= 2; { u32 t = r14 + 1824; r14 = 0x80744E1u; pc = t & ~1u; goto out; }
L_80744E0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807452Cu; goto out; }
L_80744E4: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x80u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r2 + 17);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8074506;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807452Cu; goto out; }
L_8074506: cyc -= 2; r0 = rd8(r2 + 18);
cyc -= 2; CMP(r0, 0x25u);
cyc -= 2; if (!fz) { pc = 0x8074520u; goto out; }
L_807450C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x21u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1518u;
cyc -= 2; { u32 t = r14 + 3212; r14 = 0x8074519u; pc = t & ~1u; goto out; }
L_8074518: cyc -= 2; { pc = 0x807452Cu; goto out; }
    pc = 0x807451Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6005(void)
{
    REGS();
    switch (pc) {
    case 0x8074520u: goto L_8074520;
    case 0x807452Cu: goto L_807452C;
    default: goto bad;
    }
L_8074520: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x21u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x80A152Cu;
cyc -= 2; { u32 t = r14 + 3192; r14 = 0x807452Du; pc = t & ~1u; goto out; }
L_807452C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807452Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6006(void)
{
    REGS();
    switch (pc) {
    case 0x8074530u: goto L_8074530;
    case 0x807453Cu: goto L_807453C;
    default: goto bad;
    }
L_8074530: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074544u; goto out; }
L_807453C: cyc -= 2; r2 = rd8(r1 + 13);
cyc -= 2; { pc = 0x8074548u; goto out; }
    pc = 0x8074540u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6007(void)
{
    REGS();
    switch (pc) {
    case 0x8074544u: goto L_8074544;
    case 0x8074548u: goto L_8074548;
    case 0x8074550u: goto L_8074550;
    default: goto bad;
    }
L_8074544: cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8074548: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8073550u;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x8074551u; pc = t & ~1u; goto out; }
L_8074550: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074552u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6008(void)
{
    REGS();
    switch (pc) {
    case 0x8074554u: goto L_8074554;
    case 0x8074560u: goto L_8074560;
    case 0x8074564u: goto L_8074564;
    case 0x8074568u: goto L_8074568;
    case 0x8074572u: goto L_8074572;
    case 0x8074578u: goto L_8074578;
    default: goto bad;
    }
L_8074554: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074584u; goto out; }
L_8074560: cyc -= 2; r14 = 0x8073564u;
cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8074565u; pc = t & ~1u; goto out; }
L_8074564: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074584u; goto out; }
L_8074568: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074580u; goto out; }
L_8074572: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8073578u;
cyc -= 2; { u32 t = r14 + 1732; r14 = 0x8074579u; pc = t & ~1u; goto out; }
L_8074578: cyc -= 2; { pc = 0x8074584u; goto out; }
    pc = 0x807457Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6009(void)
{
    REGS();
    switch (pc) {
    case 0x8074580u: goto L_8074580;
    case 0x8074584u: goto L_8074584;
    default: goto bad;
    }
L_8074580: cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8074584: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074586u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6010(void)
{
    REGS();
    switch (pc) {
    case 0x8074588u: goto L_8074588;
    case 0x8074590u: goto L_8074590;
    case 0x80745AAu: goto L_80745AA;
    default: goto bad;
    }
L_8074588: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8073590u;
cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8074591u; pc = t & ~1u; goto out; }
L_8074590: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80745AA;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80745AA;
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80745AAu;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x80745ABu; pc = t & ~1u; goto out; }
L_80745AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80745ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6011(void)
{
    REGS();
    switch (pc) {
    case 0x80745B0u: goto L_80745B0;
    case 0x80745B8u: goto L_80745B8;
    case 0x80745D6u: goto L_80745D6;
    default: goto bad;
    }
L_80745B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80735B8u;
cyc -= 2; { u32 t = r14 + 1608; r14 = 0x80745B9u; pc = t & ~1u; goto out; }
L_80745B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80745D6;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80745D6;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80745D6u;
cyc -= 2; { u32 t = r14 + 94; r14 = 0x80745D7u; pc = t & ~1u; goto out; }
L_80745D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80745D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6012(void)
{
    REGS();
    switch (pc) {
    case 0x80745DCu: goto L_80745DC;
    case 0x80745E4u: goto L_80745E4;
    case 0x8074602u: goto L_8074602;
    default: goto bad;
    }
L_80745DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80735E4u;
cyc -= 2; { u32 t = r14 + 1564; r14 = 0x80745E5u; pc = t & ~1u; goto out; }
L_80745E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8074602;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8074602;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8074602u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x8074603u; pc = t & ~1u; goto out; }
L_8074602: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074604u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6013(void)
{
    REGS();
    switch (pc) {
    case 0x8074608u: goto L_8074608;
    case 0x8074610u: goto L_8074610;
    case 0x807462Eu: goto L_807462E;
    default: goto bad;
    }
L_8074608: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8073610u;
cyc -= 2; { u32 t = r14 + 1520; r14 = 0x8074611u; pc = t & ~1u; goto out; }
L_8074610: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807462E;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807462E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807462Eu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x807462Fu; pc = t & ~1u; goto out; }
L_807462E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6014(void)
{
    REGS();
    switch (pc) {
    case 0x8074634u: goto L_8074634;
    case 0x807463Cu: goto L_807463C;
    case 0x8074678u: goto L_8074678;
    default: goto bad;
    }
L_8074634: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x807663Cu;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x807463Du; pc = t & ~1u; goto out; }
L_807463C: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 14) & 1; r2 = v << 18; NZ(r2); }
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r2 = rd8(r1 + 10);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r1 + 10, r2);
cyc -= 2; r2 = rd8(r1 + 26);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 26, r0);
cyc -= 2; ADDS(r1, r1, 0x27u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E678u;
cyc -= 2; { u32 t = r14 + 2660; r14 = 0x8074679u; pc = t & ~1u; goto out; }
L_8074678: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807467Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6015(void)
{
    REGS();
    switch (pc) {
    case 0x8074680u: goto L_8074680;
    case 0x8074688u: goto L_8074688;
    case 0x807469Cu: goto L_807469C;
    default: goto bad;
    }
L_8074680: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8078688u;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x8074689u; pc = t & ~1u; goto out; }
L_8074688: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807469C;
cyc -= 2; r0 = 0x811B3D0u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800069Cu;
cyc -= 2; { u32 t = r14 + 2208; r14 = 0x807469Du; pc = t & ~1u; goto out; }
L_807469C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807469Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6016(void)
{
    REGS();
    switch (pc) {
    case 0x80746A4u: goto L_80746A4;
    case 0x80746BCu: goto L_80746BC;
    case 0x80746C8u: goto L_80746C8;
    case 0x80746D2u: goto L_80746D2;
    case 0x80746D8u: goto L_80746D8;
    default: goto bad;
    }
L_80746A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x68u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r6 + 0, r2);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) { pc = 0x80746E4u; goto out; }
L_80746BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x2022750u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x807472Eu; goto out; }
L_80746C8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D6D2u;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x80746D3u; pc = t & ~1u; goto out; }
L_80746D2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80746D8u;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x80746D9u; pc = t & ~1u; goto out; }
L_80746D8: cyc -= 2; { pc = 0x807472Eu; goto out; }
    pc = 0x80746DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6017(void)
{
    REGS();
    switch (pc) {
    case 0x80746E4u: goto L_80746E4;
    case 0x807470Eu: goto L_807470E;
    case 0x8074718u: goto L_8074718;
    default: goto bad;
    }
L_80746E4: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r4 + 20, r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r6 + 0, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D70Eu;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x807470Fu; pc = t & ~1u; goto out; }
L_807470E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074720u; goto out; }
L_8074718: cyc -= 2; r0 = 0x73Au;
cyc -= 2; { pc = 0x8074722u; goto out; }
    pc = 0x807471Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6018(void)
{
    REGS();
    switch (pc) {
    case 0x8074720u: goto L_8074720;
    case 0x8074722u: goto L_8074722;
    case 0x807472Eu: goto L_807472E;
    default: goto bad;
    }
L_8074720: cyc -= 2; r0 = 0x736u;
L_8074722: cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F72Eu;
cyc -= 2; { u32 t = r14 + 1378; r14 = 0x807472Fu; pc = t & ~1u; goto out; }
L_807472E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074730u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6019(void)
{
    REGS();
    switch (pc) {
    case 0x8074734u: goto L_8074734;
    case 0x8074744u: goto L_8074744;
    case 0x807474Cu: goto L_807474C;
    case 0x8074766u: goto L_8074766;
    case 0x807476Cu: goto L_807476C;
    default: goto bad;
    }
L_8074734: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = rd8(r5 + 20);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x807D744u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x8074745u; pc = t & ~1u; goto out; }
L_8074744: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807474Cu;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x807474Du; pc = t & ~1u; goto out; }
L_807474C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807475C;
cyc -= 2; w8(r5 + 20, r6);
L_807475C: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003766u;
cyc -= 2; { u32 t = r14 + 2294; r14 = 0x8074767u; pc = t & ~1u; goto out; }
L_8074766: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800376Cu;
cyc -= 2; { u32 t = r14 + 3044; r14 = 0x807476Du; pc = t & ~1u; goto out; }
L_807476C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807476Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6020(void)
{
    REGS();
    switch (pc) {
    case 0x8074770u: goto L_8074770;
    case 0x8074782u: goto L_8074782;
    case 0x807478Au: goto L_807478A;
    case 0x807479Cu: goto L_807479C;
    case 0x80747A4u: goto L_80747A4;
    case 0x80747ACu: goto L_80747AC;
    case 0x80747B2u: goto L_80747B2;
    case 0x80747B8u: goto L_80747B8;
    case 0x80747BCu: goto L_80747BC;
    case 0x80747C4u: goto L_80747C4;
    case 0x80747C6u: goto L_80747C6;
    case 0x80747CAu: goto L_80747CA;
    case 0x80747CCu: goto L_80747CC;
    case 0x80747D6u: goto L_80747D6;
    case 0x80747E2u: goto L_80747E2;
    case 0x80747EEu: goto L_80747EE;
    case 0x80747F0u: goto L_80747F0;
    case 0x80747F8u: goto L_80747F8;
    case 0x80747FAu: goto L_80747FA;
    case 0x8074804u: goto L_8074804;
    case 0x8074810u: goto L_8074810;
    case 0x8074812u: goto L_8074812;
    case 0x807481Cu: goto L_807481C;
    case 0x8074826u: goto L_8074826;
    case 0x8074828u: goto L_8074828;
    case 0x8074834u: goto L_8074834;
    default: goto bad;
    }
L_8074770: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = ldr32(r6 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8074782;
cyc -= 2; { pc = 0x8074934u; goto out; }
L_8074782: cyc -= 2; r7 = 0x80u; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x82u);
L_807478A: cyc -= 2; r1 = ldr32(r6 + 8);
cyc -= 2; r0 = ~r1; NZ(r0);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; w32(r6 + 8, r1);
cyc -= 2; CMP(r2, r7);
cyc -= 2; if (!fz) goto L_807479C;
cyc -= 2; { pc = 0x80748BEu; goto out; }
L_807479C: cyc -= 2; CMP(r2, r7);
cyc -= 2; if (fc && !fz) goto L_80747CC;
cyc -= 2; CMP(r2, 0x8u);
cyc -= 2; if (fz) { pc = 0x8074868u; goto out; }
L_80747A4: cyc -= 2; CMP(r2, 0x8u);
cyc -= 2; if (fc && !fz) goto L_80747B8;
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) { pc = 0x8074844u; goto out; }
L_80747AC: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fc || fz) goto L_80747B2;
cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80747B2: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_8074828;
cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80747B8: cyc -= 2; CMP(r2, 0x20u);
cyc -= 2; if (fz) { pc = 0x807489Eu; goto out; }
L_80747BC: cyc -= 2; CMP(r2, 0x20u);
cyc -= 2; if (fc && !fz) goto L_80747C6;
cyc -= 2; CMP(r2, 0x10u);
cyc -= 2; if (fz) { pc = 0x8074890u; goto out; }
L_80747C4: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80747C6: cyc -= 2; CMP(r2, 0x80u);
cyc -= 2; if (fz) { pc = 0x80748ACu; goto out; }
L_80747CA: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80747CC: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_80747D6;
cyc -= 2; { pc = 0x80748EAu; goto out; }
L_80747D6: cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) goto L_80747FA;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x80748D2u; goto out; }
L_80747E2: cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) goto L_80747F0;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x80748CCu; goto out; }
L_80747EE: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80747F0: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x80748E4u; goto out; }
L_80747F8: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80747FA: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_8074804;
cyc -= 2; { pc = 0x80748FAu; goto out; }
L_8074804: cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) goto L_8074812;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x80748F0u; goto out; }
L_8074810: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_8074812: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_807481C;
cyc -= 2; { pc = 0x8074914u; goto out; }
L_807481C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_8074826;
cyc -= 2; { pc = 0x8074920u; goto out; }
L_8074826: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_8074828: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074840u; goto out; }
L_8074834: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = 0x807492Cu; goto out; }
    pc = 0x807483Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6021(void)
{
    REGS();
    switch (pc) {
    case 0x8074840u: goto L_8074840;
    case 0x8074844u: goto L_8074844;
    case 0x8074850u: goto L_8074850;
    default: goto bad;
    }
L_8074840: cyc -= 2; w16(r2 + 8, r7);
cyc -= 2; { pc = 0x807492Cu; goto out; }
L_8074844: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074860u; goto out; }
L_8074850: cyc -= 2; r0 = 0x404u;
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = 0x807492Cu; goto out; }
    pc = 0x8074856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6022(void)
{
    REGS();
    switch (pc) {
    case 0x8074860u: goto L_8074860;
    case 0x8074868u: goto L_8074868;
    case 0x8074872u: goto L_8074872;
    default: goto bad;
    }
L_8074860: cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = 0x807492Cu; goto out; }
L_8074868: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074880u; goto out; }
L_8074872: cyc -= 2; r0 = 0x41Cu;
cyc -= 2; { pc = 0x8074882u; goto out; }
    pc = 0x8074876u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6023(void)
{
    REGS();
    switch (pc) {
    case 0x8074880u: goto L_8074880;
    case 0x8074882u: goto L_8074882;
    default: goto bad;
    }
L_8074880: cyc -= 2; r0 = 0x80Cu;
L_8074882: cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; { pc = 0x807492Cu; goto out; }
    pc = 0x807488Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6024(void)
{
    REGS();
    switch (pc) {
    case 0x8074890u: goto L_8074890;
    case 0x807489Cu: goto L_807489C;
    case 0x807489Eu: goto L_807489E;
    case 0x80748AAu: goto L_80748AA;
    case 0x80748ACu: goto L_80748AC;
    case 0x80748BEu: goto L_80748BE;
    case 0x80748CCu: goto L_80748CC;
    case 0x80748D2u: goto L_80748D2;
    default: goto bad;
    }
L_8074890: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r14 = 0x80A189Cu;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x807489Du; pc = t & ~1u; goto out; }
L_807489C: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_807489E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r14 = 0x80A18AAu;
cyc -= 2; { u32 t = r14 + 3198; r14 = 0x80748ABu; pc = t & ~1u; goto out; }
L_80748AA: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80748AC: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80748BE: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80748CC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80748D2: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r2 = 0xFFFEu;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; { pc = 0x807492Cu; goto out; }
    pc = 0x80748DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6025(void)
{
    REGS();
    switch (pc) {
    case 0x80748E4u: goto L_80748E4;
    case 0x80748EAu: goto L_80748EA;
    case 0x80748F0u: goto L_80748F0;
    case 0x80748FAu: goto L_80748FA;
    case 0x8074914u: goto L_8074914;
    case 0x8074920u: goto L_8074920;
    case 0x807492Cu: goto L_807492C;
    case 0x8074934u: goto L_8074934;
    default: goto bad;
    }
L_80748E4: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; goto L_80748F4;
L_80748EA: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; goto L_80748F4;
L_80748F0: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = 0x4u; NZ(r1);
L_80748F4: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; goto L_807492C;
L_80748FA: cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r3 = 0x41u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r4 + 24, r2);
cyc -= 2; goto L_807492C;
L_8074914: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; goto L_807492C;
L_8074920: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
L_807492C: cyc -= 2; r0 = ldr32(r6 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8074934;
cyc -= 2; { pc = 0x807478Au; goto out; }
L_8074934: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807493Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6026(void)
{
    REGS();
    switch (pc) {
    case 0x807493Cu: goto L_807493C;
    case 0x8074950u: goto L_8074950;
    default: goto bad;
    }
L_807493C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B3E0u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000950u;
cyc -= 2; { u32 t = r14 + 1516; r14 = 0x8074951u; pc = t & ~1u; goto out; }
L_8074950: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6027(void)
{
    REGS();
    switch (pc) {
    case 0x8074958u: goto L_8074958;
    default: goto bad;
    }
L_8074958: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; w8(r0 + 20, r3);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8074966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6028(void)
{
    REGS();
    switch (pc) {
    case 0x8074968u: goto L_8074968;
    case 0x8074976u: goto L_8074976;
    case 0x807497Eu: goto L_807497E;
    case 0x8074980u: goto L_8074980;
    case 0x8074996u: goto L_8074996;
    case 0x80749A2u: goto L_80749A2;
    default: goto bad;
    }
L_8074968: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x84u);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r14 = 0x807D976u;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x8074977u; pc = t & ~1u; goto out; }
L_8074976: cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807397Eu;
cyc -= 2; { u32 t = r14 + 3570; r14 = 0x807497Fu; pc = t & ~1u; goto out; }
L_807497E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8074980: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = ldr32(r0 + 108);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8074996;
cyc -= 2; r14 = 0x805D996u;
cyc -= 2; { u32 t = r14 + 2222; r14 = 0x8074997u; pc = t & ~1u; goto out; }
L_8074996: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80749BCu; goto out; }
L_80749A2: cyc -= 2; r0 = 0x73Bu;
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; { pc = 0x80749C0u; goto out; }
    pc = 0x80749B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6029(void)
{
    REGS();
    switch (pc) {
    case 0x80749BCu: goto L_80749BC;
    case 0x80749C0u: goto L_80749C0;
    default: goto bad;
    }
L_80749BC: cyc -= 2; r0 = 0x737u;
cyc -= 2; w16(r2 + 8, r0);
L_80749C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80749C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6030(void)
{
    REGS();
    switch (pc) {
    case 0x80749C8u: goto L_80749C8;
    case 0x80749D0u: goto L_80749D0;
    case 0x80749F2u: goto L_80749F2;
    case 0x8074A10u: goto L_8074A10;
    default: goto bad;
    }
L_80749C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80039D0u;
cyc -= 2; { u32 t = r14 + 2432; r14 = 0x80749D1u; pc = t & ~1u; goto out; }
L_80749D0: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80749E8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 0, r0);
L_80749E8: cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074A26u; goto out; }
L_80749F2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074A20u; goto out; }
L_8074A10: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; { pc = 0x8074A24u; goto out; }
    pc = 0x8074A16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6031(void)
{
    REGS();
    switch (pc) {
    case 0x8074A20u: goto L_8074A20;
    case 0x8074A24u: goto L_8074A24;
    case 0x8074A26u: goto L_8074A26;
    case 0x8074A28u: goto L_8074A28;
    case 0x8074A30u: goto L_8074A30;
    default: goto bad;
    }
L_8074A20: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8074A24: cyc -= 2; w16(r1 + 8, r0);
L_8074A26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8074A28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A30u;
cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8074A31u; pc = t & ~1u; goto out; }
L_8074A30: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8074A52;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 20, r0);
L_8074A52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074A54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6032(void)
{
    REGS();
    switch (pc) {
    case 0x8074A58u: goto L_8074A58;
    case 0x8074A68u: goto L_8074A68;
    case 0x8074A7Cu: goto L_8074A7C;
    default: goto bad;
    }
L_8074A58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074AC2u; goto out; }
L_8074A68: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074A88u; goto out; }
L_8074A7C: cyc -= 2; r0 = 0x41Cu;
cyc -= 2; { pc = 0x8074A8Au; goto out; }
    pc = 0x8074A80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6033(void)
{
    REGS();
    switch (pc) {
    case 0x8074A88u: goto L_8074A88;
    case 0x8074A8Au: goto L_8074A8A;
    case 0x8074AC2u: goto L_8074AC2;
    default: goto bad;
    }
L_8074A88: cyc -= 2; r0 = 0x80Cu;
L_8074A8A: cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = 0xC8u; NZ(r0);
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x80A1AC2u;
cyc -= 2; { u32 t = r14 + 4030; r14 = 0x8074AC3u; pc = t & ~1u; goto out; }
L_8074AC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074AC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6034(void)
{
    REGS();
    switch (pc) {
    case 0x8074AC8u: goto L_8074AC8;
    case 0x8074AD0u: goto L_8074AD0;
    case 0x8074ADAu: goto L_8074ADA;
    case 0x8074AE4u: goto L_8074AE4;
    case 0x8074AE6u: goto L_8074AE6;
    case 0x8074AF2u: goto L_8074AF2;
    default: goto bad;
    }
L_8074AC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003AD0u;
cyc -= 2; { u32 t = r14 + 2176; r14 = 0x8074AD1u; pc = t & ~1u; goto out; }
L_8074AD0: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003ADAu;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x8074ADBu; pc = t & ~1u; goto out; }
L_8074ADA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8074AE6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EAE4u;
cyc -= 2; { u32 t = r14 + 1528; r14 = 0x8074AE5u; pc = t & ~1u; goto out; }
L_8074AE4: cyc -= 2; { pc = 0x8074B2Eu; goto out; }
L_8074AE6: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074AFCu; goto out; }
L_8074AF2: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; { pc = 0x8074B0Au; goto out; }
    pc = 0x8074AF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6035(void)
{
    REGS();
    switch (pc) {
    case 0x8074AFCu: goto L_8074AFC;
    case 0x8074B0Au: goto L_8074B0A;
    case 0x8074B2Eu: goto L_8074B2E;
    default: goto bad;
    }
L_8074AFC: cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8074B0A: cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8074B2E;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; r14 = 0x80A1B2Eu;
cyc -= 2; { u32 t = r14 + 3922; r14 = 0x8074B2Fu; pc = t & ~1u; goto out; }
L_8074B2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074B30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6036(void)
{
    REGS();
    switch (pc) {
    case 0x8074B30u: goto L_8074B30;
    case 0x8074B44u: goto L_8074B44;
    default: goto bad;
    }
L_8074B30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B3FCu;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B44u;
cyc -= 2; { u32 t = r14 + 1016; r14 = 0x8074B45u; pc = t & ~1u; goto out; }
L_8074B44: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074B46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6037(void)
{
    REGS();
    switch (pc) {
    case 0x8074B4Cu: goto L_8074B4C;
    default: goto bad;
    }
L_8074B4C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; w8(r0 + 20, r3);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x734u;
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8074B70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6038(void)
{
    REGS();
    switch (pc) {
    case 0x8074B78u: goto L_8074B78;
    case 0x8074B80u: goto L_8074B80;
    case 0x8074B94u: goto L_8074B94;
    case 0x8074BA4u: goto L_8074BA4;
    case 0x8074BAAu: goto L_8074BAA;
    default: goto bad;
    }
L_8074B78: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8003B80u;
cyc -= 2; { u32 t = r14 + 2000; r14 = 0x8074B81u; pc = t & ~1u; goto out; }
L_8074B80: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8074B94;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x80A1B94u;
cyc -= 2; { u32 t = r14 + 3820; r14 = 0x8074B95u; pc = t & ~1u; goto out; }
L_8074B94: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8074BAA;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x14Bu;
cyc -= 2; r14 = 0x80A1BA4u;
cyc -= 2; { u32 t = r14 + 3804; r14 = 0x8074BA5u; pc = t & ~1u; goto out; }
L_8074BA4: cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; r14 = 0x80A1BAAu;
cyc -= 2; { u32 t = r14 + 3798; r14 = 0x8074BABu; pc = t & ~1u; goto out; }
L_8074BAA: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8074BC2;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
L_8074BC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074BC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6039(void)
{
    REGS();
    switch (pc) {
    case 0x8074BC8u: goto L_8074BC8;
    default: goto bad;
    }
L_8074BC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8074BE6;
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x3C9u;
cyc -= 2; w16(r1 + 8, r0);
L_8074BE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074BE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6040(void)
{
    REGS();
    switch (pc) {
    case 0x8074BF0u: goto L_8074BF0;
    case 0x8074BF8u: goto L_8074BF8;
    default: goto bad;
    }
L_8074BF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003BF8u;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8074BF9u; pc = t & ~1u; goto out; }
L_8074BF8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8074C1E;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 8, r0);
L_8074C1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074C20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6041(void)
{
    REGS();
    switch (pc) {
    case 0x8074C24u: goto L_8074C24;
    case 0x8074C36u: goto L_8074C36;
    case 0x8074C64u: goto L_8074C64;
    default: goto bad;
    }
L_8074C24: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r4 = 0x2022750u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r14 = 0x801CC36u;
cyc -= 2; { u32 t = r14 + 2610; r14 = 0x8074C37u; pc = t & ~1u; goto out; }
L_8074C36: cyc -= 2; w32(r4 + 0, r6);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w32(r0 + 0, r4);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x39u);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074C7Cu; goto out; }
L_8074C64: cyc -= 2; w8(r3 + 0, r7);
cyc -= 2; r6 = 0x8009F64u;
cyc -= 2; { pc = 0x8074C80u; goto out; }
    pc = 0x8074C6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6042(void)
{
    REGS();
    switch (pc) {
    case 0x8074C7Cu: goto L_8074C7C;
    case 0x8074C80u: goto L_8074C80;
    case 0x8074C96u: goto L_8074C96;
    case 0x8074CA4u: goto L_8074CA4;
    case 0x8074CACu: goto L_8074CAC;
    case 0x8074CBCu: goto L_8074CBC;
    case 0x8074CC8u: goto L_8074CC8;
    default: goto bad;
    }
L_8074C7C: cyc -= 2; w8(r3 + 0, r4);
cyc -= 2; r6 = 0x8009F88u;
L_8074C80: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8074C8E;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_8074C8E: cyc -= 2; r0 = 0x5Bu; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C96u;
cyc -= 2; { u32 t = r14 + 1254; r14 = 0x8074C97u; pc = t & ~1u; goto out; }
L_8074C96: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8074CAC;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806ECA4u;
cyc -= 2; { u32 t = r14 + 1984; r14 = 0x8074CA5u; pc = t & ~1u; goto out; }
L_8074CA4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807CCACu;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8074CADu; pc = t & ~1u; goto out; }
L_8074CAC: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r2 = 0x1Cu; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1CBCu;
cyc -= 2; { u32 t = r14 + 2172; r14 = 0x8074CBDu; pc = t & ~1u; goto out; }
L_8074CBC: cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8074CC8;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805DCC8u;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x8074CC9u; pc = t & ~1u; goto out; }
L_8074CC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074CCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6043(void)
{
    REGS();
    switch (pc) {
    case 0x8074CD8u: goto L_8074CD8;
    case 0x8074CE4u: goto L_8074CE4;
    default: goto bad;
    }
L_8074CD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80A1CE4u;
cyc -= 2; { u32 t = r14 + 2116; r14 = 0x8074CE5u; pc = t & ~1u; goto out; }
L_8074CE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074CE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6044(void)
{
    REGS();
    switch (pc) {
    case 0x8074CE8u: goto L_8074CE8;
    case 0x8074CF2u: goto L_8074CF2;
    case 0x8074CFEu: goto L_8074CFE;
    default: goto bad;
    }
L_8074CE8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x806ECF2u;
cyc -= 2; { u32 t = r14 + 1002; r14 = 0x8074CF3u; pc = t & ~1u; goto out; }
L_8074CF2: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8074D0C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFCFEu;
cyc -= 2; { u32 t = r14 + 1538; r14 = 0x8074CFFu; pc = t & ~1u; goto out; }
L_8074CFE: cyc -= 2; CMP(r0, 0x29u);
cyc -= 2; if (fz) goto L_8074D18;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; goto L_8074D18;
L_8074D0C: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8074D1E;
L_8074D18: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_8074D1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074D20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6045(void)
{
    REGS();
    switch (pc) {
    case 0x8074D24u: goto L_8074D24;
    case 0x8074D34u: goto L_8074D34;
    default: goto bad;
    }
L_8074D24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811B40Cu;
cyc -= 2; r2 = rd8(r0 + 1);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x8000D34u;
cyc -= 2; { u32 t = r14 + 522; r14 = 0x8074D35u; pc = t & ~1u; goto out; }
L_8074D34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074D36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6046(void)
{
    REGS();
    switch (pc) {
    case 0x8074D3Cu: goto L_8074D3C;
    case 0x8074D46u: goto L_8074D46;
    case 0x8074D4Eu: goto L_8074D4E;
    case 0x8074D50u: goto L_8074D50;
    case 0x8074D68u: goto L_8074D68;
    default: goto bad;
    }
L_8074D3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x8076D46u;
cyc -= 2; { u32 t = r14 + 2234; r14 = 0x8074D47u; pc = t & ~1u; goto out; }
L_8074D46: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8076D4Eu;
cyc -= 2; { u32 t = r14 + 2902; r14 = 0x8074D4Fu; pc = t & ~1u; goto out; }
L_8074D4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8074D50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r2, r2, 0xA8u);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; w8(r2 + 0, r3);
cyc -= 2; r3 = 0x811B48Cu;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x8000D68u;
cyc -= 2; { u32 t = r14 + 470; r14 = 0x8074D69u; pc = t & ~1u; goto out; }
L_8074D68: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074D6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6047(void)
{
    REGS();
    switch (pc) {
    case 0x8074D74u: goto L_8074D74;
    case 0x8074D88u: goto L_8074D88;
    case 0x8074D98u: goto L_8074D98;
    case 0x8074DA4u: goto L_8074DA4;
    default: goto bad;
    }
L_8074D74: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r4 + 48);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074DACu; goto out; }
L_8074D88: cyc -= 2; r0 = rd8(r5 + 9);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 9, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8076D98u;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8074D99u; pc = t & ~1u; goto out; }
L_8074D98: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = 0x75u; NZ(r0);
cyc -= 2; r14 = 0x80A1DA4u;
cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8074DA5u; pc = t & ~1u; goto out; }
L_8074DA4: cyc -= 2; { pc = 0x8074EE2u; goto out; }
    pc = 0x8074DA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6048(void)
{
    REGS();
    switch (pc) {
    case 0x8074DACu: goto L_8074DAC;
    case 0x8074DB2u: goto L_8074DB2;
    case 0x8074DBCu: goto L_8074DBC;
    case 0x8074DC4u: goto L_8074DC4;
    case 0x8074DCEu: goto L_8074DCE;
    case 0x8074DDCu: goto L_8074DDC;
    case 0x8074DE2u: goto L_8074DE2;
    case 0x8074E02u: goto L_8074E02;
    case 0x8074E0Eu: goto L_8074E0E;
    default: goto bad;
    }
L_8074DAC: cyc -= 2; r2 = rd8(r4 + 2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074E22u; goto out; }
L_8074DB2: cyc -= 2; r6 = 0x7u; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x8074E18u; goto out; }
L_8074DBC: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074E18u; goto out; }
L_8074DC4: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = ldr32(r3 + 32);
cyc -= 2; r0 = 0x17FFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8074E18u; goto out; }
L_8074DCE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074E18u; goto out; }
L_8074DDC: cyc -= 2; r0 = ldr32(r3 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074E18u; goto out; }
L_8074DE2: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 = asr_r(r0, r7 & 255, &fc); NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 4);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8076E02u;
cyc -= 2; { u32 t = r14 + 1986; r14 = 0x8074E03u; pc = t & ~1u; goto out; }
L_8074E02: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 4, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8074E0Eu;
cyc -= 2; { u32 t = r14 + 1210; r14 = 0x8074E0Fu; pc = t & ~1u; goto out; }
L_8074E0E: cyc -= 2; { pc = 0x8074EE2u; goto out; }
    pc = 0x8074E10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6049(void)
{
    REGS();
    switch (pc) {
    case 0x8074E18u: goto L_8074E18;
    case 0x8074E20u: goto L_8074E20;
    case 0x8074E22u: goto L_8074E22;
    case 0x8074E48u: goto L_8074E48;
    case 0x8074E54u: goto L_8074E54;
    case 0x8074E5Au: goto L_8074E5A;
    case 0x8074EA6u: goto L_8074EA6;
    case 0x8074EACu: goto L_8074EAC;
    case 0x8074EC0u: goto L_8074EC0;
    case 0x8074ED2u: goto L_8074ED2;
    case 0x8074EDCu: goto L_8074EDC;
    case 0x8074EE2u: goto L_8074EE2;
    default: goto bad;
    }
L_8074E18: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8074E20u;
cyc -= 2; { u32 t = r14 + 1480; r14 = 0x8074E21u; pc = t & ~1u; goto out; }
L_8074E20: cyc -= 2; goto L_8074EE2;
L_8074E22: cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 21) & 1; r6 = v << 11; NZ(r6); }
cyc -= 2; r6 &= r1; NZ(r6);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_8074EAE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = v >> 16; NZ(r6); }
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_8074E4C;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8074EE2;
cyc -= 2; r14 = 0x805DE48u;
cyc -= 2; { u32 t = r14 + 1020; r14 = 0x8074E49u; pc = t & ~1u; goto out; }
L_8074E48: cyc -= 2; w32(r4 + 44, r6);
cyc -= 2; goto L_8074EE2;
L_8074E4C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8076E54u;
cyc -= 2; { u32 t = r14 + 2320; r14 = 0x8074E55u; pc = t & ~1u; goto out; }
L_8074E54: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8076E5Au;
cyc -= 2; { u32 t = r14 + 1898; r14 = 0x8074E5Bu; pc = t & ~1u; goto out; }
L_8074E5A: cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r1 = asr_r(r1, r7 & 255, &fc); NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 = rd8(r4 + 4);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; w8(r5 + 4, r3);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r5 + 7, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r1 = rd8(r5 + 9);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 9, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xABu);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r1 = v << 20; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r1 = 0x98u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8076EA6u;
cyc -= 2; { u32 t = r14 + 2426; r14 = 0x8074EA7u; pc = t & ~1u; goto out; }
L_8074EA6: cyc -= 2; r0 = 0x77u; NZ(r0);
cyc -= 2; r14 = 0x80A1EACu;
cyc -= 2; { u32 t = r14 + 3028; r14 = 0x8074EADu; pc = t & ~1u; goto out; }
L_8074EAC: cyc -= 2; goto L_8074EE2;
L_8074EAE: cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8074EC0;
cyc -= 2; w8(r4 + 27, r6);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x806EEC0u;
cyc -= 2; { u32 t = r14 + 1224; r14 = 0x8074EC1u; pc = t & ~1u; goto out; }
L_8074EC0: cyc -= 2; r1 = ldr32(r4 + 44);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8074ED4;
cyc -= 2; r0 = rd8(r1 + 9);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8074ED4;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x805DED2u;
cyc -= 2; { u32 t = r14 + 882; r14 = 0x8074ED3u; pc = t & ~1u; goto out; }
L_8074ED2: cyc -= 2; w32(r4 + 44, r6);
L_8074ED4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8076EDCu;
cyc -= 2; { u32 t = r14 + 2184; r14 = 0x8074EDDu; pc = t & ~1u; goto out; }
L_8074EDC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8076EE2u;
cyc -= 2; { u32 t = r14 + 1762; r14 = 0x8074EE3u; pc = t & ~1u; goto out; }
L_8074EE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074EE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6050(void)
{
    REGS();
    switch (pc) {
    case 0x8074EE8u: goto L_8074EE8;
    case 0x8074EFAu: goto L_8074EFA;
    case 0x8074F02u: goto L_8074F02;
    default: goto bad;
    }
L_8074EE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r7 = 0x3003F80u;
cyc -= 2; r1 = rd8(r7 + 27);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074F08u; goto out; }
L_8074EFA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8074F02u;
cyc -= 2; { u32 t = r14 + 450; r14 = 0x8074F03u; pc = t & ~1u; goto out; }
L_8074F02: cyc -= 2; { pc = 0x8074FAEu; goto out; }
    pc = 0x8074F04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6051(void)
{
    REGS();
    switch (pc) {
    case 0x8074F08u: goto L_8074F08;
    case 0x8074F0Eu: goto L_8074F0E;
    case 0x8074F14u: goto L_8074F14;
    case 0x8074F30u: goto L_8074F30;
    case 0x8074F34u: goto L_8074F34;
    case 0x8074F3Au: goto L_8074F3A;
    case 0x8074F44u: goto L_8074F44;
    case 0x8074F48u: goto L_8074F48;
    case 0x8074F50u: goto L_8074F50;
    case 0x8074F54u: goto L_8074F54;
    default: goto bad;
    }
L_8074F08: cyc -= 2; r0 = rd8(r7 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074FA6u; goto out; }
L_8074F0E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076F14u;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x8074F15u; pc = t & ~1u; goto out; }
L_8074F14: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8074F22;
cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
L_8074F22: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074F68u; goto out; }
L_8074F30: cyc -= 2; r14 = 0x8079F34u;
cyc -= 2; { u32 t = r14 + 2828; r14 = 0x8074F35u; pc = t & ~1u; goto out; }
L_8074F34: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074F68u; goto out; }
L_8074F3A: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x805DF44u;
cyc -= 2; { u32 t = r14 + 1604; r14 = 0x8074F45u; pc = t & ~1u; goto out; }
L_8074F44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074F68u; goto out; }
L_8074F48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r14 = 0x8076F50u;
cyc -= 2; { u32 t = r14 + 1816; r14 = 0x8074F51u; pc = t & ~1u; goto out; }
L_8074F50: cyc -= 2; CMP(r5, 0xFu);
cyc -= 2; if (!fz) { pc = 0x8074F60u; goto out; }
L_8074F54: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xABu);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; { pc = 0x8074F66u; goto out; }
    pc = 0x8074F5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6052(void)
{
    REGS();
    switch (pc) {
    case 0x8074F60u: goto L_8074F60;
    case 0x8074F66u: goto L_8074F66;
    case 0x8074F68u: goto L_8074F68;
    case 0x8074F74u: goto L_8074F74;
    case 0x8074F8Cu: goto L_8074F8C;
    case 0x8074F94u: goto L_8074F94;
    default: goto bad;
    }
L_8074F60: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xABu);
cyc -= 2; r0 = 0x8u; NZ(r0);
L_8074F66: cyc -= 2; w8(r1 + 0, r0);
L_8074F68: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074FAEu; goto out; }
L_8074F74: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8074F8C;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8074F9Cu; goto out; }
L_8074F8C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8074F94u;
cyc -= 2; { u32 t = r14 + 1108; r14 = 0x8074F95u; pc = t & ~1u; goto out; }
L_8074F94: cyc -= 2; { pc = 0x8074FAEu; goto out; }
    pc = 0x8074F96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6053(void)
{
    REGS();
    switch (pc) {
    case 0x8074F9Cu: goto L_8074F9C;
    case 0x8074FA4u: goto L_8074FA4;
    case 0x8074FA6u: goto L_8074FA6;
    case 0x8074FAEu: goto L_8074FAE;
    case 0x8074FB0u: goto L_8074FB0;
    case 0x8074FBAu: goto L_8074FBA;
    case 0x8074FBEu: goto L_8074FBE;
    case 0x8074FC6u: goto L_8074FC6;
    case 0x8074FF2u: goto L_8074FF2;
    default: goto bad;
    }
L_8074F9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8074FA4u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8074FA5u; pc = t & ~1u; goto out; }
L_8074FA4: cyc -= 2; goto L_8074FAE;
L_8074FA6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8074FAEu;
cyc -= 2; { u32 t = r14 + 1082; r14 = 0x8074FAFu; pc = t & ~1u; goto out; }
L_8074FAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8074FB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x8076FBAu;
cyc -= 2; { u32 t = r14 + 2414; r14 = 0x8074FBBu; pc = t & ~1u; goto out; }
L_8074FBA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075016u; goto out; }
L_8074FBE: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r3 = rd8(r2 + 2);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8075016u; goto out; }
L_8074FC6: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 = asr_r(r1, r5 & 255, &fc); NZ(r1);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 27, r0);
cyc -= 2; r0 = ldr32(r2 + 44);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; w8(r4 + 15, r3);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8074FFCu; goto out; }
L_8074FF2: cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; { pc = 0x8074FFEu; goto out; }
    pc = 0x8074FF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6054(void)
{
    REGS();
    switch (pc) {
    case 0x8074FFCu: goto L_8074FFC;
    case 0x8074FFEu: goto L_8074FFE;
    case 0x807500Au: goto L_807500A;
    case 0x8075012u: goto L_8075012;
    case 0x8075014u: goto L_8075014;
    case 0x8075016u: goto L_8075016;
    case 0x807501Eu: goto L_807501E;
    case 0x8075020u: goto L_8075020;
    case 0x807502Au: goto L_807502A;
    case 0x807502Eu: goto L_807502E;
    case 0x8075034u: goto L_8075034;
    case 0x8075038u: goto L_8075038;
    case 0x8075044u: goto L_8075044;
    case 0x8075050u: goto L_8075050;
    default: goto bad;
    }
L_8074FFC: cyc -= 2; r0 = 0x50u; NZ(r0);
L_8074FFE: cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; r1 = 0xB4u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807700Au;
cyc -= 2; { u32 t = r14 + 2070; r14 = 0x807500Bu; pc = t & ~1u; goto out; }
L_807500A: cyc -= 2; r0 = 0x43u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A2014u;
L_8075012: cyc -= 2; { u32 t = r14 + 360; r14 = 0x8075015u; pc = t & ~1u; goto out; }
L_8075014: cyc -= 2; goto L_807501E;
L_8075016: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807501Eu;
cyc -= 2; { u32 t = r14 + 970; r14 = 0x807501Fu; pc = t & ~1u; goto out; }
L_807501E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8075020: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x807702Au;
cyc -= 2; { u32 t = r14 + 2302; r14 = 0x807502Bu; pc = t & ~1u; goto out; }
L_807502A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075072u; goto out; }
L_807502E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077034u;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x8075035u; pc = t & ~1u; goto out; }
L_8075034: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807507Au; goto out; }
L_8075038: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r3 = rd8(r2 + 27);
cyc -= 2; r0 = rd8(r2 + 4);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075068u; goto out; }
L_8075044: cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807507Au; goto out; }
L_8075050: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r2 + 27, r0);
cyc -= 2; { pc = 0x807507Au; goto out; }
    pc = 0x8075064u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6055(void)
{
    REGS();
    switch (pc) {
    case 0x8075068u: goto L_8075068;
    case 0x8075070u: goto L_8075070;
    case 0x8075072u: goto L_8075072;
    case 0x807507Au: goto L_807507A;
    case 0x807507Cu: goto L_807507C;
    case 0x807508Eu: goto L_807508E;
    case 0x8075096u: goto L_8075096;
    default: goto bad;
    }
L_8075068: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8075070u;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x8075071u; pc = t & ~1u; goto out; }
L_8075070: cyc -= 2; goto L_807507A;
L_8075072: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807507Au;
cyc -= 2; { u32 t = r14 + 878; r14 = 0x807507Bu; pc = t & ~1u; goto out; }
L_807507A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807507C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r1 = rd8(r5 + 27);
cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807509Cu; goto out; }
L_807508E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8075096u;
cyc -= 2; { u32 t = r14 + 850; r14 = 0x8075097u; pc = t & ~1u; goto out; }
L_8075096: cyc -= 2; { pc = 0x80750C2u; goto out; }
    pc = 0x8075098u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6056(void)
{
    REGS();
    switch (pc) {
    case 0x807509Cu: goto L_807509C;
    case 0x80750A2u: goto L_80750A2;
    case 0x80750ACu: goto L_80750AC;
    case 0x80750C2u: goto L_80750C2;
    case 0x80750C4u: goto L_80750C4;
    case 0x80750DCu: goto L_80750DC;
    case 0x80750F0u: goto L_80750F0;
    default: goto bad;
    }
L_807509C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80770A2u;
cyc -= 2; { u32 t = r14 + 2130; r14 = 0x80750A3u; pc = t & ~1u; goto out; }
L_80750A2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80750C2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80770ACu;
cyc -= 2; { u32 t = r14 + 2172; r14 = 0x80750ADu; pc = t & ~1u; goto out; }
L_80750AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80750BA;
cyc -= 2; r1 = rd8(r5 + 27);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80750C2;
L_80750BA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80750C2u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80750C3u; pc = t & ~1u; goto out; }
L_80750C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80750C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r4 + 7, r3);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075100u; goto out; }
L_80750DC: cyc -= 2; r0 = 0xF7FFFFFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0xFFFBFFFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w32(r2 + 48, r1);
cyc -= 2; r1 = 0x96u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80770F0u;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x80750F1u; pc = t & ~1u; goto out; }
L_80750F0: cyc -= 2; { pc = 0x8075110u; goto out; }
    pc = 0x80750F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6057(void)
{
    REGS();
    switch (pc) {
    case 0x8075100u: goto L_8075100;
    case 0x8075110u: goto L_8075110;
    case 0x8075156u: goto L_8075156;
    case 0x807515Cu: goto L_807515C;
    default: goto bad;
    }
L_8075100: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r1 = 0x92u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077110u;
cyc -= 2; { u32 t = r14 + 1808; r14 = 0x8075111u; pc = t & ~1u; goto out; }
L_8075110: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 = asr_r(r0, r5 & 255, &fc); NZ(r0);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r2 + 27);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0xDFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 27, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0xA0u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_8075156;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 17) & 1; r1 = v << 15; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8075156;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r14 = 0x8079156u;
cyc -= 2; { u32 t = r14 + 2526; r14 = 0x8075157u; pc = t & ~1u; goto out; }
L_8075156: cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; r14 = 0x80A215Cu;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x807515Du; pc = t & ~1u; goto out; }
L_807515C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807515Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6058(void)
{
    REGS();
    switch (pc) {
    case 0x8075168u: goto L_8075168;
    case 0x8075176u: goto L_8075176;
    case 0x807517Cu: goto L_807517C;
    default: goto bad;
    }
L_8075168: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8075184u; goto out; }
L_8075176: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807517Cu;
cyc -= 2; { u32 t = r14 + 620; r14 = 0x807517Du; pc = t & ~1u; goto out; }
L_807517C: cyc -= 2; { pc = 0x80752BCu; goto out; }
    pc = 0x807517Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6059(void)
{
    REGS();
    switch (pc) {
    case 0x8075184u: goto L_8075184;
    case 0x807518Au: goto L_807518A;
    case 0x8075190u: goto L_8075190;
    case 0x80751A2u: goto L_80751A2;
    case 0x80751C6u: goto L_80751C6;
    case 0x80751F6u: goto L_80751F6;
    case 0x80751FEu: goto L_80751FE;
    default: goto bad;
    }
L_8075184: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807718Au;
cyc -= 2; { u32 t = r14 + 1734; r14 = 0x807518Bu; pc = t & ~1u; goto out; }
L_807518A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077190u;
cyc -= 2; { u32 t = r14 + 1964; r14 = 0x8075191u; pc = t & ~1u; goto out; }
L_8075190: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8075198;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 7, r0);
L_8075198: cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075204u; goto out; }
L_80751A2: cyc -= 2; r1 = rd8(r5 + 13);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80751B0;
cyc -= 2; w8(r4 + 11, r1);
L_80751B0: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80752BCu; goto out; }
L_80751C6: cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80751DA;
cyc -= 2; r2 = 0xFu; NZ(r2);
L_80751DA: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc || fz) goto L_80751F6;
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80752BCu; goto out; }
L_80751F6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80751FEu;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x80751FFu; pc = t & ~1u; goto out; }
L_80751FE: cyc -= 2; { pc = 0x80752BCu; goto out; }
    pc = 0x8075200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6060(void)
{
    REGS();
    switch (pc) {
    case 0x8075204u: goto L_8075204;
    case 0x8075234u: goto L_8075234;
    case 0x80752AAu: goto L_80752AA;
    case 0x80752BCu: goto L_80752BC;
    default: goto bad;
    }
L_8075204: cyc -= 2; r7 = 0x3001160u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8075246;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8075246;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8075246;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x8077234u;
cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8075235u; pc = t & ~1u; goto out; }
L_8075234: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8075246;
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 20, r1);
L_8075246: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80752AA;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r3 = rd8(r2 + 27);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80752AA;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80752AA;
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80752AA;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r2 + 27, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xABu);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 = asr_r(r1, r6 & 255, &fc); NZ(r1);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r1 = 0x94u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80772AAu;
cyc -= 2; { u32 t = r14 + 1398; r14 = 0x80752ABu; pc = t & ~1u; goto out; }
L_80752AA: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80752BC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80752BCu;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x80752BDu; pc = t & ~1u; goto out; }
L_80752BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80752BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6061(void)
{
    REGS();
    switch (pc) {
    case 0x80752C8u: goto L_80752C8;
    case 0x80752DAu: goto L_80752DA;
    default: goto bad;
    }
L_80752C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80752DA;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80752DAu;
cyc -= 2; { u32 t = r14 + 270; r14 = 0x80752DBu; pc = t & ~1u; goto out; }
L_80752DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80752DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6062(void)
{
    REGS();
    switch (pc) {
    case 0x80752E0u: goto L_80752E0;
    case 0x80752ECu: goto L_80752EC;
    case 0x80752F2u: goto L_80752F2;
    default: goto bad;
    }
L_80752E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80752F8u; goto out; }
L_80752EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80752F2u;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x80752F3u; pc = t & ~1u; goto out; }
L_80752F2: cyc -= 2; { pc = 0x8075328u; goto out; }
    pc = 0x80752F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6063(void)
{
    REGS();
    switch (pc) {
    case 0x80752F8u: goto L_80752F8;
    case 0x80752FEu: goto L_80752FE;
    case 0x8075328u: goto L_8075328;
    default: goto bad;
    }
L_80752F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80772FEu;
cyc -= 2; { u32 t = r14 + 1362; r14 = 0x80752FFu; pc = t & ~1u; goto out; }
L_80752FE: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8075328;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = rd8(r5 + 27);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807531A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; goto L_807531C;
L_807531A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_807531C: cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 27);
cyc -= 2; r0 = 0xF7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 27, r0);
L_8075328: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807532Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6064(void)
{
    REGS();
    switch (pc) {
    case 0x8075330u: goto L_8075330;
    case 0x807533Eu: goto L_807533E;
    case 0x807534Eu: goto L_807534E;
    default: goto bad;
    }
L_8075330: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 18);
cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (!fz) { pc = 0x8075358u; goto out; }
L_807533E: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0xFFFBFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807534Eu;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x807534Fu; pc = t & ~1u; goto out; }
L_807534E: cyc -= 2; { pc = 0x80753E2u; goto out; }
    pc = 0x8075350u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6065(void)
{
    REGS();
    switch (pc) {
    case 0x8075358u: goto L_8075358;
    case 0x807535Eu: goto L_807535E;
    case 0x8075376u: goto L_8075376;
    case 0x8075378u: goto L_8075378;
    case 0x807537Eu: goto L_807537E;
    case 0x8075392u: goto L_8075392;
    case 0x80753A6u: goto L_80753A6;
    case 0x80753B2u: goto L_80753B2;
    case 0x80753BCu: goto L_80753BC;
    default: goto bad;
    }
L_8075358: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807735Eu;
cyc -= 2; { u32 t = r14 + 1266; r14 = 0x807535Fu; pc = t & ~1u; goto out; }
L_807535E: cyc -= 2; r1 = rd8(r5 + 27);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8075378;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8074376u;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x8075377u; pc = t & ~1u; goto out; }
L_8075376: cyc -= 2; { pc = 0x80753E2u; goto out; }
L_8075378: cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80753C8u; goto out; }
L_807537E: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8075392;
cyc -= 2; r1 = 0x9Au; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077392u;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8075393u; pc = t & ~1u; goto out; }
L_8075392: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r14 = 0x80793A6u;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x80753A7u; pc = t & ~1u; goto out; }
L_80753A6: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80753E2u; goto out; }
L_80753B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A13BCu;
cyc -= 2; { u32 t = r14 + 3596; r14 = 0x80753BDu; pc = t & ~1u; goto out; }
L_80753BC: cyc -= 2; { pc = 0x80753E2u; goto out; }
    pc = 0x80753BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6066(void)
{
    REGS();
    switch (pc) {
    case 0x80753C8u: goto L_80753C8;
    case 0x80753E2u: goto L_80753E2;
    default: goto bad;
    }
L_80753C8: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80753E2;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0xFFFBFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80753E2u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x80753E3u; pc = t & ~1u; goto out; }
L_80753E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80753E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6067(void)
{
    REGS();
    switch (pc) {
    case 0x80753E8u: goto L_80753E8;
    case 0x8075416u: goto L_8075416;
    default: goto bad;
    }
L_80753E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8075400;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w8(r0 + 0, r1);
L_8075400: cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xF7FFFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 27, r0);
cyc -= 2; w32(r2 + 44, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8077416u;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8075417u; pc = t & ~1u; goto out; }
L_8075416: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6068(void)
{
    REGS();
    switch (pc) {
    case 0x8075424u: goto L_8075424;
    case 0x8075434u: goto L_8075434;
    default: goto bad;
    }
L_8075424: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811B4B0u;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x8000434u;
cyc -= 2; { u32 t = r14 + 2826; r14 = 0x8075435u; pc = t & ~1u; goto out; }
L_8075434: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075436u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6069(void)
{
    REGS();
    switch (pc) {
    case 0x807543Cu: goto L_807543C;
    case 0x8075448u: goto L_8075448;
    case 0x807546Eu: goto L_807546E;
    case 0x8075476u: goto L_8075476;
    case 0x8075488u: goto L_8075488;
    case 0x8075490u: goto L_8075490;
    default: goto bad;
    }
L_807543C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; r14 = 0x8053448u;
cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8075449u; pc = t & ~1u; goto out; }
L_8075448: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807546E;
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_807546E;
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807546E;
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807546E;
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807549Cu; goto out; }
L_807546E: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8053476u;
cyc -= 2; { u32 t = r14 + 2870; r14 = 0x8075477u; pc = t & ~1u; goto out; }
L_8075476: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r2 = 0xFF7FFFFFu;
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w32(r0 + 48, r1);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8053488u;
cyc -= 2; { u32 t = r14 + 2852; r14 = 0x8075489u; pc = t & ~1u; goto out; }
L_8075488: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8077490u;
cyc -= 2; { u32 t = r14 + 1044; r14 = 0x8075491u; pc = t & ~1u; goto out; }
L_8075490: cyc -= 2; { pc = 0x8075500u; goto out; }
    pc = 0x8075492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6070(void)
{
    REGS();
    switch (pc) {
    case 0x807549Cu: goto L_807549C;
    case 0x80754ACu: goto L_80754AC;
    case 0x80754B2u: goto L_80754B2;
    case 0x80754BAu: goto L_80754BA;
    case 0x80754C4u: goto L_80754C4;
    case 0x80754DAu: goto L_80754DA;
    case 0x8075500u: goto L_8075500;
    default: goto bad;
    }
L_807549C: cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80774ACu;
cyc -= 2; { u32 t = r14 + 696; r14 = 0x80754ADu; pc = t & ~1u; goto out; }
L_80754AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80774B2u;
cyc -= 2; { u32 t = r14 + 334; r14 = 0x80754B3u; pc = t & ~1u; goto out; }
L_80754B2: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E4BAu;
cyc -= 2; { u32 t = r14 + 3790; r14 = 0x80754BBu; pc = t & ~1u; goto out; }
L_80754BA: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80534C4u;
cyc -= 2; { u32 t = r14 + 2792; r14 = 0x80754C5u; pc = t & ~1u; goto out; }
L_80754C4: cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8126624u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x45u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A14DAu;
cyc -= 2; { u32 t = r14 + 3274; r14 = 0x80754DBu; pc = t & ~1u; goto out; }
L_80754DA: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8075500;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
L_8075500: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075502u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6071(void)
{
    REGS();
    switch (pc) {
    case 0x807550Cu: goto L_807550C;
    case 0x807552Eu: goto L_807552E;
    case 0x8075532u: goto L_8075532;
    case 0x807556Cu: goto L_807556C;
    default: goto bad;
    }
L_807550C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8075532;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8075532;
cyc -= 2; r14 = 0x807952Eu;
cyc -= 2; { u32 t = r14 + 582; r14 = 0x807552Fu; pc = t & ~1u; goto out; }
L_807552E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8075578u; goto out; }
L_8075532: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r3 + 48, r0);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r2 = asr_r(r2, r5 & 255, &fc); NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w8(r3 + 4, r0);
cyc -= 2; r2 = ~r2; NZ(r2);
cyc -= 2; r1 = rd8(r3 + 10);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 10, r0);
cyc -= 2; r0 = rd8(r3 + 11);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; w8(r3 + 11, r2);
cyc -= 2; r0 = 0x13Du;
cyc -= 2; r14 = 0x80A256Cu;
cyc -= 2; { u32 t = r14 + 1300; r14 = 0x807556Du; pc = t & ~1u; goto out; }
L_807556C: cyc -= 2; { pc = 0x807557Eu; goto out; }
    pc = 0x807556Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6072(void)
{
    REGS();
    switch (pc) {
    case 0x8075578u: goto L_8075578;
    case 0x807557Eu: goto L_807557E;
    case 0x8075580u: goto L_8075580;
    case 0x807559Cu: goto L_807559C;
    case 0x80755A2u: goto L_80755A2;
    case 0x80755AAu: goto L_80755AA;
    case 0x80755B2u: goto L_80755B2;
    case 0x80755B8u: goto L_80755B8;
    case 0x80755C0u: goto L_80755C0;
    case 0x80755D0u: goto L_80755D0;
    case 0x80755D8u: goto L_80755D8;
    default: goto bad;
    }
L_8075578: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807757Eu;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x807557Fu; pc = t & ~1u; goto out; }
L_807557E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8075580: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r9 = r1;
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807559C;
cyc -= 2; { pc = 0x80756ACu; goto out; }
L_807559C: cyc -= 2; r0 = rd8(r6 + 1);
cyc -= 2; r14 = 0x80535A2u;
cyc -= 2; { u32 t = r14 + 2402; r14 = 0x80755A3u; pc = t & ~1u; goto out; }
L_80755A2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80775AAu;
cyc -= 2; { u32 t = r14 + 914; r14 = 0x80755ABu; pc = t & ~1u; goto out; }
L_80755AA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80755B2;
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fc || fz) { pc = 0x80755E4u; goto out; }
L_80755B2: cyc -= 2; r0 = rd8(r5 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80755E4u; goto out; }
L_80755B8: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80535C0u;
cyc -= 2; { u32 t = r14 + 2540; r14 = 0x80755C1u; pc = t & ~1u; goto out; }
L_80755C0: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0xFF7FFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; r14 = 0x80775D0u;
cyc -= 2; { u32 t = r14 + 724; r14 = 0x80755D1u; pc = t & ~1u; goto out; }
L_80755D0: cyc -= 2; r0 = 0x9Fu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A25D8u;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80755D9u; pc = t & ~1u; goto out; }
L_80755D8: cyc -= 2; { pc = 0x80756ACu; goto out; }
    pc = 0x80755DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6073(void)
{
    REGS();
    switch (pc) {
    case 0x80755E4u: goto L_80755E4;
    case 0x8075644u: goto L_8075644;
    case 0x8075666u: goto L_8075666;
    case 0x8075694u: goto L_8075694;
    case 0x80756ACu: goto L_80756AC;
    default: goto bad;
    }
L_80755E4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_80756AC;
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = rd8(r5 + 30);
cyc -= 2; CMP(r0, 0x36u);
cyc -= 2; if (fc && !fz) goto L_80756AC;
cyc -= 2; r1 = ldr16(r5 + 18);
cyc -= 2; CMP(r1, 0x6u);
cyc -= 2; if (!fz) goto L_80756AC;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x8126624u;
cyc -= 2; ADDS(r7, r1, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80756AC;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r7 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r2 = ldrsb(r7 + r2);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x7FFF644u;
cyc -= 2; { u32 t = r14 + 3316; r14 = 0x8075645u; pc = t & ~1u; goto out; }
L_8075644: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80756AC;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r6 + 15, r0);
cyc -= 2; r0 = rd8(r6 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 4, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x45u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1666u;
cyc -= 2; { u32 t = r14 + 2878; r14 = 0x8075667u; pc = t & ~1u; goto out; }
L_8075666: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_807568C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r7 + r0);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r7 + r0);
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
L_807568C: cyc -= 2; r1 = 0x60Cu;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8077694u;
cyc -= 2; { u32 t = r14 + 396; r14 = 0x8075695u; pc = t & ~1u; goto out; }
L_8075694: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = r9;
cyc -= 2; r1 = asr_r(r1, r2 & 255, &fc); NZ(r1);
cyc -= 2; r0 = r8_;
cyc -= 2; r2 = rd8(r0 + 10);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; r2 = r8_;
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 11, r1);
L_80756AC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80756B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6074(void)
{
    REGS();
    switch (pc) {
    case 0x80756C8u: goto L_80756C8;
    case 0x80756D2u: goto L_80756D2;
    case 0x80756F6u: goto L_80756F6;
    case 0x8075700u: goto L_8075700;
    default: goto bad;
    }
L_80756C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x80776D2u;
cyc -= 2; { u32 t = r14 + 382; r14 = 0x80756D3u; pc = t & ~1u; goto out; }
L_80756D2: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80756F6;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r1 = 0x8126624u;
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; r2 = rd8(r2 + 1);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; r14 = 0x80796F6u;
cyc -= 2; { u32 t = r14 + 3706; r14 = 0x80756F7u; pc = t & ~1u; goto out; }
L_80756F6: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075730u; goto out; }
L_8075700: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 = asr_r(r1, r5 & 255, &fc); NZ(r1);
cyc -= 2; r1 = ~r1; NZ(r1);
cyc -= 2; r3 = rd8(r2 + 10);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 11, r1);
cyc -= 2; { pc = 0x807573Au; goto out; }
    pc = 0x8075722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6075(void)
{
    REGS();
    switch (pc) {
    case 0x8075730u: goto L_8075730;
    case 0x807573Au: goto L_807573A;
    default: goto bad;
    }
L_8075730: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
L_807573A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807573Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6076(void)
{
    REGS();
    switch (pc) {
    case 0x8075740u: goto L_8075740;
    case 0x8075750u: goto L_8075750;
    default: goto bad;
    }
L_8075740: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811B4C0u;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x8000750u;
cyc -= 2; { u32 t = r14 + 2030; r14 = 0x8075751u; pc = t & ~1u; goto out; }
L_8075750: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6077(void)
{
    REGS();
    switch (pc) {
    case 0x8075758u: goto L_8075758;
    case 0x807576Au: goto L_807576A;
    case 0x8075772u: goto L_8075772;
    case 0x8075776u: goto L_8075776;
    case 0x8075784u: goto L_8075784;
    case 0x807578Cu: goto L_807578C;
    case 0x8075794u: goto L_8075794;
    default: goto bad;
    }
L_8075758: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r1 = rd8(r5 + 4);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80757A8u; goto out; }
L_807576A: cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076772u;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8075773u; pc = t & ~1u; goto out; }
L_8075772: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80757A8u; goto out; }
L_8075776: cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x806E784u;
cyc -= 2; { u32 t = r14 + 3076; r14 = 0x8075785u; pc = t & ~1u; goto out; }
L_8075784: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x807678Cu;
cyc -= 2; { u32 t = r14 + 3756; r14 = 0x807578Du; pc = t & ~1u; goto out; }
L_807578C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8076794u;
cyc -= 2; { u32 t = r14 + 4048; r14 = 0x8075795u; pc = t & ~1u; goto out; }
L_8075794: cyc -= 2; r1 = rd8(r5 + 4);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 4, r0);
cyc -= 2; { pc = 0x80757B0u; goto out; }
    pc = 0x807579Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6078(void)
{
    REGS();
    switch (pc) {
    case 0x80757A8u: goto L_80757A8;
    case 0x80757B0u: goto L_80757B0;
    default: goto bad;
    }
L_80757A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80777B0u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x80757B1u; pc = t & ~1u; goto out; }
L_80757B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80757B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6079(void)
{
    REGS();
    switch (pc) {
    case 0x80757B4u: goto L_80757B4;
    case 0x80757C8u: goto L_80757C8;
    case 0x80757CEu: goto L_80757CE;
    case 0x80757D8u: goto L_80757D8;
    case 0x80757E2u: goto L_80757E2;
    case 0x80757E6u: goto L_80757E6;
    default: goto bad;
    }
L_80757B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 4);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80757FCu; goto out; }
L_80757C8: cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz) { pc = 0x80757ECu; goto out; }
L_80757CE: cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80757ECu; goto out; }
L_80757D8: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80757ECu; goto out; }
L_80757E2: cyc -= 2; r14 = 0x80787E6u;
cyc -= 2; { u32 t = r14 + 422; r14 = 0x80757E7u; pc = t & ~1u; goto out; }
L_80757E6: cyc -= 2; { pc = 0x8075804u; goto out; }
    pc = 0x80757E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6080(void)
{
    REGS();
    switch (pc) {
    case 0x80757ECu: goto L_80757EC;
    case 0x80757F2u: goto L_80757F2;
    case 0x80757FCu: goto L_80757FC;
    case 0x8075804u: goto L_8075804;
    default: goto bad;
    }
L_80757EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80777F2u;
cyc -= 2; { u32 t = r14 + 94; r14 = 0x80757F3u; pc = t & ~1u; goto out; }
L_80757F2: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8075804;
L_80757FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8077804u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x8075805u; pc = t & ~1u; goto out; }
L_8075804: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075806u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6081(void)
{
    REGS();
    switch (pc) {
    case 0x8075808u: goto L_8075808;
    case 0x8075818u: goto L_8075818;
    default: goto bad;
    }
L_8075808: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811B4C8u;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x8000818u;
cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8075819u; pc = t & ~1u; goto out; }
L_8075818: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807581Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6082(void)
{
    REGS();
    switch (pc) {
    case 0x8075820u: goto L_8075820;
    case 0x8075832u: goto L_8075832;
    case 0x8075840u: goto L_8075840;
    case 0x8075846u: goto L_8075846;
    case 0x807584Eu: goto L_807584E;
    default: goto bad;
    }
L_8075820: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; r1 = rd8(r6 + 4);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8075860u; goto out; }
L_8075832: cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x806E840u;
cyc -= 2; { u32 t = r14 + 2888; r14 = 0x8075841u; pc = t & ~1u; goto out; }
L_8075840: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076846u;
cyc -= 2; { u32 t = r14 + 3486; r14 = 0x8075847u; pc = t & ~1u; goto out; }
L_8075846: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807684Eu;
cyc -= 2; { u32 t = r14 + 3862; r14 = 0x807584Fu; pc = t & ~1u; goto out; }
L_807584E: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x21u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8075868u; goto out; }
    pc = 0x8075858u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6083(void)
{
    REGS();
    switch (pc) {
    case 0x8075860u: goto L_8075860;
    case 0x8075868u: goto L_8075868;
    default: goto bad;
    }
L_8075860: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8077868u;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x8075869u; pc = t & ~1u; goto out; }
L_8075868: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807586Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6084(void)
{
    REGS();
    switch (pc) {
    case 0x807586Cu: goto L_807586C;
    case 0x8075884u: goto L_8075884;
    case 0x8075894u: goto L_8075894;
    case 0x807589Au: goto L_807589A;
    case 0x80758A4u: goto L_80758A4;
    case 0x80758BAu: goto L_80758BA;
    default: goto bad;
    }
L_807586C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x21u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80758D4u; goto out; }
L_8075884: cyc -= 2; r1 = rd8(r6 + 4);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r7 = v >> 24; NZ(r7); }
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80758D4u; goto out; }
L_8075894: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807689Au;
cyc -= 2; { u32 t = r14 + 4022; r14 = 0x807589Bu; pc = t & ~1u; goto out; }
L_807589A: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80758E4u; goto out; }
L_80758A4: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xADu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80758E4u; goto out; }
L_80758BA: cyc -= 2; w8(r4 + 15, r7);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 = r8_;
cyc -= 2; r1 = asr_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w8(r6 + 10, r0);
cyc -= 2; { pc = 0x80758E4u; goto out; }
    pc = 0x80758CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6085(void)
{
    REGS();
    switch (pc) {
    case 0x80758D4u: goto L_80758D4;
    case 0x80758E4u: goto L_80758E4;
    default: goto bad;
    }
L_80758D4: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x21u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x80768E4u;
cyc -= 2; { u32 t = r14 + 4032; r14 = 0x80758E5u; pc = t & ~1u; goto out; }
L_80758E4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80758EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6086(void)
{
    REGS();
    switch (pc) {
    case 0x80758ECu: goto L_80758EC;
    case 0x80758FEu: goto L_80758FE;
    case 0x8075902u: goto L_8075902;
    case 0x8075906u: goto L_8075906;
    case 0x807591Cu: goto L_807591C;
    case 0x807592Cu: goto L_807592C;
    default: goto bad;
    }
L_80758EC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xADu);
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80778FEu;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x80758FFu; pc = t & ~1u; goto out; }
L_80758FE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075938u; goto out; }
L_8075902: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075938u; goto out; }
L_8075906: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807591C;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807595Eu; goto out; }
L_807591C: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x21u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807692Cu;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x807592Du; pc = t & ~1u; goto out; }
L_807592C: cyc -= 2; { pc = 0x807595Eu; goto out; }
    pc = 0x807592Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6087(void)
{
    REGS();
    switch (pc) {
    case 0x8075938u: goto L_8075938;
    case 0x807594Eu: goto L_807594E;
    case 0x807595Eu: goto L_807595E;
    default: goto bad;
    }
L_8075938: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 = asr_r(r0, r6 & 255, &fc); NZ(r0);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r1 = 0x9Fu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807694Eu;
cyc -= 2; { u32 t = r14 + 3794; r14 = 0x807594Fu; pc = t & ~1u; goto out; }
L_807594E: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 9, r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
L_807595E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075960u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6088(void)
{
    REGS();
    switch (pc) {
    case 0x8075964u: goto L_8075964;
    case 0x8075976u: goto L_8075976;
    case 0x8075980u: goto L_8075980;
    case 0x8075986u: goto L_8075986;
    case 0x8075990u: goto L_8075990;
    default: goto bad;
    }
L_8075964: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807599Cu; goto out; }
L_8075976: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807599Cu; goto out; }
L_8075980: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076986u;
cyc -= 2; { u32 t = r14 + 3786; r14 = 0x8075987u; pc = t & ~1u; goto out; }
L_8075986: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80759ACu; goto out; }
L_8075990: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; { pc = 0x80759ACu; goto out; }
    pc = 0x8075996u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6089(void)
{
    REGS();
    switch (pc) {
    case 0x807599Cu: goto L_807599C;
    case 0x80759ACu: goto L_80759AC;
    default: goto bad;
    }
L_807599C: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x21u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x80769ACu;
cyc -= 2; { u32 t = r14 + 3832; r14 = 0x80759ADu; pc = t & ~1u; goto out; }
L_80759AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80759AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6090(void)
{
    REGS();
    switch (pc) {
    case 0x80759B0u: goto L_80759B0;
    case 0x80759C2u: goto L_80759C2;
    case 0x80759CCu: goto L_80759CC;
    case 0x80759D2u: goto L_80759D2;
    case 0x80759D6u: goto L_80759D6;
    case 0x80759DEu: goto L_80759DE;
    default: goto bad;
    }
L_80759B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80759F4u; goto out; }
L_80759C2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80759F4u; goto out; }
L_80759CC: cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; r14 = 0x807B9D2u;
cyc -= 2; { u32 t = r14 + 2774; r14 = 0x80759D3u; pc = t & ~1u; goto out; }
L_80759D2: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80759E4u; goto out; }
L_80759D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x80769DEu;
cyc -= 2; { u32 t = r14 + 3722; r14 = 0x80759DFu; pc = t & ~1u; goto out; }
L_80759DE: cyc -= 2; { pc = 0x80759EAu; goto out; }
    pc = 0x80759E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6091(void)
{
    REGS();
    switch (pc) {
    case 0x80759E4u: goto L_80759E4;
    case 0x80759EAu: goto L_80759EA;
    case 0x80759F4u: goto L_80759F4;
    case 0x8075A04u: goto L_8075A04;
    default: goto bad;
    }
L_80759E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80769EAu;
cyc -= 2; { u32 t = r14 + 3686; r14 = 0x80759EBu; pc = t & ~1u; goto out; }
L_80759EA: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8075A04;
L_80759F4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8076A04u;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x8075A05u; pc = t & ~1u; goto out; }
L_8075A04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075A06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6092(void)
{
    REGS();
    switch (pc) {
    case 0x8075A0Cu: goto L_8075A0C;
    case 0x8075A1Cu: goto L_8075A1C;
    default: goto bad;
    }
L_8075A0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811B4E0u;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x8000A1Cu;
cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8075A1Du; pc = t & ~1u; goto out; }
L_8075A1C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075A1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6093(void)
{
    REGS();
    switch (pc) {
    case 0x8075A24u: goto L_8075A24;
    case 0x8075A36u: goto L_8075A36;
    case 0x8075A42u: goto L_8075A42;
    default: goto bad;
    }
L_8075A24: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 2);
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8075AA2u; goto out; }
L_8075A36: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x805DA42u;
cyc -= 2; { u32 t = r14 + 2886; r14 = 0x8075A43u; pc = t & ~1u; goto out; }
L_8075A42: cyc -= 2; { pc = 0x8075A52u; goto out; }
    pc = 0x8075A44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6094(void)
{
    REGS();
    switch (pc) {
    case 0x8075A48u: goto L_8075A48;
    case 0x8075A52u: goto L_8075A52;
    case 0x8075A58u: goto L_8075A58;
    case 0x8075A6Eu: goto L_8075A6E;
    case 0x8075A92u: goto L_8075A92;
    case 0x8075A9Au: goto L_8075A9A;
    case 0x8075AA2u: goto L_8075AA2;
    case 0x8075AAAu: goto L_8075AAA;
    default: goto bad;
    }
L_8075A48: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DA52u;
cyc -= 2; { u32 t = r14 + 2970; r14 = 0x8075A53u; pc = t & ~1u; goto out; }
L_8075A52: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8075A48u; goto out; } goto L_8075A48; }
L_8075A58: cyc -= 2; r0 = rd8(r6 + 1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_8075A62;
cyc -= 2; r1 = 0x3u; NZ(r1);
L_8075A62: cyc -= 2; CMP(r1, r5);
cyc -= 2; if (!fc || fz) goto L_8075AA2;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8076A6Eu;
cyc -= 2; { u32 t = r14 + 3066; r14 = 0x8075A6Fu; pc = t & ~1u; goto out; }
L_8075A6E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8075AA2;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x811B4F4u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r1 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EA92u;
cyc -= 2; { u32 t = r14 + 2550; r14 = 0x8075A93u; pc = t & ~1u; goto out; }
L_8075A92: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8053A9Au;
cyc -= 2; { u32 t = r14 + 1010; r14 = 0x8075A9Bu; pc = t & ~1u; goto out; }
L_8075A9A: cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1AA2u;
cyc -= 2; { u32 t = r14 + 4062; r14 = 0x8075AA3u; pc = t & ~1u; goto out; }
L_8075AA2: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8076AAAu;
cyc -= 2; { u32 t = r14 + 3578; r14 = 0x8075AABu; pc = t & ~1u; goto out; }
L_8075AAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075AACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6095(void)
{
    REGS();
    switch (pc) {
    case 0x8075AB4u: goto L_8075AB4;
    case 0x8075AD0u: goto L_8075AD0;
    case 0x8075AE4u: goto L_8075AE4;
    case 0x8075AECu: goto L_8075AEC;
    default: goto bad;
    }
L_8075AB4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8075AD6;
cyc -= 2; r0 = rd8(r3 + 22);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8075AD0;
cyc -= 2; { pc = 0x8075BCCu; goto out; }
L_8075AD0: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; w8(r3 + 13, r1);
L_8075AD6: cyc -= 2; w32(r4 + 24, r3);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075AF8u; goto out; }
L_8075AE4: cyc -= 2; r1 = 0x928u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076AECu;
cyc -= 2; { u32 t = r14 + 3380; r14 = 0x8075AEDu; pc = t & ~1u; goto out; }
L_8075AEC: cyc -= 2; { pc = 0x8075B02u; goto out; }
    pc = 0x8075AEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6096(void)
{
    REGS();
    switch (pc) {
    case 0x8075AF8u: goto L_8075AF8;
    case 0x8075B02u: goto L_8075B02;
    case 0x8075B2Eu: goto L_8075B2E;
    default: goto bad;
    }
L_8075AF8: cyc -= 2; r1 = 0xCEu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076B02u;
cyc -= 2; { u32 t = r14 + 3358; r14 = 0x8075B03u; pc = t & ~1u; goto out; }
L_8075B02: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r7 = 0x3u; NZ(r7);
cyc -= 2; w8(r3 + 5, r7);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r6 = 0x4u; NZ(r6);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = 0x79u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r12 = r1;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075B64u; goto out; }
L_8075B2E: cyc -= 2; r1 = r8_;
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r2 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; w8(r3 + 5, r6);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 = asr_r(r1, r5 & 255, &fc); NZ(r1);
cyc -= 2; r1 = ~r1; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 11);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 11, r0);
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r3 + 10, r1);
cyc -= 2; w8(r4 + 4, r7);
cyc -= 2; r0 = r8_;
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x8075B76u; goto out; }
    pc = 0x8075B5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6097(void)
{
    REGS();
    switch (pc) {
    case 0x8075B64u: goto L_8075B64;
    case 0x8075B76u: goto L_8075B76;
    case 0x8075B7Eu: goto L_8075B7E;
    case 0x8075B8Cu: goto L_8075B8C;
    case 0x8075B8Eu: goto L_8075B8E;
    case 0x8075BBAu: goto L_8075BBA;
    default: goto bad;
    }
L_8075B64: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 = asr_r(r1, r5 & 255, &fc); NZ(r1);
cyc -= 2; r2 = rd8(r3 + 10);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 10, r0);
cyc -= 2; r0 = rd8(r3 + 11);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 11, r1);
L_8075B76: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x13u; NZ(r1);
cyc -= 2; r14 = 0x8076B7Eu;
cyc -= 2; { u32 t = r14 + 2794; r14 = 0x8075B7Fu; pc = t & ~1u; goto out; }
L_8075B7E: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_8075B8E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8076B8Cu;
cyc -= 2; { u32 t = r14 + 3568; r14 = 0x8075B8Du; pc = t & ~1u; goto out; }
L_8075B8C: cyc -= 2; { pc = 0x8075BCCu; goto out; }
L_8075B8E: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; w32(r1 + 116, r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r1 + 15, r2);
cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; w32(r3 + 84, r0);
cyc -= 2; r0 = rd8(r1 + 22);
cyc -= 2; w8(r3 + 22, r0);
cyc -= 2; w32(r3 + 80, r4);
cyc -= 2; w32(r4 + 24, r3);
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; w8(r3 + 11, r0);
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; w8(r3 + 15, r0);
cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; r1 = rd8(r0 + 22);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) { pc = 0x8075BC4u; goto out; }
L_8075BBA: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; { pc = 0x8075BC6u; goto out; }
    pc = 0x8075BC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6098(void)
{
    REGS();
    switch (pc) {
    case 0x8075BC4u: goto L_8075BC4;
    case 0x8075BC6u: goto L_8075BC6;
    case 0x8075BCCu: goto L_8075BCC;
    default: goto bad;
    }
L_8075BC4: cyc -= 2; w8(r4 + 7, r2);
L_8075BC6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r14 = 0x80A1BCCu;
cyc -= 2; { u32 t = r14 + 3764; r14 = 0x8075BCDu; pc = t & ~1u; goto out; }
L_8075BCC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075BD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6099(void)
{
    REGS();
    switch (pc) {
    case 0x8075BD4u: goto L_8075BD4;
    case 0x8075BE4u: goto L_8075BE4;
    default: goto bad;
    }
L_8075BD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811B4FCu;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x8000BE4u;
cyc -= 2; { u32 t = r14 + 858; r14 = 0x8075BE5u; pc = t & ~1u; goto out; }
L_8075BE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075BE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6100(void)
{
    REGS();
    switch (pc) {
    case 0x8075BECu: goto L_8075BEC;
    case 0x8075BFAu: goto L_8075BFA;
    case 0x8075C0Au: goto L_8075C0A;
    case 0x8075C1Eu: goto L_8075C1E;
    case 0x8075C22u: goto L_8075C22;
    case 0x8075C28u: goto L_8075C28;
    case 0x8075C2Cu: goto L_8075C2C;
    case 0x8075C30u: goto L_8075C30;
    case 0x8075C3Eu: goto L_8075C3E;
    case 0x8075C48u: goto L_8075C48;
    default: goto bad;
    }
L_8075BEC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8075CE4u; goto out; }
L_8075BFA: cyc -= 2; r0 = rd8(r5 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8075C0A;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x1201u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075CE4u; goto out; }
L_8075C0A: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = rd8(r1 + 20);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8075CE4u; goto out; }
L_8075C1E: cyc -= 2; r14 = 0x8077C22u;
cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8075C23u; pc = t & ~1u; goto out; }
L_8075C22: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) { pc = 0x8075C84u; goto out; }
L_8075C28: cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fc) { pc = 0x8075C9Au; goto out; }
L_8075C2C: cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8075CECu; goto out; }
L_8075C30: cyc -= 2; r0 = 0x3003BE0u;
cyc -= 2; r2 = ldr32(r0 + 8);
cyc -= 2; r1 = rd8(r2 + 22);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8075C5Cu; goto out; }
L_8075C3E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x8074C48u;
cyc -= 2; { u32 t = r14 + 3692; r14 = 0x8075C49u; pc = t & ~1u; goto out; }
L_8075C48: cyc -= 2; { pc = 0x8075CECu; goto out; }
    pc = 0x8075C4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6101(void)
{
    REGS();
    switch (pc) {
    case 0x8075C5Cu: goto L_8075C5C;
    case 0x8075C76u: goto L_8075C76;
    default: goto bad;
    }
L_8075C5C: cyc -= 2; w32(r4 + 24, r2);
cyc -= 2; w8(r2 + 12, r3);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; r14 = 0x8075C76u;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x8075C77u; pc = t & ~1u; goto out; }
L_8075C76: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Eu);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x8075C90u; goto out; }
    pc = 0x8075C80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6102(void)
{
    REGS();
    switch (pc) {
    case 0x8075C84u: goto L_8075C84;
    case 0x8075C90u: goto L_8075C90;
    case 0x8075C98u: goto L_8075C98;
    case 0x8075C9Au: goto L_8075C9A;
    case 0x8075CCCu: goto L_8075CCC;
    case 0x8075CD6u: goto L_8075CD6;
    case 0x8075CDCu: goto L_8075CDC;
    default: goto bad;
    }
L_8075C84: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; r14 = 0x8075C90u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x8075C91u; pc = t & ~1u; goto out; }
L_8075C90: cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1C98u;
cyc -= 2; { u32 t = r14 + 3560; r14 = 0x8075C99u; pc = t & ~1u; goto out; }
L_8075C98: cyc -= 2; { pc = 0x8075CECu; goto out; }
L_8075C9A: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r1 = asr_r(r1, r6 & 255, &fc); NZ(r1);
cyc -= 2; r2 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 11, r1);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8075CCE;
cyc -= 2; r1 = 0xDEu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076CCCu;
cyc -= 2; { u32 t = r14 + 2900; r14 = 0x8075CCDu; pc = t & ~1u; goto out; }
L_8075CCC: cyc -= 2; goto L_8075CD6;
L_8075CCE: cyc -= 2; r1 = 0x948u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076CD6u;
cyc -= 2; { u32 t = r14 + 2890; r14 = 0x8075CD7u; pc = t & ~1u; goto out; }
L_8075CD6: cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; r14 = 0x80A1CDCu;
cyc -= 2; { u32 t = r14 + 3492; r14 = 0x8075CDDu; pc = t & ~1u; goto out; }
L_8075CDC: cyc -= 2; { pc = 0x8075CECu; goto out; }
    pc = 0x8075CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6103(void)
{
    REGS();
    switch (pc) {
    case 0x8075CE4u: goto L_8075CE4;
    case 0x8075CECu: goto L_8075CEC;
    default: goto bad;
    }
L_8075CE4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8076CECu;
cyc -= 2; { u32 t = r14 + 3216; r14 = 0x8075CEDu; pc = t & ~1u; goto out; }
L_8075CEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075CEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6104(void)
{
    REGS();
    switch (pc) {
    case 0x8075CF0u: goto L_8075CF0;
    case 0x8075CFEu: goto L_8075CFE;
    default: goto bad;
    }
L_8075CF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; w32(r0 + 24, r1);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; w8(r1 + 5, r2);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x8076CFEu;
cyc -= 2; { u32 t = r14 + 2662; r14 = 0x8075CFFu; pc = t & ~1u; goto out; }
L_8075CFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075D00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6105(void)
{
    REGS();
    switch (pc) {
    case 0x8075D04u: goto L_8075D04;
    case 0x8075D1Cu: goto L_8075D1C;
    case 0x8075D22u: goto L_8075D22;
    case 0x8075D34u: goto L_8075D34;
    case 0x8075D3Cu: goto L_8075D3C;
    case 0x8075D42u: goto L_8075D42;
    case 0x8075D4Au: goto L_8075D4A;
    case 0x8075D58u: goto L_8075D58;
    default: goto bad;
    }
L_8075D04: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; r1 = 0xCFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 5, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8076D1Cu;
cyc -= 2; { u32 t = r14 + 3188; r14 = 0x8075D1Du; pc = t & ~1u; goto out; }
L_8075D1C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8075D22;
cyc -= 2; { pc = 0x8075EB2u; goto out; }
L_8075D22: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8075D98u; goto out; }
L_8075D34: cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8075D98u; goto out; }
L_8075D3C: cyc -= 2; r2 = ldr32(r5 + 24);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075D6Cu; goto out; }
L_8075D42: cyc -= 2; r1 = ldr16(r2 + 12);
cyc -= 2; r0 = 0x502u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x8075DA2u; goto out; }
L_8075D4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x90u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8075D6Cu; goto out; }
L_8075D58: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; { pc = 0x8075DA2u; goto out; }
    pc = 0x8075D5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6106(void)
{
    REGS();
    switch (pc) {
    case 0x8075D6Cu: goto L_8075D6C;
    case 0x8075D86u: goto L_8075D86;
    case 0x8075D8Cu: goto L_8075D8C;
    default: goto bad;
    }
L_8075D6C: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Eu);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8075D86;
cyc -= 2; { pc = 0x8075EAAu; goto out; }
L_8075D86: cyc -= 2; r0 = rd8(r2 + 5);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8075DC0u; goto out; }
L_8075D8C: cyc -= 2; { pc = 0x8075DACu; goto out; }
    pc = 0x8075D8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6107(void)
{
    REGS();
    switch (pc) {
    case 0x8075D98u: goto L_8075D98;
    case 0x8075DA2u: goto L_8075DA2;
    case 0x8075DAAu: goto L_8075DAA;
    case 0x8075DACu: goto L_8075DAC;
    case 0x8075DB6u: goto L_8075DB6;
    case 0x8075DC0u: goto L_8075DC0;
    case 0x8075DDCu: goto L_8075DDC;
    case 0x8075DE2u: goto L_8075DE2;
    case 0x8075E00u: goto L_8075E00;
    case 0x8075E14u: goto L_8075E14;
    case 0x8075E1Eu: goto L_8075E1E;
    default: goto bad;
    }
L_8075D98: cyc -= 2; r1 = ldr32(r5 + 24);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8075DA2;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
L_8075DA2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8076DAAu;
cyc -= 2; { u32 t = r14 + 3026; r14 = 0x8075DABu; pc = t & ~1u; goto out; }
L_8075DAA: cyc -= 2; { pc = 0x8075EB2u; goto out; }
L_8075DAC: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x8007DB6u;
cyc -= 2; { u32 t = r14 + 2620; r14 = 0x8075DB7u; pc = t & ~1u; goto out; }
L_8075DB6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8075DC0;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_8075E18;
L_8075DC0: cyc -= 2; r1 = 0x811B580u;
cyc -= 2; r7 = 0x3001160u;
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r1, r3, r1);
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x90u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075E2Cu; goto out; }
L_8075DDC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8076DE2u;
cyc -= 2; { u32 t = r14 + 2670; r14 = 0x8075DE3u; pc = t & ~1u; goto out; }
L_8075DE2: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x94u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8075DF4;
cyc -= 2; r1 = 0xD0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8075DF4: cyc -= 2; r0 = ldr16(r5 + 16);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8075E00;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8076E00u;
cyc -= 2; { u32 t = r14 + 2592; r14 = 0x8075E01u; pc = t & ~1u; goto out; }
L_8075E00: cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 5, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xA8u);
cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x8075EB2u; goto out; }
L_8075E14: cyc -= 2; r1 = ldr32(r5 + 24);
cyc -= 2; ADDS(r0, r5, 0x0u);
L_8075E18: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x8074E1Eu;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8075E1Fu; pc = t & ~1u; goto out; }
L_8075E1E: cyc -= 2; { pc = 0x8075EB2u; goto out; }
    pc = 0x8075E20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6108(void)
{
    REGS();
    switch (pc) {
    case 0x8075E2Cu: goto L_8075E2C;
    case 0x8075E38u: goto L_8075E38;
    case 0x8075E3Eu: goto L_8075E3E;
    default: goto bad;
    }
L_8075E2C: cyc -= 2; r0 = 0x811B588u;
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075E8Cu; goto out; }
L_8075E38: cyc -= 2; r0 = rd8(r7 + 15);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x8075E48u; goto out; }
L_8075E3E: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 15, r0);
cyc -= 2; { pc = 0x8075EB2u; goto out; }
    pc = 0x8075E44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6109(void)
{
    REGS();
    switch (pc) {
    case 0x8075E48u: goto L_8075E48;
    case 0x8075E7Eu: goto L_8075E7E;
    case 0x8075E84u: goto L_8075E84;
    default: goto bad;
    }
L_8075E48: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x35u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = rd8(r4 + 5);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 5, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x93Cu;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8075E78;
cyc -= 2; r1 = 0xCFu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8075E78: cyc -= 2; r0 = ldr16(r5 + 16);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x8075EA2u; goto out; }
L_8075E7E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8076E84u;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8075E85u; pc = t & ~1u; goto out; }
L_8075E84: cyc -= 2; { pc = 0x8075EB2u; goto out; }
    pc = 0x8075E86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6110(void)
{
    REGS();
    switch (pc) {
    case 0x8075E8Cu: goto L_8075E8C;
    case 0x8075EA2u: goto L_8075EA2;
    case 0x8075EA8u: goto L_8075EA8;
    case 0x8075EAAu: goto L_8075EAA;
    case 0x8075EB2u: goto L_8075EB2;
    case 0x8075EB4u: goto L_8075EB4;
    case 0x8075EC2u: goto L_8075EC2;
    case 0x8075EC8u: goto L_8075EC8;
    case 0x8075ECCu: goto L_8075ECC;
    case 0x8075EE4u: goto L_8075EE4;
    case 0x8075EEAu: goto L_8075EEA;
    case 0x8075EF4u: goto L_8075EF4;
    default: goto bad;
    }
L_8075E8C: cyc -= 2; w8(r7 + 15, r0);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8075E9E;
cyc -= 2; r1 = 0xD0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; goto L_8075EA2;
L_8075E9E: cyc -= 2; r1 = 0x94u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8075EA2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8076EA8u;
cyc -= 2; { u32 t = r14 + 2424; r14 = 0x8075EA9u; pc = t & ~1u; goto out; }
L_8075EA8: cyc -= 2; goto L_8075EB2;
L_8075EAA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8076EB2u;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x8075EB3u; pc = t & ~1u; goto out; }
L_8075EB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8075EB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8075F30u; goto out; }
L_8075EC2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076EC8u;
cyc -= 2; { u32 t = r14 + 2760; r14 = 0x8075EC9u; pc = t & ~1u; goto out; }
L_8075EC8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075F34u; goto out; }
L_8075ECC: cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; r1 = rd8(r0 + 22);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) goto L_8075EE4;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8075F3Cu; goto out; }
L_8075EE4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076EEAu;
cyc -= 2; { u32 t = r14 + 2406; r14 = 0x8075EEBu; pc = t & ~1u; goto out; }
L_8075EEA: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075F34u; goto out; }
L_8075EF4: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 5, r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 = asr_r(r1, r5 & 255, &fc); NZ(r1);
cyc -= 2; r1 = ~r1; NZ(r1);
cyc -= 2; r3 = rd8(r2 + 11);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 10, r1);
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; w8(r4 + 15, r6);
cyc -= 2; { pc = 0x8075F34u; goto out; }
    pc = 0x8075F22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6111(void)
{
    REGS();
    switch (pc) {
    case 0x8075F30u: goto L_8075F30;
    case 0x8075F34u: goto L_8075F34;
    case 0x8075F3Cu: goto L_8075F3C;
    default: goto bad;
    }
L_8075F30: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 7, r0);
L_8075F34: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_8075F3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075F3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6112(void)
{
    REGS();
    switch (pc) {
    case 0x8075F44u: goto L_8075F44;
    case 0x8075F52u: goto L_8075F52;
    case 0x8075F56u: goto L_8075F56;
    case 0x8075F6Au: goto L_8075F6A;
    case 0x8075F70u: goto L_8075F70;
    case 0x8075F7Cu: goto L_8075F7C;
    case 0x8075F84u: goto L_8075F84;
    default: goto bad;
    }
L_8075F44: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r8_ = r1;
cyc -= 2; r14 = 0x8076F52u;
cyc -= 2; { u32 t = r14 + 2622; r14 = 0x8075F53u; pc = t & ~1u; goto out; }
L_8075F52: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076000u; goto out; }
L_8075F56: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076000u; goto out; }
L_8075F6A: cyc -= 2; r0 = rd8(r5 + 31);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076000u; goto out; }
L_8075F70: cyc -= 2; r6 = 0x3001160u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r7 = rd8(r0 + 0);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075F90u; goto out; }
L_8075F7C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x8076F84u;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x8075F85u; pc = t & ~1u; goto out; }
L_8075F84: cyc -= 2; { pc = 0x8076000u; goto out; }
    pc = 0x8075F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6113(void)
{
    REGS();
    switch (pc) {
    case 0x8075F90u: goto L_8075F90;
    case 0x8075F9Eu: goto L_8075F9E;
    case 0x8075FA4u: goto L_8075FA4;
    case 0x8075FD0u: goto L_8075FD0;
    case 0x8075FDAu: goto L_8075FDA;
    default: goto bad;
    }
L_8075F90: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x8018u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076000u; goto out; }
L_8075F9E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x806EFA4u;
cyc -= 2; { u32 t = r14 + 996; r14 = 0x8075FA5u; pc = t & ~1u; goto out; }
L_8075FA4: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r5 + 5, r0);
cyc -= 2; r1 = ldr32(r4 + 24);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r2 = ldr32(r4 + 24);
cyc -= 2; r1 = rd8(r6 + 20);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; w32(r4 + 24, r7);
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8075FE0u; goto out; }
L_8075FD0: cyc -= 2; r1 = 0x93u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076FDAu;
cyc -= 2; { u32 t = r14 + 2118; r14 = 0x8075FDBu; pc = t & ~1u; goto out; }
L_8075FDA: cyc -= 2; { pc = 0x8075FEAu; goto out; }
    pc = 0x8075FDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6114(void)
{
    REGS();
    switch (pc) {
    case 0x8075FE0u: goto L_8075FE0;
    case 0x8075FEAu: goto L_8075FEA;
    case 0x8076000u: goto L_8076000;
    default: goto bad;
    }
L_8075FE0: cyc -= 2; r1 = 0xD1u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076FEAu;
cyc -= 2; { u32 t = r14 + 2102; r14 = 0x8075FEBu; pc = t & ~1u; goto out; }
L_8075FEA: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 = r8_;
cyc -= 2; r1 = asr_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r3 = rd8(r2 + 10);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 11, r1);
L_8076000: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6115(void)
{
    REGS();
    switch (pc) {
    case 0x807600Cu: goto L_807600C;
    case 0x8076016u: goto L_8076016;
    case 0x807602Cu: goto L_807602C;
    case 0x8076034u: goto L_8076034;
    default: goto bad;
    }
L_807600C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x8077016u;
cyc -= 2; { u32 t = r14 + 2426; r14 = 0x8076017u; pc = t & ~1u; goto out; }
L_8076016: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076034;
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807602E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807702Cu;
cyc -= 2; { u32 t = r14 + 2384; r14 = 0x807602Du; pc = t & ~1u; goto out; }
L_807602C: cyc -= 2; goto L_8076034;
L_807602E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077034u;
cyc -= 2; { u32 t = r14 + 2076; r14 = 0x8076035u; pc = t & ~1u; goto out; }
L_8076034: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076036u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6116(void)
{
    REGS();
    switch (pc) {
    case 0x8076038u: goto L_8076038;
    case 0x8076042u: goto L_8076042;
    case 0x8076066u: goto L_8076066;
    default: goto bad;
    }
L_8076038: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x8077042u;
cyc -= 2; { u32 t = r14 + 2062; r14 = 0x8076043u; pc = t & ~1u; goto out; }
L_8076042: cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8076058;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8076066;
L_8076058: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8077066u;
cyc -= 2; { u32 t = r14 + 2110; r14 = 0x8076067u; pc = t & ~1u; goto out; }
L_8076066: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076068u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6117(void)
{
    REGS();
    switch (pc) {
    case 0x807606Cu: goto L_807606C;
    case 0x807607Eu: goto L_807607E;
    case 0x8076080u: goto L_8076080;
    case 0x807608Au: goto L_807608A;
    case 0x8076090u: goto L_8076090;
    case 0x807609Au: goto L_807609A;
    case 0x80760B2u: goto L_80760B2;
    case 0x80760C0u: goto L_80760C0;
    case 0x80760C8u: goto L_80760C8;
    default: goto bad;
    }
L_807606C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076080;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x807607Eu;
cyc -= 2; { u32 t = r14 + 262; r14 = 0x807607Fu; pc = t & ~1u; goto out; }
L_807607E: cyc -= 2; { pc = 0x8076180u; goto out; }
L_8076080: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 44);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076178u; goto out; }
L_807608A: cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80760F0u; goto out; }
L_8076090: cyc -= 2; r1 = rd8(r2 + 4);
cyc -= 2; r0 = rd8(r2 + 5);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076178u; goto out; }
L_807609A: cyc -= 2; r0 = rd8(r2 + 18);
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (fz) goto L_80760A4;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80760B2;
L_80760A4: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = ldr32(r0 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80760B2;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076178u; goto out; }
L_80760B2: cyc -= 2; r1 = rd8(r2 + 2);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80760C0;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x807613Cu; goto out; }
L_80760C0: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = ldr32(r5 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x8076178u; goto out; }
L_80760C8: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 1, r1);
cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 4, r0);
cyc -= 2; w8(r2 + 11, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; w32(r2 + 44, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; { pc = 0x8076168u; goto out; }
    pc = 0x80760E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6118(void)
{
    REGS();
    switch (pc) {
    case 0x80760F0u: goto L_80760F0;
    case 0x807610Eu: goto L_807610E;
    case 0x807612Eu: goto L_807612E;
    case 0x8076134u: goto L_8076134;
    case 0x807613Cu: goto L_807613C;
    case 0x8076144u: goto L_8076144;
    default: goto bad;
    }
L_80760F0: cyc -= 2; r0 = rd8(r2 + 27);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = rd8(r2 + 4);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = rd8(r2 + 5);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = rd8(r2 + 28);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076178u; goto out; }
L_807610E: cyc -= 2; r1 = rd8(r2 + 18);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x12u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_8076120;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_807612E;
L_8076120: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = ldr32(r0 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807612E;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076178u; goto out; }
L_807612E: cyc -= 2; r1 = rd8(r2 + 2);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x807614Cu; goto out; }
L_8076134: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x807614Cu; goto out; }
L_807613C: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8076144u;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x8076145u; pc = t & ~1u; goto out; }
L_8076144: cyc -= 2; { pc = 0x8076180u; goto out; }
    pc = 0x8076146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6119(void)
{
    REGS();
    switch (pc) {
    case 0x807614Cu: goto L_807614C;
    case 0x8076154u: goto L_8076154;
    case 0x8076168u: goto L_8076168;
    case 0x807616Cu: goto L_807616C;
    case 0x8076172u: goto L_8076172;
    default: goto bad;
    }
L_807614C: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr32(r1 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x8076178u; goto out; }
L_8076154: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; w32(r2 + 44, r1);
cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 4, r0);
L_8076168: cyc -= 2; r14 = 0x807716Cu;
cyc -= 2; { u32 t = r14 + 2116; r14 = 0x807616Du; pc = t & ~1u; goto out; }
L_807616C: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; r14 = 0x80A2172u;
cyc -= 2; { u32 t = r14 + 2318; r14 = 0x8076173u; pc = t & ~1u; goto out; }
L_8076172: cyc -= 2; { pc = 0x8076180u; goto out; }
    pc = 0x8076174u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6120(void)
{
    REGS();
    switch (pc) {
    case 0x8076178u: goto L_8076178;
    case 0x8076180u: goto L_8076180;
    default: goto bad;
    }
L_8076178: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8077180u;
cyc -= 2; { u32 t = r14 + 1828; r14 = 0x8076181u; pc = t & ~1u; goto out; }
L_8076180: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076182u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6121(void)
{
    REGS();
    switch (pc) {
    case 0x8076184u: goto L_8076184;
    case 0x8076198u: goto L_8076198;
    case 0x807619Cu: goto L_807619C;
    case 0x80761A4u: goto L_80761A4;
    case 0x80761AAu: goto L_80761AA;
    case 0x80761AEu: goto L_80761AE;
    case 0x80761B4u: goto L_80761B4;
    case 0x80761BCu: goto L_80761BC;
    case 0x80761C6u: goto L_80761C6;
    case 0x80761EAu: goto L_80761EA;
    default: goto bad;
    }
L_8076184: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r2 = rd8(r5 + 2);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076224u; goto out; }
L_8076198: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076224u; goto out; }
L_807619C: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x8076224u; goto out; }
L_80761A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80771AAu;
cyc -= 2; { u32 t = r14 + 1918; r14 = 0x80761ABu; pc = t & ~1u; goto out; }
L_80761AA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076204u; goto out; }
L_80761AE: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) { pc = 0x80761F4u; goto out; }
L_80761B4: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = ldr32(r2 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x807622Au; goto out; }
L_80761BC: cyc -= 2; r3 = rd8(r5 + 2);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807622Au; goto out; }
L_80761C6: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; r0 = 0xA2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = 0xB9u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A21EAu;
cyc -= 2; { u32 t = r14 + 2198; r14 = 0x80761EBu; pc = t & ~1u; goto out; }
L_80761EA: cyc -= 2; { pc = 0x807622Au; goto out; }
    pc = 0x80761ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6122(void)
{
    REGS();
    switch (pc) {
    case 0x80761F4u: goto L_80761F4;
    default: goto bad;
    }
L_80761F4: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x807622Au; goto out; }
    pc = 0x8076200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6123(void)
{
    REGS();
    switch (pc) {
    case 0x8076204u: goto L_8076204;
    case 0x807620Au: goto L_807620A;
    default: goto bad;
    }
L_8076204: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) { pc = 0x807622Au; goto out; }
L_807620A: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 2);
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; { pc = 0x807622Au; goto out; }
    pc = 0x807621Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6124(void)
{
    REGS();
    switch (pc) {
    case 0x8076224u: goto L_8076224;
    case 0x807622Au: goto L_807622A;
    case 0x807622Cu: goto L_807622C;
    case 0x8076244u: goto L_8076244;
    case 0x8076254u: goto L_8076254;
    default: goto bad;
    }
L_8076224: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807722Au;
cyc -= 2; { u32 t = r14 + 1658; r14 = 0x807622Bu; pc = t & ~1u; goto out; }
L_807622A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807622C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r9 = r1;
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076260u; goto out; }
L_8076244: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 30, r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; r14 = 0x8077254u;
cyc -= 2; { u32 t = r14 + 1616; r14 = 0x8076255u; pc = t & ~1u; goto out; }
L_8076254: cyc -= 2; { pc = 0x8076318u; goto out; }
    pc = 0x8076256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6125(void)
{
    REGS();
    switch (pc) {
    case 0x8076260u: goto L_8076260;
    case 0x8076276u: goto L_8076276;
    case 0x8076282u: goto L_8076282;
    case 0x807628Cu: goto L_807628C;
    case 0x8076292u: goto L_8076292;
    case 0x80762A0u: goto L_80762A0;
    case 0x80762AAu: goto L_80762AA;
    default: goto bad;
    }
L_8076260: cyc -= 2; r0 = rd8(r6 + 7);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 7, r0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8076276;
cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; r14 = 0x80A2276u;
cyc -= 2; { u32 t = r14 + 2058; r14 = 0x8076277u; pc = t & ~1u; goto out; }
L_8076276: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076306u; goto out; }
L_8076282: cyc -= 2; r1 = rd8(r6 + 7);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076306u; goto out; }
L_807628C: cyc -= 2; r0 = rd8(r2 + 18);
cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (!fz) { pc = 0x80762B0u; goto out; }
L_8076292: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076306u; goto out; }
L_80762A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x52u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A12AAu;
cyc -= 2; { u32 t = r14 + 3870; r14 = 0x80762ABu; pc = t & ~1u; goto out; }
L_80762AA: cyc -= 2; { pc = 0x8076306u; goto out; }
    pc = 0x80762ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6126(void)
{
    REGS();
    switch (pc) {
    case 0x80762B0u: goto L_80762B0;
    case 0x80762BAu: goto L_80762BA;
    case 0x80762D0u: goto L_80762D0;
    case 0x80762DAu: goto L_80762DA;
    case 0x80762EEu: goto L_80762EE;
    case 0x80762F8u: goto L_80762F8;
    case 0x8076306u: goto L_8076306;
    case 0x8076318u: goto L_8076318;
    default: goto bad;
    }
L_80762B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A12BAu;
cyc -= 2; { u32 t = r14 + 3854; r14 = 0x80762BBu; pc = t & ~1u; goto out; }
L_80762BA: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8076306;
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = rd8(r6 + 4);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8076306;
cyc -= 2; r14 = 0x80002D0u;
cyc -= 2; { u32 t = r14 + 3016; r14 = 0x80762D1u; pc = t & ~1u; goto out; }
L_80762D0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r14 = 0x80002DAu;
cyc -= 2; { u32 t = r14 + 3006; r14 = 0x80762DBu; pc = t & ~1u; goto out; }
L_80762DA: cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80762E4;
cyc -= 2; SUBS(r4, 0u, r4);
L_80762E4: cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r14 = 0x80002EEu;
cyc -= 2; { u32 t = r14 + 2986; r14 = 0x80762EFu; pc = t & ~1u; goto out; }
L_80762EE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = r8_;
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r14 = 0x80002F8u;
cyc -= 2; { u32 t = r14 + 2976; r14 = 0x80762F9u; pc = t & ~1u; goto out; }
L_80762F8: cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076300;
cyc -= 2; SUBS(r4, 0u, r4);
L_8076300: cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 46, r0);
L_8076306: cyc -= 2; r0 = 0x811B514u;
cyc -= 2; r1 = rd8(r6 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; r14 = 0x8000318u;
cyc -= 2; { u32 t = r14 + 3110; r14 = 0x8076319u; pc = t & ~1u; goto out; }
L_8076318: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076320u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6127(void)
{
    REGS();
    switch (pc) {
    case 0x8076324u: goto L_8076324;
    case 0x8076348u: goto L_8076348;
    case 0x807635Au: goto L_807635A;
    default: goto bad;
    }
L_8076324: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r1 = rd8(r3 + 28);
cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = rd8(r3 + 5);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = rd8(r3 + 2);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r2 = ldr32(r3 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076380u; goto out; }
L_8076348: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 30, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076364u; goto out; }
L_807635A: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; { pc = 0x8076368u; goto out; }
    pc = 0x8076360u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6128(void)
{
    REGS();
    switch (pc) {
    case 0x8076364u: goto L_8076364;
    case 0x8076368u: goto L_8076368;
    case 0x8076370u: goto L_8076370;
    case 0x8076378u: goto L_8076378;
    default: goto bad;
    }
L_8076364: cyc -= 2; r0 = 0xC14u;
cyc -= 2; w16(r3 + 8, r0);
L_8076368: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8077370u;
cyc -= 2; { u32 t = r14 + 1012; r14 = 0x8076371u; pc = t & ~1u; goto out; }
L_8076370: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8076378u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8076379u; pc = t & ~1u; goto out; }
L_8076378: cyc -= 2; { pc = 0x807638Eu; goto out; }
    pc = 0x807637Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6129(void)
{
    REGS();
    switch (pc) {
    case 0x8076380u: goto L_8076380;
    case 0x807638Eu: goto L_807638E;
    case 0x8076390u: goto L_8076390;
    case 0x807639Eu: goto L_807639E;
    case 0x80763A4u: goto L_80763A4;
    case 0x80763ACu: goto L_80763AC;
    case 0x80763B4u: goto L_80763B4;
    case 0x80763BAu: goto L_80763BA;
    case 0x80763CCu: goto L_80763CC;
    case 0x80763DAu: goto L_80763DA;
    case 0x80763E4u: goto L_80763E4;
    case 0x80763EEu: goto L_80763EE;
    default: goto bad;
    }
L_8076380: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 30, r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807738Eu;
cyc -= 2; { u32 t = r14 + 1302; r14 = 0x807638Fu; pc = t & ~1u; goto out; }
L_807638E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8076390: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r14 = 0x807739Eu;
cyc -= 2; { u32 t = r14 + 1418; r14 = 0x807639Fu; pc = t & ~1u; goto out; }
L_807639E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80763A4;
cyc -= 2; { pc = 0x807649Cu; goto out; }
L_80763A4: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r7 = ldr32(r0 + 52);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807649Cu; goto out; }
L_80763AC: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 30);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807649Cu; goto out; }
L_80763B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80773BAu;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x80763BBu; pc = t & ~1u; goto out; }
L_80763BA: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80763CC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80773CCu;
cyc -= 2; { u32 t = r14 + 1156; r14 = 0x80763CDu; pc = t & ~1u; goto out; }
L_80763CC: cyc -= 2; r0 = rd8(r5 + 30);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz) { pc = 0x80764AAu; goto out; }
L_80763DA: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80763F8u; goto out; }
L_80763E4: cyc -= 2; w8(r5 + 30, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80773EEu;
cyc -= 2; { u32 t = r14 + 1206; r14 = 0x80763EFu; pc = t & ~1u; goto out; }
L_80763EE: cyc -= 2; { pc = 0x80764AAu; goto out; }
    pc = 0x80763F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6130(void)
{
    REGS();
    switch (pc) {
    case 0x80763F8u: goto L_80763F8;
    case 0x8076410u: goto L_8076410;
    case 0x8076414u: goto L_8076414;
    case 0x807641Eu: goto L_807641E;
    case 0x807642Cu: goto L_807642C;
    case 0x807643Eu: goto L_807643E;
    case 0x8076446u: goto L_8076446;
    case 0x807644Cu: goto L_807644C;
    case 0x8076458u: goto L_8076458;
    case 0x807645Cu: goto L_807645C;
    default: goto bad;
    }
L_80763F8: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 = asr_r(r1, r6 & 255, &fc); NZ(r1);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r14 = 0x8079410u;
cyc -= 2; { u32 t = r14 + 1908; r14 = 0x8076411u; pc = t & ~1u; goto out; }
L_8076410: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076472u; goto out; }
L_8076414: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807648Cu; goto out; }
L_807641E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076472u; goto out; }
L_807642C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0xA6u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807743Eu;
cyc -= 2; { u32 t = r14 + 994; r14 = 0x807643Fu; pc = t & ~1u; goto out; }
L_807643E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x8077446u;
cyc -= 2; { u32 t = r14 + 546; r14 = 0x8076447u; pc = t & ~1u; goto out; }
L_8076446: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x807649Cu; goto out; }
L_807644C: cyc -= 2; r6 = 0x2002A40u;
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0xB4u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r14 = 0x8053458u;
cyc -= 2; { u32 t = r14 + 3036; r14 = 0x8076459u; pc = t & ~1u; goto out; }
L_8076458: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076464u; goto out; }
L_807645C: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; { pc = 0x807646Au; goto out; }
    pc = 0x8076460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6131(void)
{
    REGS();
    switch (pc) {
    case 0x8076464u: goto L_8076464;
    case 0x807646Au: goto L_807646A;
    case 0x8076472u: goto L_8076472;
    case 0x807647Eu: goto L_807647E;
    case 0x8076486u: goto L_8076486;
    default: goto bad;
    }
L_8076464: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB5u);
cyc -= 2; r1 = rd8(r0 + 0);
L_807646A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x80764AAu; goto out; }
L_8076472: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807648Cu; goto out; }
L_807647E: cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077486u;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x8076487u; pc = t & ~1u; goto out; }
L_8076486: cyc -= 2; { pc = 0x80764AAu; goto out; }
    pc = 0x8076488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6132(void)
{
    REGS();
    switch (pc) {
    case 0x807648Cu: goto L_807648C;
    default: goto bad;
    }
L_807648C: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0xC1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { pc = 0x80764AAu; goto out; }
    pc = 0x8076496u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6133(void)
{
    REGS();
    switch (pc) {
    case 0x807649Cu: goto L_807649C;
    case 0x80764AAu: goto L_80764AA;
    default: goto bad;
    }
L_807649C: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80774AAu;
cyc -= 2; { u32 t = r14 + 1018; r14 = 0x80764ABu; pc = t & ~1u; goto out; }
L_80764AA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80764B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6134(void)
{
    REGS();
    switch (pc) {
    case 0x80764B4u: goto L_80764B4;
    case 0x80764BEu: goto L_80764BE;
    case 0x80764C2u: goto L_80764C2;
    case 0x80764CCu: goto L_80764CC;
    case 0x80764D6u: goto L_80764D6;
    default: goto bad;
    }
L_80764B4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r14 = 0x80774BEu;
cyc -= 2; { u32 t = r14 + 1130; r14 = 0x80764BFu; pc = t & ~1u; goto out; }
L_80764BE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076590u; goto out; }
L_80764C2: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076590u; goto out; }
L_80764CC: cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80764E8u; goto out; }
L_80764D6: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; { pc = 0x80764EEu; goto out; }
    pc = 0x80764DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6135(void)
{
    REGS();
    switch (pc) {
    case 0x80764E8u: goto L_80764E8;
    case 0x80764EEu: goto L_80764EE;
    case 0x807650Au: goto L_807650A;
    case 0x8076510u: goto L_8076510;
    default: goto bad;
    }
L_80764E8: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80764EE: cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0x8002804u;
cyc -= 2; r2 = rd8(r5 + 20);
cyc -= 2; r6 = 0xEu; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = ldr16(r5 + 42);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x807653Au; goto out; }
L_807650A: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076534u; goto out; }
L_8076510: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r2);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; { pc = 0x807659Eu; goto out; }
    pc = 0x807652Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6136(void)
{
    REGS();
    switch (pc) {
    case 0x8076534u: goto L_8076534;
    case 0x807653Au: goto L_807653A;
    case 0x8076550u: goto L_8076550;
    case 0x8076588u: goto L_8076588;
    default: goto bad;
    }
L_8076534: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; { pc = 0x807659Eu; goto out; }
L_807653A: cyc -= 2; r1 = 0x811B580u;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x90u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076590u; goto out; }
L_8076550: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r2 = rd8(r3 + 13);
cyc -= 2; CMP(r2, 0xFFu);
cyc -= 2; if (fz) goto L_807657E;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_807657E;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz && fn == fv) goto L_8076576;
cyc -= 2; ADDS(r0, r1, 0x2u);
cyc -= 2; w8(r4 + 11, r0);
L_8076576: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
L_807657E: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077588u;
cyc -= 2; { u32 t = r14 + 712; r14 = 0x8076589u; pc = t & ~1u; goto out; }
L_8076588: cyc -= 2; { pc = 0x807659Eu; goto out; }
    pc = 0x807658Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6137(void)
{
    REGS();
    switch (pc) {
    case 0x8076590u: goto L_8076590;
    case 0x807659Eu: goto L_807659E;
    default: goto bad;
    }
L_8076590: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x807759Eu;
cyc -= 2; { u32 t = r14 + 774; r14 = 0x807659Fu; pc = t & ~1u; goto out; }
L_807659E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80765A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6138(void)
{
    REGS();
    switch (pc) {
    case 0x80765A4u: goto L_80765A4;
    case 0x80765B4u: goto L_80765B4;
    default: goto bad;
    }
L_80765A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811B520u;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x80005B4u;
cyc -= 2; { u32 t = r14 + 2442; r14 = 0x80765B5u; pc = t & ~1u; goto out; }
L_80765B4: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80765C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6139(void)
{
    REGS();
    switch (pc) {
    case 0x80765C8u: goto L_80765C8;
    case 0x80765D6u: goto L_80765D6;
    case 0x80765DCu: goto L_80765DC;
    default: goto bad;
    }
L_80765C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fz) { pc = 0x80765E4u; goto out; }
L_80765D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80775DCu;
cyc -= 2; { u32 t = r14 + 712; r14 = 0x80765DDu; pc = t & ~1u; goto out; }
L_80765DC: cyc -= 2; { pc = 0x8076648u; goto out; }
    pc = 0x80765DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6140(void)
{
    REGS();
    switch (pc) {
    case 0x80765E4u: goto L_80765E4;
    case 0x8076636u: goto L_8076636;
    case 0x807663Eu: goto L_807663E;
    case 0x8076644u: goto L_8076644;
    case 0x8076648u: goto L_8076648;
    default: goto bad;
    }
L_80765E4: cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; r2 = rd8(r1 + 24);
cyc -= 2; SUBS(r0, r0, 0x45u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 24, r0);
cyc -= 2; r2 = rd8(r1 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 11) & 1; r1 = v << 21; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r3 + 48, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x27u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 = asr_r(r1, r5 & 255, &fc); NZ(r1);
cyc -= 2; r2 = rd8(r3 + 10);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 10, r0);
cyc -= 2; r0 = rd8(r3 + 11);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 11, r1);
cyc -= 2; r14 = 0x8078636u;
cyc -= 2; { u32 t = r14 + 854; r14 = 0x8076637u; pc = t & ~1u; goto out; }
L_8076636: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807763Eu;
cyc -= 2; { u32 t = r14 + 294; r14 = 0x807663Fu; pc = t & ~1u; goto out; }
L_807663E: cyc -= 2; r0 = 0x216u;
cyc -= 2; r14 = 0x80A2644u;
cyc -= 2; { u32 t = r14 + 1084; r14 = 0x8076645u; pc = t & ~1u; goto out; }
L_8076644: cyc -= 2; r14 = 0x805D648u;
cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8076649u; pc = t & ~1u; goto out; }
L_8076648: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807664Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6141(void)
{
    REGS();
    switch (pc) {
    case 0x8076658u: goto L_8076658;
    case 0x8076662u: goto L_8076662;
    case 0x807668Eu: goto L_807668E;
    case 0x8076692u: goto L_8076692;
    case 0x807669Au: goto L_807669A;
    default: goto bad;
    }
L_8076658: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r14 = 0x8077662u;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x8076663u; pc = t & ~1u; goto out; }
L_8076662: cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807669A;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r3 = 0xEFFFFFFFu;
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; w32(r2 + 48, r1);
cyc -= 2; ADDS(r2, r2, 0x27u);
cyc -= 2; w8(r2 + 0, r4);
cyc -= 2; r1 = 0x2034490u;
cyc -= 2; w8(r1 + 0, r4);
cyc -= 2; r14 = 0x809C68Eu;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x807668Fu; pc = t & ~1u; goto out; }
L_807668E: cyc -= 2; r14 = 0x805D692u;
cyc -= 2; { u32 t = r14 + 2394; r14 = 0x8076693u; pc = t & ~1u; goto out; }
L_8076692: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807769Au;
cyc -= 2; { u32 t = r14 + 522; r14 = 0x807669Bu; pc = t & ~1u; goto out; }
L_807669A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807669Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6142(void)
{
    REGS();
    switch (pc) {
    case 0x80766ACu: goto L_80766AC;
    case 0x80766BCu: goto L_80766BC;
    default: goto bad;
    }
L_80766AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811B528u;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x80006BCu;
cyc -= 2; { u32 t = r14 + 2178; r14 = 0x80766BDu; pc = t & ~1u; goto out; }
L_80766BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80766BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6143(void)
{
    REGS();
    switch (pc) {
    case 0x80766C4u: goto L_80766C4;
    case 0x80766D6u: goto L_80766D6;
    case 0x80766DCu: goto L_80766DC;
    case 0x80766E2u: goto L_80766E2;
    default: goto bad;
    }
L_80766C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 9);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80776D6u;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x80766D7u; pc = t & ~1u; goto out; }
L_80766D6: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x806E6DCu;
cyc -= 2; { u32 t = r14 + 3244; r14 = 0x80766DDu; pc = t & ~1u; goto out; }
L_80766DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80766E2u;
cyc -= 2; { u32 t = r14 + 3842; r14 = 0x80766E3u; pc = t & ~1u; goto out; }
L_80766E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80766E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6144(void)
{
    REGS();
    switch (pc) {
    case 0x80766E8u: goto L_80766E8;
    case 0x80766FCu: goto L_80766FC;
    case 0x807670Eu: goto L_807670E;
    case 0x8076714u: goto L_8076714;
    default: goto bad;
    }
L_80766E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80766FE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80776FCu;
cyc -= 2; { u32 t = r14 + 424; r14 = 0x80766FDu; pc = t & ~1u; goto out; }
L_80766FC: cyc -= 2; goto L_8076714;
L_80766FE: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807670E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; r14 = 0x807670Eu;
cyc -= 2; { u32 t = r14 + 3930; r14 = 0x807670Fu; pc = t & ~1u; goto out; }
L_807670E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077714u;
cyc -= 2; { u32 t = r14 + 316; r14 = 0x8076715u; pc = t & ~1u; goto out; }
L_8076714: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076716u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6145(void)
{
    REGS();
    switch (pc) {
    case 0x8076718u: goto L_8076718;
    case 0x8076728u: goto L_8076728;
    default: goto bad;
    }
L_8076718: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811B530u;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x8000728u;
cyc -= 2; { u32 t = r14 + 2070; r14 = 0x8076729u; pc = t & ~1u; goto out; }
L_8076728: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807672Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6146(void)
{
    REGS();
    switch (pc) {
    case 0x8076730u: goto L_8076730;
    case 0x8076746u: goto L_8076746;
    case 0x807674Eu: goto L_807674E;
    case 0x8076754u: goto L_8076754;
    default: goto bad;
    }
L_8076730: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x806E746u;
cyc -= 2; { u32 t = r14 + 3138; r14 = 0x8076747u; pc = t & ~1u; goto out; }
L_8076746: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807774Eu;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x807674Fu; pc = t & ~1u; goto out; }
L_807674E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076754u;
cyc -= 2; { u32 t = r14 + 3728; r14 = 0x8076755u; pc = t & ~1u; goto out; }
L_8076754: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076756u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6147(void)
{
    REGS();
    switch (pc) {
    case 0x8076760u: goto L_8076760;
    case 0x807676Au: goto L_807676A;
    case 0x8076770u: goto L_8076770;
    case 0x8076780u: goto L_8076780;
    case 0x8076786u: goto L_8076786;
    case 0x80767A0u: goto L_80767A0;
    default: goto bad;
    }
L_8076760: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r14 = 0x807776Au;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x807676Bu; pc = t & ~1u; goto out; }
L_807676A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80767ACu; goto out; }
L_8076770: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 3, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077780u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x8076781u; pc = t & ~1u; goto out; }
L_8076780: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80767B8u; goto out; }
L_8076786: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 = asr_r(r1, r6 & 255, &fc); NZ(r1);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; r0 = 0x15Du;
cyc -= 2; r14 = 0x80A27A0u;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x80767A1u; pc = t & ~1u; goto out; }
L_80767A0: cyc -= 2; { pc = 0x80767B8u; goto out; }
    pc = 0x80767A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6148(void)
{
    REGS();
    switch (pc) {
    case 0x80767ACu: goto L_80767AC;
    case 0x80767B8u: goto L_80767B8;
    default: goto bad;
    }
L_80767AC: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80777B8u;
cyc -= 2; { u32 t = r14 + 236; r14 = 0x80767B9u; pc = t & ~1u; goto out; }
L_80767B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80767BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6149(void)
{
    REGS();
    switch (pc) {
    case 0x80767C0u: goto L_80767C0;
    case 0x80767CAu: goto L_80767CA;
    case 0x80767D0u: goto L_80767D0;
    case 0x80767E0u: goto L_80767E0;
    default: goto bad;
    }
L_80767C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x80777CAu;
cyc -= 2; { u32 t = r14 + 350; r14 = 0x80767CBu; pc = t & ~1u; goto out; }
L_80767CA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80767E8u; goto out; }
L_80767D0: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 3, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80777E0u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x80767E1u; pc = t & ~1u; goto out; }
L_80767E0: cyc -= 2; { pc = 0x80767F4u; goto out; }
    pc = 0x80767E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6150(void)
{
    REGS();
    switch (pc) {
    case 0x80767E8u: goto L_80767E8;
    case 0x80767F4u: goto L_80767F4;
    default: goto bad;
    }
L_80767E8: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80777F4u;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x80767F5u; pc = t & ~1u; goto out; }
L_80767F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80767F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6151(void)
{
    REGS();
    switch (pc) {
    case 0x80767FCu: goto L_80767FC;
    case 0x8076814u: goto L_8076814;
    default: goto bad;
    }
L_80767FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r2, r2, 0xA8u);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; w8(r2 + 0, r3);
cyc -= 2; r3 = 0x811B53Cu;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x8000814u;
cyc -= 2; { u32 t = r14 + 1834; r14 = 0x8076815u; pc = t & ~1u; goto out; }
L_8076814: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6152(void)
{
    REGS();
    switch (pc) {
    case 0x8076820u: goto L_8076820;
    case 0x8076832u: goto L_8076832;
    case 0x8076836u: goto L_8076836;
    case 0x807683Eu: goto L_807683E;
    case 0x8076842u: goto L_8076842;
    case 0x8076848u: goto L_8076848;
    case 0x8076850u: goto L_8076850;
    case 0x8076872u: goto L_8076872;
    default: goto bad;
    }
L_8076820: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r8_ = r0;
cyc -= 2; r14 = 0x8079832u;
cyc -= 2; { u32 t = r14 + 2702; r14 = 0x8076833u; pc = t & ~1u; goto out; }
L_8076832: cyc -= 2; CMP(r0, 0x29u);
cyc -= 2; if (fz) { pc = 0x807687Cu; goto out; }
L_8076836: cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; r0 = rd8(r6 + 18);
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (fz) { pc = 0x807687Cu; goto out; }
L_807683E: cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) { pc = 0x807687Cu; goto out; }
L_8076842: cyc -= 2; r5 = rd8(r6 + 2);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807687Cu; goto out; }
L_8076848: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8076850u;
cyc -= 2; { u32 t = r14 + 3860; r14 = 0x8076851u; pc = t & ~1u; goto out; }
L_8076850: cyc -= 2; w8(r4 + 7, r5);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 29, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w32(r1 + 116, r5);
cyc -= 2; w8(r6 + 28, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076872u;
cyc -= 2; { u32 t = r14 + 3442; r14 = 0x8076873u; pc = t & ~1u; goto out; }
L_8076872: cyc -= 2; { pc = 0x8076884u; goto out; }
    pc = 0x8076874u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6153(void)
{
    REGS();
    switch (pc) {
    case 0x807687Cu: goto L_807687C;
    case 0x8076884u: goto L_8076884;
    default: goto bad;
    }
L_807687C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8077884u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x8076885u; pc = t & ~1u; goto out; }
L_8076884: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807688Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6154(void)
{
    REGS();
    switch (pc) {
    case 0x807688Cu: goto L_807688C;
    case 0x80768A6u: goto L_80768A6;
    case 0x80768B0u: goto L_80768B0;
    case 0x80768BCu: goto L_80768BC;
    case 0x80768D2u: goto L_80768D2;
    case 0x80768D8u: goto L_80768D8;
    default: goto bad;
    }
L_807688C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r1 = rd8(r5 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80768A6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80768A6u;
cyc -= 2; { u32 t = r14 + 4094; r14 = 0x80768A7u; pc = t & ~1u; goto out; }
L_80768A6: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80768ECu; goto out; }
L_80768B0: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r1 = 0x504u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80768BCu;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x80768BDu; pc = t & ~1u; goto out; }
L_80768BC: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 = asr_r(r1, r6 & 255, &fc); NZ(r1);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80768D2u;
cyc -= 2; { u32 t = r14 + 3602; r14 = 0x80768D3u; pc = t & ~1u; goto out; }
L_80768D2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80768F2u; goto out; }
L_80768D8: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; { pc = 0x80768F2u; goto out; }
    pc = 0x80768DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6155(void)
{
    REGS();
    switch (pc) {
    case 0x80768ECu: goto L_80768EC;
    case 0x80768F2u: goto L_80768F2;
    case 0x80768F4u: goto L_80768F4;
    case 0x8076906u: goto L_8076906;
    case 0x807690Eu: goto L_807690E;
    default: goto bad;
    }
L_80768EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80768F2u;
cyc -= 2; { u32 t = r14 + 3934; r14 = 0x80768F3u; pc = t & ~1u; goto out; }
L_80768F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80768F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r1 = rd8(r5 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076914u; goto out; }
L_8076906: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807690Eu;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x807690Fu; pc = t & ~1u; goto out; }
L_807690E: cyc -= 2; { pc = 0x807698Cu; goto out; }
    pc = 0x8076910u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6156(void)
{
    REGS();
    switch (pc) {
    case 0x8076914u: goto L_8076914;
    case 0x807691Au: goto L_807691A;
    case 0x807691Eu: goto L_807691E;
    case 0x8076944u: goto L_8076944;
    default: goto bad;
    }
L_8076914: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807791Au;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x807691Bu; pc = t & ~1u; goto out; }
L_807691A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807697Cu; goto out; }
L_807691E: cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; CMP(r0, 0xEFu);
cyc -= 2; if (!fc || fz) goto L_8076928;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; goto L_807693A;
L_8076928: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x77u);
cyc -= 2; if (!fc || fz) goto L_8076938;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_807693A;
L_8076938: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807693A: cyc -= 2; w8(r5 + 29, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; CMP(r0, 0x1Bu);
cyc -= 2; if (!fz) { pc = 0x8076950u; goto out; }
L_8076944: cyc -= 2; r1 = 0x524u;
cyc -= 2; { pc = 0x8076962u; goto out; }
    pc = 0x8076948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6157(void)
{
    REGS();
    switch (pc) {
    case 0x8076950u: goto L_8076950;
    case 0x8076962u: goto L_8076962;
    case 0x8076968u: goto L_8076968;
    case 0x807696Eu: goto L_807696E;
    default: goto bad;
    }
L_8076950: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0xA3u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076962;
cyc -= 2; SUBS(r1, r1, 0x14u);
L_8076962: cyc -= 2; r0 = ldr16(r4 + 16);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8076974u; goto out; }
L_8076968: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807696Eu;
cyc -= 2; { u32 t = r14 + 3762; r14 = 0x807696Fu; pc = t & ~1u; goto out; }
L_807696E: cyc -= 2; { pc = 0x807698Cu; goto out; }
    pc = 0x8076970u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6158(void)
{
    REGS();
    switch (pc) {
    case 0x8076974u: goto L_8076974;
    case 0x807697Au: goto L_807697A;
    case 0x807697Cu: goto L_807697C;
    case 0x807698Cu: goto L_807698C;
    default: goto bad;
    }
L_8076974: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807697Au;
cyc -= 2; { u32 t = r14 + 3798; r14 = 0x807697Bu; pc = t & ~1u; goto out; }
L_807697A: cyc -= 2; goto L_807698C;
L_807697C: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 = asr_r(r0, r6 & 255, &fc); NZ(r0);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 10, r0);
L_807698C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807698Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6159(void)
{
    REGS();
    switch (pc) {
    case 0x8076990u: goto L_8076990;
    case 0x80769A6u: goto L_80769A6;
    default: goto bad;
    }
L_8076990: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 28);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r2, 0x7u);
cyc -= 2; if (!fc || fz) goto L_80769A6;
cyc -= 2; { pc = 0x8076B18u; goto out; }
L_80769A6: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80769B8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80769B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6160(void)
{
    REGS();
    switch (pc) {
    case 0x80769D8u: goto L_80769D8;
    case 0x80769E4u: goto L_80769E4;
    case 0x80769EAu: goto L_80769EA;
    case 0x8076A10u: goto L_8076A10;
    case 0x8076A1Cu: goto L_8076A1C;
    case 0x8076A22u: goto L_8076A22;
    default: goto bad;
    }
L_80769D8: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076A3Au; goto out; }
L_80769E4: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076A30u; goto out; }
L_80769EA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r3 + 29, r1);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; w32(r5 + 116, r0);
cyc -= 2; w8(r3 + 28, r1);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 = asr_r(r1, r6 & 255, &fc); NZ(r1);
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w8(r3 + 10, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r1 = 0x504u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076A10u;
cyc -= 2; { u32 t = r14 + 3600; r14 = 0x8076A11u; pc = t & ~1u; goto out; }
L_8076A10: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8076A1Cu;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x8076A1Du; pc = t & ~1u; goto out; }
L_8076A1C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8076A22;
cyc -= 2; { pc = 0x8076B3Cu; goto out; }
L_8076A22: cyc -= 2; w32(r0 + 80, r5);
cyc -= 2; { pc = 0x8076B3Cu; goto out; }
    pc = 0x8076A26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6161(void)
{
    REGS();
    switch (pc) {
    case 0x8076A30u: goto L_8076A30;
    case 0x8076A3Au: goto L_8076A3A;
    case 0x8076A40u: goto L_8076A40;
    case 0x8076A4Eu: goto L_8076A4E;
    case 0x8076A5Au: goto L_8076A5A;
    case 0x8076A6Cu: goto L_8076A6C;
    default: goto bad;
    }
L_8076A30: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r3 + 28, r0);
cyc -= 2; r1 = 0xA2u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; { pc = 0x8076B1Eu; goto out; }
L_8076A3A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076A40u;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x8076A41u; pc = t & ~1u; goto out; }
L_8076A40: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076A48;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
L_8076A48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076A4Eu;
cyc -= 2; { u32 t = r14 + 3586; r14 = 0x8076A4Fu; pc = t & ~1u; goto out; }
L_8076A4E: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076B3Cu; goto out; }
L_8076A5A: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; w16(r0 + 36, r5);
cyc -= 2; r14 = 0x8078A6Cu;
cyc -= 2; { u32 t = r14 + 3528; r14 = 0x8076A6Du; pc = t & ~1u; goto out; }
L_8076A6C: cyc -= 2; { pc = 0x8076B3Cu; goto out; }
    pc = 0x8076A6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6162(void)
{
    REGS();
    switch (pc) {
    case 0x8076A78u: goto L_8076A78;
    case 0x8076A7Eu: goto L_8076A7E;
    case 0x8076A84u: goto L_8076A84;
    case 0x8076A92u: goto L_8076A92;
    case 0x8076AB8u: goto L_8076AB8;
    case 0x8076AC4u: goto L_8076AC4;
    case 0x8076AD8u: goto L_8076AD8;
    default: goto bad;
    }
L_8076A78: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 28, r0);
L_8076A7E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076A84u;
cyc -= 2; { u32 t = r14 + 3748; r14 = 0x8076A85u; pc = t & ~1u; goto out; }
L_8076A84: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076A8C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
L_8076A8C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076A92u;
cyc -= 2; { u32 t = r14 + 3518; r14 = 0x8076A93u; pc = t & ~1u; goto out; }
L_8076A92: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076AB8;
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 28, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r0 + 112, r2);
cyc -= 2; r0 = rd8(r1 + 29);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076AB8;
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8076AB8u;
cyc -= 2; { u32 t = r14 + 3116; r14 = 0x8076AB9u; pc = t & ~1u; goto out; }
L_8076AB8: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076B3Cu; goto out; }
L_8076AC4: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; r14 = 0x8078AD8u;
cyc -= 2; { u32 t = r14 + 3420; r14 = 0x8076AD9u; pc = t & ~1u; goto out; }
L_8076AD8: cyc -= 2; { pc = 0x8076B3Cu; goto out; }
    pc = 0x8076ADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6163(void)
{
    REGS();
    switch (pc) {
    case 0x8076AE4u: goto L_8076AE4;
    case 0x8076AEAu: goto L_8076AEA;
    case 0x8076AF4u: goto L_8076AF4;
    default: goto bad;
    }
L_8076AE4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076AEAu;
cyc -= 2; { u32 t = r14 + 3430; r14 = 0x8076AEBu; pc = t & ~1u; goto out; }
L_8076AEA: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076B3Cu; goto out; }
L_8076AF4: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; { pc = 0x8076B2Cu; goto out; }
    pc = 0x8076AF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6164(void)
{
    REGS();
    switch (pc) {
    case 0x8076AFCu: goto L_8076AFC;
    case 0x8076B04u: goto L_8076B04;
    default: goto bad;
    }
L_8076AFC: cyc -= 2; r1 = 0x514u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076B04u;
cyc -= 2; { u32 t = r14 + 3356; r14 = 0x8076B05u; pc = t & ~1u; goto out; }
L_8076B04: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 28, r0);
cyc -= 2; w8(r1 + 29, r2);
cyc -= 2; { pc = 0x8076B3Cu; goto out; }
    pc = 0x8076B10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6165(void)
{
    REGS();
    switch (pc) {
    case 0x8076B18u: goto L_8076B18;
    case 0x8076B1Eu: goto L_8076B1E;
    case 0x8076B24u: goto L_8076B24;
    default: goto bad;
    }
L_8076B18: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r3 + 28, r0);
cyc -= 2; r1 = 0x514u;
L_8076B1E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076B24u;
cyc -= 2; { u32 t = r14 + 3324; r14 = 0x8076B25u; pc = t & ~1u; goto out; }
L_8076B24: cyc -= 2; { pc = 0x8076B3Cu; goto out; }
    pc = 0x8076B26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6166(void)
{
    REGS();
    switch (pc) {
    case 0x8076B2Cu: goto L_8076B2C;
    case 0x8076B3Cu: goto L_8076B3C;
    default: goto bad;
    }
L_8076B2C: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r3 + 28, r1);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r0 + 112, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8076B3Cu;
cyc -= 2; { u32 t = r14 + 3432; r14 = 0x8076B3Du; pc = t & ~1u; goto out; }
L_8076B3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076B3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6167(void)
{
    REGS();
    switch (pc) {
    case 0x8076B44u: goto L_8076B44;
    case 0x8076B54u: goto L_8076B54;
    default: goto bad;
    }
L_8076B44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811B54Cu;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x8000B54u;
cyc -= 2; { u32 t = r14 + 1002; r14 = 0x8076B55u; pc = t & ~1u; goto out; }
L_8076B54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076B56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6168(void)
{
    REGS();
    switch (pc) {
    case 0x8076B5Cu: goto L_8076B5C;
    case 0x8076B68u: goto L_8076B68;
    case 0x8076B6Eu: goto L_8076B6E;
    case 0x8076B82u: goto L_8076B82;
    case 0x8076B88u: goto L_8076B88;
    case 0x8076B8Eu: goto L_8076B8E;
    case 0x8076B96u: goto L_8076B96;
    case 0x8076B9Eu: goto L_8076B9E;
    case 0x8076BA8u: goto L_8076BA8;
    default: goto bad;
    }
L_8076B5C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076BE2u; goto out; }
L_8076B68: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076B6Eu;
cyc -= 2; { u32 t = r14 + 3062; r14 = 0x8076B6Fu; pc = t & ~1u; goto out; }
L_8076B6E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r14 = 0x8076B82u;
cyc -= 2; { u32 t = r14 + 842; r14 = 0x8076B83u; pc = t & ~1u; goto out; }
L_8076B82: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076BD4u; goto out; }
L_8076B88: cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076BF0u; goto out; }
L_8076B8E: cyc -= 2; r1 = 0x50Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076B96u;
cyc -= 2; { u32 t = r14 + 3210; r14 = 0x8076B97u; pc = t & ~1u; goto out; }
L_8076B96: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; CMP(r5, 0x56u);
cyc -= 2; if (!fz) { pc = 0x8076BF0u; goto out; }
L_8076B9E: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076BC4u; goto out; }
L_8076BA8: cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r2 + 50, r1);
cyc -= 2; { pc = 0x8076BF0u; goto out; }
    pc = 0x8076BB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6169(void)
{
    REGS();
    switch (pc) {
    case 0x8076BC4u: goto L_8076BC4;
    case 0x8076BD4u: goto L_8076BD4;
    case 0x8076BDEu: goto L_8076BDE;
    case 0x8076BE2u: goto L_8076BE2;
    case 0x8076BE8u: goto L_8076BE8;
    case 0x8076BF0u: goto L_8076BF0;
    default: goto bad;
    }
L_8076BC4: cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r2 + 46, r1);
cyc -= 2; goto L_8076BF0;
L_8076BD4: cyc -= 2; r1 = 0xA1u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076BDEu;
cyc -= 2; { u32 t = r14 + 3138; r14 = 0x8076BDFu; pc = t & ~1u; goto out; }
L_8076BDE: cyc -= 2; w8(r4 + 4, r6);
cyc -= 2; goto L_8076BF0;
L_8076BE2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076BE8u;
cyc -= 2; { u32 t = r14 + 3260; r14 = 0x8076BE9u; pc = t & ~1u; goto out; }
L_8076BE8: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8076BF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076BF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6170(void)
{
    REGS();
    switch (pc) {
    case 0x8076BF4u: goto L_8076BF4;
    case 0x8076BFEu: goto L_8076BFE;
    case 0x8076C08u: goto L_8076C08;
    case 0x8076C10u: goto L_8076C10;
    default: goto bad;
    }
L_8076BF4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x8076BFEu;
cyc -= 2; { u32 t = r14 + 3154; r14 = 0x8076BFFu; pc = t & ~1u; goto out; }
L_8076BFE: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076C20u; goto out; }
L_8076C08: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8076C10u;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x8076C11u; pc = t & ~1u; goto out; }
L_8076C10: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x8076CD0u; goto out; }
    pc = 0x8076C1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6171(void)
{
    REGS();
    switch (pc) {
    case 0x8076C20u: goto L_8076C20;
    case 0x8076C3Au: goto L_8076C3A;
    case 0x8076C44u: goto L_8076C44;
    case 0x8076C50u: goto L_8076C50;
    case 0x8076C54u: goto L_8076C54;
    case 0x8076C5Eu: goto L_8076C5E;
    case 0x8076C68u: goto L_8076C68;
    default: goto bad;
    }
L_8076C20: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076C3A;
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8076C3A;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x80A1C3Au;
cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8076C3Bu; pc = t & ~1u; goto out; }
L_8076C3A: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076CD0u; goto out; }
L_8076C44: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8007C50u;
cyc -= 2; { u32 t = r14 + 2978; r14 = 0x8076C51u; pc = t & ~1u; goto out; }
L_8076C50: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8076C74u; goto out; }
L_8076C54: cyc -= 2; r1 = 0xA4u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076C5Eu;
cyc -= 2; { u32 t = r14 + 3010; r14 = 0x8076C5Fu; pc = t & ~1u; goto out; }
L_8076C5E: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r0 = 0x107u;
cyc -= 2; r14 = 0x80A1C68u;
cyc -= 2; { u32 t = r14 + 3608; r14 = 0x8076C69u; pc = t & ~1u; goto out; }
L_8076C68: cyc -= 2; { pc = 0x8076CD0u; goto out; }
    pc = 0x8076C6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6172(void)
{
    REGS();
    switch (pc) {
    case 0x8076C74u: goto L_8076C74;
    case 0x8076C7Au: goto L_8076C7A;
    case 0x8076C86u: goto L_8076C86;
    case 0x8076C8Cu: goto L_8076C8C;
    default: goto bad;
    }
L_8076C74: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x8076CB8u; goto out; }
L_8076C7A: cyc -= 2; r3 = rd8(r4 + 3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C86u;
cyc -= 2; { u32 t = r14 + 1310; r14 = 0x8076C87u; pc = t & ~1u; goto out; }
L_8076C86: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076CC8u; goto out; }
L_8076C8C: cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; w8(r3 + 15, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r1 = 0x811B55Cu;
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x59u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x8076CC8u; goto out; }
    pc = 0x8076CB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6173(void)
{
    REGS();
    switch (pc) {
    case 0x8076CB8u: goto L_8076CB8;
    case 0x8076CC8u: goto L_8076CC8;
    case 0x8076CD0u: goto L_8076CD0;
    default: goto bad;
    }
L_8076CB8: cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz) goto L_8076CC8;
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (!fz) goto L_8076CC8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
L_8076CC8: cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1CD0u;
cyc -= 2; { u32 t = r14 + 3504; r14 = 0x8076CD1u; pc = t & ~1u; goto out; }
L_8076CD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076CD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6174(void)
{
    REGS();
    switch (pc) {
    case 0x8076CD4u: goto L_8076CD4;
    case 0x8076CEAu: goto L_8076CEA;
    case 0x8076CF8u: goto L_8076CF8;
    case 0x8076CFCu: goto L_8076CFC;
    case 0x8076D08u: goto L_8076D08;
    case 0x8076D10u: goto L_8076D10;
    default: goto bad;
    }
L_8076CD4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076CF2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076CEAu;
cyc -= 2; { u32 t = r14 + 3154; r14 = 0x8076CEBu; pc = t & ~1u; goto out; }
L_8076CEA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076CF2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 7, r0);
L_8076CF2: cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; r14 = 0x807BCF8u;
cyc -= 2; { u32 t = r14 + 1968; r14 = 0x8076CF9u; pc = t & ~1u; goto out; }
L_8076CF8: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8076D44u; goto out; }
L_8076CFC: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r5 = 0x7u; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x8076D2Cu; goto out; }
L_8076D08: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8076D10u;
cyc -= 2; { u32 t = r14 + 2904; r14 = 0x8076D11u; pc = t & ~1u; goto out; }
L_8076D10: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r2 = 0x811B55Eu;
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { pc = 0x8076D5Au; goto out; }
    pc = 0x8076D24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6175(void)
{
    REGS();
    switch (pc) {
    case 0x8076D2Cu: goto L_8076D2C;
    case 0x8076D32u: goto L_8076D32;
    default: goto bad;
    }
L_8076D2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076D32u;
cyc -= 2; { u32 t = r14 + 2846; r14 = 0x8076D33u; pc = t & ~1u; goto out; }
L_8076D32: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r2 = 0x811B55Eu;
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { pc = 0x8076D52u; goto out; }
    pc = 0x8076D3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6176(void)
{
    REGS();
    switch (pc) {
    case 0x8076D44u: goto L_8076D44;
    case 0x8076D4Au: goto L_8076D4A;
    case 0x8076D52u: goto L_8076D52;
    case 0x8076D5Au: goto L_8076D5A;
    case 0x8076D70u: goto L_8076D70;
    case 0x8076D7Au: goto L_8076D7A;
    case 0x8076D80u: goto L_8076D80;
    case 0x8076D8Cu: goto L_8076D8C;
    case 0x8076D90u: goto L_8076D90;
    default: goto bad;
    }
L_8076D44: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076D4Au;
cyc -= 2; { u32 t = r14 + 2822; r14 = 0x8076D4Bu; pc = t & ~1u; goto out; }
L_8076D4A: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r2 = 0x811B55Eu;
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x7u; NZ(r0);
L_8076D52: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
L_8076D5A: cyc -= 2; w16(r3 + 36, r0);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076D70;
cyc -= 2; r14 = 0x8078D70u;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x8076D71u; pc = t & ~1u; goto out; }
L_8076D70: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076DB8u; goto out; }
L_8076D7A: cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076DA0u; goto out; }
L_8076D80: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x59u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x8076D8Cu;
cyc -= 2; { u32 t = r14 + 320; r14 = 0x8076D8Du; pc = t & ~1u; goto out; }
L_8076D8C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8076DA0u; goto out; }
L_8076D90: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; { pc = 0x8076E6Au; goto out; }
    pc = 0x8076D96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6177(void)
{
    REGS();
    switch (pc) {
    case 0x8076DA0u: goto L_8076DA0;
    case 0x8076DA8u: goto L_8076DA8;
    default: goto bad;
    }
L_8076DA0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8076DA8u;
cyc -= 2; { u32 t = r14 + 2812; r14 = 0x8076DA9u; pc = t & ~1u; goto out; }
L_8076DA8: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x8076E6Au; goto out; }
    pc = 0x8076DB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6178(void)
{
    REGS();
    switch (pc) {
    case 0x8076DB8u: goto L_8076DB8;
    case 0x8076DCEu: goto L_8076DCE;
    case 0x8076DDAu: goto L_8076DDA;
    case 0x8076DE6u: goto L_8076DE6;
    case 0x8076DF0u: goto L_8076DF0;
    case 0x8076DFAu: goto L_8076DFA;
    case 0x8076E2Cu: goto L_8076E2C;
    case 0x8076E6Au: goto L_8076E6A;
    default: goto bad;
    }
L_8076DB8: cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076E6A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x59u);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807ADCEu;
cyc -= 2; { u32 t = r14 + 518; r14 = 0x8076DCFu; pc = t & ~1u; goto out; }
L_8076DCE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076DE8;
cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1DDAu;
cyc -= 2; { u32 t = r14 + 3238; r14 = 0x8076DDBu; pc = t & ~1u; goto out; }
L_8076DDA: cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1DE6u;
cyc -= 2; { u32 t = r14 + 958; r14 = 0x8076DE7u; pc = t & ~1u; goto out; }
L_8076DE6: cyc -= 2; goto L_8076E6A;
L_8076DE8: cyc -= 2; r1 = 0x51Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076DF0u;
cyc -= 2; { u32 t = r14 + 2608; r14 = 0x8076DF1u; pc = t & ~1u; goto out; }
L_8076DF0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1Du; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1DFAu;
cyc -= 2; { u32 t = r14 + 974; r14 = 0x8076DFBu; pc = t & ~1u; goto out; }
L_8076DFA: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8076E22;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_8076E22: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1Du; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1E2Cu;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x8076E2Du; pc = t & ~1u; goto out; }
L_8076E2C: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8076E5E;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = r12;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r3 + 15, r6);
L_8076E5E: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; w8(r4 + 5, r6);
cyc -= 2; r0 = 0x119u;
cyc -= 2; r14 = 0x80A1E6Au;
cyc -= 2; { u32 t = r14 + 3094; r14 = 0x8076E6Bu; pc = t & ~1u; goto out; }
L_8076E6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076E6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6179(void)
{
    REGS();
    switch (pc) {
    case 0x8076E74u: goto L_8076E74;
    case 0x8076EA0u: goto L_8076EA0;
    case 0x8076EA6u: goto L_8076EA6;
    case 0x8076EC0u: goto L_8076EC0;
    default: goto bad;
    }
L_8076E74: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076EA0;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076EA0;
cyc -= 2; r14 = 0x8078EA0u;
cyc -= 2; { u32 t = r14 + 2452; r14 = 0x8076EA1u; pc = t & ~1u; goto out; }
L_8076EA0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076EA6u;
cyc -= 2; { u32 t = r14 + 2474; r14 = 0x8076EA7u; pc = t & ~1u; goto out; }
L_8076EA6: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8076EC0;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8076EC0u;
cyc -= 2; { u32 t = r14 + 2532; r14 = 0x8076EC1u; pc = t & ~1u; goto out; }
L_8076EC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076EC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6180(void)
{
    REGS();
    switch (pc) {
    case 0x8076ECCu: goto L_8076ECC;
    case 0x8076F1Au: goto L_8076F1A;
    case 0x8076F22u: goto L_8076F22;
    default: goto bad;
    }
L_8076ECC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r3 + r0);
cyc -= 2; r5 = 0x811B566u;
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r1, r5);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r6 = (u32)((s32)v >> 4); NZ(r6); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r6 &= r2; NZ(r6);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r0 = ldrsh(r3 + r7);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFF1Au;
cyc -= 2; { u32 t = r14 + 1038; r14 = 0x8076F1Bu; pc = t & ~1u; goto out; }
L_8076F1A: cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fc && !fz) goto L_8076F22;
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (fc && !fz) { pc = 0x8076F34u; goto out; }
L_8076F22: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8076F46u; goto out; }
    pc = 0x8076F26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6181(void)
{
    REGS();
    switch (pc) {
    case 0x8076F34u: goto L_8076F34;
    case 0x8076F3Cu: goto L_8076F3C;
    case 0x8076F46u: goto L_8076F46;
    case 0x8076F48u: goto L_8076F48;
    case 0x8076F58u: goto L_8076F58;
    default: goto bad;
    }
L_8076F34: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFF3Cu;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x8076F3Du; pc = t & ~1u; goto out; }
L_8076F3C: cyc -= 2; CMP(r0, 0x56u);
cyc -= 2; if (!fz) goto L_8076F44;
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; goto L_8076F46;
L_8076F44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8076F46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8076F48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811B570u;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x7FFFF58u;
cyc -= 2; { u32 t = r14 + 4070; r14 = 0x8076F59u; pc = t & ~1u; goto out; }
L_8076F58: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076F5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6182(void)
{
    REGS();
    switch (pc) {
    case 0x8076F60u: goto L_8076F60;
    case 0x8076F68u: goto L_8076F68;
    case 0x8076F6Eu: goto L_8076F6E;
    case 0x8076F74u: goto L_8076F74;
    case 0x8076F90u: goto L_8076F90;
    default: goto bad;
    }
L_8076F60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8076F68u;
cyc -= 2; { u32 t = r14 + 2044; r14 = 0x8076F69u; pc = t & ~1u; goto out; }
L_8076F68: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x806EF6Eu;
cyc -= 2; { u32 t = r14 + 1050; r14 = 0x8076F6Fu; pc = t & ~1u; goto out; }
L_8076F6E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076F74u;
cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8076F75u; pc = t & ~1u; goto out; }
L_8076F74: cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x9Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (fc && !fz) { pc = 0x8077024u; goto out; }
L_8076F90: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8076FA8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8076F9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6183(void)
{
    REGS();
    switch (pc) {
    case 0x8076FF0u: goto L_8076FF0;
    case 0x8076FF8u: goto L_8076FF8;
    default: goto bad;
    }
L_8076FF0: cyc -= 2; r1 = 0x614u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076FF8u;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x8076FF9u; pc = t & ~1u; goto out; }
L_8076FF8: cyc -= 2; { pc = 0x807703Cu; goto out; }
    pc = 0x8076FFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6184(void)
{
    REGS();
    switch (pc) {
    case 0x8077000u: goto L_8077000;
    case 0x8077006u: goto L_8077006;
    case 0x807701Au: goto L_807701A;
    default: goto bad;
    }
L_8077000: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r1 = 0x3001160u;
L_8077006: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; r2 = rd8(r1 + 24);
cyc -= 2; SUBS(r0, r0, 0x45u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 24, r0);
cyc -= 2; r1 = 0x2DFu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807701Au;
cyc -= 2; { u32 t = r14 + 2054; r14 = 0x807701Bu; pc = t & ~1u; goto out; }
L_807701A: cyc -= 2; { pc = 0x8077032u; goto out; }
    pc = 0x807701Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6185(void)
{
    REGS();
    switch (pc) {
    case 0x8077024u: goto L_8077024;
    case 0x8077032u: goto L_8077032;
    case 0x807703Cu: goto L_807703C;
    default: goto bad;
    }
L_8077024: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r1 = 0xC2u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077032u;
cyc -= 2; { u32 t = r14 + 2030; r14 = 0x8077033u; pc = t & ~1u; goto out; }
L_8077032: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
L_807703C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807703Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6186(void)
{
    REGS();
    switch (pc) {
    case 0x8077044u: goto L_8077044;
    case 0x807705Cu: goto L_807705C;
    case 0x807706Au: goto L_807706A;
    case 0x807706Cu: goto L_807706C;
    case 0x8077076u: goto L_8077076;
    case 0x8077092u: goto L_8077092;
    default: goto bad;
    }
L_8077044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077064;
cyc -= 2; r1 = 0xC3u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807705Cu;
cyc -= 2; { u32 t = r14 + 1988; r14 = 0x807705Du; pc = t & ~1u; goto out; }
L_807705C: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; goto L_807706A;
L_8077064: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807706Au;
cyc -= 2; { u32 t = r14 + 2022; r14 = 0x807706Bu; pc = t & ~1u; goto out; }
L_807706A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807706C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x8077076u;
cyc -= 2; { u32 t = r14 + 2010; r14 = 0x8077077u; pc = t & ~1u; goto out; }
L_8077076: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077092;
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8077092u;
cyc -= 2; { u32 t = r14 + 2066; r14 = 0x8077093u; pc = t & ~1u; goto out; }
L_8077092: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077094u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6187(void)
{
    REGS();
    switch (pc) {
    case 0x8077098u: goto L_8077098;
    case 0x80770A2u: goto L_80770A2;
    case 0x80770BEu: goto L_80770BE;
    default: goto bad;
    }
L_8077098: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x80770A2u;
cyc -= 2; { u32 t = r14 + 1966; r14 = 0x80770A3u; pc = t & ~1u; goto out; }
L_80770A2: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80770BE;
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80770BEu;
cyc -= 2; { u32 t = r14 + 2022; r14 = 0x80770BFu; pc = t & ~1u; goto out; }
L_80770BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80770C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6188(void)
{
    REGS();
    switch (pc) {
    case 0x80770C4u: goto L_80770C4;
    case 0x80770FEu: goto L_80770FE;
    case 0x8077100u: goto L_8077100;
    case 0x8077108u: goto L_8077108;
    case 0x807711Cu: goto L_807711C;
    case 0x8077128u: goto L_8077128;
    case 0x807712Cu: goto L_807712C;
    case 0x8077130u: goto L_8077130;
    case 0x807713Eu: goto L_807713E;
    case 0x8077146u: goto L_8077146;
    default: goto bad;
    }
L_80770C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 3);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 3, r0);
cyc -= 2; r1 = rd8(r2 + 4);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 4, r0);
cyc -= 2; r0 = rd8(r2 + 7);
cyc -= 2; r3 = rd8(r2 + 2);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807712C;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807712C;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807712C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077100u;
L_80770FE: cyc -= 2; { u32 t = r14 + 132; r14 = 0x8077101u; pc = t & ~1u; goto out; }
L_8077100: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807712C;
cyc -= 2; r14 = 0x8077108u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x8077109u; pc = t & ~1u; goto out; }
L_8077108: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807712C;
cyc -= 2; r4 = 0x2002A40u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x807711Cu;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x807711Du; pc = t & ~1u; goto out; }
L_807711C: cyc -= 2; ADDS(r4, r4, 0xB5u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8077128u;
cyc -= 2; { u32 t = r14 + 388; r14 = 0x8077129u; pc = t & ~1u; goto out; }
L_8077128: cyc -= 2; r14 = 0x807712Cu;
cyc -= 2; { u32 t = r14 + 460; r14 = 0x807712Du; pc = t & ~1u; goto out; }
L_807712C: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x3000B80u;
L_8077130: cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807713E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807413Eu;
cyc -= 2; { u32 t = r14 + 3046; r14 = 0x807713Fu; pc = t & ~1u; goto out; }
L_807713E: cyc -= 2; ADDS(r4, r4, 0x1Cu);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8077130u; goto out; } goto L_8077130; }
L_8077146: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077148u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6189(void)
{
    REGS();
    switch (pc) {
    case 0x8077154u: goto L_8077154;
    case 0x807715Au: goto L_807715A;
    case 0x8077168u: goto L_8077168;
    default: goto bad;
    }
L_8077154: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8077170u; goto out; }
L_807715A: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8077168u;
cyc -= 2; { u32 t = r14 + 324; r14 = 0x8077169u; pc = t & ~1u; goto out; }
L_8077168: cyc -= 2; { pc = 0x807717Eu; goto out; }
    pc = 0x807716Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6190(void)
{
    REGS();
    switch (pc) {
    case 0x8077170u: goto L_8077170;
    case 0x807717Eu: goto L_807717E;
    default: goto bad;
    }
L_8077170: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB5u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807717Eu;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x807717Fu; pc = t & ~1u; goto out; }
L_807717E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077180u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6191(void)
{
    REGS();
    switch (pc) {
    case 0x8077184u: goto L_8077184;
    case 0x8077196u: goto L_8077196;
    case 0x80771A0u: goto L_80771A0;
    case 0x80771B2u: goto L_80771B2;
    case 0x80771BCu: goto L_80771BC;
    default: goto bad;
    }
L_8077184: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80771C8u; goto out; }
L_8077196: cyc -= 2; r0 = 0xD5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80771C4u; goto out; }
L_80771A0: cyc -= 2; r0 = rd8(r2 + 30);
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80771C8u; goto out; }
L_80771B2: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80771C8u; goto out; }
L_80771BC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80771CAu; goto out; }
    pc = 0x80771C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6192(void)
{
    REGS();
    switch (pc) {
    case 0x80771C4u: goto L_80771C4;
    case 0x80771C8u: goto L_80771C8;
    case 0x80771CAu: goto L_80771CA;
    case 0x80771CCu: goto L_80771CC;
    case 0x80771E0u: goto L_80771E0;
    case 0x80771ECu: goto L_80771EC;
    case 0x80771F8u: goto L_80771F8;
    default: goto bad;
    }
L_80771C4: cyc -= 2; r14 = 0x80791C8u;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x80771C9u; pc = t & ~1u; goto out; }
L_80771C8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80771CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80771CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807729Cu; goto out; }
L_80771E0: cyc -= 2; r1 = ldr32(r3 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 17) & 1; r0 = v << 15; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8077200u; goto out; }
L_80771EC: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80791F8u;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x80771F9u; pc = t & ~1u; goto out; }
L_80771F8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80772A8u; goto out; }
    pc = 0x80771FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6193(void)
{
    REGS();
    switch (pc) {
    case 0x8077200u: goto L_8077200;
    case 0x8077208u: goto L_8077208;
    case 0x807720Cu: goto L_807720C;
    case 0x8077216u: goto L_8077216;
    case 0x807721Eu: goto L_807721E;
    default: goto bad;
    }
L_8077200: cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8077228u; goto out; }
L_8077208: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x807723Cu; goto out; }
L_807720C: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz) { pc = 0x80772A6u; goto out; }
L_8077216: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r0 = rd8(r2 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80772A6u; goto out; }
L_807721E: cyc -= 2; { pc = 0x8077264u; goto out; }
    pc = 0x8077220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6194(void)
{
    REGS();
    switch (pc) {
    case 0x8077228u: goto L_8077228;
    case 0x807722Eu: goto L_807722E;
    default: goto bad;
    }
L_8077228: cyc -= 2; r0 = rd8(r2 + 26);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80771F8u; goto out; }
L_807722E: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; { pc = 0x80771F8u; goto out; }
    pc = 0x8077238u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6195(void)
{
    REGS();
    switch (pc) {
    case 0x807723Cu: goto L_807723C;
    case 0x8077242u: goto L_8077242;
    case 0x8077248u: goto L_8077248;
    case 0x807725Eu: goto L_807725E;
    default: goto bad;
    }
L_807723C: cyc -= 2; r0 = rd8(r2 + 26);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80772A6u; goto out; }
L_8077242: cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80772A6u; goto out; }
L_8077248: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0xB4u; NZ(r1);
cyc -= 2; r14 = 0x805D25Eu;
cyc -= 2; { u32 t = r14 + 3338; r14 = 0x807725Fu; pc = t & ~1u; goto out; }
L_807725E: cyc -= 2; { pc = 0x80771F8u; goto out; }
    pc = 0x8077260u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6196(void)
{
    REGS();
    switch (pc) {
    case 0x8077264u: goto L_8077264;
    case 0x807726Au: goto L_807726A;
    case 0x807727Au: goto L_807727A;
    case 0x8077284u: goto L_8077284;
    case 0x807728Au: goto L_807728A;
    case 0x8077290u: goto L_8077290;
    default: goto bad;
    }
L_8077264: cyc -= 2; r0 = rd8(r2 + 18);
cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (fz) { pc = 0x80772A6u; goto out; }
L_807726A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x90u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80772A6u; goto out; }
L_807727A: cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x40400u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80772A6u; goto out; }
L_8077284: cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80772A6u; goto out; }
L_807728A: cyc -= 2; r0 = rd8(r2 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80772A6u; goto out; }
L_8077290: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; { pc = 0x80772A6u; goto out; }
    pc = 0x8077296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6197(void)
{
    REGS();
    switch (pc) {
    case 0x807729Cu: goto L_807729C;
    case 0x80772A6u: goto L_80772A6;
    case 0x80772A8u: goto L_80772A8;
    default: goto bad;
    }
L_807729C: cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80771F8u; goto out; }
L_80772A6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80772A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80772AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6198(void)
{
    REGS();
    switch (pc) {
    case 0x80772ACu: goto L_80772AC;
    case 0x80772DEu: goto L_80772DE;
    default: goto bad;
    }
L_80772AC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; SUBS(r0, r4, 0x1u);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fc && !fz) goto L_80772EC;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x811B590u;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r1 = 0x3004010u;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80772CC;
cyc -= 2; ADDS(r1, r1, 0x2u);
L_80772CC: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80772D8;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80772EC;
L_80772D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80772DEu;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x80772DFu; pc = t & ~1u; goto out; }
L_80772DE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80772EC;
cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; w8(r1 + 1, r4);
cyc -= 2; w8(r1 + 3, r6);
L_80772EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80772EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6199(void)
{
    REGS();
    switch (pc) {
    case 0x80772F8u: goto L_80772F8;
    case 0x807732Au: goto L_807732A;
    case 0x8077342u: goto L_8077342;
    case 0x8077348u: goto L_8077348;
    default: goto bad;
    }
L_80772F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x400A0u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8077348;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8077326;
cyc -= 2; r0 = rd8(r2 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8077326;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077348;
L_8077326: cyc -= 2; r14 = 0x807832Au;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x807732Bu; pc = t & ~1u; goto out; }
L_807732A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807733C;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x90u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0xF03u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8077348;
L_807733C: cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; r14 = 0x8077342u;
cyc -= 2; { u32 t = r14 + 54; r14 = 0x8077343u; pc = t & ~1u; goto out; }
L_8077342: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807735Cu; goto out; }
L_8077348: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x807736Cu; goto out; }
    pc = 0x807734Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6200(void)
{
    REGS();
    switch (pc) {
    case 0x807735Cu: goto L_807735C;
    case 0x807736Cu: goto L_807736C;
    default: goto bad;
    }
L_807735C: cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r0 = 0x811B590u;
cyc -= 2; r2 = 0x145u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_807736C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807736Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6201(void)
{
    REGS();
    switch (pc) {
    case 0x8077378u: goto L_8077378;
    case 0x80773CCu: goto L_80773CC;
    case 0x80773D6u: goto L_80773D6;
    case 0x80773DEu: goto L_80773DE;
    default: goto bad;
    }
L_8077378: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x18u);
cyc -= 2; if (!fz) goto L_807738A;
cyc -= 2; CMP(r2, 0x1Bu);
cyc -= 2; if (!fz) goto L_80773DE;
L_807738A: cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 17) & 1; r1 = v << 15; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807739A;
cyc -= 2; CMP(r2, 0x6u);
cyc -= 2; if (fc && !fz) goto L_80773DE;
L_807739A: cyc -= 2; r0 = rd8(r3 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80773A8;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = ldr32(r0 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80773AC;
L_80773A8: cyc -= 2; CMP(r2, 0x6u);
cyc -= 2; if (fc && !fz) goto L_80773DE;
L_80773AC: cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80773C6;
cyc -= 2; r0 = 0x811B590u;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80773DE;
L_80773C6: cyc -= 2; r0 = rd8(r3 + 18);
cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (!fz) { pc = 0x80773F0u; goto out; }
L_80773CC: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x37u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80773F0u; goto out; }
L_80773D6: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x14u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) { pc = 0x80773F0u; goto out; }
L_80773DE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x807740Au; goto out; }
    pc = 0x80773E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6202(void)
{
    REGS();
    switch (pc) {
    case 0x80773F0u: goto L_80773F0;
    case 0x807740Au: goto L_807740A;
    default: goto bad;
    }
L_80773F0: cyc -= 2; r1 = 0x811B590u;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; r1 = 0x811B710u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800040Au;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x807740Bu; pc = t & ~1u; goto out; }
L_807740A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807740Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6203(void)
{
    REGS();
    switch (pc) {
    case 0x8077414u: goto L_8077414;
    case 0x8077418u: goto L_8077418;
    case 0x8077426u: goto L_8077426;
    default: goto bad;
    }
L_8077414: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8077418: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3000B80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x25u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8077430u; goto out; }
L_8077426: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x1Cu);
cyc -= 2; { pc = 0x8077442u; goto out; }
    pc = 0x807742Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6204(void)
{
    REGS();
    switch (pc) {
    case 0x8077430u: goto L_8077430;
    case 0x8077442u: goto L_8077442;
    case 0x8077444u: goto L_8077444;
    case 0x8077450u: goto L_8077450;
    case 0x8077458u: goto L_8077458;
    case 0x8077460u: goto L_8077460;
    case 0x8077466u: goto L_8077466;
    default: goto bad;
    }
L_8077430: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807743E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8077442;
L_807743E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
L_8077442: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077444: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8077470u; goto out; }
L_8077450: cyc -= 2; r0 = 0x3000B80u;
cyc -= 2; r2 = rd8(r0 + 29);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fz) { pc = 0x8077470u; goto out; }
L_8077458: cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8077470u; goto out; }
L_8077460: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8076466u;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x8077467u; pc = t & ~1u; goto out; }
L_8077466: cyc -= 2; { pc = 0x8077472u; goto out; }
    pc = 0x8077468u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6205(void)
{
    REGS();
    switch (pc) {
    case 0x8077470u: goto L_8077470;
    case 0x8077472u: goto L_8077472;
    case 0x8077474u: goto L_8077474;
    case 0x8077480u: goto L_8077480;
    case 0x807748Eu: goto L_807748E;
    case 0x80774A2u: goto L_80774A2;
    case 0x80774AAu: goto L_80774AA;
    default: goto bad;
    }
L_8077470: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077472: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077474: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; r0 = rd8(r6 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80774C0u; goto out; }
L_8077480: cyc -= 2; r1 = rd8(r6 + 2);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80774C0u; goto out; }
L_807748E: cyc -= 2; r0 = 0x811B590u;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r5 = 0x3000B80u;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; r1 = rd8(r5 + 9);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc) { pc = 0x80774C0u; goto out; }
L_80774A2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80774AAu;
cyc -= 2; { u32 t = r14 + 1018; r14 = 0x80774ABu; pc = t & ~1u; goto out; }
L_80774AA: cyc -= 2; w8(r6 + 1, r4);
cyc -= 2; w8(r6 + 28, r4);
cyc -= 2; w8(r6 + 27, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { pc = 0x80774C2u; goto out; }
    pc = 0x80774B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6206(void)
{
    REGS();
    switch (pc) {
    case 0x80774C0u: goto L_80774C0;
    case 0x80774C2u: goto L_80774C2;
    case 0x80774C4u: goto L_80774C4;
    case 0x80774D0u: goto L_80774D0;
    case 0x80774D8u: goto L_80774D8;
    case 0x80774E0u: goto L_80774E0;
    default: goto bad;
    }
L_80774C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80774C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80774C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80774F0u; goto out; }
L_80774D0: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80774F0u; goto out; }
L_80774D8: cyc -= 2; r1 = 0x3000B80u;
cyc -= 2; r0 = rd8(r1 + 9);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80774F0u; goto out; }
L_80774E0: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { pc = 0x80774F2u; goto out; }
    pc = 0x80774E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6207(void)
{
    REGS();
    switch (pc) {
    case 0x80774F0u: goto L_80774F0;
    case 0x80774F2u: goto L_80774F2;
    case 0x80774F4u: goto L_80774F4;
    case 0x80774FAu: goto L_80774FA;
    case 0x8077500u: goto L_8077500;
    default: goto bad;
    }
L_80774F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80774F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80774F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x3000B80u;
L_80774FA: cyc -= 2; r0 = rd8(r1 + 9);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8077508u; goto out; }
L_8077500: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8077512u; goto out; }
    pc = 0x8077504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6208(void)
{
    REGS();
    switch (pc) {
    case 0x8077508u: goto L_8077508;
    case 0x8077510u: goto L_8077510;
    case 0x8077512u: goto L_8077512;
    default: goto bad;
    }
L_8077508: cyc -= 2; ADDS(r1, r1, 0x1Cu);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (!fc || fz) { pc = 0x80774FAu; goto out; }
L_8077510: cyc -= 2; r0 = 0x3000BD4u;
L_8077512: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6209(void)
{
    REGS();
    switch (pc) {
    case 0x8077518u: goto L_8077518;
    case 0x8077522u: goto L_8077522;
    case 0x8077532u: goto L_8077532;
    case 0x807753Eu: goto L_807753E;
    default: goto bad;
    }
L_8077518: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000BD4u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8077522u;
cyc -= 2; { u32 t = r14 + 898; r14 = 0x8077523u; pc = t & ~1u; goto out; }
L_8077522: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xFF7FFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x8053532u;
cyc -= 2; { u32 t = r14 + 2514; r14 = 0x8077533u; pc = t & ~1u; goto out; }
L_8077532: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_807753E;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r14 = 0x805353Eu;
cyc -= 2; { u32 t = r14 + 2670; r14 = 0x807753Fu; pc = t & ~1u; goto out; }
L_807753E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077540u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6210(void)
{
    REGS();
    switch (pc) {
    case 0x807754Cu: goto L_807754C;
    case 0x8077552u: goto L_8077552;
    case 0x8077556u: goto L_8077556;
    case 0x8077558u: goto L_8077558;
    case 0x807755Eu: goto L_807755E;
    case 0x8077566u: goto L_8077566;
    case 0x807756Eu: goto L_807756E;
    default: goto bad;
    }
L_807754C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8077552u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x8077553u; pc = t & ~1u; goto out; }
L_8077552: cyc -= 2; r14 = 0x8076556u;
cyc -= 2; { u32 t = r14 + 4034; r14 = 0x8077557u; pc = t & ~1u; goto out; }
L_8077556: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077558: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x3000B80u;
L_807755E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8077566u;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x8077567u; pc = t & ~1u; goto out; }
L_8077566: cyc -= 2; ADDS(r5, r5, 0x1Cu);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807755Eu; goto out; } goto L_807755E; }
L_807756E: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; w8(r2 + 28, r3);
cyc -= 2; SUBS(r0, r0, 0x1Cu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; w8(r2 + 1, r3);
cyc -= 2; w8(r2 + 14, r3);
cyc -= 2; w8(r2 + 30, r3);
cyc -= 2; w8(r2 + 27, r3);
cyc -= 2; w8(r2 + 3, r3);
cyc -= 2; w8(r2 + 5, r3);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xF7FBFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r0 + 112, r3);
cyc -= 2; r1 = rd8(r2 + 2);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80775A2;
cyc -= 2; w8(r2 + 2, r3);
L_80775A2: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz && fn == fv) goto L_80775B2;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fn != fv) goto L_80775B2;
cyc -= 2; w8(r1 + 0, r3);
L_80775B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80775B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6211(void)
{
    REGS();
    switch (pc) {
    case 0x80775C4u: goto L_80775C4;
    case 0x80775DCu: goto L_80775DC;
    default: goto bad;
    }
L_80775C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80775D6;
cyc -= 2; r0 = rd8(r0 + 9);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80775DE;
L_80775D6: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80775DCu;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x80775DDu; pc = t & ~1u; goto out; }
L_80775DC: cyc -= 2; w32(r4 + 44, r0);
L_80775DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80775E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6212(void)
{
    REGS();
    switch (pc) {
    case 0x80775E4u: goto L_80775E4;
    case 0x80775EAu: goto L_80775EA;
    default: goto bad;
    }
L_80775E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80775EAu;
cyc -= 2; { u32 t = r14 + 150; r14 = 0x80775EBu; pc = t & ~1u; goto out; }
L_80775EA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80775F4;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
L_80775F4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w32(r0 + 44, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80775FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6213(void)
{
    REGS();
    switch (pc) {
    case 0x8077600u: goto L_8077600;
    case 0x8077618u: goto L_8077618;
    case 0x807761Cu: goto L_807761C;
    case 0x807762Eu: goto L_807762E;
    default: goto bad;
    }
L_8077600: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x811B590u;
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077618u;
cyc -= 2; { u32 t = r14 + 168; r14 = 0x8077619u; pc = t & ~1u; goto out; }
L_8077618: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8077634u; goto out; }
L_807761C: cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807762Eu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x807762Fu; pc = t & ~1u; goto out; }
L_807762E: cyc -= 2; { pc = 0x8077636u; goto out; }
    pc = 0x8077630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6214(void)
{
    REGS();
    switch (pc) {
    case 0x8077634u: goto L_8077634;
    case 0x8077636u: goto L_8077636;
    case 0x8077638u: goto L_8077638;
    case 0x8077650u: goto L_8077650;
    case 0x8077654u: goto L_8077654;
    case 0x807765Cu: goto L_807765C;
    default: goto bad;
    }
L_8077634: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077636: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077638: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x811B590u;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r4 = rd8(r0 + 3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8077650u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x8077651u; pc = t & ~1u; goto out; }
L_8077650: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8077664u; goto out; }
L_8077654: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x807765Cu;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x807765Du; pc = t & ~1u; goto out; }
L_807765C: cyc -= 2; { pc = 0x8077666u; goto out; }
    pc = 0x807765Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6215(void)
{
    REGS();
    switch (pc) {
    case 0x8077664u: goto L_8077664;
    case 0x8077666u: goto L_8077666;
    case 0x8077668u: goto L_8077668;
    case 0x8077678u: goto L_8077678;
    case 0x8077680u: goto L_8077680;
    case 0x8077688u: goto L_8077688;
    case 0x80776B8u: goto L_80776B8;
    default: goto bad;
    }
L_8077664: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077666: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077668: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r3 = rd8(r4 + 1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8077678u;
cyc -= 2; { u32 t = r14 + 108; r14 = 0x8077679u; pc = t & ~1u; goto out; }
L_8077678: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807767E;
cyc -= 2; w32(r0 + 80, r4);
L_807767E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077680: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x805D688u;
cyc -= 2; { u32 t = r14 + 2884; r14 = 0x8077689u; pc = t & ~1u; goto out; }
L_8077688: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80776B8;
cyc -= 2; r2 = 0x811B590u;
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D6B8u;
cyc -= 2; { u32 t = r14 + 3580; r14 = 0x80776B9u; pc = t & ~1u; goto out; }
L_80776B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80776BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6216(void)
{
    REGS();
    switch (pc) {
    case 0x80776C0u: goto L_80776C0;
    case 0x80776D6u: goto L_80776D6;
    default: goto bad;
    }
L_80776C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B590u;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x805D6D6u;
cyc -= 2; { u32 t = r14 + 3762; r14 = 0x80776D7u; pc = t & ~1u; goto out; }
L_80776D6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80776DC;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80776DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80776DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6217(void)
{
    REGS();
    switch (pc) {
    case 0x80776E4u: goto L_80776E4;
    case 0x80776F6u: goto L_80776F6;
    case 0x807771Au: goto L_807771A;
    default: goto bad;
    }
L_80776E4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r8_ = r3;
cyc -= 2; r14 = 0x805D6F6u;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x80776F7u; pc = t & ~1u; goto out; }
L_80776F6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_807771A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; w8(r4 + 9, r5);
cyc -= 2; w8(r4 + 10, r6);
cyc -= 2; w8(r4 + 11, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D71Au;
cyc -= 2; { u32 t = r14 + 3482; r14 = 0x807771Bu; pc = t & ~1u; goto out; }
L_807771A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6218(void)
{
    REGS();
    switch (pc) {
    case 0x8077724u: goto L_8077724;
    case 0x8077736u: goto L_8077736;
    case 0x807775Au: goto L_807775A;
    default: goto bad;
    }
L_8077724: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r8_ = r3;
cyc -= 2; r14 = 0x805D736u;
cyc -= 2; { u32 t = r14 + 2710; r14 = 0x8077737u; pc = t & ~1u; goto out; }
L_8077736: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_807775A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; w8(r4 + 9, r5);
cyc -= 2; w8(r4 + 10, r6);
cyc -= 2; w8(r4 + 11, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D75Au;
cyc -= 2; { u32 t = r14 + 3418; r14 = 0x807775Bu; pc = t & ~1u; goto out; }
L_807775A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077762u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6219(void)
{
    REGS();
    switch (pc) {
    case 0x8077764u: goto L_8077764;
    case 0x80777A8u: goto L_80777A8;
    case 0x80777B0u: goto L_80777B0;
    case 0x80777B4u: goto L_80777B4;
    case 0x80777B8u: goto L_80777B8;
    case 0x80777BCu: goto L_80777BC;
    default: goto bad;
    }
L_8077764: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r8_ = r1;
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r7 = 0x8u; NZ(r7);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r0 = r8_;
cyc -= 2; r1 = asr_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r2 = rd8(r3 + 10);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 10, r0);
cyc -= 2; r0 = rd8(r3 + 11);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 11, r1);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8077796;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 4, r0);
L_8077796: cyc -= 2; r2 = rd8(r4 + 1);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x811B590u;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r0 = ldr16(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80777F8u; goto out; }
L_80777A8: cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80777F0u; goto out; }
L_80777B0: cyc -= 2; CMP(r2, 0xDu);
cyc -= 2; if (fz) { pc = 0x80777DEu; goto out; }
L_80777B4: cyc -= 2; CMP(r2, 0xDu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80777CCu; goto out; }
L_80777B8: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) { pc = 0x80777D8u; goto out; }
L_80777BC: cyc -= 2; { pc = 0x80777E0u; goto out; }
    pc = 0x80777BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

