#include "rec.h"

void rec_2040(void)
{
    REGS();
    switch (pc) {
    case 0x803B984u: goto L_803B984;
    case 0x803B986u: goto L_803B986;
    case 0x803B988u: goto L_803B988;
    case 0x803B98Au: goto L_803B98A;
    case 0x803B98Cu: goto L_803B98C;
    case 0x803B98Eu: goto L_803B98E;
    case 0x803B990u: goto L_803B990;
    case 0x803B992u: goto L_803B992;
    case 0x803B994u: goto L_803B994;
    case 0x803B996u: goto L_803B996;
    case 0x803B998u: goto L_803B998;
    case 0x803B99Au: goto L_803B99A;
    case 0x803B99Cu: goto L_803B99C;
    case 0x803B99Eu: goto L_803B99E;
    case 0x803B9A0u: goto L_803B9A0;
    case 0x803B9A2u: goto L_803B9A2;
    case 0x803B9A4u: goto L_803B9A4;
    case 0x803B9A6u: goto L_803B9A6;
    case 0x803B9A8u: goto L_803B9A8;
    case 0x803B9AAu: goto L_803B9AA;
    case 0x803B9ACu: goto L_803B9AC;
    case 0x803B9AEu: goto L_803B9AE;
    case 0x803B9B0u: goto L_803B9B0;
    case 0x803B9B2u: goto L_803B9B2;
    case 0x803B9B4u: goto L_803B9B4;
    case 0x803B9B6u: goto L_803B9B6;
    case 0x803B9B8u: goto L_803B9B8;
    case 0x803B9BAu: goto L_803B9BA;
    case 0x803B9BCu: goto L_803B9BC;
    case 0x803B9BEu: goto L_803B9BE;
    case 0x803B9C0u: goto L_803B9C0;
    case 0x803B9C2u: goto L_803B9C2;
    case 0x803B9C4u: goto L_803B9C4;
    case 0x803B9C6u: goto L_803B9C6;
    case 0x803B9C8u: goto L_803B9C8;
    case 0x803B9CAu: goto L_803B9CA;
    case 0x803B9CCu: goto L_803B9CC;
    case 0x803B9CEu: goto L_803B9CE;
    case 0x803B9D0u: goto L_803B9D0;
    case 0x803B9D2u: goto L_803B9D2;
    case 0x803B9D4u: goto L_803B9D4;
    case 0x803B9D6u: goto L_803B9D6;
    default: goto bad;
    }
L_803B984: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803B986: cyc -= 2; w8(r4 + 13, r0);
L_803B988: cyc -= 2; r1 = rd8(r4 + 24);
L_803B98A: cyc -= 2; SUBS(r0, r0, 0x9u);
L_803B98C: cyc -= 2; r0 &= r1; NZ(r0);
L_803B98E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803B990: cyc -= 2; r0 |= r1; NZ(r0);
L_803B992: cyc -= 2; w8(r4 + 24, r0);
L_803B994: cyc -= 2; r1 = rd8(r4 + 25);
L_803B996: cyc -= 2; r0 = 0xDu; NZ(r0);
L_803B998: cyc -= 2; SUBS(r0, 0u, r0);
L_803B99A: cyc -= 2; r0 &= r1; NZ(r0);
L_803B99C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803B99E: cyc -= 2; r0 |= r1; NZ(r0);
L_803B9A0: cyc -= 2; w8(r4 + 25, r0);
L_803B9A2: cyc -= 2; goto L_803B9B6;
L_803B9A4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803B9A6: cyc -= 2; w8(r4 + 12, r0);
L_803B9A8: cyc -= 2; r1 = rd8(r4 + 25);
L_803B9AA: cyc -= 2; SUBS(r0, r0, 0xFu);
L_803B9AC: cyc -= 2; r0 &= r1; NZ(r0);
L_803B9AE: cyc -= 2; w8(r4 + 25, r0);
L_803B9B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B9B2: cyc -= 2; r14 = 0x80039B6u;
L_803B9B4: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x803B9B7u; pc = t & ~1u; goto out; }
L_803B9B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B9B8: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803B9BA: cyc -= 2; r14 = 0x803B9BEu;
L_803B9BC: cyc -= 2; { u32 t = r14 + 62; r14 = 0x803B9BFu; pc = t & ~1u; goto out; }
L_803B9BE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803B9C0: cyc -= 2; ADDS(r1, r1, 0x75u);
L_803B9C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B9C4: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803B9C6: cyc -= 2; r1 = rd8(r1 + 0);
L_803B9C8: cyc -= 2; r0 = rd8(r0 + 0);
L_803B9CA: cyc -= 2; r0 |= r1; NZ(r0);
L_803B9CC: cyc -= 2; CMP(r0, 0x0u);
L_803B9CE: cyc -= 2; if (!fz) goto L_803B9D6;
L_803B9D0: cyc -= 2; r0 = 0x1A9u;
L_803B9D2: cyc -= 2; r14 = 0x80A29D6u;
L_803B9D4: cyc -= 2; { u32 t = r14 + 170; r14 = 0x803B9D7u; pc = t & ~1u; goto out; }
L_803B9D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B9D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2041(void)
{
    REGS();
    switch (pc) {
    case 0x803B9DCu: goto L_803B9DC;
    case 0x803B9DEu: goto L_803B9DE;
    case 0x803B9E0u: goto L_803B9E0;
    case 0x803B9E2u: goto L_803B9E2;
    case 0x803B9E4u: goto L_803B9E4;
    case 0x803B9E6u: goto L_803B9E6;
    case 0x803B9E8u: goto L_803B9E8;
    case 0x803B9EAu: goto L_803B9EA;
    case 0x803B9ECu: goto L_803B9EC;
    default: goto bad;
    }
L_803B9DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B9DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B9E0: cyc -= 2; r1 = 0xAu; NZ(r1);
L_803B9E2: cyc -= 2; r14 = 0x803B9E6u;
L_803B9E4: cyc -= 2; { u32 t = r14 + 22; r14 = 0x803B9E7u; pc = t & ~1u; goto out; }
L_803B9E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B9E8: cyc -= 2; r14 = 0x80039ECu;
L_803B9EA: cyc -= 2; { u32 t = r14 + 2336; r14 = 0x803B9EDu; pc = t & ~1u; goto out; }
L_803B9EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B9EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2042(void)
{
    REGS();
    switch (pc) {
    case 0x803B9F0u: goto L_803B9F0;
    case 0x803B9F2u: goto L_803B9F2;
    case 0x803B9F4u: goto L_803B9F4;
    case 0x803B9F6u: goto L_803B9F6;
    case 0x803B9F8u: goto L_803B9F8;
    default: goto bad;
    }
L_803B9F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803B9F2: cyc -= 2; r1 = 0xAu; NZ(r1);
L_803B9F4: cyc -= 2; r14 = 0x803B9F8u;
L_803B9F6: cyc -= 2; { u32 t = r14 + 4; r14 = 0x803B9F9u; pc = t & ~1u; goto out; }
L_803B9F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B9FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2043(void)
{
    REGS();
    switch (pc) {
    case 0x803B9FCu: goto L_803B9FC;
    case 0x803B9FEu: goto L_803B9FE;
    case 0x803BA00u: goto L_803BA00;
    case 0x803BA02u: goto L_803BA02;
    case 0x803BA04u: goto L_803BA04;
    case 0x803BA06u: goto L_803BA06;
    case 0x803BA08u: goto L_803BA08;
    case 0x803BA0Au: goto L_803BA0A;
    case 0x803BA0Cu: goto L_803BA0C;
    case 0x803BA0Eu: goto L_803BA0E;
    case 0x803BA10u: goto L_803BA10;
    case 0x803BA12u: goto L_803BA12;
    case 0x803BA14u: goto L_803BA14;
    case 0x803BA16u: goto L_803BA16;
    case 0x803BA18u: goto L_803BA18;
    case 0x803BA1Au: goto L_803BA1A;
    case 0x803BA1Cu: goto L_803BA1C;
    case 0x803BA1Eu: goto L_803BA1E;
    case 0x803BA20u: goto L_803BA20;
    case 0x803BA22u: goto L_803BA22;
    case 0x803BA24u: goto L_803BA24;
    case 0x803BA26u: goto L_803BA26;
    case 0x803BA28u: goto L_803BA28;
    case 0x803BA2Au: goto L_803BA2A;
    case 0x803BA2Cu: goto L_803BA2C;
    case 0x803BA2Eu: goto L_803BA2E;
    case 0x803BA30u: goto L_803BA30;
    case 0x803BA32u: goto L_803BA32;
    default: goto bad;
    }
L_803B9FC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803B9FE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_803BA00: cyc -= 2; ADDS(r5, r1, 0x0u);
L_803BA02: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803BA04: cyc -= 2; ADDS(r4, r6, 0x0u);
L_803BA06: cyc -= 2; ADDS(r4, r4, 0x74u);
L_803BA08: cyc -= 2; r3 = rd8(r4 + 0);
L_803BA0A: cyc -= 2; r2 = 0xE0u; NZ(r2);
L_803BA0C: cyc -= 2; r2 &= r3; NZ(r2);
L_803BA0E: cyc -= 2; CMP(r2, 0x0u);
L_803BA10: cyc -= 2; if (!fz) { pc = 0x803BA5Cu; goto out; }
L_803BA12: cyc -= 2; CMP(r3, 0x0u);
L_803BA14: cyc -= 2; if (!fz) { pc = 0x803BA42u; goto out; }
L_803BA16: cyc -= 2; ADDS(r2, r6, 0x0u);
L_803BA18: cyc -= 2; ADDS(r2, r2, 0x75u);
L_803BA1A: cyc -= 2; r0 = rd8(r2 + 0);
L_803BA1C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803BA1E: cyc -= 2; w8(r2 + 0, r0);
L_803BA20: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803BA22: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803BA24: cyc -= 2; CMP(r0, 0x9u);
L_803BA26: cyc -= 2; if (!fc || fz) goto L_803BA2A;
L_803BA28: cyc -= 2; w8(r2 + 0, r1);
L_803BA2A: cyc -= 2; r0 = rd8(r6 + 10);
L_803BA2C: cyc -= 2; CMP(r0, 0x2u);
L_803BA2E: cyc -= 2; if (!fz) { pc = 0x803BA38u; goto out; }
L_803BA30: cyc -= 2; r1 = 0x80CF45Cu;
L_803BA32: cyc -= 2; { pc = 0x803BA3Au; goto out; }
    pc = 0x803BA34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2044(void)
{
    REGS();
    switch (pc) {
    case 0x803BA38u: goto L_803BA38;
    case 0x803BA3Au: goto L_803BA3A;
    case 0x803BA3Cu: goto L_803BA3C;
    case 0x803BA3Eu: goto L_803BA3E;
    case 0x803BA40u: goto L_803BA40;
    case 0x803BA42u: goto L_803BA42;
    case 0x803BA44u: goto L_803BA44;
    case 0x803BA46u: goto L_803BA46;
    case 0x803BA48u: goto L_803BA48;
    case 0x803BA4Au: goto L_803BA4A;
    case 0x803BA4Cu: goto L_803BA4C;
    case 0x803BA4Eu: goto L_803BA4E;
    case 0x803BA50u: goto L_803BA50;
    case 0x803BA52u: goto L_803BA52;
    case 0x803BA54u: goto L_803BA54;
    default: goto bad;
    }
L_803BA38: cyc -= 2; r1 = 0x80CF470u;
L_803BA3A: cyc -= 2; r0 = rd8(r2 + 0);
L_803BA3C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803BA3E: cyc -= 2; ADDS(r0, r0, r1);
L_803BA40: cyc -= 2; r1 = ldr16(r0 + 0);
L_803BA42: cyc -= 2; ADDS(r2, r6, 0x0u);
L_803BA44: cyc -= 2; ADDS(r2, r2, 0x74u);
L_803BA46: cyc -= 2; r0 = rd8(r2 + 0);
L_803BA48: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803BA4A: cyc -= 2; w8(r2 + 0, r0);
L_803BA4C: cyc -= 2; CMP(r5, r0);
L_803BA4E: cyc -= 2; if (fc && !fz) { pc = 0x803BA88u; goto out; }
L_803BA50: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803BA52: cyc -= 2; w8(r2 + 0, r0);
L_803BA54: cyc -= 2; { pc = 0x803BA88u; goto out; }
    pc = 0x803BA56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2045(void)
{
    REGS();
    switch (pc) {
    case 0x803BA5Cu: goto L_803BA5C;
    case 0x803BA5Eu: goto L_803BA5E;
    case 0x803BA60u: goto L_803BA60;
    case 0x803BA62u: goto L_803BA62;
    case 0x803BA64u: goto L_803BA64;
    case 0x803BA66u: goto L_803BA66;
    case 0x803BA68u: goto L_803BA68;
    case 0x803BA6Au: goto L_803BA6A;
    case 0x803BA6Cu: goto L_803BA6C;
    case 0x803BA6Eu: goto L_803BA6E;
    case 0x803BA70u: goto L_803BA70;
    case 0x803BA72u: goto L_803BA72;
    case 0x803BA74u: goto L_803BA74;
    default: goto bad;
    }
L_803BA5C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803BA5E: cyc -= 2; r0 &= r2; NZ(r0);
L_803BA60: cyc -= 2; CMP(r0, 0x0u);
L_803BA62: cyc -= 2; if (!fz) { pc = 0x803BA88u; goto out; }
L_803BA64: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803BA66: cyc -= 2; r0 |= r3; NZ(r0);
L_803BA68: cyc -= 2; w8(r4 + 0, r0);
L_803BA6A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803BA6C: cyc -= 2; r2 &= r0; NZ(r2);
L_803BA6E: cyc -= 2; CMP(r2, 0x0u);
L_803BA70: cyc -= 2; if (fz) { pc = 0x803BA7Cu; goto out; }
L_803BA72: cyc -= 2; r1 = 0x80CF484u;
L_803BA74: cyc -= 2; { pc = 0x803BA7Eu; goto out; }
    pc = 0x803BA76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2046(void)
{
    REGS();
    switch (pc) {
    case 0x803BA7Cu: goto L_803BA7C;
    case 0x803BA7Eu: goto L_803BA7E;
    case 0x803BA80u: goto L_803BA80;
    case 0x803BA82u: goto L_803BA82;
    case 0x803BA84u: goto L_803BA84;
    case 0x803BA86u: goto L_803BA86;
    case 0x803BA88u: goto L_803BA88;
    case 0x803BA8Au: goto L_803BA8A;
    case 0x803BA8Cu: goto L_803BA8C;
    case 0x803BA8Eu: goto L_803BA8E;
    case 0x803BA90u: goto L_803BA90;
    case 0x803BA92u: goto L_803BA92;
    case 0x803BA94u: goto L_803BA94;
    case 0x803BA96u: goto L_803BA96;
    case 0x803BA98u: goto L_803BA98;
    case 0x803BA9Au: goto L_803BA9A;
    case 0x803BA9Cu: goto L_803BA9C;
    case 0x803BA9Eu: goto L_803BA9E;
    case 0x803BAA0u: goto L_803BAA0;
    case 0x803BAA2u: goto L_803BAA2;
    case 0x803BAA4u: goto L_803BAA4;
    case 0x803BAA6u: goto L_803BAA6;
    case 0x803BAA8u: goto L_803BAA8;
    case 0x803BAAAu: goto L_803BAAA;
    case 0x803BAACu: goto L_803BAAC;
    case 0x803BAAEu: goto L_803BAAE;
    case 0x803BAB0u: goto L_803BAB0;
    case 0x803BAB2u: goto L_803BAB2;
    case 0x803BAB4u: goto L_803BAB4;
    case 0x803BAB6u: goto L_803BAB6;
    case 0x803BAB8u: goto L_803BAB8;
    case 0x803BABAu: goto L_803BABA;
    case 0x803BABCu: goto L_803BABC;
    case 0x803BABEu: goto L_803BABE;
    case 0x803BAC0u: goto L_803BAC0;
    case 0x803BAC2u: goto L_803BAC2;
    case 0x803BAC4u: goto L_803BAC4;
    case 0x803BAC6u: goto L_803BAC6;
    case 0x803BAC8u: goto L_803BAC8;
    case 0x803BACAu: goto L_803BACA;
    case 0x803BACCu: goto L_803BACC;
    case 0x803BACEu: goto L_803BACE;
    case 0x803BAD0u: goto L_803BAD0;
    case 0x803BAD2u: goto L_803BAD2;
    case 0x803BAD4u: goto L_803BAD4;
    case 0x803BAD6u: goto L_803BAD6;
    case 0x803BAD8u: goto L_803BAD8;
    case 0x803BADAu: goto L_803BADA;
    case 0x803BADCu: goto L_803BADC;
    case 0x803BADEu: goto L_803BADE;
    case 0x803BAE0u: goto L_803BAE0;
    case 0x803BAE2u: goto L_803BAE2;
    case 0x803BAE4u: goto L_803BAE4;
    default: goto bad;
    }
L_803BA7C: cyc -= 2; r1 = 0x80CF488u;
L_803BA7E: cyc -= 2; r0 = rd8(r6 + 10);
L_803BA80: cyc -= 2; SUBS(r0, r0, 0x2u);
L_803BA82: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803BA84: cyc -= 2; ADDS(r0, r0, r1);
L_803BA86: cyc -= 2; r1 = ldr16(r0 + 0);
L_803BA88: cyc -= 2; CMP(r1, 0x0u);
L_803BA8A: cyc -= 2; if (fz) goto L_803BAE4;
L_803BA8C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803BA8E: cyc -= 2; r14 = 0x801CA92u;
L_803BA90: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x803BA93u; pc = t & ~1u; goto out; }
L_803BA92: cyc -= 2; r0 = ldr32(r6 + 80);
L_803BA94: cyc -= 2; r4 = ldr32(r0 + 120);
L_803BA96: cyc -= 2; r1 = rd8(r6 + 26);
L_803BA98: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_803BA9A: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_803BA9C: cyc -= 2; r2 = rd8(r4 + 26);
L_803BA9E: cyc -= 2; r3 = 0x10u; NZ(r3);
L_803BAA0: cyc -= 2; SUBS(r3, 0u, r3);
L_803BAA2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803BAA4: cyc -= 2; r0 &= r2; NZ(r0);
L_803BAA6: cyc -= 2; r0 |= r1; NZ(r0);
L_803BAA8: cyc -= 2; w8(r4 + 26, r0);
L_803BAAA: cyc -= 2; r0 = ldr32(r6 + 80);
L_803BAAC: cyc -= 2; r5 = ldr32(r0 + 120);
L_803BAAE: cyc -= 2; r1 = rd8(r6 + 26);
L_803BAB0: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_803BAB2: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_803BAB4: cyc -= 2; r4 = rd8(r5 + 26);
L_803BAB6: cyc -= 2; r2 = 0xFu; NZ(r2);
L_803BAB8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803BABA: cyc -= 2; r0 &= r4; NZ(r0);
L_803BABC: cyc -= 2; r0 |= r1; NZ(r0);
L_803BABE: cyc -= 2; w8(r5 + 26, r0);
L_803BAC0: cyc -= 2; r0 = ldr32(r6 + 80);
L_803BAC2: cyc -= 2; r4 = ldr32(r0 + 84);
L_803BAC4: cyc -= 2; r0 = rd8(r6 + 26);
L_803BAC6: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_803BAC8: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_803BACA: cyc -= 2; r1 = rd8(r4 + 26);
L_803BACC: cyc -= 2; r3 &= r1; NZ(r3);
L_803BACE: cyc -= 2; r3 |= r0; NZ(r3);
L_803BAD0: cyc -= 2; w8(r4 + 26, r3);
L_803BAD2: cyc -= 2; r0 = ldr32(r6 + 80);
L_803BAD4: cyc -= 2; r3 = ldr32(r0 + 84);
L_803BAD6: cyc -= 2; r0 = rd8(r6 + 26);
L_803BAD8: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_803BADA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803BADC: cyc -= 2; r1 = rd8(r3 + 26);
L_803BADE: cyc -= 2; r2 &= r1; NZ(r2);
L_803BAE0: cyc -= 2; r2 |= r0; NZ(r2);
L_803BAE2: cyc -= 2; w8(r3 + 26, r2);
L_803BAE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BAE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2047(void)
{
    REGS();
    switch (pc) {
    case 0x803BAECu: goto L_803BAEC;
    case 0x803BAEEu: goto L_803BAEE;
    case 0x803BAF0u: goto L_803BAF0;
    case 0x803BAF2u: goto L_803BAF2;
    case 0x803BAF4u: goto L_803BAF4;
    case 0x803BAF6u: goto L_803BAF6;
    case 0x803BAF8u: goto L_803BAF8;
    case 0x803BAFAu: goto L_803BAFA;
    case 0x803BAFCu: goto L_803BAFC;
    case 0x803BAFEu: goto L_803BAFE;
    case 0x803BB00u: goto L_803BB00;
    case 0x803BB02u: goto L_803BB02;
    default: goto bad;
    }
L_803BAEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803BAEE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803BAF0: cyc -= 2; r4 = 0x80CF668u;
L_803BAF2: cyc -= 2; r14 = 0x8001AF6u;
L_803BAF4: cyc -= 2; { u32 t = r14 + 3406; r14 = 0x803BAF7u; pc = t & ~1u; goto out; }
L_803BAF6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803BAF8: cyc -= 2; ADDS(r0, r0, r4);
L_803BAFA: cyc -= 2; r1 = ldr32(r0 + 0);
L_803BAFC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803BAFE: cyc -= 2; r14 = 0x8000B02u;
L_803BB00: cyc -= 2; { u32 t = r14 + 1082; r14 = 0x803BB03u; pc = t & ~1u; goto out; }
L_803BB02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BB04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2048(void)
{
    REGS();
    switch (pc) {
    case 0x803BB08u: goto L_803BB08;
    case 0x803BB0Au: goto L_803BB0A;
    case 0x803BB0Cu: goto L_803BB0C;
    case 0x803BB0Eu: goto L_803BB0E;
    case 0x803BB10u: goto L_803BB10;
    case 0x803BB12u: goto L_803BB12;
    case 0x803BB14u: goto L_803BB14;
    case 0x803BB16u: goto L_803BB16;
    case 0x803BB18u: goto L_803BB18;
    default: goto bad;
    }
L_803BB08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803BB0A: cyc -= 2; r2 = 0x80CF680u;
L_803BB0C: cyc -= 2; r1 = rd8(r0 + 12);
L_803BB0E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803BB10: cyc -= 2; ADDS(r1, r1, r2);
L_803BB12: cyc -= 2; r1 = ldr32(r1 + 0);
L_803BB14: cyc -= 2; r14 = 0x8000B18u;
L_803BB16: cyc -= 2; { u32 t = r14 + 1060; r14 = 0x803BB19u; pc = t & ~1u; goto out; }
L_803BB18: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BB1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2049(void)
{
    REGS();
    switch (pc) {
    case 0x803BB20u: goto L_803BB20;
    case 0x803BB22u: goto L_803BB22;
    case 0x803BB24u: goto L_803BB24;
    case 0x803BB26u: goto L_803BB26;
    case 0x803BB28u: goto L_803BB28;
    case 0x803BB2Au: goto L_803BB2A;
    case 0x803BB2Cu: goto L_803BB2C;
    case 0x803BB2Eu: goto L_803BB2E;
    case 0x803BB30u: goto L_803BB30;
    case 0x803BB32u: goto L_803BB32;
    case 0x803BB34u: goto L_803BB34;
    case 0x803BB36u: goto L_803BB36;
    case 0x803BB38u: goto L_803BB38;
    case 0x803BB3Au: goto L_803BB3A;
    case 0x803BB3Cu: goto L_803BB3C;
    case 0x803BB3Eu: goto L_803BB3E;
    case 0x803BB40u: goto L_803BB40;
    case 0x803BB42u: goto L_803BB42;
    case 0x803BB44u: goto L_803BB44;
    case 0x803BB46u: goto L_803BB46;
    case 0x803BB48u: goto L_803BB48;
    case 0x803BB4Au: goto L_803BB4A;
    case 0x803BB4Cu: goto L_803BB4C;
    case 0x803BB4Eu: goto L_803BB4E;
    case 0x803BB50u: goto L_803BB50;
    case 0x803BB52u: goto L_803BB52;
    case 0x803BB54u: goto L_803BB54;
    case 0x803BB56u: goto L_803BB56;
    case 0x803BB58u: goto L_803BB58;
    case 0x803BB5Au: goto L_803BB5A;
    case 0x803BB5Cu: goto L_803BB5C;
    case 0x803BB5Eu: goto L_803BB5E;
    case 0x803BB60u: goto L_803BB60;
    case 0x803BB62u: goto L_803BB62;
    case 0x803BB64u: goto L_803BB64;
    case 0x803BB66u: goto L_803BB66;
    case 0x803BB68u: goto L_803BB68;
    case 0x803BB6Au: goto L_803BB6A;
    case 0x803BB6Cu: goto L_803BB6C;
    case 0x803BB6Eu: goto L_803BB6E;
    case 0x803BB70u: goto L_803BB70;
    case 0x803BB72u: goto L_803BB72;
    case 0x803BB74u: goto L_803BB74;
    case 0x803BB76u: goto L_803BB76;
    case 0x803BB78u: goto L_803BB78;
    case 0x803BB7Au: goto L_803BB7A;
    case 0x803BB7Cu: goto L_803BB7C;
    case 0x803BB7Eu: goto L_803BB7E;
    case 0x803BB80u: goto L_803BB80;
    case 0x803BB82u: goto L_803BB82;
    case 0x803BB84u: goto L_803BB84;
    case 0x803BB86u: goto L_803BB86;
    case 0x803BB88u: goto L_803BB88;
    case 0x803BB8Au: goto L_803BB8A;
    case 0x803BB8Cu: goto L_803BB8C;
    case 0x803BB8Eu: goto L_803BB8E;
    case 0x803BB90u: goto L_803BB90;
    case 0x803BB92u: goto L_803BB92;
    case 0x803BB94u: goto L_803BB94;
    case 0x803BB96u: goto L_803BB96;
    case 0x803BB98u: goto L_803BB98;
    case 0x803BB9Au: goto L_803BB9A;
    case 0x803BB9Cu: goto L_803BB9C;
    case 0x803BB9Eu: goto L_803BB9E;
    case 0x803BBA0u: goto L_803BBA0;
    case 0x803BBA2u: goto L_803BBA2;
    default: goto bad;
    }
L_803BB20: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803BB22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803BB24: cyc -= 2; ADDS(r0, r0, 0x41u);
L_803BB26: cyc -= 2; r1 = rd8(r0 + 0);
L_803BB28: cyc -= 2; r2 = 0x80u; NZ(r2);
L_803BB2A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803BB2C: cyc -= 2; r0 &= r1; NZ(r0);
L_803BB2E: cyc -= 2; CMP(r0, 0x0u);
L_803BB30: cyc -= 2; if (fz) goto L_803BB9C;
L_803BB32: cyc -= 2; r5 = 0x7Fu; NZ(r5);
L_803BB34: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803BB36: cyc -= 2; r0 &= r1; NZ(r0);
L_803BB38: cyc -= 2; CMP(r0, 0x0u);
L_803BB3A: cyc -= 2; if (!fz) goto L_803BB76;
L_803BB3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BB3E: cyc -= 2; r14 = 0x803BB42u;
L_803BB40: cyc -= 2; { u32 t = r14 + 1242; r14 = 0x803BB43u; pc = t & ~1u; goto out; }
L_803BB42: cyc -= 2; r1 = rd8(r4 + 16);
L_803BB44: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803BB46: cyc -= 2; r0 &= r1; NZ(r0);
L_803BB48: cyc -= 2; w8(r4 + 16, r0);
L_803BB4A: cyc -= 2; r2 = rd8(r4 + 21);
L_803BB4C: cyc -= 2; ADDS(r0, r2, 0x4u);
L_803BB4E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_803BB50: cyc -= 2; r0 &= r1; NZ(r0);
L_803BB52: cyc -= 2; CMP(r0, 0x0u);
L_803BB54: cyc -= 2; if (!fz) goto L_803BB66;
L_803BB56: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803BB58: cyc -= 2; r0 &= r2; NZ(r0);
L_803BB5A: cyc -= 2; CMP(r0, 0x0u);
L_803BB5C: cyc -= 2; if (fz) goto L_803BB62;
L_803BB5E: cyc -= 2; ADDS(r0, r2, 0x2u);
L_803BB60: cyc -= 2; goto L_803BB64;
L_803BB62: cyc -= 2; SUBS(r0, r2, 0x2u);
L_803BB64: cyc -= 2; w8(r4 + 21, r0);
L_803BB66: cyc -= 2; r1 = rd8(r4 + 21);
L_803BB68: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803BB6A: cyc -= 2; SUBS(r0, r0, r1);
L_803BB6C: cyc -= 2; w8(r4 + 21, r0);
L_803BB6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BB70: cyc -= 2; r14 = 0x803BB74u;
L_803BB72: cyc -= 2; { u32 t = r14 + 808; r14 = 0x803BB75u; pc = t & ~1u; goto out; }
L_803BB74: cyc -= 2; goto L_803BB8E;
L_803BB76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BB78: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_803BB7A: cyc -= 2; r1 = rd8(r0 + 0);
L_803BB7C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803BB7E: cyc -= 2; r0 &= r1; NZ(r0);
L_803BB80: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803BB82: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803BB84: cyc -= 2; CMP(r0, 0x0u);
L_803BB86: cyc -= 2; if (!fz) goto L_803BB8E;
L_803BB88: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803BB8A: cyc -= 2; ADDS(r1, r1, 0x45u);
L_803BB8C: cyc -= 2; w8(r1 + 0, r0);
L_803BB8E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803BB90: cyc -= 2; ADDS(r1, r1, 0x82u);
L_803BB92: cyc -= 2; r0 = ldr16(r1 + 0);
L_803BB94: cyc -= 2; CMP(r0, 0x10u);
L_803BB96: cyc -= 2; if (!fc || fz) goto L_803BB9C;
L_803BB98: cyc -= 2; SUBS(r0, r0, 0xCu);
L_803BB9A: cyc -= 2; w16(r1 + 0, r0);
L_803BB9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BB9E: cyc -= 2; r14 = 0x8003BA2u;
L_803BBA0: cyc -= 2; { u32 t = r14 + 1898; r14 = 0x803BBA3u; pc = t & ~1u; goto out; }
L_803BBA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BBA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2050(void)
{
    REGS();
    switch (pc) {
    case 0x803BBA4u: goto L_803BBA4;
    case 0x803BBA6u: goto L_803BBA6;
    case 0x803BBA8u: goto L_803BBA8;
    case 0x803BBAAu: goto L_803BBAA;
    case 0x803BBACu: goto L_803BBAC;
    case 0x803BBAEu: goto L_803BBAE;
    case 0x803BBB0u: goto L_803BBB0;
    case 0x803BBB2u: goto L_803BBB2;
    case 0x803BBB4u: goto L_803BBB4;
    case 0x803BBB6u: goto L_803BBB6;
    case 0x803BBB8u: goto L_803BBB8;
    case 0x803BBBAu: goto L_803BBBA;
    case 0x803BBBCu: goto L_803BBBC;
    case 0x803BBBEu: goto L_803BBBE;
    case 0x803BBC0u: goto L_803BBC0;
    case 0x803BBC2u: goto L_803BBC2;
    case 0x803BBC4u: goto L_803BBC4;
    case 0x803BBC6u: goto L_803BBC6;
    case 0x803BBC8u: goto L_803BBC8;
    case 0x803BBCAu: goto L_803BBCA;
    case 0x803BBCCu: goto L_803BBCC;
    case 0x803BBCEu: goto L_803BBCE;
    case 0x803BBD0u: goto L_803BBD0;
    case 0x803BBD2u: goto L_803BBD2;
    case 0x803BBD4u: goto L_803BBD4;
    case 0x803BBD6u: goto L_803BBD6;
    case 0x803BBD8u: goto L_803BBD8;
    case 0x803BBDAu: goto L_803BBDA;
    case 0x803BBDCu: goto L_803BBDC;
    case 0x803BBDEu: goto L_803BBDE;
    case 0x803BBE0u: goto L_803BBE0;
    case 0x803BBE2u: goto L_803BBE2;
    case 0x803BBE4u: goto L_803BBE4;
    default: goto bad;
    }
L_803BBA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803BBA6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803BBA8: cyc -= 2; r0 = 0x80CF698u;
L_803BBAA: cyc -= 2; r1 = rd8(r4 + 13);
L_803BBAC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803BBAE: cyc -= 2; ADDS(r1, r1, r0);
L_803BBB0: cyc -= 2; r1 = ldr32(r1 + 0);
L_803BBB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BBB4: cyc -= 2; r14 = 0x8000BB8u;
L_803BBB6: cyc -= 2; { u32 t = r14 + 900; r14 = 0x803BBB9u; pc = t & ~1u; goto out; }
L_803BBB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BBBA: cyc -= 2; r14 = 0x8003BBEu;
L_803BBBC: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x803BBBFu; pc = t & ~1u; goto out; }
L_803BBBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BBC0: cyc -= 2; r14 = 0x806EBC4u;
L_803BBC2: cyc -= 2; { u32 t = r14 + 924; r14 = 0x803BBC5u; pc = t & ~1u; goto out; }
L_803BBC4: cyc -= 2; CMP(r0, 0x0u);
L_803BBC6: cyc -= 2; if (!fz) goto L_803BBE4;
L_803BBC8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803BBCA: cyc -= 2; w8(r4 + 12, r1);
L_803BBCC: cyc -= 2; w8(r4 + 13, r0);
L_803BBCE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BBD0: cyc -= 2; ADDS(r0, r0, 0x84u);
L_803BBD2: cyc -= 2; w8(r0 + 0, r1);
L_803BBD4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803BBD6: cyc -= 2; w8(r4 + 14, r0);
L_803BBD8: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_803BBDA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803BBDC: cyc -= 2; w16(r4 + 36, r0);
L_803BBDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BBE0: cyc -= 2; r14 = 0x803BBE4u;
L_803BBE2: cyc -= 2; { u32 t = r14 + 696; r14 = 0x803BBE5u; pc = t & ~1u; goto out; }
L_803BBE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BBE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2051(void)
{
    REGS();
    switch (pc) {
    case 0x803BBECu: goto L_803BBEC;
    case 0x803BBEEu: goto L_803BBEE;
    case 0x803BBF0u: goto L_803BBF0;
    case 0x803BBF2u: goto L_803BBF2;
    case 0x803BBF4u: goto L_803BBF4;
    default: goto bad;
    }
L_803BBEC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803BBEE: cyc -= 2; w8(r0 + 13, r1);
L_803BBF0: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_803BBF2: cyc -= 2; w8(r0 + 29, r1);
L_803BBF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803BBF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2052(void)
{
    REGS();
    switch (pc) {
    case 0x803BBF8u: goto L_803BBF8;
    case 0x803BBFAu: goto L_803BBFA;
    case 0x803BBFCu: goto L_803BBFC;
    case 0x803BBFEu: goto L_803BBFE;
    case 0x803BC00u: goto L_803BC00;
    case 0x803BC02u: goto L_803BC02;
    case 0x803BC04u: goto L_803BC04;
    case 0x803BC06u: goto L_803BC06;
    case 0x803BC08u: goto L_803BC08;
    case 0x803BC0Au: goto L_803BC0A;
    case 0x803BC0Cu: goto L_803BC0C;
    case 0x803BC0Eu: goto L_803BC0E;
    case 0x803BC10u: goto L_803BC10;
    case 0x803BC12u: goto L_803BC12;
    case 0x803BC14u: goto L_803BC14;
    case 0x803BC16u: goto L_803BC16;
    case 0x803BC18u: goto L_803BC18;
    case 0x803BC1Au: goto L_803BC1A;
    case 0x803BC1Cu: goto L_803BC1C;
    case 0x803BC1Eu: goto L_803BC1E;
    case 0x803BC20u: goto L_803BC20;
    case 0x803BC22u: goto L_803BC22;
    case 0x803BC24u: goto L_803BC24;
    case 0x803BC26u: goto L_803BC26;
    case 0x803BC28u: goto L_803BC28;
    case 0x803BC2Au: goto L_803BC2A;
    case 0x803BC2Cu: goto L_803BC2C;
    case 0x803BC2Eu: goto L_803BC2E;
    case 0x803BC30u: goto L_803BC30;
    case 0x803BC32u: goto L_803BC32;
    case 0x803BC34u: goto L_803BC34;
    case 0x803BC36u: goto L_803BC36;
    case 0x803BC38u: goto L_803BC38;
    case 0x803BC3Au: goto L_803BC3A;
    case 0x803BC3Cu: goto L_803BC3C;
    case 0x803BC3Eu: goto L_803BC3E;
    case 0x803BC40u: goto L_803BC40;
    case 0x803BC42u: goto L_803BC42;
    case 0x803BC44u: goto L_803BC44;
    case 0x803BC46u: goto L_803BC46;
    case 0x803BC48u: goto L_803BC48;
    case 0x803BC4Au: goto L_803BC4A;
    case 0x803BC4Cu: goto L_803BC4C;
    case 0x803BC4Eu: goto L_803BC4E;
    case 0x803BC50u: goto L_803BC50;
    case 0x803BC52u: goto L_803BC52;
    case 0x803BC54u: goto L_803BC54;
    case 0x803BC56u: goto L_803BC56;
    case 0x803BC58u: goto L_803BC58;
    case 0x803BC5Au: goto L_803BC5A;
    case 0x803BC5Cu: goto L_803BC5C;
    case 0x803BC5Eu: goto L_803BC5E;
    case 0x803BC60u: goto L_803BC60;
    case 0x803BC62u: goto L_803BC62;
    case 0x803BC64u: goto L_803BC64;
    case 0x803BC66u: goto L_803BC66;
    case 0x803BC68u: goto L_803BC68;
    case 0x803BC6Au: goto L_803BC6A;
    case 0x803BC6Cu: goto L_803BC6C;
    case 0x803BC6Eu: goto L_803BC6E;
    case 0x803BC70u: goto L_803BC70;
    case 0x803BC72u: goto L_803BC72;
    case 0x803BC74u: goto L_803BC74;
    case 0x803BC76u: goto L_803BC76;
    default: goto bad;
    }
L_803BBF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803BBFA: cyc -= 2; r14 = 0x806EBFEu;
L_803BBFC: cyc -= 2; { u32 t = r14 + 810; r14 = 0x803BBFFu; pc = t & ~1u; goto out; }
L_803BBFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803BC00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803BC02: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803BC04: cyc -= 2; r14 = 0x806EC08u;
L_803BC06: cyc -= 2; { u32 t = r14 + 540; r14 = 0x803BC09u; pc = t & ~1u; goto out; }
L_803BC08: cyc -= 2; CMP(r0, 0x0u);
L_803BC0A: cyc -= 2; if (fz) goto L_803BC12;
L_803BC0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BC0E: cyc -= 2; r14 = 0x8049C12u;
L_803BC10: cyc -= 2; { u32 t = r14 + 2270; r14 = 0x803BC13u; pc = t & ~1u; goto out; }
L_803BC12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803BC14: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803BC16: cyc -= 2; ADDS(r6, r0, 0x0u);
L_803BC18: cyc -= 2; r14 = 0x8049C1Cu;
L_803BC1A: cyc -= 2; { u32 t = r14 + 2080; r14 = 0x803BC1Du; pc = t & ~1u; goto out; }
L_803BC1C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_803BC1E: cyc -= 2; r5 = 0x1u; NZ(r5);
L_803BC20: cyc -= 2; w8(r6 + 12, r5);
L_803BC22: cyc -= 2; w8(r6 + 15, r4);
L_803BC24: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803BC26: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803BC28: cyc -= 2; r14 = 0x8049C2Cu;
L_803BC2A: cyc -= 2; { u32 t = r14 + 116; r14 = 0x803BC2Du; pc = t & ~1u; goto out; }
L_803BC2C: cyc -= 2; w8(r6 + 21, r0);
L_803BC2E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803BC30: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803BC32: cyc -= 2; w8(r0 + 0, r4);
L_803BC34: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803BC36: cyc -= 2; w8(r0 + 0, r4);
L_803BC38: cyc -= 2; w8(r6 + 28, r5);
L_803BC3A: cyc -= 2; ADDS(r2, r6, 0x0u);
L_803BC3C: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_803BC3E: cyc -= 2; r1 = rd8(r2 + 0);
L_803BC40: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803BC42: cyc -= 2; r0 |= r1; NZ(r0);
L_803BC44: cyc -= 2; w8(r2 + 0, r0);
L_803BC46: cyc -= 2; ADDS(r1, r6, 0x0u);
L_803BC48: cyc -= 2; ADDS(r1, r1, 0x38u);
L_803BC4A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803BC4C: cyc -= 2; w8(r1 + 0, r0);
L_803BC4E: cyc -= 2; r1 = rd8(r6 + 27);
L_803BC50: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_803BC52: cyc -= 2; r0 &= r1; NZ(r0);
L_803BC54: cyc -= 2; r1 = 0x40u; NZ(r1);
L_803BC56: cyc -= 2; r0 |= r1; NZ(r0);
L_803BC58: cyc -= 2; w8(r6 + 27, r0);
L_803BC5A: cyc -= 2; r1 = ldr16(r6 + 46);
L_803BC5C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803BC5E: cyc -= 2; ADDS(r0, r0, 0x78u);
L_803BC60: cyc -= 2; w16(r0 + 0, r1);
L_803BC62: cyc -= 2; r0 = ldr16(r6 + 50);
L_803BC64: cyc -= 2; ADDS(r1, r6, 0x0u);
L_803BC66: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803BC68: cyc -= 2; w16(r1 + 0, r0);
L_803BC6A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803BC6C: cyc -= 2; r14 = 0x8015C70u;
L_803BC6E: cyc -= 2; { u32 t = r14 + 3544; r14 = 0x803BC71u; pc = t & ~1u; goto out; }
L_803BC70: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803BC72: cyc -= 2; r14 = 0x803BC76u;
L_803BC74: cyc -= 2; { u32 t = r14 + 550; r14 = 0x803BC77u; pc = t & ~1u; goto out; }
L_803BC76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BC78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2053(void)
{
    REGS();
    switch (pc) {
    case 0x803BC78u: goto L_803BC78;
    case 0x803BC7Au: goto L_803BC7A;
    case 0x803BC7Cu: goto L_803BC7C;
    case 0x803BC7Eu: goto L_803BC7E;
    case 0x803BC80u: goto L_803BC80;
    case 0x803BC82u: goto L_803BC82;
    case 0x803BC84u: goto L_803BC84;
    case 0x803BC86u: goto L_803BC86;
    case 0x803BC88u: goto L_803BC88;
    case 0x803BC8Au: goto L_803BC8A;
    case 0x803BC8Cu: goto L_803BC8C;
    case 0x803BC8Eu: goto L_803BC8E;
    case 0x803BC90u: goto L_803BC90;
    case 0x803BC92u: goto L_803BC92;
    case 0x803BC94u: goto L_803BC94;
    case 0x803BC96u: goto L_803BC96;
    case 0x803BC98u: goto L_803BC98;
    case 0x803BC9Au: goto L_803BC9A;
    case 0x803BC9Cu: goto L_803BC9C;
    case 0x803BC9Eu: goto L_803BC9E;
    case 0x803BCA0u: goto L_803BCA0;
    case 0x803BCA2u: goto L_803BCA2;
    case 0x803BCA4u: goto L_803BCA4;
    case 0x803BCA6u: goto L_803BCA6;
    case 0x803BCA8u: goto L_803BCA8;
    case 0x803BCAAu: goto L_803BCAA;
    case 0x803BCACu: goto L_803BCAC;
    case 0x803BCAEu: goto L_803BCAE;
    case 0x803BCB0u: goto L_803BCB0;
    case 0x803BCB2u: goto L_803BCB2;
    case 0x803BCB4u: goto L_803BCB4;
    case 0x803BCB6u: goto L_803BCB6;
    case 0x803BCB8u: goto L_803BCB8;
    case 0x803BCBAu: goto L_803BCBA;
    case 0x803BCBCu: goto L_803BCBC;
    case 0x803BCBEu: goto L_803BCBE;
    case 0x803BCC0u: goto L_803BCC0;
    case 0x803BCC2u: goto L_803BCC2;
    case 0x803BCC4u: goto L_803BCC4;
    case 0x803BCC6u: goto L_803BCC6;
    case 0x803BCC8u: goto L_803BCC8;
    case 0x803BCCAu: goto L_803BCCA;
    case 0x803BCCCu: goto L_803BCCC;
    case 0x803BCCEu: goto L_803BCCE;
    case 0x803BCD0u: goto L_803BCD0;
    case 0x803BCD2u: goto L_803BCD2;
    case 0x803BCD4u: goto L_803BCD4;
    case 0x803BCD6u: goto L_803BCD6;
    case 0x803BCD8u: goto L_803BCD8;
    case 0x803BCDAu: goto L_803BCDA;
    case 0x803BCDCu: goto L_803BCDC;
    case 0x803BCDEu: goto L_803BCDE;
    case 0x803BCE0u: goto L_803BCE0;
    case 0x803BCE2u: goto L_803BCE2;
    case 0x803BCE4u: goto L_803BCE4;
    case 0x803BCE6u: goto L_803BCE6;
    case 0x803BCE8u: goto L_803BCE8;
    case 0x803BCEAu: goto L_803BCEA;
    case 0x803BCECu: goto L_803BCEC;
    case 0x803BCEEu: goto L_803BCEE;
    case 0x803BCF0u: goto L_803BCF0;
    default: goto bad;
    }
L_803BC78: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803BC7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803BC7C: cyc -= 2; r0 = rd8(r4 + 15);
L_803BC7E: cyc -= 2; CMP(r0, 0x0u);
L_803BC80: cyc -= 2; if (fz) goto L_803BC9C;
L_803BC82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BC84: cyc -= 2; r14 = 0x8003C88u;
L_803BC86: cyc -= 2; { u32 t = r14 + 1208; r14 = 0x803BC89u; pc = t & ~1u; goto out; }
L_803BC88: cyc -= 2; CMP(r0, 0x0u);
L_803BC8A: cyc -= 2; if (!fz) goto L_803BCF0;
L_803BC8C: cyc -= 2; w8(r4 + 15, r0);
L_803BC8E: cyc -= 2; r0 = rd8(r4 + 24);
L_803BC90: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803BC92: cyc -= 2; SUBS(r1, 0u, r1);
L_803BC94: cyc -= 2; r1 &= r0; NZ(r1);
L_803BC96: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803BC98: cyc -= 2; r1 |= r0; NZ(r1);
L_803BC9A: cyc -= 2; w8(r4 + 24, r1);
L_803BC9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BC9E: cyc -= 2; r14 = 0x803BCA2u;
L_803BCA0: cyc -= 2; { u32 t = r14 + 438; r14 = 0x803BCA3u; pc = t & ~1u; goto out; }
L_803BCA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BCA4: cyc -= 2; r14 = 0x8003CA8u;
L_803BCA6: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x803BCA9u; pc = t & ~1u; goto out; }
L_803BCA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803BCAA: cyc -= 2; r14 = 0x8048CAEu;
L_803BCAC: cyc -= 2; { u32 t = r14 + 3682; r14 = 0x803BCAFu; pc = t & ~1u; goto out; }
L_803BCAE: cyc -= 2; CMP(r0, 0x0u);
L_803BCB0: cyc -= 2; if (fz) goto L_803BCF0;
L_803BCB2: cyc -= 2; r5 = 0x20000B0u;
L_803BCB4: cyc -= 2; r1 = ldr32(r5 + 0);
L_803BCB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BCB8: cyc -= 2; r2 = 0x88u; NZ(r2);
L_803BCBA: cyc -= 2; r3 = 0x50u; NZ(r3);
L_803BCBC: cyc -= 2; r14 = 0x8003CC0u;
L_803BCBE: cyc -= 2; { u32 t = r14 + 1400; r14 = 0x803BCC1u; pc = t & ~1u; goto out; }
L_803BCC0: cyc -= 2; CMP(r0, 0x0u);
L_803BCC2: cyc -= 2; if (fz) goto L_803BCF0;
L_803BCC4: cyc -= 2; r0 = ldr32(r5 + 0);
L_803BCC6: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803BCC8: cyc -= 2; r1 = ldrsh(r0 + r2);
L_803BCCA: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803BCCC: cyc -= 2; r0 = ldrsh(r4 + r2);
L_803BCCE: cyc -= 2; ADDS(r0, r0, 0x8u);
L_803BCD0: cyc -= 2; CMP(r1, r0);
L_803BCD2: cyc -= 2; if (fz || fn != fv) goto L_803BCF0;
L_803BCD4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803BCD6: cyc -= 2; r2 = 0x2u; NZ(r2);
L_803BCD8: cyc -= 2; w8(r4 + 12, r2);
L_803BCDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BCDC: cyc -= 2; ADDS(r0, r0, 0x84u);
L_803BCDE: cyc -= 2; w8(r0 + 0, r1);
L_803BCE0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803BCE2: cyc -= 2; w8(r4 + 14, r0);
L_803BCE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BCE6: cyc -= 2; ADDS(r0, r0, 0x81u);
L_803BCE8: cyc -= 2; w8(r0 + 0, r2);
L_803BCEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BCEC: cyc -= 2; r14 = 0x803BCF0u;
L_803BCEE: cyc -= 2; { u32 t = r14 + 428; r14 = 0x803BCF1u; pc = t & ~1u; goto out; }
L_803BCF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BCF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2054(void)
{
    REGS();
    switch (pc) {
    case 0x803BCF8u: goto L_803BCF8;
    case 0x803BCFAu: goto L_803BCFA;
    case 0x803BCFCu: goto L_803BCFC;
    case 0x803BCFEu: goto L_803BCFE;
    case 0x803BD00u: goto L_803BD00;
    case 0x803BD02u: goto L_803BD02;
    case 0x803BD04u: goto L_803BD04;
    case 0x803BD06u: goto L_803BD06;
    case 0x803BD08u: goto L_803BD08;
    case 0x803BD0Au: goto L_803BD0A;
    case 0x803BD0Cu: goto L_803BD0C;
    case 0x803BD0Eu: goto L_803BD0E;
    case 0x803BD10u: goto L_803BD10;
    case 0x803BD12u: goto L_803BD12;
    case 0x803BD14u: goto L_803BD14;
    case 0x803BD16u: goto L_803BD16;
    case 0x803BD18u: goto L_803BD18;
    case 0x803BD1Au: goto L_803BD1A;
    case 0x803BD1Cu: goto L_803BD1C;
    case 0x803BD1Eu: goto L_803BD1E;
    case 0x803BD20u: goto L_803BD20;
    case 0x803BD22u: goto L_803BD22;
    case 0x803BD24u: goto L_803BD24;
    case 0x803BD26u: goto L_803BD26;
    case 0x803BD28u: goto L_803BD28;
    case 0x803BD2Au: goto L_803BD2A;
    case 0x803BD2Cu: goto L_803BD2C;
    case 0x803BD2Eu: goto L_803BD2E;
    case 0x803BD30u: goto L_803BD30;
    case 0x803BD32u: goto L_803BD32;
    case 0x803BD34u: goto L_803BD34;
    case 0x803BD36u: goto L_803BD36;
    case 0x803BD38u: goto L_803BD38;
    case 0x803BD3Au: goto L_803BD3A;
    case 0x803BD3Cu: goto L_803BD3C;
    case 0x803BD3Eu: goto L_803BD3E;
    case 0x803BD40u: goto L_803BD40;
    case 0x803BD42u: goto L_803BD42;
    case 0x803BD44u: goto L_803BD44;
    default: goto bad;
    }
L_803BCF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803BCFA: cyc -= 2; r14 = 0x803BCFEu;
L_803BCFC: cyc -= 2; { u32 t = r14 + 482; r14 = 0x803BCFFu; pc = t & ~1u; goto out; }
L_803BCFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803BD00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803BD02: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803BD04: cyc -= 2; r14 = 0x8003D08u;
L_803BD06: cyc -= 2; { u32 t = r14 + 1080; r14 = 0x803BD09u; pc = t & ~1u; goto out; }
L_803BD08: cyc -= 2; CMP(r0, 0x0u);
L_803BD0A: cyc -= 2; if (!fz) goto L_803BD38;
L_803BD0C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803BD0E: cyc -= 2; w8(r4 + 12, r0);
L_803BD10: cyc -= 2; r1 = rd8(r4 + 24);
L_803BD12: cyc -= 2; SUBS(r0, r0, 0x8u);
L_803BD14: cyc -= 2; r0 &= r1; NZ(r0);
L_803BD16: cyc -= 2; w8(r4 + 24, r0);
L_803BD18: cyc -= 2; r1 = rd8(r4 + 16);
L_803BD1A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803BD1C: cyc -= 2; r0 &= r1; NZ(r0);
L_803BD1E: cyc -= 2; w8(r4 + 16, r0);
L_803BD20: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803BD22: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803BD24: cyc -= 2; r1 = rd8(r2 + 0);
L_803BD26: cyc -= 2; r0 = 0x39u; NZ(r0);
L_803BD28: cyc -= 2; SUBS(r0, 0u, r0);
L_803BD2A: cyc -= 2; r0 &= r1; NZ(r0);
L_803BD2C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_803BD2E: cyc -= 2; r0 |= r1; NZ(r0);
L_803BD30: cyc -= 2; w8(r2 + 0, r0);
L_803BD32: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803BD34: cyc -= 2; w8(r4 + 14, r0);
L_803BD36: cyc -= 2; goto L_803BD44;
L_803BD38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BD3A: cyc -= 2; r14 = 0x803BD3Eu;
L_803BD3C: cyc -= 2; { u32 t = r14 + 378; r14 = 0x803BD3Fu; pc = t & ~1u; goto out; }
L_803BD3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BD40: cyc -= 2; r14 = 0x8003D44u;
L_803BD42: cyc -= 2; { u32 t = r14 + 1480; r14 = 0x803BD45u; pc = t & ~1u; goto out; }
L_803BD44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BD46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2055(void)
{
    REGS();
    switch (pc) {
    case 0x803BD48u: goto L_803BD48;
    case 0x803BD4Au: goto L_803BD4A;
    case 0x803BD4Cu: goto L_803BD4C;
    case 0x803BD4Eu: goto L_803BD4E;
    case 0x803BD50u: goto L_803BD50;
    case 0x803BD52u: goto L_803BD52;
    case 0x803BD54u: goto L_803BD54;
    case 0x803BD56u: goto L_803BD56;
    case 0x803BD58u: goto L_803BD58;
    case 0x803BD5Au: goto L_803BD5A;
    case 0x803BD5Cu: goto L_803BD5C;
    case 0x803BD5Eu: goto L_803BD5E;
    case 0x803BD60u: goto L_803BD60;
    case 0x803BD62u: goto L_803BD62;
    case 0x803BD64u: goto L_803BD64;
    case 0x803BD66u: goto L_803BD66;
    case 0x803BD68u: goto L_803BD68;
    case 0x803BD6Au: goto L_803BD6A;
    case 0x803BD6Cu: goto L_803BD6C;
    case 0x803BD6Eu: goto L_803BD6E;
    case 0x803BD70u: goto L_803BD70;
    case 0x803BD72u: goto L_803BD72;
    case 0x803BD74u: goto L_803BD74;
    case 0x803BD76u: goto L_803BD76;
    case 0x803BD78u: goto L_803BD78;
    case 0x803BD7Au: goto L_803BD7A;
    case 0x803BD7Cu: goto L_803BD7C;
    case 0x803BD7Eu: goto L_803BD7E;
    case 0x803BD80u: goto L_803BD80;
    case 0x803BD82u: goto L_803BD82;
    case 0x803BD84u: goto L_803BD84;
    case 0x803BD86u: goto L_803BD86;
    case 0x803BD88u: goto L_803BD88;
    case 0x803BD8Au: goto L_803BD8A;
    default: goto bad;
    }
L_803BD48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803BD4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803BD4C: cyc -= 2; r0 = rd8(r4 + 14);
L_803BD4E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803BD50: cyc -= 2; w8(r4 + 14, r0);
L_803BD52: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803BD54: cyc -= 2; CMP(r0, 0x0u);
L_803BD56: cyc -= 2; if (!fz) { pc = 0x803BDE6u; goto out; }
L_803BD58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BD5A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803BD5C: cyc -= 2; r14 = 0x8048D60u;
L_803BD5E: cyc -= 2; { u32 t = r14 + 3992; r14 = 0x803BD61u; pc = t & ~1u; goto out; }
L_803BD60: cyc -= 2; CMP(r0, 0x0u);
L_803BD62: cyc -= 2; if (fz) goto L_803BD6E;
L_803BD64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BD66: cyc -= 2; r14 = 0x8048D6Au;
L_803BD68: cyc -= 2; { u32 t = r14 + 3922; r14 = 0x803BD6Bu; pc = t & ~1u; goto out; }
L_803BD6A: cyc -= 2; CMP(r0, 0x0u);
L_803BD6C: cyc -= 2; if (!fz) goto L_803BD76;
L_803BD6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BD70: cyc -= 2; r14 = 0x803BD74u;
L_803BD72: cyc -= 2; { u32 t = r14 + 796; r14 = 0x803BD75u; pc = t & ~1u; goto out; }
L_803BD74: cyc -= 2; { pc = 0x803BDE0u; goto out; }
L_803BD76: cyc -= 2; r1 = rd8(r4 + 21);
L_803BD78: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803BD7A: cyc -= 2; r0 &= r1; NZ(r0);
L_803BD7C: cyc -= 2; CMP(r0, 0x0u);
L_803BD7E: cyc -= 2; if (fz) { pc = 0x803BD90u; goto out; }
L_803BD80: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803BD82: cyc -= 2; w8(r4 + 21, r0);
L_803BD84: cyc -= 2; r1 = 0x3000BF0u;
L_803BD86: cyc -= 2; r0 = ldr16(r1 + 10);
L_803BD88: cyc -= 2; SUBS(r0, r0, 0x20u);
L_803BD8A: cyc -= 2; { pc = 0x803BDA0u; goto out; }
    pc = 0x803BD8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2056(void)
{
    REGS();
    switch (pc) {
    case 0x803BD90u: goto L_803BD90;
    case 0x803BD92u: goto L_803BD92;
    case 0x803BD94u: goto L_803BD94;
    case 0x803BD96u: goto L_803BD96;
    case 0x803BD98u: goto L_803BD98;
    case 0x803BD9Au: goto L_803BD9A;
    case 0x803BD9Cu: goto L_803BD9C;
    case 0x803BD9Eu: goto L_803BD9E;
    case 0x803BDA0u: goto L_803BDA0;
    case 0x803BDA2u: goto L_803BDA2;
    case 0x803BDA4u: goto L_803BDA4;
    case 0x803BDA6u: goto L_803BDA6;
    case 0x803BDA8u: goto L_803BDA8;
    case 0x803BDAAu: goto L_803BDAA;
    case 0x803BDACu: goto L_803BDAC;
    case 0x803BDAEu: goto L_803BDAE;
    case 0x803BDB0u: goto L_803BDB0;
    case 0x803BDB2u: goto L_803BDB2;
    case 0x803BDB4u: goto L_803BDB4;
    case 0x803BDB6u: goto L_803BDB6;
    case 0x803BDB8u: goto L_803BDB8;
    case 0x803BDBAu: goto L_803BDBA;
    case 0x803BDBCu: goto L_803BDBC;
    case 0x803BDBEu: goto L_803BDBE;
    case 0x803BDC0u: goto L_803BDC0;
    case 0x803BDC2u: goto L_803BDC2;
    case 0x803BDC4u: goto L_803BDC4;
    case 0x803BDC6u: goto L_803BDC6;
    case 0x803BDC8u: goto L_803BDC8;
    case 0x803BDCAu: goto L_803BDCA;
    case 0x803BDCCu: goto L_803BDCC;
    case 0x803BDCEu: goto L_803BDCE;
    case 0x803BDD0u: goto L_803BDD0;
    case 0x803BDD2u: goto L_803BDD2;
    case 0x803BDD4u: goto L_803BDD4;
    case 0x803BDD6u: goto L_803BDD6;
    case 0x803BDD8u: goto L_803BDD8;
    case 0x803BDDAu: goto L_803BDDA;
    case 0x803BDDCu: goto L_803BDDC;
    case 0x803BDDEu: goto L_803BDDE;
    case 0x803BDE0u: goto L_803BDE0;
    case 0x803BDE2u: goto L_803BDE2;
    case 0x803BDE4u: goto L_803BDE4;
    case 0x803BDE6u: goto L_803BDE6;
    default: goto bad;
    }
L_803BD90: cyc -= 2; r0 = 0x18u; NZ(r0);
L_803BD92: cyc -= 2; w8(r4 + 21, r0);
L_803BD94: cyc -= 2; r1 = 0x3000BF0u;
L_803BD96: cyc -= 2; r2 = 0x88u; NZ(r2);
L_803BD98: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_803BD9A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803BD9C: cyc -= 2; r2 = ldr16(r1 + 10);
L_803BD9E: cyc -= 2; ADDS(r0, r0, r2);
L_803BDA0: cyc -= 2; w16(r4 + 46, r0);
L_803BDA2: cyc -= 2; r0 = ldr16(r1 + 12);
L_803BDA4: cyc -= 2; ADDS(r0, r0, 0x8u);
L_803BDA6: cyc -= 2; w16(r4 + 50, r0);
L_803BDA8: cyc -= 2; r1 = rd8(r4 + 24);
L_803BDAA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803BDAC: cyc -= 2; SUBS(r0, 0u, r0);
L_803BDAE: cyc -= 2; r0 &= r1; NZ(r0);
L_803BDB0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803BDB2: cyc -= 2; r0 |= r1; NZ(r0);
L_803BDB4: cyc -= 2; w8(r4 + 24, r0);
L_803BDB6: cyc -= 2; r1 = rd8(r4 + 16);
L_803BDB8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803BDBA: cyc -= 2; r0 |= r1; NZ(r0);
L_803BDBC: cyc -= 2; w8(r4 + 16, r0);
L_803BDBE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803BDC0: cyc -= 2; w8(r4 + 12, r0);
L_803BDC2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803BDC4: cyc -= 2; ADDS(r1, r1, 0x84u);
L_803BDC6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803BDC8: cyc -= 2; w8(r1 + 0, r0);
L_803BDCA: cyc -= 2; r0 = 0x18u; NZ(r0);
L_803BDCC: cyc -= 2; w8(r4 + 14, r0);
L_803BDCE: cyc -= 2; SUBS(r1, r1, 0x2u);
L_803BDD0: cyc -= 2; r0 = 0x96u; NZ(r0);
L_803BDD2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803BDD4: cyc -= 2; w16(r1 + 0, r0);
L_803BDD6: cyc -= 2; ADDS(r0, r0, 0x94u);
L_803BDD8: cyc -= 2; w16(r4 + 36, r0);
L_803BDDA: cyc -= 2; SUBS(r1, r1, 0x1u);
L_803BDDC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803BDDE: cyc -= 2; w8(r1 + 0, r0);
L_803BDE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BDE2: cyc -= 2; r14 = 0x803BDE6u;
L_803BDE4: cyc -= 2; { u32 t = r14 + 182; r14 = 0x803BDE7u; pc = t & ~1u; goto out; }
L_803BDE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BDE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2057(void)
{
    REGS();
    switch (pc) {
    case 0x803BDECu: goto L_803BDEC;
    case 0x803BDEEu: goto L_803BDEE;
    case 0x803BDF0u: goto L_803BDF0;
    case 0x803BDF2u: goto L_803BDF2;
    case 0x803BDF4u: goto L_803BDF4;
    case 0x803BDF6u: goto L_803BDF6;
    case 0x803BDF8u: goto L_803BDF8;
    case 0x803BDFAu: goto L_803BDFA;
    case 0x803BDFCu: goto L_803BDFC;
    case 0x803BDFEu: goto L_803BDFE;
    case 0x803BE00u: goto L_803BE00;
    case 0x803BE02u: goto L_803BE02;
    case 0x803BE04u: goto L_803BE04;
    case 0x803BE06u: goto L_803BE06;
    case 0x803BE08u: goto L_803BE08;
    case 0x803BE0Au: goto L_803BE0A;
    case 0x803BE0Cu: goto L_803BE0C;
    case 0x803BE0Eu: goto L_803BE0E;
    case 0x803BE10u: goto L_803BE10;
    case 0x803BE12u: goto L_803BE12;
    case 0x803BE14u: goto L_803BE14;
    case 0x803BE16u: goto L_803BE16;
    case 0x803BE18u: goto L_803BE18;
    case 0x803BE1Au: goto L_803BE1A;
    case 0x803BE1Cu: goto L_803BE1C;
    case 0x803BE1Eu: goto L_803BE1E;
    case 0x803BE20u: goto L_803BE20;
    case 0x803BE22u: goto L_803BE22;
    case 0x803BE24u: goto L_803BE24;
    case 0x803BE26u: goto L_803BE26;
    case 0x803BE28u: goto L_803BE28;
    case 0x803BE2Au: goto L_803BE2A;
    case 0x803BE2Cu: goto L_803BE2C;
    case 0x803BE2Eu: goto L_803BE2E;
    case 0x803BE30u: goto L_803BE30;
    case 0x803BE32u: goto L_803BE32;
    case 0x803BE34u: goto L_803BE34;
    case 0x803BE36u: goto L_803BE36;
    case 0x803BE38u: goto L_803BE38;
    case 0x803BE3Au: goto L_803BE3A;
    case 0x803BE3Cu: goto L_803BE3C;
    case 0x803BE3Eu: goto L_803BE3E;
    case 0x803BE40u: goto L_803BE40;
    case 0x803BE42u: goto L_803BE42;
    case 0x803BE44u: goto L_803BE44;
    case 0x803BE46u: goto L_803BE46;
    case 0x803BE48u: goto L_803BE48;
    case 0x803BE4Au: goto L_803BE4A;
    case 0x803BE4Cu: goto L_803BE4C;
    case 0x803BE4Eu: goto L_803BE4E;
    case 0x803BE50u: goto L_803BE50;
    case 0x803BE52u: goto L_803BE52;
    case 0x803BE54u: goto L_803BE54;
    case 0x803BE56u: goto L_803BE56;
    default: goto bad;
    }
L_803BDEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803BDEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803BDF0: cyc -= 2; r14 = 0x8003DF4u;
L_803BDF2: cyc -= 2; { u32 t = r14 + 844; r14 = 0x803BDF5u; pc = t & ~1u; goto out; }
L_803BDF4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803BDF6: cyc -= 2; CMP(r5, 0x0u);
L_803BDF8: cyc -= 2; if (!fz) goto L_803BE56;
L_803BDFA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803BDFC: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803BDFE: cyc -= 2; w8(r4 + 12, r3);
L_803BE00: cyc -= 2; r1 = rd8(r4 + 24);
L_803BE02: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803BE04: cyc -= 2; SUBS(r0, 0u, r0);
L_803BE06: cyc -= 2; r0 &= r1; NZ(r0);
L_803BE08: cyc -= 2; r0 |= r2; NZ(r0);
L_803BE0A: cyc -= 2; w8(r4 + 24, r0);
L_803BE0C: cyc -= 2; r1 = rd8(r4 + 16);
L_803BE0E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803BE10: cyc -= 2; r0 &= r1; NZ(r0);
L_803BE12: cyc -= 2; w8(r4 + 16, r0);
L_803BE14: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803BE16: cyc -= 2; w8(r4 + 14, r0);
L_803BE18: cyc -= 2; w8(r4 + 15, r3);
L_803BE1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BE1C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803BE1E: cyc -= 2; r14 = 0x8048E22u;
L_803BE20: cyc -= 2; { u32 t = r14 + 3710; r14 = 0x803BE23u; pc = t & ~1u; goto out; }
L_803BE22: cyc -= 2; w8(r4 + 21, r0);
L_803BE24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BE26: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803BE28: cyc -= 2; w8(r0 + 0, r5);
L_803BE2A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803BE2C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803BE2E: cyc -= 2; r1 = rd8(r2 + 0);
L_803BE30: cyc -= 2; r0 = 0x39u; NZ(r0);
L_803BE32: cyc -= 2; SUBS(r0, 0u, r0);
L_803BE34: cyc -= 2; r0 &= r1; NZ(r0);
L_803BE36: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803BE38: cyc -= 2; r0 |= r1; NZ(r0);
L_803BE3A: cyc -= 2; w8(r2 + 0, r0);
L_803BE3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BE3E: cyc -= 2; ADDS(r0, r0, 0x81u);
L_803BE40: cyc -= 2; w8(r0 + 0, r5);
L_803BE42: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803BE44: cyc -= 2; ADDS(r1, r1, 0x38u);
L_803BE46: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803BE48: cyc -= 2; w8(r1 + 0, r0);
L_803BE4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BE4C: cyc -= 2; r14 = 0x8015E50u;
L_803BE4E: cyc -= 2; { u32 t = r14 + 3064; r14 = 0x803BE51u; pc = t & ~1u; goto out; }
L_803BE50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BE52: cyc -= 2; r14 = 0x803BE56u;
L_803BE54: cyc -= 2; { u32 t = r14 + 70; r14 = 0x803BE57u; pc = t & ~1u; goto out; }
L_803BE56: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BE58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2058(void)
{
    REGS();
    switch (pc) {
    case 0x803BE58u: goto L_803BE58;
    case 0x803BE5Au: goto L_803BE5A;
    case 0x803BE5Cu: goto L_803BE5C;
    case 0x803BE5Eu: goto L_803BE5E;
    case 0x803BE60u: goto L_803BE60;
    case 0x803BE62u: goto L_803BE62;
    case 0x803BE64u: goto L_803BE64;
    case 0x803BE66u: goto L_803BE66;
    case 0x803BE68u: goto L_803BE68;
    case 0x803BE6Au: goto L_803BE6A;
    case 0x803BE6Cu: goto L_803BE6C;
    case 0x803BE6Eu: goto L_803BE6E;
    case 0x803BE70u: goto L_803BE70;
    case 0x803BE72u: goto L_803BE72;
    case 0x803BE74u: goto L_803BE74;
    case 0x803BE76u: goto L_803BE76;
    case 0x803BE78u: goto L_803BE78;
    case 0x803BE7Au: goto L_803BE7A;
    case 0x803BE7Cu: goto L_803BE7C;
    case 0x803BE7Eu: goto L_803BE7E;
    case 0x803BE80u: goto L_803BE80;
    case 0x803BE82u: goto L_803BE82;
    case 0x803BE84u: goto L_803BE84;
    case 0x803BE86u: goto L_803BE86;
    case 0x803BE88u: goto L_803BE88;
    case 0x803BE8Au: goto L_803BE8A;
    case 0x803BE8Cu: goto L_803BE8C;
    case 0x803BE8Eu: goto L_803BE8E;
    case 0x803BE90u: goto L_803BE90;
    case 0x803BE92u: goto L_803BE92;
    case 0x803BE94u: goto L_803BE94;
    case 0x803BE96u: goto L_803BE96;
    case 0x803BE98u: goto L_803BE98;
    default: goto bad;
    }
L_803BE58: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803BE5A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803BE5C: cyc -= 2; r0 = rd8(r4 + 14);
L_803BE5E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803BE60: cyc -= 2; w8(r4 + 14, r0);
L_803BE62: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803BE64: cyc -= 2; CMP(r0, 0x0u);
L_803BE66: cyc -= 2; if (!fz) goto L_803BE98;
L_803BE68: cyc -= 2; r0 = rd8(r4 + 21);
L_803BE6A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803BE6C: cyc -= 2; ADDS(r5, r5, 0x80u);
L_803BE6E: cyc -= 2; w8(r5 + 0, r0);
L_803BE70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BE72: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803BE74: cyc -= 2; r14 = 0x8048E78u;
L_803BE76: cyc -= 2; { u32 t = r14 + 3624; r14 = 0x803BE79u; pc = t & ~1u; goto out; }
L_803BE78: cyc -= 2; CMP(r0, 0xFFu);
L_803BE7A: cyc -= 2; if (fz) goto L_803BE7E;
L_803BE7C: cyc -= 2; w8(r4 + 21, r0);
L_803BE7E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803BE80: cyc -= 2; w8(r4 + 14, r0);
L_803BE82: cyc -= 2; r2 = rd8(r5 + 0);
L_803BE84: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803BE86: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803BE88: cyc -= 2; r1 &= r2; NZ(r1);
L_803BE8A: cyc -= 2; r2 = rd8(r4 + 21);
L_803BE8C: cyc -= 2; r0 &= r2; NZ(r0);
L_803BE8E: cyc -= 2; CMP(r1, r0);
L_803BE90: cyc -= 2; if (fz) goto L_803BE98;
L_803BE92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803BE94: cyc -= 2; r14 = 0x803BE98u;
L_803BE96: cyc -= 2; { u32 t = r14 + 4; r14 = 0x803BE99u; pc = t & ~1u; goto out; }
L_803BE98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BE9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2059(void)
{
    REGS();
    switch (pc) {
    case 0x803BE9Cu: goto L_803BE9C;
    case 0x803BE9Eu: goto L_803BE9E;
    case 0x803BEA0u: goto L_803BEA0;
    case 0x803BEA2u: goto L_803BEA2;
    case 0x803BEA4u: goto L_803BEA4;
    case 0x803BEA6u: goto L_803BEA6;
    case 0x803BEA8u: goto L_803BEA8;
    case 0x803BEAAu: goto L_803BEAA;
    case 0x803BEACu: goto L_803BEAC;
    case 0x803BEAEu: goto L_803BEAE;
    case 0x803BEB0u: goto L_803BEB0;
    case 0x803BEB2u: goto L_803BEB2;
    case 0x803BEB4u: goto L_803BEB4;
    default: goto bad;
    }
L_803BE9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803BE9E: cyc -= 2; r2 = rd8(r0 + 21);
L_803BEA0: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803BEA2: cyc -= 2; r1 &= r2; NZ(r1);
L_803BEA4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_803BEA6: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_803BEA8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803BEAA: cyc -= 2; ADDS(r2, r2, 0x81u);
L_803BEAC: cyc -= 2; r2 = rd8(r2 + 0);
L_803BEAE: cyc -= 2; ADDS(r1, r1, r2);
L_803BEB0: cyc -= 2; r14 = 0x8003EB4u;
L_803BEB2: cyc -= 2; { u32 t = r14 + 1092; r14 = 0x803BEB5u; pc = t & ~1u; goto out; }
L_803BEB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BEB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2060(void)
{
    REGS();
    switch (pc) {
    case 0x803BEB8u: goto L_803BEB8;
    case 0x803BEBAu: goto L_803BEBA;
    case 0x803BEBCu: goto L_803BEBC;
    case 0x803BEBEu: goto L_803BEBE;
    case 0x803BEC0u: goto L_803BEC0;
    case 0x803BEC2u: goto L_803BEC2;
    case 0x803BEC4u: goto L_803BEC4;
    case 0x803BEC6u: goto L_803BEC6;
    case 0x803BEC8u: goto L_803BEC8;
    case 0x803BECAu: goto L_803BECA;
    case 0x803BECCu: goto L_803BECC;
    case 0x803BECEu: goto L_803BECE;
    case 0x803BED0u: goto L_803BED0;
    case 0x803BED2u: goto L_803BED2;
    case 0x803BED4u: goto L_803BED4;
    case 0x803BED6u: goto L_803BED6;
    case 0x803BED8u: goto L_803BED8;
    case 0x803BEDAu: goto L_803BEDA;
    case 0x803BEDCu: goto L_803BEDC;
    case 0x803BEDEu: goto L_803BEDE;
    case 0x803BEE0u: goto L_803BEE0;
    case 0x803BEE2u: goto L_803BEE2;
    case 0x803BEE4u: goto L_803BEE4;
    case 0x803BEE6u: goto L_803BEE6;
    case 0x803BEE8u: goto L_803BEE8;
    case 0x803BEEAu: goto L_803BEEA;
    case 0x803BEECu: goto L_803BEEC;
    case 0x803BEEEu: goto L_803BEEE;
    case 0x803BEF0u: goto L_803BEF0;
    case 0x803BEF2u: goto L_803BEF2;
    case 0x803BEF4u: goto L_803BEF4;
    case 0x803BEF6u: goto L_803BEF6;
    case 0x803BEF8u: goto L_803BEF8;
    case 0x803BEFAu: goto L_803BEFA;
    case 0x803BEFCu: goto L_803BEFC;
    case 0x803BEFEu: goto L_803BEFE;
    case 0x803BF00u: goto L_803BF00;
    case 0x803BF02u: goto L_803BF02;
    case 0x803BF04u: goto L_803BF04;
    case 0x803BF06u: goto L_803BF06;
    case 0x803BF08u: goto L_803BF08;
    case 0x803BF0Au: goto L_803BF0A;
    case 0x803BF0Cu: goto L_803BF0C;
    case 0x803BF0Eu: goto L_803BF0E;
    case 0x803BF10u: goto L_803BF10;
    case 0x803BF12u: goto L_803BF12;
    case 0x803BF14u: goto L_803BF14;
    case 0x803BF16u: goto L_803BF16;
    case 0x803BF18u: goto L_803BF18;
    case 0x803BF1Au: goto L_803BF1A;
    case 0x803BF1Cu: goto L_803BF1C;
    case 0x803BF1Eu: goto L_803BF1E;
    case 0x803BF20u: goto L_803BF20;
    case 0x803BF22u: goto L_803BF22;
    case 0x803BF24u: goto L_803BF24;
    case 0x803BF26u: goto L_803BF26;
    case 0x803BF28u: goto L_803BF28;
    case 0x803BF2Au: goto L_803BF2A;
    case 0x803BF2Cu: goto L_803BF2C;
    case 0x803BF2Eu: goto L_803BF2E;
    case 0x803BF30u: goto L_803BF30;
    case 0x803BF32u: goto L_803BF32;
    case 0x803BF34u: goto L_803BF34;
    case 0x803BF36u: goto L_803BF36;
    case 0x803BF38u: goto L_803BF38;
    case 0x803BF3Au: goto L_803BF3A;
    case 0x803BF3Cu: goto L_803BF3C;
    case 0x803BF3Eu: goto L_803BF3E;
    case 0x803BF40u: goto L_803BF40;
    case 0x803BF42u: goto L_803BF42;
    case 0x803BF44u: goto L_803BF44;
    case 0x803BF46u: goto L_803BF46;
    case 0x803BF48u: goto L_803BF48;
    case 0x803BF4Au: goto L_803BF4A;
    case 0x803BF4Cu: goto L_803BF4C;
    case 0x803BF4Eu: goto L_803BF4E;
    case 0x803BF50u: goto L_803BF50;
    case 0x803BF52u: goto L_803BF52;
    case 0x803BF54u: goto L_803BF54;
    case 0x803BF56u: goto L_803BF56;
    case 0x803BF58u: goto L_803BF58;
    case 0x803BF5Au: goto L_803BF5A;
    case 0x803BF5Cu: goto L_803BF5C;
    case 0x803BF5Eu: goto L_803BF5E;
    case 0x803BF60u: goto L_803BF60;
    case 0x803BF62u: goto L_803BF62;
    case 0x803BF64u: goto L_803BF64;
    case 0x803BF66u: goto L_803BF66;
    case 0x803BF68u: goto L_803BF68;
    case 0x803BF6Au: goto L_803BF6A;
    case 0x803BF6Cu: goto L_803BF6C;
    case 0x803BF6Eu: goto L_803BF6E;
    case 0x803BF70u: goto L_803BF70;
    case 0x803BF72u: goto L_803BF72;
    case 0x803BF74u: goto L_803BF74;
    case 0x803BF76u: goto L_803BF76;
    case 0x803BF78u: goto L_803BF78;
    case 0x803BF7Au: goto L_803BF7A;
    case 0x803BF7Cu: goto L_803BF7C;
    case 0x803BF7Eu: goto L_803BF7E;
    case 0x803BF80u: goto L_803BF80;
    case 0x803BF82u: goto L_803BF82;
    case 0x803BF84u: goto L_803BF84;
    case 0x803BF86u: goto L_803BF86;
    case 0x803BF88u: goto L_803BF88;
    case 0x803BF8Au: goto L_803BF8A;
    case 0x803BF8Cu: goto L_803BF8C;
    case 0x803BF8Eu: goto L_803BF8E;
    case 0x803BF90u: goto L_803BF90;
    case 0x803BF92u: goto L_803BF92;
    case 0x803BF94u: goto L_803BF94;
    case 0x803BF96u: goto L_803BF96;
    case 0x803BF98u: goto L_803BF98;
    case 0x803BF9Au: goto L_803BF9A;
    case 0x803BF9Cu: goto L_803BF9C;
    case 0x803BF9Eu: goto L_803BF9E;
    case 0x803BFA0u: goto L_803BFA0;
    case 0x803BFA2u: goto L_803BFA2;
    case 0x803BFA4u: goto L_803BFA4;
    case 0x803BFA6u: goto L_803BFA6;
    case 0x803BFA8u: goto L_803BFA8;
    case 0x803BFAAu: goto L_803BFAA;
    case 0x803BFACu: goto L_803BFAC;
    case 0x803BFAEu: goto L_803BFAE;
    case 0x803BFB0u: goto L_803BFB0;
    case 0x803BFB2u: goto L_803BFB2;
    case 0x803BFB4u: goto L_803BFB4;
    case 0x803BFB6u: goto L_803BFB6;
    case 0x803BFB8u: goto L_803BFB8;
    case 0x803BFBAu: goto L_803BFBA;
    case 0x803BFBCu: goto L_803BFBC;
    case 0x803BFBEu: goto L_803BFBE;
    case 0x803BFC0u: goto L_803BFC0;
    case 0x803BFC2u: goto L_803BFC2;
    case 0x803BFC4u: goto L_803BFC4;
    case 0x803BFC6u: goto L_803BFC6;
    case 0x803BFC8u: goto L_803BFC8;
    case 0x803BFCAu: goto L_803BFCA;
    case 0x803BFCCu: goto L_803BFCC;
    case 0x803BFCEu: goto L_803BFCE;
    case 0x803BFD0u: goto L_803BFD0;
    case 0x803BFD2u: goto L_803BFD2;
    case 0x803BFD4u: goto L_803BFD4;
    case 0x803BFD6u: goto L_803BFD6;
    case 0x803BFD8u: goto L_803BFD8;
    case 0x803BFDAu: goto L_803BFDA;
    case 0x803BFDCu: goto L_803BFDC;
    case 0x803BFDEu: goto L_803BFDE;
    case 0x803BFE0u: goto L_803BFE0;
    case 0x803BFE2u: goto L_803BFE2;
    case 0x803BFE4u: goto L_803BFE4;
    case 0x803BFE6u: goto L_803BFE6;
    case 0x803BFE8u: goto L_803BFE8;
    case 0x803BFEAu: goto L_803BFEA;
    case 0x803BFECu: goto L_803BFEC;
    case 0x803BFEEu: goto L_803BFEE;
    case 0x803BFF0u: goto L_803BFF0;
    case 0x803BFF2u: goto L_803BFF2;
    case 0x803BFF4u: goto L_803BFF4;
    case 0x803BFF6u: goto L_803BFF6;
    case 0x803BFF8u: goto L_803BFF8;
    case 0x803BFFAu: goto L_803BFFA;
    case 0x803BFFCu: goto L_803BFFC;
    case 0x803BFFEu: goto L_803BFFE;
    case 0x803C000u: goto L_803C000;
    case 0x803C002u: goto L_803C002;
    case 0x803C004u: goto L_803C004;
    case 0x803C006u: goto L_803C006;
    case 0x803C008u: goto L_803C008;
    case 0x803C00Au: goto L_803C00A;
    case 0x803C00Cu: goto L_803C00C;
    case 0x803C00Eu: goto L_803C00E;
    case 0x803C010u: goto L_803C010;
    case 0x803C012u: goto L_803C012;
    case 0x803C014u: goto L_803C014;
    case 0x803C016u: goto L_803C016;
    case 0x803C018u: goto L_803C018;
    default: goto bad;
    }
L_803BEB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803BEBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803BEBC: cyc -= 2; r14 = 0x806EEC0u;
L_803BEBE: cyc -= 2; { u32 t = r14 + 540; r14 = 0x803BEC1u; pc = t & ~1u; goto out; }
L_803BEC0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803BEC2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_803BEC4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803BEC6: cyc -= 2; w8(r1 + 0, r0);
L_803BEC8: cyc -= 2; r2 = rd8(r4 + 27);
L_803BECA: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_803BECC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803BECE: cyc -= 2; r0 &= r2; NZ(r0);
L_803BED0: cyc -= 2; r2 = 0x40u; NZ(r2);
L_803BED2: cyc -= 2; r0 |= r2; NZ(r0);
L_803BED4: cyc -= 2; w8(r4 + 27, r0);
L_803BED6: cyc -= 2; r0 = rd8(r4 + 25);
L_803BED8: cyc -= 2; r1 &= r0; NZ(r1);
L_803BEDA: cyc -= 2; r1 |= r2; NZ(r1);
L_803BEDC: cyc -= 2; w8(r4 + 25, r1);
L_803BEDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803BEE0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803BEE2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803BEE4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_803BEE6: cyc -= 2; ADDS(r2, r2, 0x84u);
L_803BEE8: cyc -= 2; r0 = rd8(r2 + 0);
L_803BEEA: cyc -= 2; CMP(r0, 0x1u);
L_803BEEC: cyc -= 2; if (fz) goto L_803BF30;
L_803BEEE: cyc -= 2; CMP(r0, 0x1u);
L_803BEF0: cyc -= 2; if (!fz && fn == fv) goto L_803BEF8;
L_803BEF2: cyc -= 2; CMP(r0, 0x0u);
L_803BEF4: cyc -= 2; if (fz) goto L_803BEFE;
L_803BEF6: cyc -= 2; goto L_803C012;
L_803BEF8: cyc -= 2; CMP(r0, 0x2u);
L_803BEFA: cyc -= 2; if (fz) goto L_803BF5A;
L_803BEFC: cyc -= 2; goto L_803C012;
L_803BEFE: cyc -= 2; r1 = rd8(r5 + 14);
L_803BF00: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803BF02: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803BF04: cyc -= 2; r0 &= r1; NZ(r0);
L_803BF06: cyc -= 2; CMP(r0, 0x0u);
L_803BF08: cyc -= 2; if (fz) goto L_803BF10;
L_803BF0A: cyc -= 2; r0 = ldr16(r5 + 54);
L_803BF0C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803BF0E: cyc -= 2; w16(r5 + 54, r0);
L_803BF10: cyc -= 2; SUBS(r0, r1, 0x1u);
L_803BF12: cyc -= 2; w8(r5 + 14, r0);
L_803BF14: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803BF16: cyc -= 2; CMP(r0, 0x0u);
L_803BF18: cyc -= 2; if (!fz) goto L_803C012;
L_803BF1A: cyc -= 2; w8(r2 + 0, r3);
L_803BF1C: cyc -= 2; r0 = 0x18u; NZ(r0);
L_803BF1E: cyc -= 2; w8(r5 + 14, r0);
L_803BF20: cyc -= 2; r0 = rd8(r5 + 16);
L_803BF22: cyc -= 2; r1 = 0x80u; NZ(r1);
L_803BF24: cyc -= 2; r0 |= r1; NZ(r0);
L_803BF26: cyc -= 2; w8(r5 + 16, r0);
L_803BF28: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803BF2A: cyc -= 2; ADDS(r1, r1, 0x81u);
L_803BF2C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803BF2E: cyc -= 2; goto L_803BF50;
L_803BF30: cyc -= 2; r0 = rd8(r5 + 14);
L_803BF32: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803BF34: cyc -= 2; w8(r5 + 14, r0);
L_803BF36: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803BF38: cyc -= 2; CMP(r0, 0x0u);
L_803BF3A: cyc -= 2; if (!fz) goto L_803C012;
L_803BF3C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803BF3E: cyc -= 2; w8(r2 + 0, r0);
L_803BF40: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803BF42: cyc -= 2; w8(r5 + 14, r0);
L_803BF44: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_803BF46: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803BF48: cyc -= 2; w16(r5 + 36, r0);
L_803BF4A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803BF4C: cyc -= 2; ADDS(r1, r1, 0x81u);
L_803BF4E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803BF50: cyc -= 2; w8(r1 + 0, r0);
L_803BF52: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803BF54: cyc -= 2; r14 = 0x803AF58u;
L_803BF56: cyc -= 2; { u32 t = r14 + 3908; r14 = 0x803BF59u; pc = t & ~1u; goto out; }
L_803BF58: cyc -= 2; goto L_803C012;
L_803BF5A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803BF5C: cyc -= 2; ADDS(r1, r1, 0x82u);
L_803BF5E: cyc -= 2; r0 = ldr16(r1 + 0);
L_803BF60: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803BF62: cyc -= 2; r3 = 0x0u; NZ(r3);
L_803BF64: cyc -= 2; w16(r1 + 0, r0);
L_803BF66: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803BF68: cyc -= 2; ADDS(r6, r1, 0x0u);
L_803BF6A: cyc -= 2; CMP(r0, 0x0u);
L_803BF6C: cyc -= 2; if (!fz) goto L_803BF9C;
L_803BF6E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803BF70: cyc -= 2; w8(r5 + 12, r0);
L_803BF72: cyc -= 2; w8(r2 + 0, r3);
L_803BF74: cyc -= 2; w8(r5 + 14, r3);
L_803BF76: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_803BF78: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803BF7A: cyc -= 2; w16(r5 + 36, r0);
L_803BF7C: cyc -= 2; r2 = rd8(r5 + 21);
L_803BF7E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803BF80: cyc -= 2; ADDS(r0, r0, 0x18u);
L_803BF82: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803BF84: cyc -= 2; r0 &= r1; NZ(r0);
L_803BF86: cyc -= 2; CMP(r0, 0x0u);
L_803BF88: cyc -= 2; if (fz) goto L_803BF94;
L_803BF8A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803BF8C: cyc -= 2; SUBS(r0, r0, r2);
L_803BF8E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_803BF90: cyc -= 2; r0 &= r1; NZ(r0);
L_803BF92: cyc -= 2; w8(r5 + 21, r0);
L_803BF94: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803BF96: cyc -= 2; r14 = 0x803AF9Au;
L_803BF98: cyc -= 2; { u32 t = r14 + 3842; r14 = 0x803BF9Bu; pc = t & ~1u; goto out; }
L_803BF9A: cyc -= 2; goto L_803C00C;
L_803BF9C: cyc -= 2; r0 = rd8(r5 + 14);
L_803BF9E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803BFA0: cyc -= 2; w8(r5 + 14, r0);
L_803BFA2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803BFA4: cyc -= 2; CMP(r0, 0x0u);
L_803BFA6: cyc -= 2; if (!fz) goto L_803C00C;
L_803BFA8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803BFAA: cyc -= 2; w8(r5 + 14, r0);
L_803BFAC: cyc -= 2; r0 = rd8(r5 + 21);
L_803BFAE: cyc -= 2; ADDS(r4, r5, 0x0u);
L_803BFB0: cyc -= 2; ADDS(r4, r4, 0x80u);
L_803BFB2: cyc -= 2; w8(r4 + 0, r0);
L_803BFB4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803BFB6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803BFB8: cyc -= 2; r14 = 0x8048FBCu;
L_803BFBA: cyc -= 2; { u32 t = r14 + 3300; r14 = 0x803BFBDu; pc = t & ~1u; goto out; }
L_803BFBC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803BFBE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803BFC0: cyc -= 2; r14 = 0x8003FC4u;
L_803BFC2: cyc -= 2; { u32 t = r14 + 1642; r14 = 0x803BFC5u; pc = t & ~1u; goto out; }
L_803BFC4: cyc -= 2; r3 = rd8(r5 + 21);
L_803BFC6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803BFC8: cyc -= 2; ADDS(r0, r0, 0x18u);
L_803BFCA: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803BFCC: cyc -= 2; r0 &= r1; NZ(r0);
L_803BFCE: cyc -= 2; CMP(r0, 0x0u);
L_803BFD0: cyc -= 2; if (fz) goto L_803BFEE;
L_803BFD2: cyc -= 2; r0 = rd8(r4 + 0);
L_803BFD4: cyc -= 2; CMP(r0, 0x10u);
L_803BFD6: cyc -= 2; if (!fz) goto L_803BFE6;
L_803BFD8: cyc -= 2; r3 &= r0; NZ(r3);
L_803BFDA: cyc -= 2; CMP(r3, 0x0u);
L_803BFDC: cyc -= 2; if (fz) goto L_803BFE2;
L_803BFDE: cyc -= 2; r0 = 0x12u; NZ(r0);
L_803BFE0: cyc -= 2; goto L_803BFE4;
L_803BFE2: cyc -= 2; r0 = 0xEu; NZ(r0);
L_803BFE4: cyc -= 2; w8(r4 + 0, r0);
L_803BFE6: cyc -= 2; r0 = rd8(r4 + 0);
L_803BFE8: cyc -= 2; w8(r5 + 21, r0);
L_803BFEA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803BFEC: cyc -= 2; w16(r6 + 0, r0);
L_803BFEE: cyc -= 2; r2 = rd8(r4 + 0);
L_803BFF0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803BFF2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803BFF4: cyc -= 2; r1 &= r2; NZ(r1);
L_803BFF6: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_803BFF8: cyc -= 2; r2 = rd8(r5 + 21);
L_803BFFA: cyc -= 2; r0 &= r2; NZ(r0);
L_803BFFC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803BFFE: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r2 = v >> 28; NZ(r2); }
L_803C000: cyc -= 2; CMP(r1, r0);
L_803C002: cyc -= 2; if (fz) goto L_803C00C;
L_803C004: cyc -= 2; ADDS(r1, r2, 0x4u);
L_803C006: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803C008: cyc -= 2; r14 = 0x800400Cu;
L_803C00A: cyc -= 2; { u32 t = r14 + 748; r14 = 0x803C00Du; pc = t & ~1u; goto out; }
L_803C00C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803C00E: cyc -= 2; r14 = 0x803B012u;
L_803C010: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x803C013u; pc = t & ~1u; goto out; }
L_803C012: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803C014: cyc -= 2; r14 = 0x8004018u;
L_803C016: cyc -= 2; { u32 t = r14 + 756; r14 = 0x803C019u; pc = t & ~1u; goto out; }
L_803C018: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C01Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2061(void)
{
    REGS();
    switch (pc) {
    case 0x803C01Cu: goto L_803C01C;
    case 0x803C01Eu: goto L_803C01E;
    case 0x803C020u: goto L_803C020;
    case 0x803C022u: goto L_803C022;
    case 0x803C024u: goto L_803C024;
    case 0x803C026u: goto L_803C026;
    case 0x803C028u: goto L_803C028;
    case 0x803C02Au: goto L_803C02A;
    case 0x803C02Cu: goto L_803C02C;
    case 0x803C02Eu: goto L_803C02E;
    case 0x803C030u: goto L_803C030;
    case 0x803C032u: goto L_803C032;
    case 0x803C034u: goto L_803C034;
    case 0x803C036u: goto L_803C036;
    case 0x803C038u: goto L_803C038;
    case 0x803C03Au: goto L_803C03A;
    case 0x803C03Cu: goto L_803C03C;
    case 0x803C03Eu: goto L_803C03E;
    case 0x803C040u: goto L_803C040;
    case 0x803C042u: goto L_803C042;
    default: goto bad;
    }
L_803C01C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803C01E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803C020: cyc -= 2; r14 = 0x8049024u;
L_803C022: cyc -= 2; { u32 t = r14 + 2796; r14 = 0x803C025u; pc = t & ~1u; goto out; }
L_803C024: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803C026: cyc -= 2; CMP(r5, 0x0u);
L_803C028: cyc -= 2; if (fz) { pc = 0x803C08Cu; goto out; }
L_803C02A: cyc -= 2; r0 = 0x2002A40u;
L_803C02C: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_803C02E: cyc -= 2; r1 = ldr16(r0 + 0);
L_803C030: cyc -= 2; r0 = 0x1F3u;
L_803C032: cyc -= 2; CMP(r1, r0);
L_803C034: cyc -= 2; if (!fc || fz) { pc = 0x803C04Cu; goto out; }
L_803C036: cyc -= 2; r6 = 0x56u; NZ(r6);
L_803C038: cyc -= 2; r4 = 0x5u; NZ(r4);
L_803C03A: cyc -= 2; r0 = 0x64u; NZ(r0);
L_803C03C: cyc -= 2; SUBS(r0, 0u, r0);
L_803C03E: cyc -= 2; r14 = 0x8052042u;
L_803C040: cyc -= 2; { u32 t = r14 + 678; r14 = 0x803C043u; pc = t & ~1u; goto out; }
L_803C042: cyc -= 2; { pc = 0x803C088u; goto out; }
    pc = 0x803C044u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2062(void)
{
    REGS();
    switch (pc) {
    case 0x803C04Cu: goto L_803C04C;
    case 0x803C04Eu: goto L_803C04E;
    case 0x803C050u: goto L_803C050;
    case 0x803C052u: goto L_803C052;
    case 0x803C054u: goto L_803C054;
    case 0x803C056u: goto L_803C056;
    case 0x803C058u: goto L_803C058;
    case 0x803C05Au: goto L_803C05A;
    case 0x803C05Cu: goto L_803C05C;
    case 0x803C05Eu: goto L_803C05E;
    case 0x803C060u: goto L_803C060;
    case 0x803C062u: goto L_803C062;
    case 0x803C064u: goto L_803C064;
    case 0x803C066u: goto L_803C066;
    case 0x803C068u: goto L_803C068;
    case 0x803C06Au: goto L_803C06A;
    case 0x803C06Cu: goto L_803C06C;
    case 0x803C06Eu: goto L_803C06E;
    case 0x803C070u: goto L_803C070;
    case 0x803C072u: goto L_803C072;
    case 0x803C074u: goto L_803C074;
    case 0x803C076u: goto L_803C076;
    case 0x803C078u: goto L_803C078;
    case 0x803C07Au: goto L_803C07A;
    case 0x803C07Cu: goto L_803C07C;
    case 0x803C07Eu: goto L_803C07E;
    case 0x803C080u: goto L_803C080;
    case 0x803C082u: goto L_803C082;
    case 0x803C084u: goto L_803C084;
    case 0x803C086u: goto L_803C086;
    case 0x803C088u: goto L_803C088;
    case 0x803C08Au: goto L_803C08A;
    case 0x803C08Cu: goto L_803C08C;
    default: goto bad;
    }
L_803C04C: cyc -= 2; CMP(r1, 0x63u);
L_803C04E: cyc -= 2; if (!fc || fz) goto L_803C05E;
L_803C050: cyc -= 2; r6 = 0x55u; NZ(r6);
L_803C052: cyc -= 2; r4 = 0x5u; NZ(r4);
L_803C054: cyc -= 2; r0 = 0x19u; NZ(r0);
L_803C056: cyc -= 2; SUBS(r0, 0u, r0);
L_803C058: cyc -= 2; r14 = 0x805205Cu;
L_803C05A: cyc -= 2; { u32 t = r14 + 652; r14 = 0x803C05Du; pc = t & ~1u; goto out; }
L_803C05C: cyc -= 2; goto L_803C088;
L_803C05E: cyc -= 2; r6 = 0x54u; NZ(r6);
L_803C060: cyc -= 2; ADDS(r4, r1, 0x0u);
L_803C062: cyc -= 2; CMP(r4, 0x4u);
L_803C064: cyc -= 2; if (!fc || fz) goto L_803C068;
L_803C066: cyc -= 2; r4 = 0x5u; NZ(r4);
L_803C068: cyc -= 2; SUBS(r0, 0u, r4);
L_803C06A: cyc -= 2; r14 = 0x805206Eu;
L_803C06C: cyc -= 2; { u32 t = r14 + 634; r14 = 0x803C06Fu; pc = t & ~1u; goto out; }
L_803C06E: cyc -= 2; goto L_803C088;
L_803C070: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_803C072: cyc -= 2; ADDS(r1, r6, 0x0u);
L_803C074: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803C076: cyc -= 2; r14 = 0x80A207Au;
L_803C078: cyc -= 2; { u32 t = r14 + 258; r14 = 0x803C07Bu; pc = t & ~1u; goto out; }
L_803C07A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803C07C: cyc -= 2; CMP(r1, 0x0u);
L_803C07E: cyc -= 2; if (fz) goto L_803C086;
L_803C080: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803C082: cyc -= 2; r14 = 0x806F086u;
L_803C084: cyc -= 2; { u32 t = r14 + 990; r14 = 0x803C087u; pc = t & ~1u; goto out; }
L_803C086: cyc -= 2; SUBS(r4, r4, 0x1u);
L_803C088: cyc -= 2; CMP(r4, 0x0u);
L_803C08A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x803C070u; goto out; } goto L_803C070; }
L_803C08C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C08Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2063(void)
{
    REGS();
    switch (pc) {
    case 0x803C090u: goto L_803C090;
    case 0x803C092u: goto L_803C092;
    case 0x803C094u: goto L_803C094;
    case 0x803C096u: goto L_803C096;
    case 0x803C098u: goto L_803C098;
    case 0x803C09Au: goto L_803C09A;
    case 0x803C09Cu: goto L_803C09C;
    case 0x803C09Eu: goto L_803C09E;
    case 0x803C0A0u: goto L_803C0A0;
    case 0x803C0A2u: goto L_803C0A2;
    case 0x803C0A4u: goto L_803C0A4;
    case 0x803C0A6u: goto L_803C0A6;
    case 0x803C0A8u: goto L_803C0A8;
    case 0x803C0AAu: goto L_803C0AA;
    case 0x803C0ACu: goto L_803C0AC;
    case 0x803C0AEu: goto L_803C0AE;
    case 0x803C0B0u: goto L_803C0B0;
    case 0x803C0B2u: goto L_803C0B2;
    case 0x803C0B4u: goto L_803C0B4;
    case 0x803C0B6u: goto L_803C0B6;
    case 0x803C0B8u: goto L_803C0B8;
    case 0x803C0BAu: goto L_803C0BA;
    case 0x803C0BCu: goto L_803C0BC;
    case 0x803C0BEu: goto L_803C0BE;
    case 0x803C0C0u: goto L_803C0C0;
    case 0x803C0C2u: goto L_803C0C2;
    case 0x803C0C4u: goto L_803C0C4;
    case 0x803C0C6u: goto L_803C0C6;
    case 0x803C0C8u: goto L_803C0C8;
    case 0x803C0CAu: goto L_803C0CA;
    case 0x803C0CCu: goto L_803C0CC;
    default: goto bad;
    }
L_803C090: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803C092: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803C094: cyc -= 2; w8(r2 + 12, r0);
L_803C096: cyc -= 2; r1 = rd8(r2 + 24);
L_803C098: cyc -= 2; SUBS(r0, r0, 0x9u);
L_803C09A: cyc -= 2; r0 &= r1; NZ(r0);
L_803C09C: cyc -= 2; w8(r2 + 24, r0);
L_803C09E: cyc -= 2; r1 = rd8(r2 + 16);
L_803C0A0: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803C0A2: cyc -= 2; r0 &= r1; NZ(r0);
L_803C0A4: cyc -= 2; w8(r2 + 16, r0);
L_803C0A6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803C0A8: cyc -= 2; ADDS(r0, r0, 0x78u);
L_803C0AA: cyc -= 2; r0 = ldr16(r0 + 0);
L_803C0AC: cyc -= 2; w16(r2 + 46, r0);
L_803C0AE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803C0B0: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_803C0B2: cyc -= 2; r0 = ldr16(r0 + 0);
L_803C0B4: cyc -= 2; w16(r2 + 50, r0);
L_803C0B6: cyc -= 2; r0 = ldr16(r2 + 54);
L_803C0B8: cyc -= 2; ADDS(r0, r0, 0x8u);
L_803C0BA: cyc -= 2; w16(r2 + 54, r0);
L_803C0BC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803C0BE: cyc -= 2; r1 = rd8(r2 + 0);
L_803C0C0: cyc -= 2; r0 = 0x39u; NZ(r0);
L_803C0C2: cyc -= 2; SUBS(r0, 0u, r0);
L_803C0C4: cyc -= 2; r0 &= r1; NZ(r0);
L_803C0C6: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803C0C8: cyc -= 2; r0 |= r1; NZ(r0);
L_803C0CA: cyc -= 2; w8(r2 + 0, r0);
L_803C0CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803C0CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2064(void)
{
    REGS();
    switch (pc) {
    case 0x803C0D0u: goto L_803C0D0;
    case 0x803C0D2u: goto L_803C0D2;
    case 0x803C0D4u: goto L_803C0D4;
    case 0x803C0D6u: goto L_803C0D6;
    case 0x803C0D8u: goto L_803C0D8;
    case 0x803C0DAu: goto L_803C0DA;
    case 0x803C0DCu: goto L_803C0DC;
    case 0x803C0DEu: goto L_803C0DE;
    case 0x803C0E0u: goto L_803C0E0;
    case 0x803C0E2u: goto L_803C0E2;
    case 0x803C0E4u: goto L_803C0E4;
    case 0x803C0E6u: goto L_803C0E6;
    case 0x803C0E8u: goto L_803C0E8;
    default: goto bad;
    }
L_803C0D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C0D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C0D4: cyc -= 2; r1 = 0x80CF6A4u;
L_803C0D6: cyc -= 2; r14 = 0x80010DAu;
L_803C0D8: cyc -= 2; { u32 t = r14 + 524; r14 = 0x803C0DBu; pc = t & ~1u; goto out; }
L_803C0DA: cyc -= 2; r3 = 0x18u; NZ(r3);
L_803C0DC: cyc -= 2; SUBS(r3, 0u, r3);
L_803C0DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C0E0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803C0E2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803C0E4: cyc -= 2; r14 = 0x804A0E8u;
L_803C0E6: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x803C0E9u; pc = t & ~1u; goto out; }
L_803C0E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2065(void)
{
    REGS();
    switch (pc) {
    case 0x803C0F0u: goto L_803C0F0;
    case 0x803C0F2u: goto L_803C0F2;
    case 0x803C0F4u: goto L_803C0F4;
    case 0x803C0F6u: goto L_803C0F6;
    case 0x803C0F8u: goto L_803C0F8;
    case 0x803C0FAu: goto L_803C0FA;
    case 0x803C0FCu: goto L_803C0FC;
    case 0x803C0FEu: goto L_803C0FE;
    case 0x803C100u: goto L_803C100;
    default: goto bad;
    }
L_803C0F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803C0F2: cyc -= 2; r2 = 0x80CF6BCu;
L_803C0F4: cyc -= 2; r1 = rd8(r0 + 12);
L_803C0F6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803C0F8: cyc -= 2; ADDS(r1, r1, r2);
L_803C0FA: cyc -= 2; r1 = ldr32(r1 + 0);
L_803C0FC: cyc -= 2; r14 = 0x8000100u;
L_803C0FE: cyc -= 2; { u32 t = r14 + 3644; r14 = 0x803C101u; pc = t & ~1u; goto out; }
L_803C100: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C102u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2066(void)
{
    REGS();
    switch (pc) {
    case 0x803C108u: goto L_803C108;
    case 0x803C10Au: goto L_803C10A;
    case 0x803C10Cu: goto L_803C10C;
    case 0x803C10Eu: goto L_803C10E;
    case 0x803C110u: goto L_803C110;
    case 0x803C112u: goto L_803C112;
    case 0x803C114u: goto L_803C114;
    case 0x803C116u: goto L_803C116;
    case 0x803C118u: goto L_803C118;
    case 0x803C11Au: goto L_803C11A;
    case 0x803C11Cu: goto L_803C11C;
    case 0x803C11Eu: goto L_803C11E;
    case 0x803C120u: goto L_803C120;
    case 0x803C122u: goto L_803C122;
    case 0x803C124u: goto L_803C124;
    case 0x803C126u: goto L_803C126;
    case 0x803C128u: goto L_803C128;
    case 0x803C12Au: goto L_803C12A;
    case 0x803C12Cu: goto L_803C12C;
    case 0x803C12Eu: goto L_803C12E;
    case 0x803C130u: goto L_803C130;
    case 0x803C132u: goto L_803C132;
    case 0x803C134u: goto L_803C134;
    case 0x803C136u: goto L_803C136;
    case 0x803C138u: goto L_803C138;
    case 0x803C13Au: goto L_803C13A;
    case 0x803C13Cu: goto L_803C13C;
    case 0x803C13Eu: goto L_803C13E;
    case 0x803C140u: goto L_803C140;
    case 0x803C142u: goto L_803C142;
    case 0x803C144u: goto L_803C144;
    default: goto bad;
    }
L_803C108: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C10A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C10C: cyc -= 2; ADDS(r0, r0, 0x43u);
L_803C10E: cyc -= 2; r0 = rd8(r0 + 0);
L_803C110: cyc -= 2; CMP(r0, 0x0u);
L_803C112: cyc -= 2; if (fz) goto L_803C11C;
L_803C114: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C116: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_803C118: cyc -= 2; r14 = 0x804A11Cu;
L_803C11A: cyc -= 2; { u32 t = r14 + 1532; r14 = 0x803C11Du; pc = t & ~1u; goto out; }
L_803C11C: cyc -= 2; r1 = 0x80CF6A4u;
L_803C11E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C120: cyc -= 2; r14 = 0x804A124u;
L_803C122: cyc -= 2; { u32 t = r14 + 1576; r14 = 0x803C125u; pc = t & ~1u; goto out; }
L_803C124: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C126: cyc -= 2; ADDS(r0, r0, 0x41u);
L_803C128: cyc -= 2; r1 = rd8(r0 + 0);
L_803C12A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803C12C: cyc -= 2; r0 &= r1; NZ(r0);
L_803C12E: cyc -= 2; CMP(r0, 0x0u);
L_803C130: cyc -= 2; if (fz) goto L_803C144;
L_803C132: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C134: cyc -= 2; r14 = 0x803C138u;
L_803C136: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x803C139u; pc = t & ~1u; goto out; }
L_803C138: cyc -= 2; r1 = ldr32(r4 + 84);
L_803C13A: cyc -= 2; CMP(r1, 0x0u);
L_803C13C: cyc -= 2; if (fz) goto L_803C144;
L_803C13E: cyc -= 2; r0 = rd8(r1 + 15);
L_803C140: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803C142: cyc -= 2; w8(r1 + 15, r0);
L_803C144: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2067(void)
{
    REGS();
    switch (pc) {
    case 0x803C14Cu: goto L_803C14C;
    default: goto bad;
    }
L_803C14C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803C14Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2068(void)
{
    REGS();
    switch (pc) {
    case 0x803C150u: goto L_803C150;
    case 0x803C152u: goto L_803C152;
    case 0x803C154u: goto L_803C154;
    case 0x803C156u: goto L_803C156;
    case 0x803C158u: goto L_803C158;
    case 0x803C15Au: goto L_803C15A;
    case 0x803C15Cu: goto L_803C15C;
    case 0x803C15Eu: goto L_803C15E;
    case 0x803C160u: goto L_803C160;
    case 0x803C162u: goto L_803C162;
    case 0x803C164u: goto L_803C164;
    case 0x803C166u: goto L_803C166;
    case 0x803C168u: goto L_803C168;
    case 0x803C16Au: goto L_803C16A;
    case 0x803C16Cu: goto L_803C16C;
    case 0x803C16Eu: goto L_803C16E;
    case 0x803C170u: goto L_803C170;
    case 0x803C172u: goto L_803C172;
    case 0x803C174u: goto L_803C174;
    case 0x803C176u: goto L_803C176;
    case 0x803C178u: goto L_803C178;
    case 0x803C17Au: goto L_803C17A;
    case 0x803C17Cu: goto L_803C17C;
    case 0x803C17Eu: goto L_803C17E;
    case 0x803C180u: goto L_803C180;
    case 0x803C182u: goto L_803C182;
    case 0x803C184u: goto L_803C184;
    case 0x803C186u: goto L_803C186;
    case 0x803C188u: goto L_803C188;
    case 0x803C18Au: goto L_803C18A;
    case 0x803C18Cu: goto L_803C18C;
    case 0x803C18Eu: goto L_803C18E;
    case 0x803C190u: goto L_803C190;
    case 0x803C192u: goto L_803C192;
    case 0x803C194u: goto L_803C194;
    case 0x803C196u: goto L_803C196;
    case 0x803C198u: goto L_803C198;
    case 0x803C19Au: goto L_803C19A;
    case 0x803C19Cu: goto L_803C19C;
    case 0x803C19Eu: goto L_803C19E;
    case 0x803C1A0u: goto L_803C1A0;
    case 0x803C1A2u: goto L_803C1A2;
    default: goto bad;
    }
L_803C150: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C152: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C154: cyc -= 2; r14 = 0x804A158u;
L_803C156: cyc -= 2; { u32 t = r14 + 740; r14 = 0x803C159u; pc = t & ~1u; goto out; }
L_803C158: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803C15A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803C15C: cyc -= 2; w8(r4 + 12, r2);
L_803C15E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C160: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_803C162: cyc -= 2; w8(r0 + 0, r1);
L_803C164: cyc -= 2; ADDS(r0, r0, 0x5u);
L_803C166: cyc -= 2; w8(r0 + 0, r1);
L_803C168: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803C16A: cyc -= 2; w8(r0 + 0, r1);
L_803C16C: cyc -= 2; SUBS(r0, r0, 0x2u);
L_803C16E: cyc -= 2; w8(r0 + 0, r1);
L_803C170: cyc -= 2; SUBS(r0, r0, 0x7u);
L_803C172: cyc -= 2; w8(r0 + 0, r1);
L_803C174: cyc -= 2; ADDS(r0, r0, 0x8u);
L_803C176: cyc -= 2; w8(r0 + 0, r2);
L_803C178: cyc -= 2; r0 = rd8(r4 + 14);
L_803C17A: cyc -= 2; CMP(r0, 0x0u);
L_803C17C: cyc -= 2; if (fz) goto L_803C198;
L_803C17E: cyc -= 2; r1 = rd8(r4 + 11);
L_803C180: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803C182: cyc -= 2; w8(r4 + 20, r0);
L_803C184: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803C186: cyc -= 2; w8(r4 + 14, r0);
L_803C188: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803C18A: cyc -= 2; w16(r4 + 36, r0);
L_803C18C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_803C18E: cyc -= 2; w8(r4 + 21, r1);
L_803C190: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C192: cyc -= 2; r14 = 0x803C196u;
L_803C194: cyc -= 2; { u32 t = r14 + 1130; r14 = 0x803C197u; pc = t & ~1u; goto out; }
L_803C196: cyc -= 2; goto L_803C1A2;
L_803C198: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803C19A: cyc -= 2; w8(r4 + 20, r0);
L_803C19C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C19E: cyc -= 2; r14 = 0x803C1A2u;
L_803C1A0: cyc -= 2; { u32 t = r14 + 638; r14 = 0x803C1A3u; pc = t & ~1u; goto out; }
L_803C1A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C1A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2069(void)
{
    REGS();
    switch (pc) {
    case 0x803C1A4u: goto L_803C1A4;
    case 0x803C1A6u: goto L_803C1A6;
    case 0x803C1A8u: goto L_803C1A8;
    case 0x803C1AAu: goto L_803C1AA;
    case 0x803C1ACu: goto L_803C1AC;
    case 0x803C1AEu: goto L_803C1AE;
    case 0x803C1B0u: goto L_803C1B0;
    case 0x803C1B2u: goto L_803C1B2;
    case 0x803C1B4u: goto L_803C1B4;
    case 0x803C1B6u: goto L_803C1B6;
    case 0x803C1B8u: goto L_803C1B8;
    case 0x803C1BAu: goto L_803C1BA;
    case 0x803C1BCu: goto L_803C1BC;
    case 0x803C1BEu: goto L_803C1BE;
    case 0x803C1C0u: goto L_803C1C0;
    case 0x803C1C2u: goto L_803C1C2;
    case 0x803C1C4u: goto L_803C1C4;
    case 0x803C1C6u: goto L_803C1C6;
    case 0x803C1C8u: goto L_803C1C8;
    case 0x803C1CAu: goto L_803C1CA;
    case 0x803C1CCu: goto L_803C1CC;
    case 0x803C1CEu: goto L_803C1CE;
    case 0x803C1D0u: goto L_803C1D0;
    case 0x803C1D2u: goto L_803C1D2;
    case 0x803C1D4u: goto L_803C1D4;
    case 0x803C1D6u: goto L_803C1D6;
    case 0x803C1D8u: goto L_803C1D8;
    case 0x803C1DAu: goto L_803C1DA;
    case 0x803C1DCu: goto L_803C1DC;
    case 0x803C1DEu: goto L_803C1DE;
    case 0x803C1E0u: goto L_803C1E0;
    case 0x803C1E2u: goto L_803C1E2;
    case 0x803C1E4u: goto L_803C1E4;
    case 0x803C1E6u: goto L_803C1E6;
    case 0x803C1E8u: goto L_803C1E8;
    case 0x803C1EAu: goto L_803C1EA;
    case 0x803C1ECu: goto L_803C1EC;
    case 0x803C1EEu: goto L_803C1EE;
    case 0x803C1F0u: goto L_803C1F0;
    case 0x803C1F2u: goto L_803C1F2;
    case 0x803C1F4u: goto L_803C1F4;
    case 0x803C1F6u: goto L_803C1F6;
    case 0x803C1F8u: goto L_803C1F8;
    case 0x803C1FAu: goto L_803C1FA;
    case 0x803C1FCu: goto L_803C1FC;
    case 0x803C1FEu: goto L_803C1FE;
    case 0x803C200u: goto L_803C200;
    case 0x803C202u: goto L_803C202;
    case 0x803C204u: goto L_803C204;
    case 0x803C206u: goto L_803C206;
    case 0x803C208u: goto L_803C208;
    case 0x803C20Au: goto L_803C20A;
    case 0x803C20Cu: goto L_803C20C;
    case 0x803C20Eu: goto L_803C20E;
    case 0x803C210u: goto L_803C210;
    case 0x803C212u: goto L_803C212;
    case 0x803C214u: goto L_803C214;
    case 0x803C216u: goto L_803C216;
    case 0x803C218u: goto L_803C218;
    case 0x803C21Au: goto L_803C21A;
    case 0x803C21Cu: goto L_803C21C;
    case 0x803C21Eu: goto L_803C21E;
    case 0x803C220u: goto L_803C220;
    case 0x803C222u: goto L_803C222;
    case 0x803C224u: goto L_803C224;
    case 0x803C226u: goto L_803C226;
    case 0x803C228u: goto L_803C228;
    case 0x803C22Au: goto L_803C22A;
    case 0x803C22Cu: goto L_803C22C;
    case 0x803C22Eu: goto L_803C22E;
    case 0x803C230u: goto L_803C230;
    case 0x803C232u: goto L_803C232;
    case 0x803C234u: goto L_803C234;
    case 0x803C236u: goto L_803C236;
    case 0x803C238u: goto L_803C238;
    case 0x803C23Au: goto L_803C23A;
    case 0x803C23Cu: goto L_803C23C;
    case 0x803C23Eu: goto L_803C23E;
    case 0x803C240u: goto L_803C240;
    case 0x803C242u: goto L_803C242;
    case 0x803C244u: goto L_803C244;
    case 0x803C246u: goto L_803C246;
    case 0x803C248u: goto L_803C248;
    default: goto bad;
    }
L_803C1A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C1A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C1A8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803C1AA: cyc -= 2; ADDS(r1, r1, 0x81u);
L_803C1AC: cyc -= 2; r0 = rd8(r1 + 0);
L_803C1AE: cyc -= 2; CMP(r0, 0x0u);
L_803C1B0: cyc -= 2; if (fz) goto L_803C1B6;
L_803C1B2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803C1B4: cyc -= 2; w8(r1 + 0, r0);
L_803C1B6: cyc -= 2; r0 = rd8(r4 + 14);
L_803C1B8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803C1BA: cyc -= 2; w8(r4 + 14, r0);
L_803C1BC: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_803C1BE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803C1C0: cyc -= 2; CMP(r0, 0x0u);
L_803C1C2: cyc -= 2; if (!fz) goto L_803C202;
L_803C1C4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803C1C6: cyc -= 2; ADDS(r1, r1, 0x80u);
L_803C1C8: cyc -= 2; r0 = rd8(r1 + 0);
L_803C1CA: cyc -= 2; ADDS(r2, r0, 0x1u);
L_803C1CC: cyc -= 2; w8(r1 + 0, r2);
L_803C1CE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803C1D0: cyc -= 2; r0 &= r3; NZ(r0);
L_803C1D2: cyc -= 2; CMP(r0, 0xFu);
L_803C1D4: cyc -= 2; if (!fc || fz) goto L_803C1DE;
L_803C1D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C1D8: cyc -= 2; r14 = 0x803C1DCu;
L_803C1DA: cyc -= 2; { u32 t = r14 + 856; r14 = 0x803C1DDu; pc = t & ~1u; goto out; }
L_803C1DC: cyc -= 2; goto L_803C242;
L_803C1DE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803C1E0: cyc -= 2; r2 &= r0; NZ(r2);
L_803C1E2: cyc -= 2; CMP(r2, 0x0u);
L_803C1E4: cyc -= 2; if (!fz) goto L_803C1FA;
L_803C1E6: cyc -= 2; r14 = 0x80001EAu;
L_803C1E8: cyc -= 2; { u32 t = r14 + 3246; r14 = 0x803C1EBu; pc = t & ~1u; goto out; }
L_803C1EA: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803C1EC: cyc -= 2; r1 &= r0; NZ(r1);
L_803C1EE: cyc -= 2; CMP(r1, 0x0u);
L_803C1F0: cyc -= 2; if (fz) goto L_803C1FA;
L_803C1F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C1F4: cyc -= 2; r14 = 0x803C1F8u;
L_803C1F6: cyc -= 2; { u32 t = r14 + 924; r14 = 0x803C1F9u; pc = t & ~1u; goto out; }
L_803C1F8: cyc -= 2; goto L_803C242;
L_803C1FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C1FC: cyc -= 2; r14 = 0x803C200u;
L_803C1FE: cyc -= 2; { u32 t = r14 + 544; r14 = 0x803C201u; pc = t & ~1u; goto out; }
L_803C200: cyc -= 2; goto L_803C242;
L_803C202: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C204: cyc -= 2; r14 = 0x803C208u;
L_803C206: cyc -= 2; { u32 t = r14 + 1120; r14 = 0x803C209u; pc = t & ~1u; goto out; }
L_803C208: cyc -= 2; CMP(r0, 0x0u);
L_803C20A: cyc -= 2; if (fz) goto L_803C232;
L_803C20C: cyc -= 2; r1 = ldr16(r4 + 42);
L_803C20E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C210: cyc -= 2; r14 = 0x8004214u;
L_803C212: cyc -= 2; { u32 t = r14 + 2; r14 = 0x803C215u; pc = t & ~1u; goto out; }
L_803C214: cyc -= 2; r0 = rd8(r4 + 21);
L_803C216: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803C218: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803C21A: cyc -= 2; r0 &= r1; NZ(r0);
L_803C21C: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_803C21E: cyc -= 2; w8(r4 + 20, r0);
L_803C220: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803C222: cyc -= 2; ADDS(r1, r1, 0x83u);
L_803C224: cyc -= 2; r0 = rd8(r1 + 0);
L_803C226: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803C228: cyc -= 2; w8(r1 + 0, r0);
L_803C22A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C22C: cyc -= 2; r14 = 0x803C230u;
L_803C22E: cyc -= 2; { u32 t = r14 + 976; r14 = 0x803C231u; pc = t & ~1u; goto out; }
L_803C230: cyc -= 2; goto L_803C242;
L_803C232: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C234: cyc -= 2; r14 = 0x803C238u;
L_803C236: cyc -= 2; { u32 t = r14 + 672; r14 = 0x803C239u; pc = t & ~1u; goto out; }
L_803C238: cyc -= 2; CMP(r0, 0x0u);
L_803C23A: cyc -= 2; if (fz) goto L_803C242;
L_803C23C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C23E: cyc -= 2; r14 = 0x803C242u;
L_803C240: cyc -= 2; { u32 t = r14 + 798; r14 = 0x803C243u; pc = t & ~1u; goto out; }
L_803C242: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C244: cyc -= 2; r14 = 0x803C248u;
L_803C246: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x803C249u; pc = t & ~1u; goto out; }
L_803C248: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C24Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2070(void)
{
    REGS();
    switch (pc) {
    case 0x803C24Cu: goto L_803C24C;
    case 0x803C24Eu: goto L_803C24E;
    case 0x803C250u: goto L_803C250;
    case 0x803C252u: goto L_803C252;
    case 0x803C254u: goto L_803C254;
    case 0x803C256u: goto L_803C256;
    case 0x803C258u: goto L_803C258;
    case 0x803C25Au: goto L_803C25A;
    case 0x803C25Cu: goto L_803C25C;
    case 0x803C25Eu: goto L_803C25E;
    case 0x803C260u: goto L_803C260;
    case 0x803C262u: goto L_803C262;
    case 0x803C264u: goto L_803C264;
    case 0x803C266u: goto L_803C266;
    case 0x803C268u: goto L_803C268;
    case 0x803C26Au: goto L_803C26A;
    case 0x803C26Cu: goto L_803C26C;
    case 0x803C26Eu: goto L_803C26E;
    case 0x803C270u: goto L_803C270;
    case 0x803C272u: goto L_803C272;
    case 0x803C274u: goto L_803C274;
    case 0x803C276u: goto L_803C276;
    case 0x803C278u: goto L_803C278;
    case 0x803C27Au: goto L_803C27A;
    case 0x803C27Cu: goto L_803C27C;
    case 0x803C27Eu: goto L_803C27E;
    case 0x803C280u: goto L_803C280;
    case 0x803C282u: goto L_803C282;
    case 0x803C284u: goto L_803C284;
    case 0x803C286u: goto L_803C286;
    case 0x803C288u: goto L_803C288;
    case 0x803C28Au: goto L_803C28A;
    case 0x803C28Cu: goto L_803C28C;
    case 0x803C28Eu: goto L_803C28E;
    case 0x803C290u: goto L_803C290;
    case 0x803C292u: goto L_803C292;
    case 0x803C294u: goto L_803C294;
    case 0x803C296u: goto L_803C296;
    case 0x803C298u: goto L_803C298;
    case 0x803C29Au: goto L_803C29A;
    case 0x803C29Cu: goto L_803C29C;
    case 0x803C29Eu: goto L_803C29E;
    case 0x803C2A0u: goto L_803C2A0;
    case 0x803C2A2u: goto L_803C2A2;
    case 0x803C2A4u: goto L_803C2A4;
    case 0x803C2A6u: goto L_803C2A6;
    case 0x803C2A8u: goto L_803C2A8;
    case 0x803C2AAu: goto L_803C2AA;
    case 0x803C2ACu: goto L_803C2AC;
    case 0x803C2AEu: goto L_803C2AE;
    case 0x803C2B0u: goto L_803C2B0;
    default: goto bad;
    }
L_803C24C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C24E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C250: cyc -= 2; r0 = rd8(r4 + 14);
L_803C252: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803C254: cyc -= 2; w8(r4 + 14, r0);
L_803C256: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803C258: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_803C25A: cyc -= 2; CMP(r1, 0x0u);
L_803C25C: cyc -= 2; if (!fz) goto L_803C278;
L_803C25E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803C260: cyc -= 2; w8(r4 + 12, r0);
L_803C262: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C264: cyc -= 2; ADDS(r0, r0, 0x82u);
L_803C266: cyc -= 2; w8(r0 + 0, r1);
L_803C268: cyc -= 2; SUBS(r0, r0, 0x2u);
L_803C26A: cyc -= 2; w8(r0 + 0, r1);
L_803C26C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803C26E: cyc -= 2; w8(r4 + 20, r0);
L_803C270: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C272: cyc -= 2; r14 = 0x803C276u;
L_803C274: cyc -= 2; { u32 t = r14 + 426; r14 = 0x803C277u; pc = t & ~1u; goto out; }
L_803C276: cyc -= 2; goto L_803C28E;
L_803C278: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C27A: cyc -= 2; r14 = 0x803C27Eu;
L_803C27C: cyc -= 2; { u32 t = r14 + 602; r14 = 0x803C27Fu; pc = t & ~1u; goto out; }
L_803C27E: cyc -= 2; CMP(r0, 0x0u);
L_803C280: cyc -= 2; if (fz) goto L_803C28E;
L_803C282: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803C284: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_803C286: cyc -= 2; r0 = rd8(r2 + 0);
L_803C288: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803C28A: cyc -= 2; r0 |= r1; NZ(r0);
L_803C28C: cyc -= 2; w8(r2 + 0, r0);
L_803C28E: cyc -= 2; r0 = rd8(r4 + 15);
L_803C290: cyc -= 2; CMP(r0, 0xBu);
L_803C292: cyc -= 2; if (!fc || fz) goto L_803C2A6;
L_803C294: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C296: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_803C298: cyc -= 2; r0 = rd8(r0 + 0);
L_803C29A: cyc -= 2; CMP(r0, 0x0u);
L_803C29C: cyc -= 2; if (fz) goto L_803C2AA;
L_803C29E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C2A0: cyc -= 2; r14 = 0x803C2A4u;
L_803C2A2: cyc -= 2; { u32 t = r14 + 700; r14 = 0x803C2A5u; pc = t & ~1u; goto out; }
L_803C2A4: cyc -= 2; goto L_803C2AA;
L_803C2A6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803C2A8: cyc -= 2; w8(r4 + 15, r0);
L_803C2AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C2AC: cyc -= 2; r14 = 0x803C2B0u;
L_803C2AE: cyc -= 2; { u32 t = r14 + 924; r14 = 0x803C2B1u; pc = t & ~1u; goto out; }
L_803C2B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C2B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2071(void)
{
    REGS();
    switch (pc) {
    case 0x803C2B4u: goto L_803C2B4;
    case 0x803C2B6u: goto L_803C2B6;
    case 0x803C2B8u: goto L_803C2B8;
    case 0x803C2BAu: goto L_803C2BA;
    case 0x803C2BCu: goto L_803C2BC;
    case 0x803C2BEu: goto L_803C2BE;
    case 0x803C2C0u: goto L_803C2C0;
    case 0x803C2C2u: goto L_803C2C2;
    case 0x803C2C4u: goto L_803C2C4;
    case 0x803C2C6u: goto L_803C2C6;
    case 0x803C2C8u: goto L_803C2C8;
    case 0x803C2CAu: goto L_803C2CA;
    case 0x803C2CCu: goto L_803C2CC;
    case 0x803C2CEu: goto L_803C2CE;
    case 0x803C2D0u: goto L_803C2D0;
    case 0x803C2D2u: goto L_803C2D2;
    case 0x803C2D4u: goto L_803C2D4;
    case 0x803C2D6u: goto L_803C2D6;
    case 0x803C2D8u: goto L_803C2D8;
    default: goto bad;
    }
L_803C2B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C2B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C2B8: cyc -= 2; r0 = rd8(r4 + 14);
L_803C2BA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803C2BC: cyc -= 2; w8(r4 + 14, r0);
L_803C2BE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803C2C0: cyc -= 2; CMP(r0, 0x0u);
L_803C2C2: cyc -= 2; if (!fz) { pc = 0x803C368u; goto out; }
L_803C2C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C2C6: cyc -= 2; ADDS(r0, r0, 0x82u);
L_803C2C8: cyc -= 2; r1 = rd8(r0 + 0);
L_803C2CA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803C2CC: cyc -= 2; CMP(r1, 0x5u);
L_803C2CE: cyc -= 2; if (fc && !fz) { pc = 0x803C338u; goto out; }
L_803C2D0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803C2D2: cyc -= 2; r1 = 0x803C2E0u;
L_803C2D4: cyc -= 2; ADDS(r0, r0, r1);
L_803C2D6: cyc -= 2; r0 = ldr32(r0 + 0);
L_803C2D8: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803C2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2072(void)
{
    REGS();
    switch (pc) {
    case 0x803C2F8u: goto L_803C2F8;
    case 0x803C2FAu: goto L_803C2FA;
    case 0x803C2FCu: goto L_803C2FC;
    case 0x803C2FEu: goto L_803C2FE;
    case 0x803C300u: goto L_803C300;
    case 0x803C302u: goto L_803C302;
    case 0x803C304u: goto L_803C304;
    case 0x803C306u: goto L_803C306;
    case 0x803C308u: goto L_803C308;
    case 0x803C30Au: goto L_803C30A;
    case 0x803C30Cu: goto L_803C30C;
    case 0x803C30Eu: goto L_803C30E;
    case 0x803C310u: goto L_803C310;
    case 0x803C312u: goto L_803C312;
    case 0x803C314u: goto L_803C314;
    case 0x803C316u: goto L_803C316;
    case 0x803C318u: goto L_803C318;
    case 0x803C31Au: goto L_803C31A;
    case 0x803C31Cu: goto L_803C31C;
    case 0x803C31Eu: goto L_803C31E;
    case 0x803C320u: goto L_803C320;
    case 0x803C322u: goto L_803C322;
    case 0x803C324u: goto L_803C324;
    case 0x803C326u: goto L_803C326;
    case 0x803C328u: goto L_803C328;
    case 0x803C32Au: goto L_803C32A;
    case 0x803C32Cu: goto L_803C32C;
    case 0x803C32Eu: goto L_803C32E;
    case 0x803C330u: goto L_803C330;
    case 0x803C332u: goto L_803C332;
    case 0x803C334u: goto L_803C334;
    case 0x803C336u: goto L_803C336;
    case 0x803C338u: goto L_803C338;
    case 0x803C33Au: goto L_803C33A;
    case 0x803C33Cu: goto L_803C33C;
    case 0x803C33Eu: goto L_803C33E;
    case 0x803C340u: goto L_803C340;
    case 0x803C342u: goto L_803C342;
    case 0x803C344u: goto L_803C344;
    case 0x803C346u: goto L_803C346;
    case 0x803C348u: goto L_803C348;
    case 0x803C34Au: goto L_803C34A;
    case 0x803C34Cu: goto L_803C34C;
    case 0x803C34Eu: goto L_803C34E;
    case 0x803C350u: goto L_803C350;
    case 0x803C352u: goto L_803C352;
    case 0x803C354u: goto L_803C354;
    case 0x803C356u: goto L_803C356;
    case 0x803C358u: goto L_803C358;
    case 0x803C35Au: goto L_803C35A;
    case 0x803C35Cu: goto L_803C35C;
    case 0x803C35Eu: goto L_803C35E;
    case 0x803C360u: goto L_803C360;
    case 0x803C362u: goto L_803C362;
    case 0x803C364u: goto L_803C364;
    case 0x803C366u: goto L_803C366;
    case 0x803C368u: goto L_803C368;
    case 0x803C36Au: goto L_803C36A;
    case 0x803C36Cu: goto L_803C36C;
    case 0x803C36Eu: goto L_803C36E;
    default: goto bad;
    }
L_803C2F8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803C2FA: cyc -= 2; w8(r4 + 12, r0);
L_803C2FC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803C2FE: cyc -= 2; w16(r4 + 36, r0);
L_803C300: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C302: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803C304: cyc -= 2; r14 = 0x8049308u;
L_803C306: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x803C309u; pc = t & ~1u; goto out; }
L_803C308: cyc -= 2; w8(r4 + 21, r0);
L_803C30A: cyc -= 2; goto L_803C352;
L_803C30C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803C30E: cyc -= 2; w8(r4 + 12, r0);
L_803C310: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803C312: cyc -= 2; w16(r4 + 36, r0);
L_803C314: cyc -= 2; goto L_803C352;
L_803C316: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803C318: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803C31A: cyc -= 2; w8(r4 + 12, r0);
L_803C31C: cyc -= 2; w16(r4 + 36, r1);
L_803C31E: cyc -= 2; r14 = 0x8000322u;
L_803C320: cyc -= 2; { u32 t = r14 + 2934; r14 = 0x803C323u; pc = t & ~1u; goto out; }
L_803C322: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803C324: cyc -= 2; r0 &= r1; NZ(r0);
L_803C326: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803C328: cyc -= 2; ADDS(r1, r1, r0);
L_803C32A: cyc -= 2; ADDS(r1, r1, 0x40u);
L_803C32C: cyc -= 2; goto L_803C350;
L_803C32E: cyc -= 2; r0 = rd8(r4 + 21);
L_803C330: cyc -= 2; ADDS(r0, r0, 0x10u);
L_803C332: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803C334: cyc -= 2; r0 &= r1; NZ(r0);
L_803C336: cyc -= 2; w8(r4 + 21, r0);
L_803C338: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803C33A: cyc -= 2; w8(r4 + 12, r0);
L_803C33C: cyc -= 2; w8(r2 + 0, r0);
L_803C33E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803C340: cyc -= 2; w16(r4 + 36, r0);
L_803C342: cyc -= 2; r14 = 0x8000346u;
L_803C344: cyc -= 2; { u32 t = r14 + 2898; r14 = 0x803C347u; pc = t & ~1u; goto out; }
L_803C346: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803C348: cyc -= 2; r0 &= r1; NZ(r0);
L_803C34A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803C34C: cyc -= 2; ADDS(r1, r1, r0);
L_803C34E: cyc -= 2; ADDS(r1, r1, 0x22u);
L_803C350: cyc -= 2; w8(r4 + 14, r1);
L_803C352: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803C354: cyc -= 2; w8(r4 + 15, r0);
L_803C356: cyc -= 2; r0 = rd8(r4 + 21);
L_803C358: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803C35A: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803C35C: cyc -= 2; r0 &= r1; NZ(r0);
L_803C35E: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_803C360: cyc -= 2; w8(r4 + 20, r0);
L_803C362: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C364: cyc -= 2; r14 = 0x803C368u;
L_803C366: cyc -= 2; { u32 t = r14 + 664; r14 = 0x803C369u; pc = t & ~1u; goto out; }
L_803C368: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C36A: cyc -= 2; r14 = 0x803C36Eu;
L_803C36C: cyc -= 2; { u32 t = r14 + 734; r14 = 0x803C36Fu; pc = t & ~1u; goto out; }
L_803C36E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C370u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2073(void)
{
    REGS();
    switch (pc) {
    case 0x803C370u: goto L_803C370;
    case 0x803C372u: goto L_803C372;
    case 0x803C374u: goto L_803C374;
    case 0x803C376u: goto L_803C376;
    case 0x803C378u: goto L_803C378;
    case 0x803C37Au: goto L_803C37A;
    case 0x803C37Cu: goto L_803C37C;
    case 0x803C37Eu: goto L_803C37E;
    case 0x803C380u: goto L_803C380;
    case 0x803C382u: goto L_803C382;
    case 0x803C384u: goto L_803C384;
    case 0x803C386u: goto L_803C386;
    case 0x803C388u: goto L_803C388;
    case 0x803C38Au: goto L_803C38A;
    case 0x803C38Cu: goto L_803C38C;
    case 0x803C38Eu: goto L_803C38E;
    case 0x803C390u: goto L_803C390;
    case 0x803C392u: goto L_803C392;
    case 0x803C394u: goto L_803C394;
    case 0x803C396u: goto L_803C396;
    case 0x803C398u: goto L_803C398;
    case 0x803C39Au: goto L_803C39A;
    case 0x803C39Cu: goto L_803C39C;
    case 0x803C39Eu: goto L_803C39E;
    case 0x803C3A0u: goto L_803C3A0;
    case 0x803C3A2u: goto L_803C3A2;
    case 0x803C3A4u: goto L_803C3A4;
    case 0x803C3A6u: goto L_803C3A6;
    case 0x803C3A8u: goto L_803C3A8;
    case 0x803C3AAu: goto L_803C3AA;
    case 0x803C3ACu: goto L_803C3AC;
    case 0x803C3AEu: goto L_803C3AE;
    case 0x803C3B0u: goto L_803C3B0;
    case 0x803C3B2u: goto L_803C3B2;
    case 0x803C3B4u: goto L_803C3B4;
    case 0x803C3B6u: goto L_803C3B6;
    case 0x803C3B8u: goto L_803C3B8;
    case 0x803C3BAu: goto L_803C3BA;
    case 0x803C3BCu: goto L_803C3BC;
    case 0x803C3BEu: goto L_803C3BE;
    case 0x803C3C0u: goto L_803C3C0;
    case 0x803C3C2u: goto L_803C3C2;
    case 0x803C3C4u: goto L_803C3C4;
    case 0x803C3C6u: goto L_803C3C6;
    case 0x803C3C8u: goto L_803C3C8;
    case 0x803C3CAu: goto L_803C3CA;
    case 0x803C3CCu: goto L_803C3CC;
    case 0x803C3CEu: goto L_803C3CE;
    case 0x803C3D0u: goto L_803C3D0;
    case 0x803C3D2u: goto L_803C3D2;
    case 0x803C3D4u: goto L_803C3D4;
    case 0x803C3D6u: goto L_803C3D6;
    case 0x803C3D8u: goto L_803C3D8;
    case 0x803C3DAu: goto L_803C3DA;
    case 0x803C3DCu: goto L_803C3DC;
    case 0x803C3DEu: goto L_803C3DE;
    case 0x803C3E0u: goto L_803C3E0;
    case 0x803C3E2u: goto L_803C3E2;
    case 0x803C3E4u: goto L_803C3E4;
    case 0x803C3E6u: goto L_803C3E6;
    case 0x803C3E8u: goto L_803C3E8;
    case 0x803C3EAu: goto L_803C3EA;
    case 0x803C3ECu: goto L_803C3EC;
    case 0x803C3EEu: goto L_803C3EE;
    case 0x803C3F0u: goto L_803C3F0;
    case 0x803C3F2u: goto L_803C3F2;
    case 0x803C3F4u: goto L_803C3F4;
    case 0x803C3F6u: goto L_803C3F6;
    case 0x803C3F8u: goto L_803C3F8;
    case 0x803C3FAu: goto L_803C3FA;
    case 0x803C3FCu: goto L_803C3FC;
    case 0x803C3FEu: goto L_803C3FE;
    case 0x803C400u: goto L_803C400;
    case 0x803C402u: goto L_803C402;
    case 0x803C404u: goto L_803C404;
    case 0x803C406u: goto L_803C406;
    case 0x803C408u: goto L_803C408;
    case 0x803C40Au: goto L_803C40A;
    case 0x803C40Cu: goto L_803C40C;
    case 0x803C40Eu: goto L_803C40E;
    case 0x803C410u: goto L_803C410;
    case 0x803C412u: goto L_803C412;
    case 0x803C414u: goto L_803C414;
    case 0x803C416u: goto L_803C416;
    case 0x803C418u: goto L_803C418;
    case 0x803C41Au: goto L_803C41A;
    case 0x803C41Cu: goto L_803C41C;
    default: goto bad;
    }
L_803C370: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803C372: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C374: cyc -= 2; r0 = rd8(r4 + 15);
L_803C376: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803C378: cyc -= 2; CMP(r1, 0x0u);
L_803C37A: cyc -= 2; if (fz) goto L_803C3C8;
L_803C37C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803C37E: cyc -= 2; w8(r4 + 15, r0);
L_803C380: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_803C382: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803C384: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_803C386: cyc -= 2; CMP(r5, 0x0u);
L_803C388: cyc -= 2; if (!fz) goto L_803C41C;
L_803C38A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C38C: cyc -= 2; ADDS(r0, r0, 0x82u);
L_803C38E: cyc -= 2; r0 = rd8(r0 + 0);
L_803C390: cyc -= 2; CMP(r0, 0x3u);
L_803C392: cyc -= 2; if (!fz) goto L_803C3C0;
L_803C394: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803C396: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803C398: cyc -= 2; r0 = rd8(r1 + 0);
L_803C39A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803C39C: cyc -= 2; w8(r1 + 0, r0);
L_803C39E: cyc -= 2; r0 &= r2; NZ(r0);
L_803C3A0: cyc -= 2; CMP(r0, 0x2u);
L_803C3A2: cyc -= 2; if (fc && !fz) goto L_803C3C0;
L_803C3A4: cyc -= 2; r14 = 0x80003A8u;
L_803C3A6: cyc -= 2; { u32 t = r14 + 2800; r14 = 0x803C3A9u; pc = t & ~1u; goto out; }
L_803C3A8: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_803C3AA: cyc -= 2; r1 &= r0; NZ(r1);
L_803C3AC: cyc -= 2; CMP(r1, 0x0u);
L_803C3AE: cyc -= 2; if (fz) goto L_803C3C0;
L_803C3B0: cyc -= 2; w8(r4 + 14, r5);
L_803C3B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C3B4: cyc -= 2; r14 = 0x803C3B8u;
L_803C3B6: cyc -= 2; { u32 t = r14 + 584; r14 = 0x803C3B9u; pc = t & ~1u; goto out; }
L_803C3B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C3BA: cyc -= 2; r14 = 0x803C3BEu;
L_803C3BC: cyc -= 2; { u32 t = r14 + 654; r14 = 0x803C3BFu; pc = t & ~1u; goto out; }
L_803C3BE: cyc -= 2; goto L_803C41C;
L_803C3C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C3C2: cyc -= 2; r14 = 0x803C3C6u;
L_803C3C4: cyc -= 2; { u32 t = r14 + 478; r14 = 0x803C3C7u; pc = t & ~1u; goto out; }
L_803C3C6: cyc -= 2; goto L_803C41C;
L_803C3C8: cyc -= 2; r0 = rd8(r4 + 14);
L_803C3CA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803C3CC: cyc -= 2; w8(r4 + 14, r0);
L_803C3CE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803C3D0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803C3D2: cyc -= 2; CMP(r0, 0x1u);
L_803C3D4: cyc -= 2; if (fz) goto L_803C3DC;
L_803C3D6: cyc -= 2; CMP(r0, 0x18u);
L_803C3D8: cyc -= 2; if (fz) goto L_803C404;
L_803C3DA: cyc -= 2; goto L_803C40A;
L_803C3DC: cyc -= 2; r2 = rd8(r4 + 20);
L_803C3DE: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803C3E0: cyc -= 2; w8(r4 + 21, r0);
L_803C3E2: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_803C3E4: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v >> 25; NZ(r2); }
L_803C3E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C3E8: cyc -= 2; r1 = 0xDu; NZ(r1);
L_803C3EA: cyc -= 2; r14 = 0x804A3EEu;
L_803C3EC: cyc -= 2; { u32 t = r14 + 698; r14 = 0x803C3EFu; pc = t & ~1u; goto out; }
L_803C3EE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803C3F0: cyc -= 2; CMP(r2, 0x0u);
L_803C3F2: cyc -= 2; if (fz) goto L_803C40A;
L_803C3F4: cyc -= 2; w32(r4 + 84, r2);
L_803C3F6: cyc -= 2; r0 = rd8(r4 + 21);
L_803C3F8: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803C3FA: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803C3FC: cyc -= 2; r0 &= r1; NZ(r0);
L_803C3FE: cyc -= 2; w8(r2 + 21, r0);
L_803C400: cyc -= 2; w32(r2 + 80, r4);
L_803C402: cyc -= 2; goto L_803C40A;
L_803C404: cyc -= 2; w8(r4 + 14, r1);
L_803C406: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803C408: cyc -= 2; w8(r4 + 15, r0);
L_803C40A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C40C: cyc -= 2; r14 = 0x803C410u;
L_803C40E: cyc -= 2; { u32 t = r14 + 572; r14 = 0x803C411u; pc = t & ~1u; goto out; }
L_803C410: cyc -= 2; r0 = ldr32(r4 + 84);
L_803C412: cyc -= 2; CMP(r0, 0x0u);
L_803C414: cyc -= 2; if (fz) goto L_803C41C;
L_803C416: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C418: cyc -= 2; r14 = 0x803C41Cu;
L_803C41A: cyc -= 2; { u32 t = r14 + 616; r14 = 0x803C41Du; pc = t & ~1u; goto out; }
L_803C41C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C41Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2074(void)
{
    REGS();
    switch (pc) {
    case 0x803C420u: goto L_803C420;
    case 0x803C422u: goto L_803C422;
    case 0x803C424u: goto L_803C424;
    case 0x803C426u: goto L_803C426;
    case 0x803C428u: goto L_803C428;
    case 0x803C42Au: goto L_803C42A;
    case 0x803C42Cu: goto L_803C42C;
    case 0x803C42Eu: goto L_803C42E;
    case 0x803C430u: goto L_803C430;
    case 0x803C432u: goto L_803C432;
    case 0x803C434u: goto L_803C434;
    case 0x803C436u: goto L_803C436;
    case 0x803C438u: goto L_803C438;
    case 0x803C43Au: goto L_803C43A;
    case 0x803C43Cu: goto L_803C43C;
    case 0x803C43Eu: goto L_803C43E;
    case 0x803C440u: goto L_803C440;
    case 0x803C442u: goto L_803C442;
    case 0x803C444u: goto L_803C444;
    case 0x803C446u: goto L_803C446;
    case 0x803C448u: goto L_803C448;
    case 0x803C44Au: goto L_803C44A;
    case 0x803C44Cu: goto L_803C44C;
    case 0x803C44Eu: goto L_803C44E;
    case 0x803C450u: goto L_803C450;
    case 0x803C452u: goto L_803C452;
    case 0x803C454u: goto L_803C454;
    case 0x803C456u: goto L_803C456;
    case 0x803C458u: goto L_803C458;
    case 0x803C45Au: goto L_803C45A;
    case 0x803C45Cu: goto L_803C45C;
    default: goto bad;
    }
L_803C420: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_803C422: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803C424: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803C426: cyc -= 2; w8(r5 + 15, r1);
L_803C428: cyc -= 2; ADDS(r0, r0, 0x82u);
L_803C42A: cyc -= 2; r0 = rd8(r0 + 0);
L_803C42C: cyc -= 2; CMP(r0, 0x1u);
L_803C42E: cyc -= 2; if (!fz) { pc = 0x803C4BCu; goto out; }
L_803C430: cyc -= 2; r14 = 0x8000434u;
L_803C432: cyc -= 2; { u32 t = r14 + 2660; r14 = 0x803C435u; pc = t & ~1u; goto out; }
L_803C434: cyc -= 2; r1 = 0x80CF6D0u;
L_803C436: cyc -= 2; r7 = 0x7u; NZ(r7);
L_803C438: cyc -= 2; r0 &= r7; NZ(r0);
L_803C43A: cyc -= 2; ADDS(r0, r0, r1);
L_803C43C: cyc -= 2; r0 = rd8(r0 + 0);
L_803C43E: cyc -= 2; w8(r5 + 14, r0);
L_803C440: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803C442: cyc -= 2; w16(r5 + 36, r0);
L_803C444: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803C446: cyc -= 2; r14 = 0x804944Au;
L_803C448: cyc -= 2; { u32 t = r14 + 2162; r14 = 0x803C44Bu; pc = t & ~1u; goto out; }
L_803C44A: cyc -= 2; CMP(r0, 0x0u);
L_803C44C: cyc -= 2; if (fz) { pc = 0x803C464u; goto out; }
L_803C44E: cyc -= 2; r14 = 0x8000452u;
L_803C450: cyc -= 2; { u32 t = r14 + 2630; r14 = 0x803C453u; pc = t & ~1u; goto out; }
L_803C452: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C454: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803C456: cyc -= 2; r4 &= r0; NZ(r4);
L_803C458: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803C45A: cyc -= 2; w8(r5 + 21, r0);
L_803C45C: cyc -= 2; { pc = 0x803C4C6u; goto out; }
    pc = 0x803C45Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2075(void)
{
    REGS();
    switch (pc) {
    case 0x803C464u: goto L_803C464;
    case 0x803C466u: goto L_803C466;
    case 0x803C468u: goto L_803C468;
    case 0x803C46Au: goto L_803C46A;
    case 0x803C46Cu: goto L_803C46C;
    case 0x803C46Eu: goto L_803C46E;
    case 0x803C470u: goto L_803C470;
    case 0x803C472u: goto L_803C472;
    case 0x803C474u: goto L_803C474;
    case 0x803C476u: goto L_803C476;
    case 0x803C478u: goto L_803C478;
    case 0x803C47Au: goto L_803C47A;
    case 0x803C47Cu: goto L_803C47C;
    case 0x803C47Eu: goto L_803C47E;
    case 0x803C480u: goto L_803C480;
    case 0x803C482u: goto L_803C482;
    case 0x803C484u: goto L_803C484;
    case 0x803C486u: goto L_803C486;
    case 0x803C488u: goto L_803C488;
    default: goto bad;
    }
L_803C464: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803C466: cyc -= 2; r14 = 0x804946Au;
L_803C468: cyc -= 2; { u32 t = r14 + 1942; r14 = 0x803C46Bu; pc = t & ~1u; goto out; }
L_803C46A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C46C: cyc -= 2; ADDS(r6, r5, 0x0u);
L_803C46E: cyc -= 2; ADDS(r6, r6, 0x83u);
L_803C470: cyc -= 2; r0 = rd8(r6 + 0);
L_803C472: cyc -= 2; CMP(r0, 0x0u);
L_803C474: cyc -= 2; if (!fz) { pc = 0x803C490u; goto out; }
L_803C476: cyc -= 2; r14 = 0x800047Au;
L_803C478: cyc -= 2; { u32 t = r14 + 2590; r14 = 0x803C47Bu; pc = t & ~1u; goto out; }
L_803C47A: cyc -= 2; r2 = 0x80CF6D8u;
L_803C47C: cyc -= 2; r1 = 0xFu; NZ(r1);
L_803C47E: cyc -= 2; r1 &= r0; NZ(r1);
L_803C480: cyc -= 2; ADDS(r1, r1, r2);
L_803C482: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803C484: cyc -= 2; r0 = ldrsb(r1 + r0);
L_803C486: cyc -= 2; ADDS(r4, r4, r0);
L_803C488: cyc -= 2; { pc = 0x803C4AEu; goto out; }
    pc = 0x803C48Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2076(void)
{
    REGS();
    switch (pc) {
    case 0x803C490u: goto L_803C490;
    case 0x803C492u: goto L_803C492;
    case 0x803C494u: goto L_803C494;
    case 0x803C496u: goto L_803C496;
    case 0x803C498u: goto L_803C498;
    case 0x803C49Au: goto L_803C49A;
    case 0x803C49Cu: goto L_803C49C;
    case 0x803C49Eu: goto L_803C49E;
    case 0x803C4A0u: goto L_803C4A0;
    case 0x803C4A2u: goto L_803C4A2;
    case 0x803C4A4u: goto L_803C4A4;
    case 0x803C4A6u: goto L_803C4A6;
    case 0x803C4A8u: goto L_803C4A8;
    case 0x803C4AAu: goto L_803C4AA;
    case 0x803C4ACu: goto L_803C4AC;
    case 0x803C4AEu: goto L_803C4AE;
    case 0x803C4B0u: goto L_803C4B0;
    case 0x803C4B2u: goto L_803C4B2;
    case 0x803C4B4u: goto L_803C4B4;
    case 0x803C4B6u: goto L_803C4B6;
    default: goto bad;
    }
L_803C490: cyc -= 2; r14 = 0x8000494u;
L_803C492: cyc -= 2; { u32 t = r14 + 2564; r14 = 0x803C495u; pc = t & ~1u; goto out; }
L_803C494: cyc -= 2; r1 = 0x80CF6D8u;
L_803C496: cyc -= 2; r0 &= r7; NZ(r0);
L_803C498: cyc -= 2; ADDS(r0, r0, r1);
L_803C49A: cyc -= 2; r0 = rd8(r0 + 0);
L_803C49C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803C49E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803C4A0: cyc -= 2; ADDS(r4, r4, r0);
L_803C4A2: cyc -= 2; r0 = rd8(r5 + 14);
L_803C4A4: cyc -= 2; ADDS(r0, r0, 0x10u);
L_803C4A6: cyc -= 2; w8(r5 + 14, r0);
L_803C4A8: cyc -= 2; r0 = rd8(r6 + 0);
L_803C4AA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803C4AC: cyc -= 2; w8(r6 + 0, r0);
L_803C4AE: cyc -= 2; ADDS(r0, r4, 0x4u);
L_803C4B0: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803C4B2: cyc -= 2; r0 &= r1; NZ(r0);
L_803C4B4: cyc -= 2; w8(r5 + 21, r0);
L_803C4B6: cyc -= 2; { pc = 0x803C4C4u; goto out; }
    pc = 0x803C4B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2077(void)
{
    REGS();
    switch (pc) {
    case 0x803C4BCu: goto L_803C4BC;
    case 0x803C4BEu: goto L_803C4BE;
    case 0x803C4C0u: goto L_803C4C0;
    case 0x803C4C2u: goto L_803C4C2;
    case 0x803C4C4u: goto L_803C4C4;
    case 0x803C4C6u: goto L_803C4C6;
    case 0x803C4C8u: goto L_803C4C8;
    case 0x803C4CAu: goto L_803C4CA;
    case 0x803C4CCu: goto L_803C4CC;
    case 0x803C4CEu: goto L_803C4CE;
    case 0x803C4D0u: goto L_803C4D0;
    case 0x803C4D2u: goto L_803C4D2;
    case 0x803C4D4u: goto L_803C4D4;
    default: goto bad;
    }
L_803C4BC: cyc -= 2; r0 = 0xCu; NZ(r0);
L_803C4BE: cyc -= 2; w8(r5 + 14, r0);
L_803C4C0: cyc -= 2; w16(r5 + 36, r1);
L_803C4C2: cyc -= 2; r0 = rd8(r5 + 21);
L_803C4C4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r4 = v >> 2; NZ(r4); }
L_803C4C6: cyc -= 2; r0 = rd8(r5 + 20);
L_803C4C8: cyc -= 2; CMP(r4, r0);
L_803C4CA: cyc -= 2; if (fz) goto L_803C4D4;
L_803C4CC: cyc -= 2; w8(r5 + 20, r4);
L_803C4CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803C4D0: cyc -= 2; r14 = 0x803C4D4u;
L_803C4D2: cyc -= 2; { u32 t = r14 + 300; r14 = 0x803C4D5u; pc = t & ~1u; goto out; }
L_803C4D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C4D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2078(void)
{
    REGS();
    switch (pc) {
    case 0x803C4D8u: goto L_803C4D8;
    case 0x803C4DAu: goto L_803C4DA;
    case 0x803C4DCu: goto L_803C4DC;
    case 0x803C4DEu: goto L_803C4DE;
    case 0x803C4E0u: goto L_803C4E0;
    case 0x803C4E2u: goto L_803C4E2;
    case 0x803C4E4u: goto L_803C4E4;
    case 0x803C4E6u: goto L_803C4E6;
    case 0x803C4E8u: goto L_803C4E8;
    case 0x803C4EAu: goto L_803C4EA;
    case 0x803C4ECu: goto L_803C4EC;
    case 0x803C4EEu: goto L_803C4EE;
    case 0x803C4F0u: goto L_803C4F0;
    case 0x803C4F2u: goto L_803C4F2;
    case 0x803C4F4u: goto L_803C4F4;
    case 0x803C4F6u: goto L_803C4F6;
    case 0x803C4F8u: goto L_803C4F8;
    case 0x803C4FAu: goto L_803C4FA;
    case 0x803C4FCu: goto L_803C4FC;
    case 0x803C4FEu: goto L_803C4FE;
    case 0x803C500u: goto L_803C500;
    case 0x803C502u: goto L_803C502;
    case 0x803C504u: goto L_803C504;
    case 0x803C506u: goto L_803C506;
    case 0x803C508u: goto L_803C508;
    case 0x803C50Au: goto L_803C50A;
    case 0x803C50Cu: goto L_803C50C;
    case 0x803C50Eu: goto L_803C50E;
    case 0x803C510u: goto L_803C510;
    case 0x803C512u: goto L_803C512;
    case 0x803C514u: goto L_803C514;
    case 0x803C516u: goto L_803C516;
    case 0x803C518u: goto L_803C518;
    case 0x803C51Au: goto L_803C51A;
    case 0x803C51Cu: goto L_803C51C;
    case 0x803C51Eu: goto L_803C51E;
    case 0x803C520u: goto L_803C520;
    case 0x803C522u: goto L_803C522;
    case 0x803C524u: goto L_803C524;
    case 0x803C526u: goto L_803C526;
    case 0x803C528u: goto L_803C528;
    case 0x803C52Au: goto L_803C52A;
    case 0x803C52Cu: goto L_803C52C;
    case 0x803C52Eu: goto L_803C52E;
    case 0x803C530u: goto L_803C530;
    case 0x803C532u: goto L_803C532;
    default: goto bad;
    }
L_803C4D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803C4DA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803C4DC: cyc -= 2; ADDS(r0, r0, 0x81u);
L_803C4DE: cyc -= 2; r0 = rd8(r0 + 0);
L_803C4E0: cyc -= 2; CMP(r0, 0x0u);
L_803C4E2: cyc -= 2; if (!fz) goto L_803C530;
L_803C4E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803C4E6: cyc -= 2; r14 = 0x80494EAu;
L_803C4E8: cyc -= 2; { u32 t = r14 + 1574; r14 = 0x803C4EBu; pc = t & ~1u; goto out; }
L_803C4EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C4EC: cyc -= 2; CMP(r4, 0x0u);
L_803C4EE: cyc -= 2; if (fz) goto L_803C530;
L_803C4F0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803C4F2: cyc -= 2; ADDS(r0, r0, 0x82u);
L_803C4F4: cyc -= 2; r0 = rd8(r0 + 0);
L_803C4F6: cyc -= 2; CMP(r0, 0x2u);
L_803C4F8: cyc -= 2; if (!fz) goto L_803C508;
L_803C4FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803C4FC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803C4FE: cyc -= 2; r2 = 0x30u; NZ(r2);
L_803C500: cyc -= 2; r14 = 0x806F504u;
L_803C502: cyc -= 2; { u32 t = r14 + 444; r14 = 0x803C505u; pc = t & ~1u; goto out; }
L_803C504: cyc -= 2; CMP(r0, 0x0u);
L_803C506: cyc -= 2; if (!fz) goto L_803C52C;
L_803C508: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803C50A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803C50C: cyc -= 2; r2 = 0x40u; NZ(r2);
L_803C50E: cyc -= 2; r14 = 0x806F512u;
L_803C510: cyc -= 2; { u32 t = r14 + 430; r14 = 0x803C513u; pc = t & ~1u; goto out; }
L_803C512: cyc -= 2; CMP(r0, 0x0u);
L_803C514: cyc -= 2; if (fz) goto L_803C530;
L_803C516: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803C518: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803C51A: cyc -= 2; r14 = 0x800451Eu;
L_803C51C: cyc -= 2; { u32 t = r14 + 318; r14 = 0x803C51Fu; pc = t & ~1u; goto out; }
L_803C51E: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803C520: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803C522: cyc -= 2; r0 &= r1; NZ(r0);
L_803C524: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_803C526: cyc -= 2; r5 = rd8(r5 + 20);
L_803C528: cyc -= 2; CMP(r0, r5);
L_803C52A: cyc -= 2; if (!fz) goto L_803C530;
L_803C52C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803C52E: cyc -= 2; goto L_803C532;
L_803C530: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803C532: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2079(void)
{
    REGS();
    switch (pc) {
    case 0x803C534u: goto L_803C534;
    case 0x803C536u: goto L_803C536;
    case 0x803C538u: goto L_803C538;
    case 0x803C53Au: goto L_803C53A;
    case 0x803C53Cu: goto L_803C53C;
    case 0x803C53Eu: goto L_803C53E;
    case 0x803C540u: goto L_803C540;
    case 0x803C542u: goto L_803C542;
    case 0x803C544u: goto L_803C544;
    case 0x803C546u: goto L_803C546;
    case 0x803C548u: goto L_803C548;
    case 0x803C54Au: goto L_803C54A;
    case 0x803C54Cu: goto L_803C54C;
    case 0x803C54Eu: goto L_803C54E;
    case 0x803C550u: goto L_803C550;
    case 0x803C552u: goto L_803C552;
    case 0x803C554u: goto L_803C554;
    case 0x803C556u: goto L_803C556;
    case 0x803C558u: goto L_803C558;
    case 0x803C55Au: goto L_803C55A;
    case 0x803C55Cu: goto L_803C55C;
    case 0x803C55Eu: goto L_803C55E;
    case 0x803C560u: goto L_803C560;
    case 0x803C562u: goto L_803C562;
    case 0x803C564u: goto L_803C564;
    case 0x803C566u: goto L_803C566;
    case 0x803C568u: goto L_803C568;
    case 0x803C56Au: goto L_803C56A;
    case 0x803C56Cu: goto L_803C56C;
    case 0x803C56Eu: goto L_803C56E;
    case 0x803C570u: goto L_803C570;
    case 0x803C572u: goto L_803C572;
    case 0x803C574u: goto L_803C574;
    case 0x803C576u: goto L_803C576;
    case 0x803C578u: goto L_803C578;
    case 0x803C57Au: goto L_803C57A;
    case 0x803C57Cu: goto L_803C57C;
    case 0x803C57Eu: goto L_803C57E;
    case 0x803C580u: goto L_803C580;
    case 0x803C582u: goto L_803C582;
    case 0x803C584u: goto L_803C584;
    case 0x803C586u: goto L_803C586;
    case 0x803C588u: goto L_803C588;
    case 0x803C58Au: goto L_803C58A;
    case 0x803C58Cu: goto L_803C58C;
    case 0x803C58Eu: goto L_803C58E;
    case 0x803C590u: goto L_803C590;
    default: goto bad;
    }
L_803C534: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C536: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C538: cyc -= 2; r0 = rd8(r4 + 21);
L_803C53A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803C53C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803C53E: cyc -= 2; r0 &= r1; NZ(r0);
L_803C540: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_803C542: cyc -= 2; w8(r4 + 20, r0);
L_803C544: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803C546: cyc -= 2; w8(r4 + 21, r0);
L_803C548: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803C54A: cyc -= 2; ADDS(r1, r1, 0x83u);
L_803C54C: cyc -= 2; r0 = rd8(r1 + 0);
L_803C54E: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_803C550: cyc -= 2; w8(r1 + 0, r0);
L_803C552: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C554: cyc -= 2; r14 = 0x803C558u;
L_803C556: cyc -= 2; { u32 t = r14 + 124; r14 = 0x803C559u; pc = t & ~1u; goto out; }
L_803C558: cyc -= 2; ADDS(r4, r4, 0x82u);
L_803C55A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803C55C: cyc -= 2; w8(r4 + 0, r0);
L_803C55E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C560: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C562: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C564: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803C566: cyc -= 2; r14 = 0x804956Au;
L_803C568: cyc -= 2; { u32 t = r14 + 1846; r14 = 0x803C56Bu; pc = t & ~1u; goto out; }
L_803C56A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803C56C: cyc -= 2; w8(r4 + 21, r0);
L_803C56E: cyc -= 2; r0 = rd8(r4 + 21);
L_803C570: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803C572: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803C574: cyc -= 2; r0 &= r1; NZ(r0);
L_803C576: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_803C578: cyc -= 2; w8(r4 + 20, r0);
L_803C57A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C57C: cyc -= 2; ADDS(r0, r0, 0x83u);
L_803C57E: cyc -= 2; w8(r0 + 0, r2);
L_803C580: cyc -= 2; SUBS(r0, r0, 0x9u);
L_803C582: cyc -= 2; w8(r0 + 0, r2);
L_803C584: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C586: cyc -= 2; r14 = 0x803C58Au;
L_803C588: cyc -= 2; { u32 t = r14 + 74; r14 = 0x803C58Bu; pc = t & ~1u; goto out; }
L_803C58A: cyc -= 2; ADDS(r4, r4, 0x82u);
L_803C58C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803C58E: cyc -= 2; w8(r4 + 0, r0);
L_803C590: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C592u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2080(void)
{
    REGS();
    switch (pc) {
    case 0x803C594u: goto L_803C594;
    case 0x803C596u: goto L_803C596;
    case 0x803C598u: goto L_803C598;
    case 0x803C59Au: goto L_803C59A;
    case 0x803C59Cu: goto L_803C59C;
    case 0x803C59Eu: goto L_803C59E;
    case 0x803C5A0u: goto L_803C5A0;
    case 0x803C5A2u: goto L_803C5A2;
    case 0x803C5A4u: goto L_803C5A4;
    case 0x803C5A6u: goto L_803C5A6;
    case 0x803C5A8u: goto L_803C5A8;
    case 0x803C5AAu: goto L_803C5AA;
    case 0x803C5ACu: goto L_803C5AC;
    case 0x803C5AEu: goto L_803C5AE;
    case 0x803C5B0u: goto L_803C5B0;
    case 0x803C5B2u: goto L_803C5B2;
    case 0x803C5B4u: goto L_803C5B4;
    case 0x803C5B6u: goto L_803C5B6;
    case 0x803C5B8u: goto L_803C5B8;
    case 0x803C5BAu: goto L_803C5BA;
    case 0x803C5BCu: goto L_803C5BC;
    case 0x803C5BEu: goto L_803C5BE;
    case 0x803C5C0u: goto L_803C5C0;
    case 0x803C5C2u: goto L_803C5C2;
    case 0x803C5C4u: goto L_803C5C4;
    case 0x803C5C6u: goto L_803C5C6;
    case 0x803C5C8u: goto L_803C5C8;
    case 0x803C5CAu: goto L_803C5CA;
    case 0x803C5CCu: goto L_803C5CC;
    case 0x803C5CEu: goto L_803C5CE;
    case 0x803C5D0u: goto L_803C5D0;
    case 0x803C5D2u: goto L_803C5D2;
    default: goto bad;
    }
L_803C594: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C596: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C598: cyc -= 2; r14 = 0x803C59Cu;
L_803C59A: cyc -= 2; { u32 t = r14 + 56; r14 = 0x803C59Du; pc = t & ~1u; goto out; }
L_803C59C: cyc -= 2; ADDS(r4, r4, 0x82u);
L_803C59E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803C5A0: cyc -= 2; w8(r4 + 0, r0);
L_803C5A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C5A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C5A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C5A8: cyc -= 2; r0 = rd8(r4 + 21);
L_803C5AA: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803C5AC: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803C5AE: cyc -= 2; r0 &= r1; NZ(r0);
L_803C5B0: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_803C5B2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803C5B4: cyc -= 2; w8(r4 + 20, r0);
L_803C5B6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803C5B8: cyc -= 2; w8(r4 + 21, r0);
L_803C5BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C5BC: cyc -= 2; ADDS(r0, r0, 0x83u);
L_803C5BE: cyc -= 2; w8(r0 + 0, r1);
L_803C5C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C5C2: cyc -= 2; r14 = 0x803C5C6u;
L_803C5C4: cyc -= 2; { u32 t = r14 + 14; r14 = 0x803C5C7u; pc = t & ~1u; goto out; }
L_803C5C6: cyc -= 2; r0 = rd8(r4 + 14);
L_803C5C8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803C5CA: cyc -= 2; w8(r4 + 14, r0);
L_803C5CC: cyc -= 2; ADDS(r4, r4, 0x82u);
L_803C5CE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803C5D0: cyc -= 2; w8(r4 + 0, r0);
L_803C5D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C5D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2081(void)
{
    REGS();
    switch (pc) {
    case 0x803C5D4u: goto L_803C5D4;
    case 0x803C5D6u: goto L_803C5D6;
    case 0x803C5D8u: goto L_803C5D8;
    case 0x803C5DAu: goto L_803C5DA;
    case 0x803C5DCu: goto L_803C5DC;
    case 0x803C5DEu: goto L_803C5DE;
    case 0x803C5E0u: goto L_803C5E0;
    case 0x803C5E2u: goto L_803C5E2;
    case 0x803C5E4u: goto L_803C5E4;
    case 0x803C5E6u: goto L_803C5E6;
    case 0x803C5E8u: goto L_803C5E8;
    case 0x803C5EAu: goto L_803C5EA;
    case 0x803C5ECu: goto L_803C5EC;
    case 0x803C5EEu: goto L_803C5EE;
    case 0x803C5F0u: goto L_803C5F0;
    case 0x803C5F2u: goto L_803C5F2;
    case 0x803C5F4u: goto L_803C5F4;
    case 0x803C5F6u: goto L_803C5F6;
    case 0x803C5F8u: goto L_803C5F8;
    case 0x803C5FAu: goto L_803C5FA;
    case 0x803C5FCu: goto L_803C5FC;
    case 0x803C5FEu: goto L_803C5FE;
    case 0x803C600u: goto L_803C600;
    case 0x803C602u: goto L_803C602;
    case 0x803C604u: goto L_803C604;
    case 0x803C606u: goto L_803C606;
    case 0x803C608u: goto L_803C608;
    case 0x803C60Au: goto L_803C60A;
    case 0x803C60Cu: goto L_803C60C;
    case 0x803C60Eu: goto L_803C60E;
    case 0x803C610u: goto L_803C610;
    case 0x803C612u: goto L_803C612;
    case 0x803C614u: goto L_803C614;
    case 0x803C616u: goto L_803C616;
    case 0x803C618u: goto L_803C618;
    case 0x803C61Au: goto L_803C61A;
    default: goto bad;
    }
L_803C5D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803C5D6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803C5D8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803C5DA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803C5DC: cyc -= 2; w8(r2 + 12, r0);
L_803C5DE: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803C5E0: cyc -= 2; w8(r2 + 14, r0);
L_803C5E2: cyc -= 2; w8(r2 + 15, r1);
L_803C5E4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803C5E6: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803C5E8: cyc -= 2; w8(r0 + 0, r1);
L_803C5EA: cyc -= 2; SUBS(r0, r0, 0x5u);
L_803C5EC: cyc -= 2; w8(r0 + 0, r1);
L_803C5EE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803C5F0: cyc -= 2; w16(r2 + 36, r1);
L_803C5F2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803C5F4: cyc -= 2; ADDS(r1, r1, 0x82u);
L_803C5F6: cyc -= 2; w8(r1 + 0, r0);
L_803C5F8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803C5FA: cyc -= 2; r14 = 0x803C5FEu;
L_803C5FC: cyc -= 2; { u32 t = r14 + 2; r14 = 0x803C5FFu; pc = t & ~1u; goto out; }
L_803C5FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C600: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803C602: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803C604: cyc -= 2; r0 = rd8(r3 + 20);
L_803C606: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_803C608: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803C60A: cyc -= 2; ADDS(r0, r0, 0x82u);
L_803C60C: cyc -= 2; r0 = rd8(r0 + 0);
L_803C60E: cyc -= 2; CMP(r0, 0x5u);
L_803C610: cyc -= 2; if (fc && !fz) { pc = 0x803C642u; goto out; }
L_803C612: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803C614: cyc -= 2; r1 = 0x803C620u;
L_803C616: cyc -= 2; ADDS(r0, r0, r1);
L_803C618: cyc -= 2; r0 = ldr32(r0 + 0);
L_803C61A: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803C61Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2082(void)
{
    REGS();
    switch (pc) {
    case 0x803C638u: goto L_803C638;
    case 0x803C63Au: goto L_803C63A;
    case 0x803C63Cu: goto L_803C63C;
    case 0x803C63Eu: goto L_803C63E;
    case 0x803C640u: goto L_803C640;
    case 0x803C642u: goto L_803C642;
    case 0x803C644u: goto L_803C644;
    case 0x803C646u: goto L_803C646;
    case 0x803C648u: goto L_803C648;
    case 0x803C64Au: goto L_803C64A;
    case 0x803C64Cu: goto L_803C64C;
    case 0x803C64Eu: goto L_803C64E;
    case 0x803C650u: goto L_803C650;
    case 0x803C652u: goto L_803C652;
    case 0x803C654u: goto L_803C654;
    case 0x803C656u: goto L_803C656;
    case 0x803C658u: goto L_803C658;
    case 0x803C65Au: goto L_803C65A;
    case 0x803C65Cu: goto L_803C65C;
    case 0x803C65Eu: goto L_803C65E;
    case 0x803C660u: goto L_803C660;
    case 0x803C662u: goto L_803C662;
    case 0x803C664u: goto L_803C664;
    case 0x803C666u: goto L_803C666;
    default: goto bad;
    }
L_803C638: cyc -= 2; ADDS(r2, r2, 0x4u);
L_803C63A: cyc -= 2; goto L_803C642;
L_803C63C: cyc -= 2; ADDS(r2, r2, 0x8u);
L_803C63E: cyc -= 2; goto L_803C642;
L_803C640: cyc -= 2; ADDS(r2, r2, 0xCu);
L_803C642: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803C644: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803C646: cyc -= 2; r14 = 0x800364Au;
L_803C648: cyc -= 2; { u32 t = r14 + 3246; r14 = 0x803C64Bu; pc = t & ~1u; goto out; }
L_803C64A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C64C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C64E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C650: cyc -= 2; ADDS(r0, r0, 0x82u);
L_803C652: cyc -= 2; r0 = rd8(r0 + 0);
L_803C654: cyc -= 2; CMP(r0, 0x0u);
L_803C656: cyc -= 2; if (!fz) goto L_803C65A;
L_803C658: cyc -= 2; w16(r4 + 36, r0);
L_803C65A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C65C: cyc -= 2; r14 = 0x80AD660u;
L_803C65E: cyc -= 2; { u32 t = r14 + 3720; r14 = 0x803C661u; pc = t & ~1u; goto out; }
L_803C660: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C662: cyc -= 2; r14 = 0x8003666u;
L_803C664: cyc -= 2; { u32 t = r14 + 3238; r14 = 0x803C667u; pc = t & ~1u; goto out; }
L_803C666: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C668u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2083(void)
{
    REGS();
    switch (pc) {
    case 0x803C668u: goto L_803C668;
    case 0x803C66Au: goto L_803C66A;
    case 0x803C66Cu: goto L_803C66C;
    case 0x803C66Eu: goto L_803C66E;
    case 0x803C670u: goto L_803C670;
    case 0x803C672u: goto L_803C672;
    case 0x803C674u: goto L_803C674;
    case 0x803C676u: goto L_803C676;
    case 0x803C678u: goto L_803C678;
    case 0x803C67Au: goto L_803C67A;
    case 0x803C67Cu: goto L_803C67C;
    case 0x803C67Eu: goto L_803C67E;
    default: goto bad;
    }
L_803C668: cyc -= 2; r2 = 0x80CF6E8u;
L_803C66A: cyc -= 2; r1 = rd8(r0 + 20);
L_803C66C: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_803C66E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803C670: cyc -= 2; ADDS(r1, r1, r2);
L_803C672: cyc -= 2; r0 = ldr16(r0 + 42);
L_803C674: cyc -= 2; r1 = ldr16(r1 + 0);
L_803C676: cyc -= 2; r1 &= r0; NZ(r1);
L_803C678: cyc -= 2; SUBS(r0, 0u, r1);
L_803C67A: cyc -= 2; r0 |= r1; NZ(r0);
L_803C67C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_803C67E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803C680u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2084(void)
{
    REGS();
    switch (pc) {
    case 0x803C684u: goto L_803C684;
    case 0x803C686u: goto L_803C686;
    case 0x803C688u: goto L_803C688;
    case 0x803C68Au: goto L_803C68A;
    case 0x803C68Cu: goto L_803C68C;
    case 0x803C68Eu: goto L_803C68E;
    case 0x803C690u: goto L_803C690;
    case 0x803C692u: goto L_803C692;
    case 0x803C694u: goto L_803C694;
    case 0x803C696u: goto L_803C696;
    case 0x803C698u: goto L_803C698;
    case 0x803C69Au: goto L_803C69A;
    case 0x803C69Cu: goto L_803C69C;
    case 0x803C69Eu: goto L_803C69E;
    case 0x803C6A0u: goto L_803C6A0;
    default: goto bad;
    }
L_803C684: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803C686: cyc -= 2; r1 = ldr32(r0 + 84);
L_803C688: cyc -= 2; r3 = rd8(r0 + 20);
L_803C68A: cyc -= 2; r2 = 0x80CF6F0u;
L_803C68C: cyc -= 2; ADDS(r3, r3, r2);
L_803C68E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803C690: cyc -= 2; r2 = ldrsb(r3 + r2);
L_803C692: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_803C694: cyc -= 2; r3 = rd8(r3 + 1);
L_803C696: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_803C698: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_803C69A: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_803C69C: cyc -= 2; r14 = 0x806E6A0u;
L_803C69E: cyc -= 2; { u32 t = r14 + 3560; r14 = 0x803C6A1u; pc = t & ~1u; goto out; }
L_803C6A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C6A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2085(void)
{
    REGS();
    switch (pc) {
    case 0x803C6A8u: goto L_803C6A8;
    case 0x803C6AAu: goto L_803C6AA;
    case 0x803C6ACu: goto L_803C6AC;
    case 0x803C6AEu: goto L_803C6AE;
    case 0x803C6B0u: goto L_803C6B0;
    case 0x803C6B2u: goto L_803C6B2;
    case 0x803C6B4u: goto L_803C6B4;
    case 0x803C6B6u: goto L_803C6B6;
    case 0x803C6B8u: goto L_803C6B8;
    case 0x803C6BAu: goto L_803C6BA;
    case 0x803C6BCu: goto L_803C6BC;
    case 0x803C6BEu: goto L_803C6BE;
    case 0x803C6C0u: goto L_803C6C0;
    default: goto bad;
    }
L_803C6A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C6AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C6AC: cyc -= 2; r1 = 0x80CF83Cu;
L_803C6AE: cyc -= 2; r14 = 0x80006B2u;
L_803C6B0: cyc -= 2; { u32 t = r14 + 3124; r14 = 0x803C6B3u; pc = t & ~1u; goto out; }
L_803C6B2: cyc -= 2; r3 = 0x10u; NZ(r3);
L_803C6B4: cyc -= 2; SUBS(r3, 0u, r3);
L_803C6B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C6B8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803C6BA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803C6BC: cyc -= 2; r14 = 0x804A6C0u;
L_803C6BE: cyc -= 2; { u32 t = r14 + 8; r14 = 0x803C6C1u; pc = t & ~1u; goto out; }
L_803C6C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C6C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2086(void)
{
    REGS();
    switch (pc) {
    case 0x803C6C8u: goto L_803C6C8;
    case 0x803C6CAu: goto L_803C6CA;
    case 0x803C6CCu: goto L_803C6CC;
    case 0x803C6CEu: goto L_803C6CE;
    case 0x803C6D0u: goto L_803C6D0;
    case 0x803C6D2u: goto L_803C6D2;
    case 0x803C6D4u: goto L_803C6D4;
    case 0x803C6D6u: goto L_803C6D6;
    case 0x803C6D8u: goto L_803C6D8;
    case 0x803C6DAu: goto L_803C6DA;
    case 0x803C6DCu: goto L_803C6DC;
    case 0x803C6DEu: goto L_803C6DE;
    case 0x803C6E0u: goto L_803C6E0;
    case 0x803C6E2u: goto L_803C6E2;
    case 0x803C6E4u: goto L_803C6E4;
    case 0x803C6E6u: goto L_803C6E6;
    case 0x803C6E8u: goto L_803C6E8;
    case 0x803C6EAu: goto L_803C6EA;
    case 0x803C6ECu: goto L_803C6EC;
    default: goto bad;
    }
L_803C6C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C6CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C6CC: cyc -= 2; r0 = rd8(r4 + 12);
L_803C6CE: cyc -= 2; CMP(r0, 0x0u);
L_803C6D0: cyc -= 2; if (fz) goto L_803C6DC;
L_803C6D2: cyc -= 2; CMP(r0, 0x7u);
L_803C6D4: cyc -= 2; if (fz) goto L_803C6DC;
L_803C6D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C6D8: cyc -= 2; r14 = 0x803C6DCu;
L_803C6DA: cyc -= 2; { u32 t = r14 + 868; r14 = 0x803C6DDu; pc = t & ~1u; goto out; }
L_803C6DC: cyc -= 2; r0 = 0x80CF854u;
L_803C6DE: cyc -= 2; r1 = rd8(r4 + 12);
L_803C6E0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803C6E2: cyc -= 2; ADDS(r1, r1, r0);
L_803C6E4: cyc -= 2; r1 = ldr32(r1 + 0);
L_803C6E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C6E8: cyc -= 2; r14 = 0x80006ECu;
L_803C6EA: cyc -= 2; { u32 t = r14 + 2128; r14 = 0x803C6EDu; pc = t & ~1u; goto out; }
L_803C6EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C6EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2087(void)
{
    REGS();
    switch (pc) {
    case 0x803C6F4u: goto L_803C6F4;
    case 0x803C6F6u: goto L_803C6F6;
    case 0x803C6F8u: goto L_803C6F8;
    case 0x803C6FAu: goto L_803C6FA;
    case 0x803C6FCu: goto L_803C6FC;
    case 0x803C6FEu: goto L_803C6FE;
    case 0x803C700u: goto L_803C700;
    case 0x803C702u: goto L_803C702;
    case 0x803C704u: goto L_803C704;
    case 0x803C706u: goto L_803C706;
    case 0x803C708u: goto L_803C708;
    case 0x803C70Au: goto L_803C70A;
    case 0x803C70Cu: goto L_803C70C;
    case 0x803C70Eu: goto L_803C70E;
    case 0x803C710u: goto L_803C710;
    case 0x803C712u: goto L_803C712;
    case 0x803C714u: goto L_803C714;
    case 0x803C716u: goto L_803C716;
    case 0x803C718u: goto L_803C718;
    case 0x803C71Au: goto L_803C71A;
    case 0x803C71Cu: goto L_803C71C;
    case 0x803C71Eu: goto L_803C71E;
    case 0x803C720u: goto L_803C720;
    case 0x803C722u: goto L_803C722;
    case 0x803C724u: goto L_803C724;
    case 0x803C726u: goto L_803C726;
    case 0x803C728u: goto L_803C728;
    case 0x803C72Au: goto L_803C72A;
    case 0x803C72Cu: goto L_803C72C;
    case 0x803C72Eu: goto L_803C72E;
    case 0x803C730u: goto L_803C730;
    case 0x803C732u: goto L_803C732;
    case 0x803C734u: goto L_803C734;
    case 0x803C736u: goto L_803C736;
    case 0x803C738u: goto L_803C738;
    case 0x803C73Au: goto L_803C73A;
    case 0x803C73Cu: goto L_803C73C;
    case 0x803C73Eu: goto L_803C73E;
    case 0x803C740u: goto L_803C740;
    case 0x803C742u: goto L_803C742;
    case 0x803C744u: goto L_803C744;
    case 0x803C746u: goto L_803C746;
    case 0x803C748u: goto L_803C748;
    case 0x803C74Au: goto L_803C74A;
    case 0x803C74Cu: goto L_803C74C;
    case 0x803C74Eu: goto L_803C74E;
    case 0x803C750u: goto L_803C750;
    case 0x803C752u: goto L_803C752;
    case 0x803C754u: goto L_803C754;
    case 0x803C756u: goto L_803C756;
    case 0x803C758u: goto L_803C758;
    case 0x803C75Au: goto L_803C75A;
    case 0x803C75Cu: goto L_803C75C;
    case 0x803C75Eu: goto L_803C75E;
    case 0x803C760u: goto L_803C760;
    case 0x803C762u: goto L_803C762;
    case 0x803C764u: goto L_803C764;
    case 0x803C766u: goto L_803C766;
    case 0x803C768u: goto L_803C768;
    case 0x803C76Au: goto L_803C76A;
    case 0x803C76Cu: goto L_803C76C;
    case 0x803C76Eu: goto L_803C76E;
    case 0x803C770u: goto L_803C770;
    case 0x803C772u: goto L_803C772;
    case 0x803C774u: goto L_803C774;
    case 0x803C776u: goto L_803C776;
    case 0x803C778u: goto L_803C778;
    case 0x803C77Au: goto L_803C77A;
    case 0x803C77Cu: goto L_803C77C;
    case 0x803C77Eu: goto L_803C77E;
    case 0x803C780u: goto L_803C780;
    case 0x803C782u: goto L_803C782;
    case 0x803C784u: goto L_803C784;
    default: goto bad;
    }
L_803C6F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803C6F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C6F8: cyc -= 2; ADDS(r0, r0, 0x41u);
L_803C6FA: cyc -= 2; r1 = rd8(r0 + 0);
L_803C6FC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803C6FE: cyc -= 2; r0 &= r1; NZ(r0);
L_803C700: cyc -= 2; CMP(r0, 0x1Du);
L_803C702: cyc -= 2; if (!fz) goto L_803C712;
L_803C704: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803C706: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_803C708: cyc -= 2; w32(r4 + 32, r0);
L_803C70A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C70C: cyc -= 2; r14 = 0x803C710u;
L_803C70E: cyc -= 2; { u32 t = r14 + 1036; r14 = 0x803C711u; pc = t & ~1u; goto out; }
L_803C710: cyc -= 2; goto L_803C76A;
L_803C712: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C714: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_803C716: cyc -= 2; r0 = rd8(r0 + 0);
L_803C718: cyc -= 2; CMP(r0, 0x43u);
L_803C71A: cyc -= 2; if (!fz) goto L_803C76A;
L_803C71C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C71E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803C720: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803C722: cyc -= 2; r14 = 0x80A1726u;
L_803C724: cyc -= 2; { u32 t = r14 + 2722; r14 = 0x803C727u; pc = t & ~1u; goto out; }
L_803C726: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803C728: cyc -= 2; CMP(r2, 0x0u);
L_803C72A: cyc -= 2; if (fz) goto L_803C76A;
L_803C72C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C72E: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_803C730: cyc -= 2; r1 = rd8(r0 + 0);
L_803C732: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803C734: cyc -= 2; r0 ^= r1; NZ(r0);
L_803C736: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_803C738: cyc -= 2; r3 = 0x80C8888u;
L_803C73A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_803C73C: cyc -= 2; ADDS(r0, r0, r3);
L_803C73E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_803C740: cyc -= 2; r0 = ldrsh(r0 + r5);
L_803C742: cyc -= 2; CMP(r0, 0x0u);
L_803C744: cyc -= 2; if (fn == fv) goto L_803C748;
L_803C746: cyc -= 2; ADDS(r0, r0, 0x1Fu);
L_803C748: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = (u32)((s32)v >> 5); NZ(r0); }
L_803C74A: cyc -= 2; r5 = ldr16(r2 + 46);
L_803C74C: cyc -= 2; ADDS(r0, r0, r5);
L_803C74E: cyc -= 2; w16(r2 + 46, r0);
L_803C750: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803C752: cyc -= 2; ADDS(r0, r0, 0x40u);
L_803C754: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803C756: cyc -= 2; ADDS(r0, r0, r3);
L_803C758: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803C75A: cyc -= 2; r0 = ldrsh(r0 + r1);
L_803C75C: cyc -= 2; CMP(r0, 0x0u);
L_803C75E: cyc -= 2; if (fn == fv) goto L_803C762;
L_803C760: cyc -= 2; ADDS(r0, r0, 0x1Fu);
L_803C762: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r1 = (u32)((s32)v >> 5); NZ(r1); }
L_803C764: cyc -= 2; r0 = ldr16(r2 + 50);
L_803C766: cyc -= 2; SUBS(r0, r0, r1);
L_803C768: cyc -= 2; w16(r2 + 50, r0);
L_803C76A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C76C: cyc -= 2; ADDS(r0, r0, 0x43u);
L_803C76E: cyc -= 2; r0 = rd8(r0 + 0);
L_803C770: cyc -= 2; CMP(r0, 0x0u);
L_803C772: cyc -= 2; if (fz) goto L_803C77C;
L_803C774: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C776: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_803C778: cyc -= 2; r14 = 0x804977Cu;
L_803C77A: cyc -= 2; { u32 t = r14 + 3996; r14 = 0x803C77Du; pc = t & ~1u; goto out; }
L_803C77C: cyc -= 2; r1 = 0x80CF83Cu;
L_803C77E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C780: cyc -= 2; r14 = 0x8049784u;
L_803C782: cyc -= 2; { u32 t = r14 + 4040; r14 = 0x803C785u; pc = t & ~1u; goto out; }
L_803C784: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2088(void)
{
    REGS();
    switch (pc) {
    case 0x803C790u: goto L_803C790;
    case 0x803C792u: goto L_803C792;
    case 0x803C794u: goto L_803C794;
    case 0x803C796u: goto L_803C796;
    case 0x803C798u: goto L_803C798;
    case 0x803C79Au: goto L_803C79A;
    case 0x803C79Cu: goto L_803C79C;
    case 0x803C79Eu: goto L_803C79E;
    case 0x803C7A0u: goto L_803C7A0;
    case 0x803C7A2u: goto L_803C7A2;
    case 0x803C7A4u: goto L_803C7A4;
    case 0x803C7A6u: goto L_803C7A6;
    case 0x803C7A8u: goto L_803C7A8;
    case 0x803C7AAu: goto L_803C7AA;
    case 0x803C7ACu: goto L_803C7AC;
    default: goto bad;
    }
L_803C790: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C792: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C794: cyc -= 2; r14 = 0x806E798u;
L_803C796: cyc -= 2; { u32 t = r14 + 1992; r14 = 0x803C799u; pc = t & ~1u; goto out; }
L_803C798: cyc -= 2; CMP(r0, 0x0u);
L_803C79A: cyc -= 2; if (fz) goto L_803C7AC;
L_803C79C: cyc -= 2; r0 = 0x80CF874u;
L_803C79E: cyc -= 2; r1 = rd8(r4 + 13);
L_803C7A0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803C7A2: cyc -= 2; ADDS(r1, r1, r0);
L_803C7A4: cyc -= 2; r1 = ldr32(r1 + 0);
L_803C7A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C7A8: cyc -= 2; r14 = 0x80007ACu;
L_803C7AA: cyc -= 2; { u32 t = r14 + 1936; r14 = 0x803C7ADu; pc = t & ~1u; goto out; }
L_803C7AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C7AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2089(void)
{
    REGS();
    switch (pc) {
    case 0x803C7B4u: goto L_803C7B4;
    case 0x803C7B6u: goto L_803C7B6;
    case 0x803C7B8u: goto L_803C7B8;
    case 0x803C7BAu: goto L_803C7BA;
    case 0x803C7BCu: goto L_803C7BC;
    default: goto bad;
    }
L_803C7B4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803C7B6: cyc -= 2; w8(r0 + 13, r1);
L_803C7B8: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_803C7BA: cyc -= 2; w8(r0 + 29, r1);
L_803C7BC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803C7BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2090(void)
{
    REGS();
    switch (pc) {
    case 0x803C7C0u: goto L_803C7C0;
    case 0x803C7C2u: goto L_803C7C2;
    case 0x803C7C4u: goto L_803C7C4;
    case 0x803C7C6u: goto L_803C7C6;
    case 0x803C7C8u: goto L_803C7C8;
    case 0x803C7CAu: goto L_803C7CA;
    case 0x803C7CCu: goto L_803C7CC;
    case 0x803C7CEu: goto L_803C7CE;
    case 0x803C7D0u: goto L_803C7D0;
    case 0x803C7D2u: goto L_803C7D2;
    case 0x803C7D4u: goto L_803C7D4;
    case 0x803C7D6u: goto L_803C7D6;
    case 0x803C7D8u: goto L_803C7D8;
    case 0x803C7DAu: goto L_803C7DA;
    case 0x803C7DCu: goto L_803C7DC;
    case 0x803C7DEu: goto L_803C7DE;
    case 0x803C7E0u: goto L_803C7E0;
    case 0x803C7E2u: goto L_803C7E2;
    case 0x803C7E4u: goto L_803C7E4;
    case 0x803C7E6u: goto L_803C7E6;
    case 0x803C7E8u: goto L_803C7E8;
    default: goto bad;
    }
L_803C7C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803C7C2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803C7C4: cyc -= 2; r0 = ldr32(r2 + 84);
L_803C7C6: cyc -= 2; CMP(r0, 0x0u);
L_803C7C8: cyc -= 2; if (fz) goto L_803C7D4;
L_803C7CA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803C7CC: cyc -= 2; ADDS(r1, r1, 0x62u);
L_803C7CE: cyc -= 2; r1 = rd8(r1 + 0);
L_803C7D0: cyc -= 2; ADDS(r0, r0, 0x62u);
L_803C7D2: cyc -= 2; w8(r0 + 0, r1);
L_803C7D4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803C7D6: cyc -= 2; r14 = 0x806E7DAu;
L_803C7D8: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x803C7DBu; pc = t & ~1u; goto out; }
L_803C7DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C7DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C7DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C7E0: cyc -= 2; r14 = 0x803C7E4u;
L_803C7E2: cyc -= 2; { u32 t = r14 + 824; r14 = 0x803C7E5u; pc = t & ~1u; goto out; }
L_803C7E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803C7E6: cyc -= 2; w32(r4 + 84, r0);
L_803C7E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C7EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2091(void)
{
    REGS();
    switch (pc) {
    case 0x803C7ECu: goto L_803C7EC;
    case 0x803C7EEu: goto L_803C7EE;
    case 0x803C7F0u: goto L_803C7F0;
    case 0x803C7F2u: goto L_803C7F2;
    case 0x803C7F4u: goto L_803C7F4;
    case 0x803C7F6u: goto L_803C7F6;
    case 0x803C7F8u: goto L_803C7F8;
    case 0x803C7FAu: goto L_803C7FA;
    case 0x803C7FCu: goto L_803C7FC;
    case 0x803C7FEu: goto L_803C7FE;
    case 0x803C800u: goto L_803C800;
    case 0x803C802u: goto L_803C802;
    case 0x803C804u: goto L_803C804;
    case 0x803C806u: goto L_803C806;
    case 0x803C808u: goto L_803C808;
    case 0x803C80Au: goto L_803C80A;
    case 0x803C80Cu: goto L_803C80C;
    case 0x803C80Eu: goto L_803C80E;
    case 0x803C810u: goto L_803C810;
    case 0x803C812u: goto L_803C812;
    case 0x803C814u: goto L_803C814;
    case 0x803C816u: goto L_803C816;
    case 0x803C818u: goto L_803C818;
    case 0x803C81Au: goto L_803C81A;
    case 0x803C81Cu: goto L_803C81C;
    case 0x803C81Eu: goto L_803C81E;
    case 0x803C820u: goto L_803C820;
    case 0x803C822u: goto L_803C822;
    case 0x803C824u: goto L_803C824;
    default: goto bad;
    }
L_803C7EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C7EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C7F0: cyc -= 2; r1 = 0x11u; NZ(r1);
L_803C7F2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803C7F4: cyc -= 2; r14 = 0x80497F8u;
L_803C7F6: cyc -= 2; { u32 t = r14 + 3760; r14 = 0x803C7F9u; pc = t & ~1u; goto out; }
L_803C7F8: cyc -= 2; CMP(r0, 0x0u);
L_803C7FA: cyc -= 2; if (fz) goto L_803C824;
L_803C7FC: cyc -= 2; w32(r0 + 80, r4);
L_803C7FE: cyc -= 2; w32(r4 + 84, r0);
L_803C800: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C802: cyc -= 2; r14 = 0x8049806u;
L_803C804: cyc -= 2; { u32 t = r14 + 3126; r14 = 0x803C807u; pc = t & ~1u; goto out; }
L_803C806: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803C808: cyc -= 2; w8(r4 + 12, r0);
L_803C80A: cyc -= 2; r0 = 0xFFFEu;
L_803C80C: cyc -= 2; w16(r4 + 54, r0);
L_803C80E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803C810: cyc -= 2; ADDS(r1, r1, 0x63u);
L_803C812: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803C814: cyc -= 2; w8(r1 + 0, r0);
L_803C816: cyc -= 2; r1 = ldr16(r4 + 46);
L_803C818: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C81A: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803C81C: cyc -= 2; w16(r0 + 0, r1);
L_803C81E: cyc -= 2; r1 = ldr16(r4 + 50);
L_803C820: cyc -= 2; ADDS(r0, r0, 0x2u);
L_803C822: cyc -= 2; w16(r0 + 0, r1);
L_803C824: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2092(void)
{
    REGS();
    switch (pc) {
    case 0x803C82Cu: goto L_803C82C;
    case 0x803C82Eu: goto L_803C82E;
    case 0x803C830u: goto L_803C830;
    case 0x803C832u: goto L_803C832;
    case 0x803C834u: goto L_803C834;
    case 0x803C836u: goto L_803C836;
    case 0x803C838u: goto L_803C838;
    case 0x803C83Au: goto L_803C83A;
    case 0x803C83Cu: goto L_803C83C;
    case 0x803C83Eu: goto L_803C83E;
    case 0x803C840u: goto L_803C840;
    case 0x803C842u: goto L_803C842;
    case 0x803C844u: goto L_803C844;
    case 0x803C846u: goto L_803C846;
    case 0x803C848u: goto L_803C848;
    case 0x803C84Au: goto L_803C84A;
    case 0x803C84Cu: goto L_803C84C;
    case 0x803C84Eu: goto L_803C84E;
    case 0x803C850u: goto L_803C850;
    default: goto bad;
    }
L_803C82C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C82E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C830: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803C832: cyc -= 2; r14 = 0x803C836u;
L_803C834: cyc -= 2; { u32 t = r14 + 446; r14 = 0x803C837u; pc = t & ~1u; goto out; }
L_803C836: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C838: cyc -= 2; r14 = 0x803C83Cu;
L_803C83A: cyc -= 2; { u32 t = r14 + 384; r14 = 0x803C83Du; pc = t & ~1u; goto out; }
L_803C83C: cyc -= 2; CMP(r0, 0x0u);
L_803C83E: cyc -= 2; if (fz) goto L_803C850;
L_803C840: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803C842: cyc -= 2; w8(r4 + 12, r0);
L_803C844: cyc -= 2; r1 = rd8(r4 + 24);
L_803C846: cyc -= 2; SUBS(r0, r0, 0x6u);
L_803C848: cyc -= 2; r0 &= r1; NZ(r0);
L_803C84A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803C84C: cyc -= 2; r0 |= r1; NZ(r0);
L_803C84E: cyc -= 2; w8(r4 + 24, r0);
L_803C850: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C852u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2093(void)
{
    REGS();
    switch (pc) {
    case 0x803C854u: goto L_803C854;
    case 0x803C856u: goto L_803C856;
    case 0x803C858u: goto L_803C858;
    case 0x803C85Au: goto L_803C85A;
    case 0x803C85Cu: goto L_803C85C;
    case 0x803C85Eu: goto L_803C85E;
    case 0x803C860u: goto L_803C860;
    case 0x803C862u: goto L_803C862;
    case 0x803C864u: goto L_803C864;
    case 0x803C866u: goto L_803C866;
    case 0x803C868u: goto L_803C868;
    case 0x803C86Au: goto L_803C86A;
    case 0x803C86Cu: goto L_803C86C;
    case 0x803C86Eu: goto L_803C86E;
    case 0x803C870u: goto L_803C870;
    case 0x803C872u: goto L_803C872;
    case 0x803C874u: goto L_803C874;
    case 0x803C876u: goto L_803C876;
    case 0x803C878u: goto L_803C878;
    case 0x803C87Au: goto L_803C87A;
    case 0x803C87Cu: goto L_803C87C;
    case 0x803C87Eu: goto L_803C87E;
    case 0x803C880u: goto L_803C880;
    case 0x803C882u: goto L_803C882;
    case 0x803C884u: goto L_803C884;
    default: goto bad;
    }
L_803C854: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C856: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C858: cyc -= 2; r14 = 0x800385Cu;
L_803C85A: cyc -= 2; { u32 t = r14 + 2804; r14 = 0x803C85Du; pc = t & ~1u; goto out; }
L_803C85C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C85E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803C860: cyc -= 2; r1 = rd8(r0 + 0);
L_803C862: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803C864: cyc -= 2; r0 &= r1; NZ(r0);
L_803C866: cyc -= 2; CMP(r0, 0x0u);
L_803C868: cyc -= 2; if (fz) goto L_803C884;
L_803C86A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803C86C: cyc -= 2; w8(r4 + 12, r0);
L_803C86E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_803C870: cyc -= 2; w8(r4 + 14, r0);
L_803C872: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803C874: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803C876: cyc -= 2; r0 = 0x42u; NZ(r0);
L_803C878: cyc -= 2; w8(r1 + 0, r0);
L_803C87A: cyc -= 2; r1 = rd8(r4 + 20);
L_803C87C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_803C87E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C880: cyc -= 2; r14 = 0x8003884u;
L_803C882: cyc -= 2; { u32 t = r14 + 2752; r14 = 0x803C885u; pc = t & ~1u; goto out; }
L_803C884: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2094(void)
{
    REGS();
    switch (pc) {
    case 0x803C888u: goto L_803C888;
    case 0x803C88Au: goto L_803C88A;
    case 0x803C88Cu: goto L_803C88C;
    case 0x803C88Eu: goto L_803C88E;
    case 0x803C890u: goto L_803C890;
    case 0x803C892u: goto L_803C892;
    case 0x803C894u: goto L_803C894;
    case 0x803C896u: goto L_803C896;
    case 0x803C898u: goto L_803C898;
    case 0x803C89Au: goto L_803C89A;
    case 0x803C89Cu: goto L_803C89C;
    case 0x803C89Eu: goto L_803C89E;
    case 0x803C8A0u: goto L_803C8A0;
    case 0x803C8A2u: goto L_803C8A2;
    case 0x803C8A4u: goto L_803C8A4;
    case 0x803C8A6u: goto L_803C8A6;
    case 0x803C8A8u: goto L_803C8A8;
    case 0x803C8AAu: goto L_803C8AA;
    case 0x803C8ACu: goto L_803C8AC;
    case 0x803C8AEu: goto L_803C8AE;
    case 0x803C8B0u: goto L_803C8B0;
    case 0x803C8B2u: goto L_803C8B2;
    case 0x803C8B4u: goto L_803C8B4;
    case 0x803C8B6u: goto L_803C8B6;
    case 0x803C8B8u: goto L_803C8B8;
    case 0x803C8BAu: goto L_803C8BA;
    case 0x803C8BCu: goto L_803C8BC;
    case 0x803C8BEu: goto L_803C8BE;
    default: goto bad;
    }
L_803C888: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C88A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C88C: cyc -= 2; r14 = 0x803C890u;
L_803C88E: cyc -= 2; { u32 t = r14 + 484; r14 = 0x803C891u; pc = t & ~1u; goto out; }
L_803C890: cyc -= 2; CMP(r0, 0x0u);
L_803C892: cyc -= 2; if (!fz) goto L_803C8BE;
L_803C894: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C896: cyc -= 2; r14 = 0x803C89Au;
L_803C898: cyc -= 2; { u32 t = r14 + 290; r14 = 0x803C89Bu; pc = t & ~1u; goto out; }
L_803C89A: cyc -= 2; CMP(r0, 0x0u);
L_803C89C: cyc -= 2; if (!fz) goto L_803C8B6;
L_803C89E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803C8A0: cyc -= 2; w8(r4 + 12, r0);
L_803C8A2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803C8A4: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803C8A6: cyc -= 2; r0 = 0x43u; NZ(r0);
L_803C8A8: cyc -= 2; w8(r1 + 0, r0);
L_803C8AA: cyc -= 2; r1 = rd8(r4 + 20);
L_803C8AC: cyc -= 2; ADDS(r1, r1, 0xCu);
L_803C8AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C8B0: cyc -= 2; r14 = 0x80038B4u;
L_803C8B2: cyc -= 2; { u32 t = r14 + 2704; r14 = 0x803C8B5u; pc = t & ~1u; goto out; }
L_803C8B4: cyc -= 2; goto L_803C8BE;
L_803C8B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C8B8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803C8BA: cyc -= 2; r14 = 0x803C8BEu;
L_803C8BC: cyc -= 2; { u32 t = r14 + 310; r14 = 0x803C8BFu; pc = t & ~1u; goto out; }
L_803C8BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C8C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2095(void)
{
    REGS();
    switch (pc) {
    case 0x803C8C0u: goto L_803C8C0;
    case 0x803C8C2u: goto L_803C8C2;
    case 0x803C8C4u: goto L_803C8C4;
    case 0x803C8C6u: goto L_803C8C6;
    case 0x803C8C8u: goto L_803C8C8;
    case 0x803C8CAu: goto L_803C8CA;
    case 0x803C8CCu: goto L_803C8CC;
    case 0x803C8CEu: goto L_803C8CE;
    case 0x803C8D0u: goto L_803C8D0;
    case 0x803C8D2u: goto L_803C8D2;
    case 0x803C8D4u: goto L_803C8D4;
    case 0x803C8D6u: goto L_803C8D6;
    case 0x803C8D8u: goto L_803C8D8;
    case 0x803C8DAu: goto L_803C8DA;
    case 0x803C8DCu: goto L_803C8DC;
    case 0x803C8DEu: goto L_803C8DE;
    case 0x803C8E0u: goto L_803C8E0;
    case 0x803C8E2u: goto L_803C8E2;
    case 0x803C8E4u: goto L_803C8E4;
    case 0x803C8E6u: goto L_803C8E6;
    case 0x803C8E8u: goto L_803C8E8;
    case 0x803C8EAu: goto L_803C8EA;
    case 0x803C8ECu: goto L_803C8EC;
    case 0x803C8EEu: goto L_803C8EE;
    case 0x803C8F0u: goto L_803C8F0;
    case 0x803C8F2u: goto L_803C8F2;
    case 0x803C8F4u: goto L_803C8F4;
    case 0x803C8F6u: goto L_803C8F6;
    case 0x803C8F8u: goto L_803C8F8;
    case 0x803C8FAu: goto L_803C8FA;
    case 0x803C8FCu: goto L_803C8FC;
    case 0x803C8FEu: goto L_803C8FE;
    case 0x803C900u: goto L_803C900;
    case 0x803C902u: goto L_803C902;
    case 0x803C904u: goto L_803C904;
    case 0x803C906u: goto L_803C906;
    case 0x803C908u: goto L_803C908;
    case 0x803C90Au: goto L_803C90A;
    case 0x803C90Cu: goto L_803C90C;
    case 0x803C90Eu: goto L_803C90E;
    case 0x803C910u: goto L_803C910;
    case 0x803C912u: goto L_803C912;
    case 0x803C914u: goto L_803C914;
    case 0x803C916u: goto L_803C916;
    case 0x803C918u: goto L_803C918;
    case 0x803C91Au: goto L_803C91A;
    case 0x803C91Cu: goto L_803C91C;
    case 0x803C91Eu: goto L_803C91E;
    case 0x803C920u: goto L_803C920;
    case 0x803C922u: goto L_803C922;
    case 0x803C924u: goto L_803C924;
    case 0x803C926u: goto L_803C926;
    case 0x803C928u: goto L_803C928;
    case 0x803C92Au: goto L_803C92A;
    case 0x803C92Cu: goto L_803C92C;
    case 0x803C92Eu: goto L_803C92E;
    case 0x803C930u: goto L_803C930;
    case 0x803C932u: goto L_803C932;
    case 0x803C934u: goto L_803C934;
    case 0x803C936u: goto L_803C936;
    case 0x803C938u: goto L_803C938;
    case 0x803C93Au: goto L_803C93A;
    case 0x803C93Cu: goto L_803C93C;
    case 0x803C93Eu: goto L_803C93E;
    case 0x803C940u: goto L_803C940;
    case 0x803C942u: goto L_803C942;
    default: goto bad;
    }
L_803C8C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C8C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C8C4: cyc -= 2; r14 = 0x80038C8u;
L_803C8C6: cyc -= 2; { u32 t = r14 + 2696; r14 = 0x803C8C9u; pc = t & ~1u; goto out; }
L_803C8C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C8CA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803C8CC: cyc -= 2; r1 = rd8(r0 + 0);
L_803C8CE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803C8D0: cyc -= 2; r0 &= r1; NZ(r0);
L_803C8D2: cyc -= 2; CMP(r0, 0x0u);
L_803C8D4: cyc -= 2; if (fz) goto L_803C8EA;
L_803C8D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803C8D8: cyc -= 2; w8(r4 + 12, r0);
L_803C8DA: cyc -= 2; r1 = rd8(r4 + 24);
L_803C8DC: cyc -= 2; SUBS(r0, r0, 0x5u);
L_803C8DE: cyc -= 2; r0 &= r1; NZ(r0);
L_803C8E0: cyc -= 2; w8(r4 + 24, r0);
L_803C8E2: cyc -= 2; r1 = rd8(r4 + 20);
L_803C8E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C8E6: cyc -= 2; r14 = 0x80038EAu;
L_803C8E8: cyc -= 2; { u32 t = r14 + 2650; r14 = 0x803C8EBu; pc = t & ~1u; goto out; }
L_803C8EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C8EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C8EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C8F0: cyc -= 2; r14 = 0x80038F4u;
L_803C8F2: cyc -= 2; { u32 t = r14 + 2652; r14 = 0x803C8F5u; pc = t & ~1u; goto out; }
L_803C8F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C8F6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803C8F8: cyc -= 2; r1 = rd8(r0 + 0);
L_803C8FA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803C8FC: cyc -= 2; r0 &= r1; NZ(r0);
L_803C8FE: cyc -= 2; CMP(r0, 0x0u);
L_803C900: cyc -= 2; if (fz) goto L_803C942;
L_803C902: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C904: cyc -= 2; r14 = 0x803C908u;
L_803C906: cyc -= 2; { u32 t = r14 + 460; r14 = 0x803C909u; pc = t & ~1u; goto out; }
L_803C908: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803C90A: cyc -= 2; w8(r4 + 12, r0);
L_803C90C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803C90E: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803C910: cyc -= 2; r0 = 0x42u; NZ(r0);
L_803C912: cyc -= 2; w8(r1 + 0, r0);
L_803C914: cyc -= 2; r14 = 0x8000918u;
L_803C916: cyc -= 2; { u32 t = r14 + 1408; r14 = 0x803C919u; pc = t & ~1u; goto out; }
L_803C918: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803C91A: cyc -= 2; r0 &= r1; NZ(r0);
L_803C91C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803C91E: cyc -= 2; ADDS(r2, r2, 0x79u);
L_803C920: cyc -= 2; CMP(r0, 0x0u);
L_803C922: cyc -= 2; if (fz) goto L_803C932;
L_803C924: cyc -= 2; r0 = rd8(r2 + 0);
L_803C926: cyc -= 2; CMP(r0, 0x0u);
L_803C928: cyc -= 2; if (!fz) goto L_803C932;
L_803C92A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_803C92C: cyc -= 2; w8(r4 + 14, r0);
L_803C92E: cyc -= 2; w8(r2 + 0, r1);
L_803C930: cyc -= 2; goto L_803C942;
L_803C932: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803C934: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803C936: cyc -= 2; w8(r4 + 14, r0);
L_803C938: cyc -= 2; w8(r2 + 0, r1);
L_803C93A: cyc -= 2; r0 = ldr32(r4 + 84);
L_803C93C: cyc -= 2; r1 = rd8(r4 + 20);
L_803C93E: cyc -= 2; r14 = 0x8003942u;
L_803C940: cyc -= 2; { u32 t = r14 + 2562; r14 = 0x803C943u; pc = t & ~1u; goto out; }
L_803C942: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C944u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2096(void)
{
    REGS();
    switch (pc) {
    case 0x803C944u: goto L_803C944;
    case 0x803C946u: goto L_803C946;
    case 0x803C948u: goto L_803C948;
    case 0x803C94Au: goto L_803C94A;
    case 0x803C94Cu: goto L_803C94C;
    case 0x803C94Eu: goto L_803C94E;
    case 0x803C950u: goto L_803C950;
    case 0x803C952u: goto L_803C952;
    case 0x803C954u: goto L_803C954;
    case 0x803C956u: goto L_803C956;
    case 0x803C958u: goto L_803C958;
    case 0x803C95Au: goto L_803C95A;
    case 0x803C95Cu: goto L_803C95C;
    case 0x803C95Eu: goto L_803C95E;
    case 0x803C960u: goto L_803C960;
    case 0x803C962u: goto L_803C962;
    case 0x803C964u: goto L_803C964;
    case 0x803C966u: goto L_803C966;
    case 0x803C968u: goto L_803C968;
    case 0x803C96Au: goto L_803C96A;
    case 0x803C96Cu: goto L_803C96C;
    case 0x803C96Eu: goto L_803C96E;
    case 0x803C970u: goto L_803C970;
    case 0x803C972u: goto L_803C972;
    case 0x803C974u: goto L_803C974;
    case 0x803C976u: goto L_803C976;
    case 0x803C978u: goto L_803C978;
    default: goto bad;
    }
L_803C944: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803C946: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803C948: cyc -= 2; r0 = rd8(r2 + 14);
L_803C94A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803C94C: cyc -= 2; w8(r2 + 14, r0);
L_803C94E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803C950: cyc -= 2; CMP(r0, 0x0u);
L_803C952: cyc -= 2; if (!fz) goto L_803C978;
L_803C954: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803C956: cyc -= 2; ADDS(r0, r0, 0x79u);
L_803C958: cyc -= 2; r0 = rd8(r0 + 0);
L_803C95A: cyc -= 2; CMP(r0, 0x1u);
L_803C95C: cyc -= 2; if (!fz) goto L_803C966;
L_803C95E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803C960: cyc -= 2; r14 = 0x803C964u;
L_803C962: cyc -= 2; { u32 t = r14 + 320; r14 = 0x803C965u; pc = t & ~1u; goto out; }
L_803C964: cyc -= 2; goto L_803C978;
L_803C966: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803C968: cyc -= 2; w8(r2 + 12, r0);
L_803C96A: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_803C96C: cyc -= 2; w8(r2 + 14, r0);
L_803C96E: cyc -= 2; r1 = rd8(r2 + 20);
L_803C970: cyc -= 2; ADDS(r1, r1, 0x4u);
L_803C972: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803C974: cyc -= 2; r14 = 0x8003978u;
L_803C976: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x803C979u; pc = t & ~1u; goto out; }
L_803C978: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C97Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2097(void)
{
    REGS();
    switch (pc) {
    case 0x803C97Cu: goto L_803C97C;
    case 0x803C97Eu: goto L_803C97E;
    case 0x803C980u: goto L_803C980;
    case 0x803C982u: goto L_803C982;
    case 0x803C984u: goto L_803C984;
    case 0x803C986u: goto L_803C986;
    case 0x803C988u: goto L_803C988;
    case 0x803C98Au: goto L_803C98A;
    case 0x803C98Cu: goto L_803C98C;
    case 0x803C98Eu: goto L_803C98E;
    case 0x803C990u: goto L_803C990;
    case 0x803C992u: goto L_803C992;
    case 0x803C994u: goto L_803C994;
    case 0x803C996u: goto L_803C996;
    case 0x803C998u: goto L_803C998;
    case 0x803C99Au: goto L_803C99A;
    case 0x803C99Cu: goto L_803C99C;
    case 0x803C99Eu: goto L_803C99E;
    case 0x803C9A0u: goto L_803C9A0;
    case 0x803C9A2u: goto L_803C9A2;
    case 0x803C9A4u: goto L_803C9A4;
    case 0x803C9A6u: goto L_803C9A6;
    case 0x803C9A8u: goto L_803C9A8;
    case 0x803C9AAu: goto L_803C9AA;
    case 0x803C9ACu: goto L_803C9AC;
    case 0x803C9AEu: goto L_803C9AE;
    case 0x803C9B0u: goto L_803C9B0;
    case 0x803C9B2u: goto L_803C9B2;
    case 0x803C9B4u: goto L_803C9B4;
    case 0x803C9B6u: goto L_803C9B6;
    case 0x803C9B8u: goto L_803C9B8;
    case 0x803C9BAu: goto L_803C9BA;
    default: goto bad;
    }
L_803C97C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803C97E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803C980: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_803C982: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_803C984: cyc -= 2; r14 = 0x8003988u;
L_803C986: cyc -= 2; { u32 t = r14 + 1748; r14 = 0x803C989u; pc = t & ~1u; goto out; }
L_803C988: cyc -= 2; CMP(r0, 0x0u);
L_803C98A: cyc -= 2; if (!fz) goto L_803C9AE;
L_803C98C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C98E: cyc -= 2; ADDS(r0, r0, 0x58u);
L_803C990: cyc -= 2; r0 = rd8(r0 + 0);
L_803C992: cyc -= 2; CMP(r0, 0x13u);
L_803C994: cyc -= 2; if (fc && !fz) goto L_803C9AE;
L_803C996: cyc -= 2; r1 = rd8(r4 + 20);
L_803C998: cyc -= 2; ADDS(r1, r1, 0x14u);
L_803C99A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C99C: cyc -= 2; r14 = 0x80039A0u;
L_803C99E: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x803C9A1u; pc = t & ~1u; goto out; }
L_803C9A0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803C9A2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803C9A4: cyc -= 2; r1 = rd8(r2 + 0);
L_803C9A6: cyc -= 2; r0 = 0x39u; NZ(r0);
L_803C9A8: cyc -= 2; SUBS(r0, 0u, r0);
L_803C9AA: cyc -= 2; r0 &= r1; NZ(r0);
L_803C9AC: cyc -= 2; w8(r2 + 0, r0);
L_803C9AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C9B0: cyc -= 2; r14 = 0x80039B4u;
L_803C9B2: cyc -= 2; { u32 t = r14 + 2460; r14 = 0x803C9B5u; pc = t & ~1u; goto out; }
L_803C9B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C9B6: cyc -= 2; r14 = 0x803C9BAu;
L_803C9B8: cyc -= 2; { u32 t = r14 + 446; r14 = 0x803C9BBu; pc = t & ~1u; goto out; }
L_803C9BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C9BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2098(void)
{
    REGS();
    switch (pc) {
    case 0x803C9BCu: goto L_803C9BC;
    case 0x803C9BEu: goto L_803C9BE;
    case 0x803C9C0u: goto L_803C9C0;
    case 0x803C9C2u: goto L_803C9C2;
    case 0x803C9C4u: goto L_803C9C4;
    case 0x803C9C6u: goto L_803C9C6;
    case 0x803C9C8u: goto L_803C9C8;
    case 0x803C9CAu: goto L_803C9CA;
    case 0x803C9CCu: goto L_803C9CC;
    case 0x803C9CEu: goto L_803C9CE;
    case 0x803C9D0u: goto L_803C9D0;
    case 0x803C9D2u: goto L_803C9D2;
    case 0x803C9D4u: goto L_803C9D4;
    case 0x803C9D6u: goto L_803C9D6;
    case 0x803C9D8u: goto L_803C9D8;
    case 0x803C9DAu: goto L_803C9DA;
    case 0x803C9DCu: goto L_803C9DC;
    case 0x803C9DEu: goto L_803C9DE;
    case 0x803C9E0u: goto L_803C9E0;
    case 0x803C9E2u: goto L_803C9E2;
    case 0x803C9E4u: goto L_803C9E4;
    case 0x803C9E6u: goto L_803C9E6;
    case 0x803C9E8u: goto L_803C9E8;
    default: goto bad;
    }
L_803C9BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803C9BE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803C9C0: cyc -= 2; r4 = 0x3001160u;
L_803C9C2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_803C9C4: cyc -= 2; r1 = ldrsh(r4 + r0);
L_803C9C6: cyc -= 2; r0 = 0x32u; NZ(r0);
L_803C9C8: cyc -= 2; r2 = ldrsh(r4 + r0);
L_803C9CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803C9CC: cyc -= 2; r3 = 0x28u; NZ(r3);
L_803C9CE: cyc -= 2; r14 = 0x806E9D2u;
L_803C9D0: cyc -= 2; { u32 t = r14 + 3366; r14 = 0x803C9D3u; pc = t & ~1u; goto out; }
L_803C9D2: cyc -= 2; CMP(r0, 0x0u);
L_803C9D4: cyc -= 2; if (!fz) { pc = 0x803C9F0u; goto out; }
L_803C9D6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803C9D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803C9DA: cyc -= 2; r2 = 0x70u; NZ(r2);
L_803C9DC: cyc -= 2; r3 = 0x50u; NZ(r3);
L_803C9DE: cyc -= 2; r14 = 0x80039E2u;
L_803C9E0: cyc -= 2; { u32 t = r14 + 2134; r14 = 0x803C9E3u; pc = t & ~1u; goto out; }
L_803C9E2: cyc -= 2; CMP(r0, 0x0u);
L_803C9E4: cyc -= 2; if (fz) { pc = 0x803C9F0u; goto out; }
L_803C9E6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803C9E8: cyc -= 2; { pc = 0x803C9F2u; goto out; }
    pc = 0x803C9EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2099(void)
{
    REGS();
    switch (pc) {
    case 0x803C9F0u: goto L_803C9F0;
    case 0x803C9F2u: goto L_803C9F2;
    case 0x803C9F4u: goto L_803C9F4;
    case 0x803C9F6u: goto L_803C9F6;
    case 0x803C9F8u: goto L_803C9F8;
    case 0x803C9FAu: goto L_803C9FA;
    case 0x803C9FCu: goto L_803C9FC;
    case 0x803C9FEu: goto L_803C9FE;
    case 0x803CA00u: goto L_803CA00;
    case 0x803CA02u: goto L_803CA02;
    case 0x803CA04u: goto L_803CA04;
    case 0x803CA06u: goto L_803CA06;
    case 0x803CA08u: goto L_803CA08;
    case 0x803CA0Au: goto L_803CA0A;
    case 0x803CA0Cu: goto L_803CA0C;
    case 0x803CA0Eu: goto L_803CA0E;
    case 0x803CA10u: goto L_803CA10;
    case 0x803CA12u: goto L_803CA12;
    case 0x803CA14u: goto L_803CA14;
    case 0x803CA16u: goto L_803CA16;
    case 0x803CA18u: goto L_803CA18;
    case 0x803CA1Au: goto L_803CA1A;
    case 0x803CA1Cu: goto L_803CA1C;
    case 0x803CA1Eu: goto L_803CA1E;
    case 0x803CA20u: goto L_803CA20;
    case 0x803CA22u: goto L_803CA22;
    case 0x803CA24u: goto L_803CA24;
    case 0x803CA26u: goto L_803CA26;
    case 0x803CA28u: goto L_803CA28;
    case 0x803CA2Au: goto L_803CA2A;
    case 0x803CA2Cu: goto L_803CA2C;
    case 0x803CA2Eu: goto L_803CA2E;
    case 0x803CA30u: goto L_803CA30;
    case 0x803CA32u: goto L_803CA32;
    case 0x803CA34u: goto L_803CA34;
    case 0x803CA36u: goto L_803CA36;
    case 0x803CA38u: goto L_803CA38;
    case 0x803CA3Au: goto L_803CA3A;
    default: goto bad;
    }
L_803C9F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803C9F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C9F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803C9F6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803C9F8: cyc -= 2; ADDS(r6, r1, 0x0u);
L_803C9FA: cyc -= 2; r1 = 0x3001160u;
L_803C9FC: cyc -= 2; r14 = 0x8003A00u;
L_803C9FE: cyc -= 2; { u32 t = r14 + 3164; r14 = 0x803CA01u; pc = t & ~1u; goto out; }
L_803CA00: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CA02: cyc -= 2; SUBS(r0, r4, 0x3u);
L_803CA04: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803CA06: cyc -= 2; r0 &= r1; NZ(r0);
L_803CA08: cyc -= 2; CMP(r0, 0x2u);
L_803CA0A: cyc -= 2; if (fc && !fz) goto L_803CA1A;
L_803CA0C: cyc -= 2; r0 = rd8(r5 + 20);
L_803CA0E: cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_803CA10: cyc -= 2; SUBS(r0, r0, r1);
L_803CA12: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803CA14: cyc -= 2; r0 &= r1; NZ(r0);
L_803CA16: cyc -= 2; CMP(r0, 0x1u);
L_803CA18: cyc -= 2; if (!fc || fz) goto L_803CA3A;
L_803CA1A: cyc -= 2; ADDS(r0, r4, 0x4u);
L_803CA1C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803CA1E: cyc -= 2; r0 &= r1; NZ(r0);
L_803CA20: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
L_803CA22: cyc -= 2; r0 = rd8(r5 + 20);
L_803CA24: cyc -= 2; CMP(r4, r0);
L_803CA26: cyc -= 2; if (fz) goto L_803CA3A;
L_803CA28: cyc -= 2; w8(r5 + 20, r4);
L_803CA2A: cyc -= 2; ADDS(r1, r4, r6);
L_803CA2C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803CA2E: cyc -= 2; r14 = 0x8003A32u;
L_803CA30: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x803CA33u; pc = t & ~1u; goto out; }
L_803CA32: cyc -= 2; r0 = ldr32(r5 + 84);
L_803CA34: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803CA36: cyc -= 2; r14 = 0x8003A3Au;
L_803CA38: cyc -= 2; { u32 t = r14 + 2314; r14 = 0x803CA3Bu; pc = t & ~1u; goto out; }
L_803CA3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CA3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2100(void)
{
    REGS();
    switch (pc) {
    case 0x803CA40u: goto L_803CA40;
    case 0x803CA42u: goto L_803CA42;
    case 0x803CA44u: goto L_803CA44;
    case 0x803CA46u: goto L_803CA46;
    case 0x803CA48u: goto L_803CA48;
    case 0x803CA4Au: goto L_803CA4A;
    case 0x803CA4Cu: goto L_803CA4C;
    case 0x803CA4Eu: goto L_803CA4E;
    case 0x803CA50u: goto L_803CA50;
    case 0x803CA52u: goto L_803CA52;
    case 0x803CA54u: goto L_803CA54;
    case 0x803CA56u: goto L_803CA56;
    case 0x803CA58u: goto L_803CA58;
    case 0x803CA5Au: goto L_803CA5A;
    case 0x803CA5Cu: goto L_803CA5C;
    case 0x803CA5Eu: goto L_803CA5E;
    case 0x803CA60u: goto L_803CA60;
    case 0x803CA62u: goto L_803CA62;
    case 0x803CA64u: goto L_803CA64;
    case 0x803CA66u: goto L_803CA66;
    case 0x803CA68u: goto L_803CA68;
    case 0x803CA6Au: goto L_803CA6A;
    case 0x803CA6Cu: goto L_803CA6C;
    case 0x803CA6Eu: goto L_803CA6E;
    case 0x803CA70u: goto L_803CA70;
    case 0x803CA72u: goto L_803CA72;
    default: goto bad;
    }
L_803CA40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803CA42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CA44: cyc -= 2; ADDS(r6, r4, 0x0u);
L_803CA46: cyc -= 2; ADDS(r6, r6, 0x74u);
L_803CA48: cyc -= 2; r1 = ldr16(r6 + 0);
L_803CA4A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803CA4C: cyc -= 2; ADDS(r5, r5, 0x76u);
L_803CA4E: cyc -= 2; r2 = ldr16(r5 + 0);
L_803CA50: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803CA52: cyc -= 2; r14 = 0x806EA56u;
L_803CA54: cyc -= 2; { u32 t = r14 + 3234; r14 = 0x803CA57u; pc = t & ~1u; goto out; }
L_803CA56: cyc -= 2; CMP(r0, 0x0u);
L_803CA58: cyc -= 2; if (!fz) goto L_803CA72;
L_803CA5A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_803CA5C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_803CA5E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803CA60: cyc -= 2; r1 = ldrsh(r4 + r2);
L_803CA62: cyc -= 2; r2 = ldr16(r6 + 0);
L_803CA64: cyc -= 2; r3 = ldr16(r5 + 0);
L_803CA66: cyc -= 2; r14 = 0x8003A6Au;
L_803CA68: cyc -= 2; { u32 t = r14 + 3074; r14 = 0x803CA6Bu; pc = t & ~1u; goto out; }
L_803CA6A: cyc -= 2; w8(r4 + 21, r0);
L_803CA6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CA6E: cyc -= 2; r14 = 0x80ADA72u;
L_803CA70: cyc -= 2; { u32 t = r14 + 2766; r14 = 0x803CA73u; pc = t & ~1u; goto out; }
L_803CA72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CA74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2101(void)
{
    REGS();
    switch (pc) {
    case 0x803CA74u: goto L_803CA74;
    case 0x803CA76u: goto L_803CA76;
    case 0x803CA78u: goto L_803CA78;
    case 0x803CA7Au: goto L_803CA7A;
    case 0x803CA7Cu: goto L_803CA7C;
    case 0x803CA7Eu: goto L_803CA7E;
    case 0x803CA80u: goto L_803CA80;
    case 0x803CA82u: goto L_803CA82;
    case 0x803CA84u: goto L_803CA84;
    case 0x803CA86u: goto L_803CA86;
    case 0x803CA88u: goto L_803CA88;
    case 0x803CA8Au: goto L_803CA8A;
    case 0x803CA8Cu: goto L_803CA8C;
    case 0x803CA8Eu: goto L_803CA8E;
    case 0x803CA90u: goto L_803CA90;
    case 0x803CA92u: goto L_803CA92;
    case 0x803CA94u: goto L_803CA94;
    case 0x803CA96u: goto L_803CA96;
    case 0x803CA98u: goto L_803CA98;
    case 0x803CA9Au: goto L_803CA9A;
    case 0x803CA9Cu: goto L_803CA9C;
    case 0x803CA9Eu: goto L_803CA9E;
    case 0x803CAA0u: goto L_803CAA0;
    case 0x803CAA2u: goto L_803CAA2;
    default: goto bad;
    }
L_803CA74: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803CA76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CA78: cyc -= 2; r0 = rd8(r4 + 14);
L_803CA7A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803CA7C: cyc -= 2; w8(r4 + 14, r0);
L_803CA7E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803CA80: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_803CA82: cyc -= 2; CMP(r5, 0x0u);
L_803CA84: cyc -= 2; if (fz) goto L_803CA8A;
L_803CA86: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803CA88: cyc -= 2; goto L_803CAA2;
L_803CA8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CA8C: cyc -= 2; r14 = 0x803CA90u;
L_803CA8E: cyc -= 2; { u32 t = r14 + 20; r14 = 0x803CA91u; pc = t & ~1u; goto out; }
L_803CA90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CA92: cyc -= 2; ADDS(r0, r0, 0x79u);
L_803CA94: cyc -= 2; w8(r0 + 0, r5);
L_803CA96: cyc -= 2; r0 = ldr32(r4 + 84);
L_803CA98: cyc -= 2; r1 = rd8(r4 + 20);
L_803CA9A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_803CA9C: cyc -= 2; r14 = 0x8003AA0u;
L_803CA9E: cyc -= 2; { u32 t = r14 + 2212; r14 = 0x803CAA1u; pc = t & ~1u; goto out; }
L_803CAA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803CAA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CAA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2102(void)
{
    REGS();
    switch (pc) {
    case 0x803CAA4u: goto L_803CAA4;
    case 0x803CAA6u: goto L_803CAA6;
    case 0x803CAA8u: goto L_803CAA8;
    case 0x803CAAAu: goto L_803CAAA;
    case 0x803CAACu: goto L_803CAAC;
    case 0x803CAAEu: goto L_803CAAE;
    case 0x803CAB0u: goto L_803CAB0;
    case 0x803CAB2u: goto L_803CAB2;
    case 0x803CAB4u: goto L_803CAB4;
    case 0x803CAB6u: goto L_803CAB6;
    case 0x803CAB8u: goto L_803CAB8;
    case 0x803CABAu: goto L_803CABA;
    case 0x803CABCu: goto L_803CABC;
    case 0x803CABEu: goto L_803CABE;
    case 0x803CAC0u: goto L_803CAC0;
    case 0x803CAC2u: goto L_803CAC2;
    case 0x803CAC4u: goto L_803CAC4;
    case 0x803CAC6u: goto L_803CAC6;
    case 0x803CAC8u: goto L_803CAC8;
    case 0x803CACAu: goto L_803CACA;
    case 0x803CACCu: goto L_803CACC;
    default: goto bad;
    }
L_803CAA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803CAA6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CAA8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803CAAA: cyc -= 2; w8(r4 + 12, r0);
L_803CAAC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803CAAE: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803CAB0: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_803CAB2: cyc -= 2; w8(r1 + 0, r0);
L_803CAB4: cyc -= 2; r1 = 0x3001160u;
L_803CAB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CAB8: cyc -= 2; r14 = 0x8003ABCu;
L_803CABA: cyc -= 2; { u32 t = r14 + 2976; r14 = 0x803CABDu; pc = t & ~1u; goto out; }
L_803CABC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803CABE: cyc -= 2; ADDS(r1, r1, 0x78u);
L_803CAC0: cyc -= 2; w8(r1 + 0, r0);
L_803CAC2: cyc -= 2; r1 = rd8(r4 + 20);
L_803CAC4: cyc -= 2; ADDS(r1, r1, 0x8u);
L_803CAC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CAC8: cyc -= 2; r14 = 0x8003ACCu;
L_803CACA: cyc -= 2; { u32 t = r14 + 2168; r14 = 0x803CACDu; pc = t & ~1u; goto out; }
L_803CACC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2103(void)
{
    REGS();
    switch (pc) {
    case 0x803CAD4u: goto L_803CAD4;
    case 0x803CAD6u: goto L_803CAD6;
    case 0x803CAD8u: goto L_803CAD8;
    case 0x803CADAu: goto L_803CADA;
    case 0x803CADCu: goto L_803CADC;
    case 0x803CADEu: goto L_803CADE;
    case 0x803CAE0u: goto L_803CAE0;
    case 0x803CAE2u: goto L_803CAE2;
    case 0x803CAE4u: goto L_803CAE4;
    case 0x803CAE6u: goto L_803CAE6;
    case 0x803CAE8u: goto L_803CAE8;
    case 0x803CAEAu: goto L_803CAEA;
    case 0x803CAECu: goto L_803CAEC;
    case 0x803CAEEu: goto L_803CAEE;
    case 0x803CAF0u: goto L_803CAF0;
    case 0x803CAF2u: goto L_803CAF2;
    case 0x803CAF4u: goto L_803CAF4;
    case 0x803CAF6u: goto L_803CAF6;
    case 0x803CAF8u: goto L_803CAF8;
    case 0x803CAFAu: goto L_803CAFA;
    case 0x803CAFCu: goto L_803CAFC;
    case 0x803CAFEu: goto L_803CAFE;
    case 0x803CB00u: goto L_803CB00;
    case 0x803CB02u: goto L_803CB02;
    case 0x803CB04u: goto L_803CB04;
    case 0x803CB06u: goto L_803CB06;
    case 0x803CB08u: goto L_803CB08;
    case 0x803CB0Au: goto L_803CB0A;
    case 0x803CB0Cu: goto L_803CB0C;
    case 0x803CB0Eu: goto L_803CB0E;
    case 0x803CB10u: goto L_803CB10;
    default: goto bad;
    }
L_803CAD4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803CAD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CAD8: cyc -= 2; r1 = 0x12u; NZ(r1);
L_803CADA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803CADC: cyc -= 2; r14 = 0x8049AE0u;
L_803CADE: cyc -= 2; { u32 t = r14 + 3016; r14 = 0x803CAE1u; pc = t & ~1u; goto out; }
L_803CAE0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803CAE2: cyc -= 2; CMP(r5, 0x0u);
L_803CAE4: cyc -= 2; if (fz) goto L_803CB10;
L_803CAE6: cyc -= 2; r1 = rd8(r4 + 20);
L_803CAE8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803CAEA: cyc -= 2; r0 = 0x80CF880u;
L_803CAEC: cyc -= 2; ADDS(r1, r1, r0);
L_803CAEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CAF0: cyc -= 2; ADDS(r0, r0, 0x78u);
L_803CAF2: cyc -= 2; r0 = rd8(r0 + 0);
L_803CAF4: cyc -= 2; w8(r5 + 21, r0);
L_803CAF6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803CAF8: cyc -= 2; r2 = ldrsb(r1 + r2);
L_803CAFA: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_803CAFC: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803CAFE: cyc -= 2; r3 = ldrsb(r1 + r3);
L_803CB00: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_803CB02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CB04: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803CB06: cyc -= 2; r14 = 0x806EB0Au;
L_803CB08: cyc -= 2; { u32 t = r14 + 2430; r14 = 0x803CB0Bu; pc = t & ~1u; goto out; }
L_803CB0A: cyc -= 2; r0 = 0x193u;
L_803CB0C: cyc -= 2; r14 = 0x8003B10u;
L_803CB0E: cyc -= 2; { u32 t = r14 + 2576; r14 = 0x803CB11u; pc = t & ~1u; goto out; }
L_803CB10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CB12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2104(void)
{
    REGS();
    switch (pc) {
    case 0x803CB1Cu: goto L_803CB1C;
    case 0x803CB1Eu: goto L_803CB1E;
    case 0x803CB20u: goto L_803CB20;
    case 0x803CB22u: goto L_803CB22;
    case 0x803CB24u: goto L_803CB24;
    case 0x803CB26u: goto L_803CB26;
    case 0x803CB28u: goto L_803CB28;
    case 0x803CB2Au: goto L_803CB2A;
    case 0x803CB2Cu: goto L_803CB2C;
    case 0x803CB2Eu: goto L_803CB2E;
    case 0x803CB30u: goto L_803CB30;
    case 0x803CB32u: goto L_803CB32;
    case 0x803CB34u: goto L_803CB34;
    case 0x803CB36u: goto L_803CB36;
    case 0x803CB38u: goto L_803CB38;
    case 0x803CB3Au: goto L_803CB3A;
    case 0x803CB3Cu: goto L_803CB3C;
    case 0x803CB3Eu: goto L_803CB3E;
    case 0x803CB40u: goto L_803CB40;
    case 0x803CB42u: goto L_803CB42;
    case 0x803CB44u: goto L_803CB44;
    case 0x803CB46u: goto L_803CB46;
    case 0x803CB48u: goto L_803CB48;
    case 0x803CB4Au: goto L_803CB4A;
    case 0x803CB4Cu: goto L_803CB4C;
    case 0x803CB4Eu: goto L_803CB4E;
    case 0x803CB50u: goto L_803CB50;
    case 0x803CB52u: goto L_803CB52;
    case 0x803CB54u: goto L_803CB54;
    case 0x803CB56u: goto L_803CB56;
    case 0x803CB58u: goto L_803CB58;
    case 0x803CB5Au: goto L_803CB5A;
    case 0x803CB5Cu: goto L_803CB5C;
    case 0x803CB5Eu: goto L_803CB5E;
    case 0x803CB60u: goto L_803CB60;
    case 0x803CB62u: goto L_803CB62;
    case 0x803CB64u: goto L_803CB64;
    case 0x803CB66u: goto L_803CB66;
    case 0x803CB68u: goto L_803CB68;
    case 0x803CB6Au: goto L_803CB6A;
    case 0x803CB6Cu: goto L_803CB6C;
    case 0x803CB6Eu: goto L_803CB6E;
    case 0x803CB70u: goto L_803CB70;
    case 0x803CB72u: goto L_803CB72;
    case 0x803CB74u: goto L_803CB74;
    default: goto bad;
    }
L_803CB1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803CB1E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803CB20: cyc -= 2; r2 = ldr32(r3 + 84);
L_803CB22: cyc -= 2; CMP(r2, 0x0u);
L_803CB24: cyc -= 2; if (fz) goto L_803CB36;
L_803CB26: cyc -= 2; r1 = rd8(r2 + 16);
L_803CB28: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803CB2A: cyc -= 2; r0 |= r1; NZ(r0);
L_803CB2C: cyc -= 2; w8(r2 + 16, r0);
L_803CB2E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803CB30: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803CB32: cyc -= 2; r0 = 0x43u; NZ(r0);
L_803CB34: cyc -= 2; w8(r1 + 0, r0);
L_803CB36: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803CB38: cyc -= 2; w8(r3 + 12, r0);
L_803CB3A: cyc -= 2; r1 = rd8(r3 + 24);
L_803CB3C: cyc -= 2; SUBS(r0, r0, 0xBu);
L_803CB3E: cyc -= 2; r0 &= r1; NZ(r0);
L_803CB40: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803CB42: cyc -= 2; r0 |= r1; NZ(r0);
L_803CB44: cyc -= 2; w8(r3 + 24, r0);
L_803CB46: cyc -= 2; ADDS(r2, r3, 0x0u);
L_803CB48: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803CB4A: cyc -= 2; r1 = rd8(r2 + 0);
L_803CB4C: cyc -= 2; r0 = 0x39u; NZ(r0);
L_803CB4E: cyc -= 2; SUBS(r0, 0u, r0);
L_803CB50: cyc -= 2; r0 &= r1; NZ(r0);
L_803CB52: cyc -= 2; r1 = 0x8u; NZ(r1);
L_803CB54: cyc -= 2; r0 |= r1; NZ(r0);
L_803CB56: cyc -= 2; w8(r2 + 0, r0);
L_803CB58: cyc -= 2; ADDS(r2, r2, 0x12u);
L_803CB5A: cyc -= 2; r1 = rd8(r2 + 0);
L_803CB5C: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_803CB5E: cyc -= 2; r0 &= r1; NZ(r0);
L_803CB60: cyc -= 2; w8(r2 + 0, r0);
L_803CB62: cyc -= 2; ADDS(r1, r3, 0x0u);
L_803CB64: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803CB66: cyc -= 2; r0 = 0x42u; NZ(r0);
L_803CB68: cyc -= 2; w8(r1 + 0, r0);
L_803CB6A: cyc -= 2; r1 = rd8(r3 + 20);
L_803CB6C: cyc -= 2; ADDS(r1, r1, 0x10u);
L_803CB6E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803CB70: cyc -= 2; r14 = 0x8003B74u;
L_803CB72: cyc -= 2; { u32 t = r14 + 2000; r14 = 0x803CB75u; pc = t & ~1u; goto out; }
L_803CB74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CB76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2105(void)
{
    REGS();
    switch (pc) {
    case 0x803CB78u: goto L_803CB78;
    case 0x803CB7Au: goto L_803CB7A;
    case 0x803CB7Cu: goto L_803CB7C;
    case 0x803CB7Eu: goto L_803CB7E;
    case 0x803CB80u: goto L_803CB80;
    case 0x803CB82u: goto L_803CB82;
    case 0x803CB84u: goto L_803CB84;
    case 0x803CB86u: goto L_803CB86;
    case 0x803CB88u: goto L_803CB88;
    case 0x803CB8Au: goto L_803CB8A;
    case 0x803CB8Cu: goto L_803CB8C;
    case 0x803CB8Eu: goto L_803CB8E;
    case 0x803CB90u: goto L_803CB90;
    case 0x803CB92u: goto L_803CB92;
    case 0x803CB94u: goto L_803CB94;
    case 0x803CB96u: goto L_803CB96;
    case 0x803CB98u: goto L_803CB98;
    case 0x803CB9Au: goto L_803CB9A;
    case 0x803CB9Cu: goto L_803CB9C;
    case 0x803CB9Eu: goto L_803CB9E;
    case 0x803CBA0u: goto L_803CBA0;
    case 0x803CBA2u: goto L_803CBA2;
    case 0x803CBA4u: goto L_803CBA4;
    case 0x803CBA6u: goto L_803CBA6;
    case 0x803CBA8u: goto L_803CBA8;
    case 0x803CBAAu: goto L_803CBAA;
    case 0x803CBACu: goto L_803CBAC;
    case 0x803CBAEu: goto L_803CBAE;
    case 0x803CBB0u: goto L_803CBB0;
    case 0x803CBB2u: goto L_803CBB2;
    case 0x803CBB4u: goto L_803CBB4;
    case 0x803CBB6u: goto L_803CBB6;
    case 0x803CBB8u: goto L_803CBB8;
    case 0x803CBBAu: goto L_803CBBA;
    case 0x803CBBCu: goto L_803CBBC;
    case 0x803CBBEu: goto L_803CBBE;
    case 0x803CBC0u: goto L_803CBC0;
    case 0x803CBC2u: goto L_803CBC2;
    case 0x803CBC4u: goto L_803CBC4;
    case 0x803CBC6u: goto L_803CBC6;
    case 0x803CBC8u: goto L_803CBC8;
    case 0x803CBCAu: goto L_803CBCA;
    case 0x803CBCCu: goto L_803CBCC;
    case 0x803CBCEu: goto L_803CBCE;
    case 0x803CBD0u: goto L_803CBD0;
    case 0x803CBD2u: goto L_803CBD2;
    case 0x803CBD4u: goto L_803CBD4;
    case 0x803CBD6u: goto L_803CBD6;
    case 0x803CBD8u: goto L_803CBD8;
    case 0x803CBDAu: goto L_803CBDA;
    case 0x803CBDCu: goto L_803CBDC;
    case 0x803CBDEu: goto L_803CBDE;
    case 0x803CBE0u: goto L_803CBE0;
    case 0x803CBE2u: goto L_803CBE2;
    case 0x803CBE4u: goto L_803CBE4;
    case 0x803CBE6u: goto L_803CBE6;
    case 0x803CBE8u: goto L_803CBE8;
    case 0x803CBEAu: goto L_803CBEA;
    case 0x803CBECu: goto L_803CBEC;
    case 0x803CBEEu: goto L_803CBEE;
    case 0x803CBF0u: goto L_803CBF0;
    case 0x803CBF2u: goto L_803CBF2;
    case 0x803CBF4u: goto L_803CBF4;
    case 0x803CBF6u: goto L_803CBF6;
    case 0x803CBF8u: goto L_803CBF8;
    case 0x803CBFAu: goto L_803CBFA;
    case 0x803CBFCu: goto L_803CBFC;
    case 0x803CBFEu: goto L_803CBFE;
    case 0x803CC00u: goto L_803CC00;
    case 0x803CC02u: goto L_803CC02;
    case 0x803CC04u: goto L_803CC04;
    case 0x803CC06u: goto L_803CC06;
    case 0x803CC08u: goto L_803CC08;
    case 0x803CC0Au: goto L_803CC0A;
    case 0x803CC0Cu: goto L_803CC0C;
    case 0x803CC0Eu: goto L_803CC0E;
    case 0x803CC10u: goto L_803CC10;
    case 0x803CC12u: goto L_803CC12;
    case 0x803CC14u: goto L_803CC14;
    case 0x803CC16u: goto L_803CC16;
    case 0x803CC18u: goto L_803CC18;
    case 0x803CC1Au: goto L_803CC1A;
    case 0x803CC1Cu: goto L_803CC1C;
    case 0x803CC1Eu: goto L_803CC1E;
    case 0x803CC20u: goto L_803CC20;
    case 0x803CC22u: goto L_803CC22;
    case 0x803CC24u: goto L_803CC24;
    default: goto bad;
    }
L_803CB78: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803CB7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CB7C: cyc -= 2; r5 = ldr32(r4 + 84);
L_803CB7E: cyc -= 2; CMP(r5, 0x0u);
L_803CB80: cyc -= 2; if (fz) goto L_803CC24;
L_803CB82: cyc -= 2; r1 = 0x36u; NZ(r1);
L_803CB84: cyc -= 2; r0 = ldrsh(r5 + r1);
L_803CB86: cyc -= 2; r2 = 0x36u; NZ(r2);
L_803CB88: cyc -= 2; r1 = ldrsh(r4 + r2);
L_803CB8A: cyc -= 2; SUBS(r0, r0, r1);
L_803CB8C: cyc -= 2; CMP(r0, 0x2u);
L_803CB8E: cyc -= 2; if (fc && !fz) goto L_803CC24;
L_803CB90: cyc -= 2; r0 = ldr32(r4 + 32);
L_803CB92: cyc -= 2; CMP(r0, 0x0u);
L_803CB94: cyc -= 2; if (fn == fv) goto L_803CC24;
L_803CB96: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_803CB98: cyc -= 2; r1 = ldrsh(r5 + r0);
L_803CB9A: cyc -= 2; r0 = 0x32u; NZ(r0);
L_803CB9C: cyc -= 2; r2 = ldrsh(r5 + r0);
L_803CB9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CBA0: cyc -= 2; r3 = 0x6u; NZ(r3);
L_803CBA2: cyc -= 2; r14 = 0x806EBA6u;
L_803CBA4: cyc -= 2; { u32 t = r14 + 2898; r14 = 0x803CBA7u; pc = t & ~1u; goto out; }
L_803CBA6: cyc -= 2; CMP(r0, 0x0u);
L_803CBA8: cyc -= 2; if (fz) goto L_803CC24;
L_803CBAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CBAC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803CBAE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803CBB0: cyc -= 2; r14 = 0x80A1BB4u;
L_803CBB2: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x803CBB5u; pc = t & ~1u; goto out; }
L_803CBB4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803CBB6: cyc -= 2; CMP(r1, 0x0u);
L_803CBB8: cyc -= 2; if (fz) goto L_803CBC6;
L_803CBBA: cyc -= 2; r0 = ldr16(r1 + 46);
L_803CBBC: cyc -= 2; ADDS(r0, r0, 0x6u);
L_803CBBE: cyc -= 2; w16(r1 + 46, r0);
L_803CBC0: cyc -= 2; r0 = ldr16(r1 + 50);
L_803CBC2: cyc -= 2; ADDS(r0, r0, 0x6u);
L_803CBC4: cyc -= 2; w16(r1 + 50, r0);
L_803CBC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CBC8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803CBCA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803CBCC: cyc -= 2; r14 = 0x80A1BD0u;
L_803CBCE: cyc -= 2; { u32 t = r14 + 1528; r14 = 0x803CBD1u; pc = t & ~1u; goto out; }
L_803CBD0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803CBD2: cyc -= 2; CMP(r1, 0x0u);
L_803CBD4: cyc -= 2; if (fz) goto L_803CBE2;
L_803CBD6: cyc -= 2; r0 = ldr16(r1 + 46);
L_803CBD8: cyc -= 2; SUBS(r0, r0, 0x6u);
L_803CBDA: cyc -= 2; w16(r1 + 46, r0);
L_803CBDC: cyc -= 2; r0 = ldr16(r1 + 50);
L_803CBDE: cyc -= 2; ADDS(r0, r0, 0x6u);
L_803CBE0: cyc -= 2; w16(r1 + 50, r0);
L_803CBE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CBE4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803CBE6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803CBE8: cyc -= 2; r14 = 0x80A1BECu;
L_803CBEA: cyc -= 2; { u32 t = r14 + 1500; r14 = 0x803CBEDu; pc = t & ~1u; goto out; }
L_803CBEC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803CBEE: cyc -= 2; CMP(r1, 0x0u);
L_803CBF0: cyc -= 2; if (fz) goto L_803CBFE;
L_803CBF2: cyc -= 2; r0 = ldr16(r1 + 46);
L_803CBF4: cyc -= 2; ADDS(r0, r0, 0x6u);
L_803CBF6: cyc -= 2; w16(r1 + 46, r0);
L_803CBF8: cyc -= 2; r0 = ldr16(r1 + 50);
L_803CBFA: cyc -= 2; SUBS(r0, r0, 0x6u);
L_803CBFC: cyc -= 2; w16(r1 + 50, r0);
L_803CBFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CC00: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803CC02: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803CC04: cyc -= 2; r14 = 0x80A1C08u;
L_803CC06: cyc -= 2; { u32 t = r14 + 1472; r14 = 0x803CC09u; pc = t & ~1u; goto out; }
L_803CC08: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803CC0A: cyc -= 2; CMP(r1, 0x0u);
L_803CC0C: cyc -= 2; if (fz) goto L_803CC1A;
L_803CC0E: cyc -= 2; r0 = ldr16(r1 + 46);
L_803CC10: cyc -= 2; SUBS(r0, r0, 0x6u);
L_803CC12: cyc -= 2; w16(r1 + 46, r0);
L_803CC14: cyc -= 2; r0 = ldr16(r1 + 50);
L_803CC16: cyc -= 2; SUBS(r0, r0, 0x6u);
L_803CC18: cyc -= 2; w16(r1 + 50, r0);
L_803CC1A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803CC1C: cyc -= 2; w32(r4 + 84, r0);
L_803CC1E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803CC20: cyc -= 2; r14 = 0x805DC24u;
L_803CC22: cyc -= 2; { u32 t = r14 + 1568; r14 = 0x803CC25u; pc = t & ~1u; goto out; }
L_803CC24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CC26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2106(void)
{
    REGS();
    switch (pc) {
    case 0x803CC28u: goto L_803CC28;
    case 0x803CC2Au: goto L_803CC2A;
    case 0x803CC2Cu: goto L_803CC2C;
    case 0x803CC2Eu: goto L_803CC2E;
    case 0x803CC30u: goto L_803CC30;
    case 0x803CC32u: goto L_803CC32;
    case 0x803CC34u: goto L_803CC34;
    case 0x803CC36u: goto L_803CC36;
    case 0x803CC38u: goto L_803CC38;
    case 0x803CC3Au: goto L_803CC3A;
    case 0x803CC3Cu: goto L_803CC3C;
    case 0x803CC3Eu: goto L_803CC3E;
    default: goto bad;
    }
L_803CC28: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803CC2A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803CC2C: cyc -= 2; r4 = 0x80CFB44u;
L_803CC2E: cyc -= 2; r14 = 0x8001C32u;
L_803CC30: cyc -= 2; { u32 t = r14 + 3090; r14 = 0x803CC33u; pc = t & ~1u; goto out; }
L_803CC32: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803CC34: cyc -= 2; ADDS(r0, r0, r4);
L_803CC36: cyc -= 2; r1 = ldr32(r0 + 0);
L_803CC38: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803CC3A: cyc -= 2; r14 = 0x8000C3Eu;
L_803CC3C: cyc -= 2; { u32 t = r14 + 766; r14 = 0x803CC3Fu; pc = t & ~1u; goto out; }
L_803CC3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CC40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2107(void)
{
    REGS();
    switch (pc) {
    case 0x803CC44u: goto L_803CC44;
    case 0x803CC46u: goto L_803CC46;
    case 0x803CC48u: goto L_803CC48;
    case 0x803CC4Au: goto L_803CC4A;
    case 0x803CC4Cu: goto L_803CC4C;
    case 0x803CC4Eu: goto L_803CC4E;
    case 0x803CC50u: goto L_803CC50;
    case 0x803CC52u: goto L_803CC52;
    case 0x803CC54u: goto L_803CC54;
    default: goto bad;
    }
L_803CC44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803CC46: cyc -= 2; r2 = 0x80CFB5Cu;
L_803CC48: cyc -= 2; r1 = rd8(r0 + 12);
L_803CC4A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803CC4C: cyc -= 2; ADDS(r1, r1, r2);
L_803CC4E: cyc -= 2; r1 = ldr32(r1 + 0);
L_803CC50: cyc -= 2; r14 = 0x8000C54u;
L_803CC52: cyc -= 2; { u32 t = r14 + 744; r14 = 0x803CC55u; pc = t & ~1u; goto out; }
L_803CC54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2108(void)
{
    REGS();
    switch (pc) {
    case 0x803CC5Cu: goto L_803CC5C;
    case 0x803CC5Eu: goto L_803CC5E;
    case 0x803CC60u: goto L_803CC60;
    case 0x803CC62u: goto L_803CC62;
    case 0x803CC64u: goto L_803CC64;
    case 0x803CC66u: goto L_803CC66;
    case 0x803CC68u: goto L_803CC68;
    case 0x803CC6Au: goto L_803CC6A;
    case 0x803CC6Cu: goto L_803CC6C;
    case 0x803CC6Eu: goto L_803CC6E;
    case 0x803CC70u: goto L_803CC70;
    case 0x803CC72u: goto L_803CC72;
    case 0x803CC74u: goto L_803CC74;
    case 0x803CC76u: goto L_803CC76;
    case 0x803CC78u: goto L_803CC78;
    case 0x803CC7Au: goto L_803CC7A;
    case 0x803CC7Cu: goto L_803CC7C;
    case 0x803CC7Eu: goto L_803CC7E;
    case 0x803CC80u: goto L_803CC80;
    case 0x803CC82u: goto L_803CC82;
    case 0x803CC84u: goto L_803CC84;
    case 0x803CC86u: goto L_803CC86;
    case 0x803CC88u: goto L_803CC88;
    case 0x803CC8Au: goto L_803CC8A;
    case 0x803CC8Cu: goto L_803CC8C;
    case 0x803CC8Eu: goto L_803CC8E;
    case 0x803CC90u: goto L_803CC90;
    case 0x803CC92u: goto L_803CC92;
    case 0x803CC94u: goto L_803CC94;
    case 0x803CC96u: goto L_803CC96;
    default: goto bad;
    }
L_803CC5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803CC5E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803CC60: cyc -= 2; ADDS(r2, r2, 0x42u);
L_803CC62: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803CC64: cyc -= 2; w8(r2 + 0, r1);
L_803CC66: cyc -= 2; r14 = 0x803BC6Au;
L_803CC68: cyc -= 2; { u32 t = r14 + 4058; r14 = 0x803CC6Bu; pc = t & ~1u; goto out; }
L_803CC6A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803CC6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803CC6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CC70: cyc -= 2; r14 = 0x806EC74u;
L_803CC72: cyc -= 2; { u32 t = r14 + 748; r14 = 0x803CC75u; pc = t & ~1u; goto out; }
L_803CC74: cyc -= 2; CMP(r0, 0x0u);
L_803CC76: cyc -= 2; if (!fz) goto L_803CC86;
L_803CC78: cyc -= 2; r0 = rd8(r4 + 13);
L_803CC7A: cyc -= 2; CMP(r0, 0x2u);
L_803CC7C: cyc -= 2; if (!fz) goto L_803CC96;
L_803CC7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CC80: cyc -= 2; r14 = 0x803CC84u;
L_803CC82: cyc -= 2; { u32 t = r14 + 296; r14 = 0x803CC85u; pc = t & ~1u; goto out; }
L_803CC84: cyc -= 2; goto L_803CC96;
L_803CC86: cyc -= 2; r0 = 0x80CFB68u;
L_803CC88: cyc -= 2; r1 = rd8(r4 + 13);
L_803CC8A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803CC8C: cyc -= 2; ADDS(r1, r1, r0);
L_803CC8E: cyc -= 2; r1 = ldr32(r1 + 0);
L_803CC90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CC92: cyc -= 2; r14 = 0x8000C96u;
L_803CC94: cyc -= 2; { u32 t = r14 + 678; r14 = 0x803CC97u; pc = t & ~1u; goto out; }
L_803CC96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CC98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2109(void)
{
    REGS();
    switch (pc) {
    case 0x803CC9Cu: goto L_803CC9C;
    case 0x803CC9Eu: goto L_803CC9E;
    case 0x803CCA0u: goto L_803CCA0;
    case 0x803CCA2u: goto L_803CCA2;
    case 0x803CCA4u: goto L_803CCA4;
    default: goto bad;
    }
L_803CC9C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803CC9E: cyc -= 2; w8(r0 + 13, r1);
L_803CCA0: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_803CCA2: cyc -= 2; w8(r0 + 29, r1);
L_803CCA4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803CCA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2110(void)
{
    REGS();
    switch (pc) {
    case 0x803CCA8u: goto L_803CCA8;
    case 0x803CCAAu: goto L_803CCAA;
    case 0x803CCACu: goto L_803CCAC;
    case 0x803CCAEu: goto L_803CCAE;
    case 0x803CCB0u: goto L_803CCB0;
    case 0x803CCB2u: goto L_803CCB2;
    case 0x803CCB4u: goto L_803CCB4;
    case 0x803CCB6u: goto L_803CCB6;
    case 0x803CCB8u: goto L_803CCB8;
    case 0x803CCBAu: goto L_803CCBA;
    case 0x803CCBCu: goto L_803CCBC;
    case 0x803CCBEu: goto L_803CCBE;
    case 0x803CCC0u: goto L_803CCC0;
    case 0x803CCC2u: goto L_803CCC2;
    case 0x803CCC4u: goto L_803CCC4;
    case 0x803CCC6u: goto L_803CCC6;
    case 0x803CCC8u: goto L_803CCC8;
    case 0x803CCCAu: goto L_803CCCA;
    case 0x803CCCCu: goto L_803CCCC;
    case 0x803CCCEu: goto L_803CCCE;
    case 0x803CCD0u: goto L_803CCD0;
    case 0x803CCD2u: goto L_803CCD2;
    case 0x803CCD4u: goto L_803CCD4;
    case 0x803CCD6u: goto L_803CCD6;
    default: goto bad;
    }
L_803CCA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803CCAA: cyc -= 2; r14 = 0x806ECAEu;
L_803CCAC: cyc -= 2; { u32 t = r14 + 634; r14 = 0x803CCAFu; pc = t & ~1u; goto out; }
L_803CCAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803CCB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803CCB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CCB4: cyc -= 2; r14 = 0x806ECB8u;
L_803CCB6: cyc -= 2; { u32 t = r14 + 364; r14 = 0x803CCB9u; pc = t & ~1u; goto out; }
L_803CCB8: cyc -= 2; CMP(r0, 0x0u);
L_803CCBA: cyc -= 2; if (fz) goto L_803CCD6;
L_803CCBC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803CCBE: cyc -= 2; SUBS(r0, 0u, r0);
L_803CCC0: cyc -= 2; r14 = 0x8051CC4u;
L_803CCC2: cyc -= 2; { u32 t = r14 + 1528; r14 = 0x803CCC5u; pc = t & ~1u; goto out; }
L_803CCC4: cyc -= 2; r0 = 0x3001160u;
L_803CCC6: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_803CCC8: cyc -= 2; r14 = 0x8003CCCu;
L_803CCCA: cyc -= 2; { u32 t = r14 + 2152; r14 = 0x803CCCDu; pc = t & ~1u; goto out; }
L_803CCCC: cyc -= 2; r14 = 0x8078CD0u;
L_803CCCE: cyc -= 2; { u32 t = r14 + 2784; r14 = 0x803CCD1u; pc = t & ~1u; goto out; }
L_803CCD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CCD2: cyc -= 2; r14 = 0x803CCD6u;
L_803CCD4: cyc -= 2; { u32 t = r14 + 214; r14 = 0x803CCD7u; pc = t & ~1u; goto out; }
L_803CCD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CCD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2111(void)
{
    REGS();
    switch (pc) {
    case 0x803CCDCu: goto L_803CCDC;
    case 0x803CCDEu: goto L_803CCDE;
    case 0x803CCE0u: goto L_803CCE0;
    case 0x803CCE2u: goto L_803CCE2;
    case 0x803CCE4u: goto L_803CCE4;
    case 0x803CCE6u: goto L_803CCE6;
    case 0x803CCE8u: goto L_803CCE8;
    case 0x803CCEAu: goto L_803CCEA;
    case 0x803CCECu: goto L_803CCEC;
    case 0x803CCEEu: goto L_803CCEE;
    case 0x803CCF0u: goto L_803CCF0;
    case 0x803CCF2u: goto L_803CCF2;
    case 0x803CCF4u: goto L_803CCF4;
    case 0x803CCF6u: goto L_803CCF6;
    case 0x803CCF8u: goto L_803CCF8;
    case 0x803CCFAu: goto L_803CCFA;
    case 0x803CCFCu: goto L_803CCFC;
    case 0x803CCFEu: goto L_803CCFE;
    case 0x803CD00u: goto L_803CD00;
    case 0x803CD02u: goto L_803CD02;
    case 0x803CD04u: goto L_803CD04;
    case 0x803CD06u: goto L_803CD06;
    case 0x803CD08u: goto L_803CD08;
    case 0x803CD0Au: goto L_803CD0A;
    case 0x803CD0Cu: goto L_803CD0C;
    case 0x803CD0Eu: goto L_803CD0E;
    case 0x803CD10u: goto L_803CD10;
    default: goto bad;
    }
L_803CCDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803CCDE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CCE0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803CCE2: cyc -= 2; w8(r4 + 12, r0);
L_803CCE4: cyc -= 2; r0 = 0xFFFEu;
L_803CCE6: cyc -= 2; w16(r4 + 54, r0);
L_803CCE8: cyc -= 2; r0 = rd8(r4 + 10);
L_803CCEA: cyc -= 2; r14 = 0x804ACEEu;
L_803CCEC: cyc -= 2; { u32 t = r14 + 342; r14 = 0x803CCEFu; pc = t & ~1u; goto out; }
L_803CCEE: cyc -= 2; w32(r4 + 84, r0);
L_803CCF0: cyc -= 2; w32(r4 + 80, r0);
L_803CCF2: cyc -= 2; r1 = ldr16(r4 + 46);
L_803CCF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CCF6: cyc -= 2; ADDS(r0, r0, 0x78u);
L_803CCF8: cyc -= 2; w16(r0 + 0, r1);
L_803CCFA: cyc -= 2; r0 = ldr16(r4 + 50);
L_803CCFC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803CCFE: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803CD00: cyc -= 2; w16(r1 + 0, r0);
L_803CD02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CD04: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803CD06: cyc -= 2; r14 = 0x8003D0Au;
L_803CD08: cyc -= 2; { u32 t = r14 + 1594; r14 = 0x803CD0Bu; pc = t & ~1u; goto out; }
L_803CD0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CD0C: cyc -= 2; r14 = 0x803CD10u;
L_803CD0E: cyc -= 2; { u32 t = r14 + 116; r14 = 0x803CD11u; pc = t & ~1u; goto out; }
L_803CD10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CD12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2112(void)
{
    REGS();
    switch (pc) {
    case 0x803CD18u: goto L_803CD18;
    case 0x803CD1Au: goto L_803CD1A;
    case 0x803CD1Cu: goto L_803CD1C;
    case 0x803CD1Eu: goto L_803CD1E;
    case 0x803CD20u: goto L_803CD20;
    case 0x803CD22u: goto L_803CD22;
    case 0x803CD24u: goto L_803CD24;
    case 0x803CD26u: goto L_803CD26;
    case 0x803CD28u: goto L_803CD28;
    case 0x803CD2Au: goto L_803CD2A;
    case 0x803CD2Cu: goto L_803CD2C;
    case 0x803CD2Eu: goto L_803CD2E;
    case 0x803CD30u: goto L_803CD30;
    case 0x803CD32u: goto L_803CD32;
    case 0x803CD34u: goto L_803CD34;
    case 0x803CD36u: goto L_803CD36;
    case 0x803CD38u: goto L_803CD38;
    case 0x803CD3Au: goto L_803CD3A;
    case 0x803CD3Cu: goto L_803CD3C;
    case 0x803CD3Eu: goto L_803CD3E;
    case 0x803CD40u: goto L_803CD40;
    case 0x803CD42u: goto L_803CD42;
    case 0x803CD44u: goto L_803CD44;
    case 0x803CD46u: goto L_803CD46;
    default: goto bad;
    }
L_803CD18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803CD1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CD1C: cyc -= 2; r14 = 0x8003D20u;
L_803CD1E: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x803CD21u; pc = t & ~1u; goto out; }
L_803CD20: cyc -= 2; r1 = rd8(r4 + 21);
L_803CD22: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803CD24: cyc -= 2; r0 &= r1; NZ(r0);
L_803CD26: cyc -= 2; CMP(r0, 0x0u);
L_803CD28: cyc -= 2; if (!fz) goto L_803CD30;
L_803CD2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CD2C: cyc -= 2; r14 = 0x806ED30u;
L_803CD2E: cyc -= 2; { u32 t = r14 + 940; r14 = 0x803CD31u; pc = t & ~1u; goto out; }
L_803CD30: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803CD32: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803CD34: cyc -= 2; r0 = ldr16(r1 + 0);
L_803CD36: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803CD38: cyc -= 2; w16(r1 + 0, r0);
L_803CD3A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803CD3C: cyc -= 2; CMP(r0, 0x0u);
L_803CD3E: cyc -= 2; if (!fz) goto L_803CD46;
L_803CD40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CD42: cyc -= 2; r14 = 0x803CD46u;
L_803CD44: cyc -= 2; { u32 t = r14 + 62; r14 = 0x803CD47u; pc = t & ~1u; goto out; }
L_803CD46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CD48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2113(void)
{
    REGS();
    switch (pc) {
    case 0x803CD48u: goto L_803CD48;
    case 0x803CD4Au: goto L_803CD4A;
    case 0x803CD4Cu: goto L_803CD4C;
    case 0x803CD4Eu: goto L_803CD4E;
    case 0x803CD50u: goto L_803CD50;
    case 0x803CD52u: goto L_803CD52;
    case 0x803CD54u: goto L_803CD54;
    case 0x803CD56u: goto L_803CD56;
    case 0x803CD58u: goto L_803CD58;
    case 0x803CD5Au: goto L_803CD5A;
    case 0x803CD5Cu: goto L_803CD5C;
    case 0x803CD5Eu: goto L_803CD5E;
    case 0x803CD60u: goto L_803CD60;
    case 0x803CD62u: goto L_803CD62;
    case 0x803CD64u: goto L_803CD64;
    case 0x803CD66u: goto L_803CD66;
    case 0x803CD68u: goto L_803CD68;
    case 0x803CD6Au: goto L_803CD6A;
    case 0x803CD6Cu: goto L_803CD6C;
    case 0x803CD6Eu: goto L_803CD6E;
    case 0x803CD70u: goto L_803CD70;
    case 0x803CD72u: goto L_803CD72;
    case 0x803CD74u: goto L_803CD74;
    case 0x803CD76u: goto L_803CD76;
    case 0x803CD78u: goto L_803CD78;
    case 0x803CD7Au: goto L_803CD7A;
    case 0x803CD7Cu: goto L_803CD7C;
    case 0x803CD7Eu: goto L_803CD7E;
    case 0x803CD80u: goto L_803CD80;
    default: goto bad;
    }
L_803CD48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803CD4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CD4C: cyc -= 2; r1 = rd8(r4 + 24);
L_803CD4E: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_803CD50: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_803CD52: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803CD54: cyc -= 2; r0 ^= r2; NZ(r0);
L_803CD56: cyc -= 2; r5 = 0x4u; NZ(r5);
L_803CD58: cyc -= 2; SUBS(r5, 0u, r5);
L_803CD5A: cyc -= 2; ADDS(r3, r5, 0x0u);
L_803CD5C: cyc -= 2; r3 &= r1; NZ(r3);
L_803CD5E: cyc -= 2; r3 |= r0; NZ(r3);
L_803CD60: cyc -= 2; w8(r4 + 24, r3);
L_803CD62: cyc -= 2; r0 = rd8(r4 + 14);
L_803CD64: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803CD66: cyc -= 2; w8(r4 + 14, r0);
L_803CD68: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803CD6A: cyc -= 2; CMP(r0, 0x0u);
L_803CD6C: cyc -= 2; if (!fz) goto L_803CD80;
L_803CD6E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803CD70: cyc -= 2; w8(r4 + 12, r2);
L_803CD72: cyc -= 2; r1 = rd8(r4 + 16);
L_803CD74: cyc -= 2; r2 = 0x80u; NZ(r2);
L_803CD76: cyc -= 2; r1 |= r2; NZ(r1);
L_803CD78: cyc -= 2; w8(r4 + 16, r1);
L_803CD7A: cyc -= 2; r3 &= r5; NZ(r3);
L_803CD7C: cyc -= 2; r3 |= r0; NZ(r3);
L_803CD7E: cyc -= 2; w8(r4 + 24, r3);
L_803CD80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CD82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2114(void)
{
    REGS();
    switch (pc) {
    case 0x803CD84u: goto L_803CD84;
    case 0x803CD86u: goto L_803CD86;
    case 0x803CD88u: goto L_803CD88;
    case 0x803CD8Au: goto L_803CD8A;
    case 0x803CD8Cu: goto L_803CD8C;
    case 0x803CD8Eu: goto L_803CD8E;
    case 0x803CD90u: goto L_803CD90;
    case 0x803CD92u: goto L_803CD92;
    case 0x803CD94u: goto L_803CD94;
    case 0x803CD96u: goto L_803CD96;
    case 0x803CD98u: goto L_803CD98;
    case 0x803CD9Au: goto L_803CD9A;
    case 0x803CD9Cu: goto L_803CD9C;
    case 0x803CD9Eu: goto L_803CD9E;
    case 0x803CDA0u: goto L_803CDA0;
    case 0x803CDA2u: goto L_803CDA2;
    case 0x803CDA4u: goto L_803CDA4;
    case 0x803CDA6u: goto L_803CDA6;
    case 0x803CDA8u: goto L_803CDA8;
    default: goto bad;
    }
L_803CD84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803CD86: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CD88: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803CD8A: cyc -= 2; ADDS(r1, r1, 0x54u);
L_803CD8C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803CD8E: cyc -= 2; ADDS(r2, r2, 0x74u);
L_803CD90: cyc -= 2; r14 = 0x80A1D94u;
L_803CD92: cyc -= 2; { u32 t = r14 + 1864; r14 = 0x803CD95u; pc = t & ~1u; goto out; }
L_803CD94: cyc -= 2; r1 = rd8(r4 + 21);
L_803CD96: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803CD98: cyc -= 2; r0 &= r1; NZ(r0);
L_803CD9A: cyc -= 2; CMP(r0, 0x0u);
L_803CD9C: cyc -= 2; if (!fz) goto L_803CDA8;
L_803CD9E: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_803CDA0: cyc -= 2; ADDS(r1, r1, 0x4u);
L_803CDA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CDA4: cyc -= 2; r14 = 0x8003DA8u;
L_803CDA6: cyc -= 2; { u32 t = r14 + 1436; r14 = 0x803CDA9u; pc = t & ~1u; goto out; }
L_803CDA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CDAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2115(void)
{
    REGS();
    switch (pc) {
    case 0x803CDACu: goto L_803CDAC;
    case 0x803CDAEu: goto L_803CDAE;
    case 0x803CDB0u: goto L_803CDB0;
    case 0x803CDB2u: goto L_803CDB2;
    case 0x803CDB4u: goto L_803CDB4;
    case 0x803CDB6u: goto L_803CDB6;
    case 0x803CDB8u: goto L_803CDB8;
    case 0x803CDBAu: goto L_803CDBA;
    case 0x803CDBCu: goto L_803CDBC;
    case 0x803CDBEu: goto L_803CDBE;
    case 0x803CDC0u: goto L_803CDC0;
    case 0x803CDC2u: goto L_803CDC2;
    case 0x803CDC4u: goto L_803CDC4;
    case 0x803CDC6u: goto L_803CDC6;
    case 0x803CDC8u: goto L_803CDC8;
    case 0x803CDCAu: goto L_803CDCA;
    case 0x803CDCCu: goto L_803CDCC;
    case 0x803CDCEu: goto L_803CDCE;
    case 0x803CDD0u: goto L_803CDD0;
    case 0x803CDD2u: goto L_803CDD2;
    case 0x803CDD4u: goto L_803CDD4;
    case 0x803CDD6u: goto L_803CDD6;
    case 0x803CDD8u: goto L_803CDD8;
    case 0x803CDDAu: goto L_803CDDA;
    case 0x803CDDCu: goto L_803CDDC;
    case 0x803CDDEu: goto L_803CDDE;
    case 0x803CDE0u: goto L_803CDE0;
    case 0x803CDE2u: goto L_803CDE2;
    case 0x803CDE4u: goto L_803CDE4;
    case 0x803CDE6u: goto L_803CDE6;
    case 0x803CDE8u: goto L_803CDE8;
    case 0x803CDEAu: goto L_803CDEA;
    case 0x803CDECu: goto L_803CDEC;
    case 0x803CDEEu: goto L_803CDEE;
    default: goto bad;
    }
L_803CDAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803CDAE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CDB0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803CDB2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803CDB4: cyc -= 2; r14 = 0x80A1DB8u;
L_803CDB6: cyc -= 2; { u32 t = r14 + 1040; r14 = 0x803CDB9u; pc = t & ~1u; goto out; }
L_803CDB8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803CDBA: cyc -= 2; w8(r4 + 12, r0);
L_803CDBC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_803CDBE: cyc -= 2; w8(r4 + 14, r0);
L_803CDC0: cyc -= 2; r1 = rd8(r4 + 16);
L_803CDC2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803CDC4: cyc -= 2; r0 &= r1; NZ(r0);
L_803CDC6: cyc -= 2; w8(r4 + 16, r0);
L_803CDC8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803CDCA: cyc -= 2; ADDS(r2, r2, 0x3Au);
L_803CDCC: cyc -= 2; r1 = rd8(r2 + 0);
L_803CDCE: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_803CDD0: cyc -= 2; r0 &= r1; NZ(r0);
L_803CDD2: cyc -= 2; w8(r2 + 0, r0);
L_803CDD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CDD6: cyc -= 2; ADDS(r0, r0, 0x78u);
L_803CDD8: cyc -= 2; r0 = ldr16(r0 + 0);
L_803CDDA: cyc -= 2; w16(r4 + 46, r0);
L_803CDDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CDDE: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_803CDE0: cyc -= 2; r0 = ldr16(r0 + 0);
L_803CDE2: cyc -= 2; w16(r4 + 50, r0);
L_803CDE4: cyc -= 2; r0 = ldr32(r4 + 80);
L_803CDE6: cyc -= 2; w32(r4 + 84, r0);
L_803CDE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CDEA: cyc -= 2; r14 = 0x803BDEEu;
L_803CDEC: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x803CDEFu; pc = t & ~1u; goto out; }
L_803CDEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CDF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2116(void)
{
    REGS();
    switch (pc) {
    case 0x803CDF0u: goto L_803CDF0;
    case 0x803CDF2u: goto L_803CDF2;
    case 0x803CDF4u: goto L_803CDF4;
    case 0x803CDF6u: goto L_803CDF6;
    case 0x803CDF8u: goto L_803CDF8;
    case 0x803CDFAu: goto L_803CDFA;
    case 0x803CDFCu: goto L_803CDFC;
    case 0x803CDFEu: goto L_803CDFE;
    case 0x803CE00u: goto L_803CE00;
    default: goto bad;
    }
L_803CDF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803CDF2: cyc -= 2; r2 = 0x80CFB74u;
L_803CDF4: cyc -= 2; r1 = rd8(r0 + 12);
L_803CDF6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803CDF8: cyc -= 2; ADDS(r1, r1, r2);
L_803CDFA: cyc -= 2; r1 = ldr32(r1 + 0);
L_803CDFC: cyc -= 2; r14 = 0x8000E00u;
L_803CDFE: cyc -= 2; { u32 t = r14 + 316; r14 = 0x803CE01u; pc = t & ~1u; goto out; }
L_803CE00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CE02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2117(void)
{
    REGS();
    switch (pc) {
    case 0x803CE08u: goto L_803CE08;
    case 0x803CE0Au: goto L_803CE0A;
    case 0x803CE0Cu: goto L_803CE0C;
    case 0x803CE0Eu: goto L_803CE0E;
    case 0x803CE10u: goto L_803CE10;
    case 0x803CE12u: goto L_803CE12;
    case 0x803CE14u: goto L_803CE14;
    case 0x803CE16u: goto L_803CE16;
    case 0x803CE18u: goto L_803CE18;
    case 0x803CE1Au: goto L_803CE1A;
    case 0x803CE1Cu: goto L_803CE1C;
    case 0x803CE1Eu: goto L_803CE1E;
    case 0x803CE20u: goto L_803CE20;
    case 0x803CE22u: goto L_803CE22;
    case 0x803CE24u: goto L_803CE24;
    case 0x803CE26u: goto L_803CE26;
    case 0x803CE28u: goto L_803CE28;
    case 0x803CE2Au: goto L_803CE2A;
    case 0x803CE2Cu: goto L_803CE2C;
    case 0x803CE2Eu: goto L_803CE2E;
    case 0x803CE30u: goto L_803CE30;
    case 0x803CE32u: goto L_803CE32;
    case 0x803CE34u: goto L_803CE34;
    case 0x803CE36u: goto L_803CE36;
    case 0x803CE38u: goto L_803CE38;
    case 0x803CE3Au: goto L_803CE3A;
    case 0x803CE3Cu: goto L_803CE3C;
    case 0x803CE3Eu: goto L_803CE3E;
    case 0x803CE40u: goto L_803CE40;
    case 0x803CE42u: goto L_803CE42;
    case 0x803CE44u: goto L_803CE44;
    case 0x803CE46u: goto L_803CE46;
    case 0x803CE48u: goto L_803CE48;
    case 0x803CE4Au: goto L_803CE4A;
    case 0x803CE4Cu: goto L_803CE4C;
    case 0x803CE4Eu: goto L_803CE4E;
    case 0x803CE50u: goto L_803CE50;
    case 0x803CE52u: goto L_803CE52;
    case 0x803CE54u: goto L_803CE54;
    case 0x803CE56u: goto L_803CE56;
    case 0x803CE58u: goto L_803CE58;
    case 0x803CE5Au: goto L_803CE5A;
    case 0x803CE5Cu: goto L_803CE5C;
    case 0x803CE5Eu: goto L_803CE5E;
    case 0x803CE60u: goto L_803CE60;
    case 0x803CE62u: goto L_803CE62;
    case 0x803CE64u: goto L_803CE64;
    case 0x803CE66u: goto L_803CE66;
    case 0x803CE68u: goto L_803CE68;
    case 0x803CE6Au: goto L_803CE6A;
    case 0x803CE6Cu: goto L_803CE6C;
    case 0x803CE6Eu: goto L_803CE6E;
    case 0x803CE70u: goto L_803CE70;
    case 0x803CE72u: goto L_803CE72;
    case 0x803CE74u: goto L_803CE74;
    case 0x803CE76u: goto L_803CE76;
    case 0x803CE78u: goto L_803CE78;
    case 0x803CE7Au: goto L_803CE7A;
    case 0x803CE7Cu: goto L_803CE7C;
    case 0x803CE7Eu: goto L_803CE7E;
    case 0x803CE80u: goto L_803CE80;
    case 0x803CE82u: goto L_803CE82;
    case 0x803CE84u: goto L_803CE84;
    case 0x803CE86u: goto L_803CE86;
    case 0x803CE88u: goto L_803CE88;
    default: goto bad;
    }
L_803CE08: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803CE0A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_803CE0C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_803CE0E: cyc -= 2; ADDS(r1, r1, 0x84u);
L_803CE10: cyc -= 2; r2 = ldr16(r1 + 0);
L_803CE12: cyc -= 2; r5 = 0xF0u; NZ(r5);
L_803CE14: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r5 = v << 8; NZ(r5); }
L_803CE16: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803CE18: cyc -= 2; r0 &= r2; NZ(r0);
L_803CE1A: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
L_803CE1C: cyc -= 2; w16(r6 + 36, r0);
L_803CE1E: cyc -= 2; r2 = ldr16(r1 + 0);
L_803CE20: cyc -= 2; r4 = 0xFFFu;
L_803CE22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CE24: cyc -= 2; r0 &= r2; NZ(r0);
L_803CE26: cyc -= 2; w16(r1 + 0, r0);
L_803CE28: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803CE2A: cyc -= 2; r14 = 0x8049E2Eu;
L_803CE2C: cyc -= 2; { u32 t = r14 + 1550; r14 = 0x803CE2Fu; pc = t & ~1u; goto out; }
L_803CE2E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803CE30: cyc -= 2; w8(r6 + 12, r0);
L_803CE32: cyc -= 2; ADDS(r3, r6, 0x0u);
L_803CE34: cyc -= 2; ADDS(r3, r3, 0x82u);
L_803CE36: cyc -= 2; r0 = ldr16(r3 + 0);
L_803CE38: cyc -= 2; r4 &= r0; NZ(r4);
L_803CE3A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803CE3C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803CE3E: cyc -= 2; w16(r0 + 0, r4);
L_803CE40: cyc -= 2; r0 = ldr16(r3 + 0);
L_803CE42: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_803CE44: cyc -= 2; r1 &= r0; NZ(r1);
L_803CE46: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_803CE48: cyc -= 2; r2 = 0x3000BF0u;
L_803CE4A: cyc -= 2; r0 = ldr16(r2 + 6);
L_803CE4C: cyc -= 2; ADDS(r0, r0, 0x8u);
L_803CE4E: cyc -= 2; ADDS(r1, r1, r0);
L_803CE50: cyc -= 2; w16(r6 + 46, r1);
L_803CE52: cyc -= 2; r1 = ldr16(r3 + 0);
L_803CE54: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_803CE56: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_803CE58: cyc -= 2; r0 &= r1; NZ(r0);
L_803CE5A: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_803CE5C: cyc -= 2; r1 = ldr16(r2 + 8);
L_803CE5E: cyc -= 2; ADDS(r1, r1, 0x8u);
L_803CE60: cyc -= 2; ADDS(r0, r0, r1);
L_803CE62: cyc -= 2; w16(r6 + 50, r0);
L_803CE64: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803CE66: cyc -= 2; r0 = ldrsh(r3 + r1);
L_803CE68: cyc -= 2; r0 &= r5; NZ(r0);
L_803CE6A: cyc -= 2; { u32 v = r0; fc = (v >> 9) & 1; r0 = (u32)((s32)v >> 10); NZ(r0); }
L_803CE6C: cyc -= 2; w8(r6 + 21, r0);
L_803CE6E: cyc -= 2; r0 = rd8(r6 + 10);
L_803CE70: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803CE72: cyc -= 2; ADDS(r1, r6, 0x0u);
L_803CE74: cyc -= 2; ADDS(r1, r1, 0x78u);
L_803CE76: cyc -= 2; w16(r1 + 0, r0);
L_803CE78: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803CE7A: cyc -= 2; r14 = 0x803CE7Eu;
L_803CE7C: cyc -= 2; { u32 t = r14 + 226; r14 = 0x803CE7Fu; pc = t & ~1u; goto out; }
L_803CE7E: cyc -= 2; CMP(r0, 0x0u);
L_803CE80: cyc -= 2; if (fz) goto L_803CE88;
L_803CE82: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803CE84: cyc -= 2; r14 = 0x803CE88u;
L_803CE86: cyc -= 2; { u32 t = r14 + 408; r14 = 0x803CE89u; pc = t & ~1u; goto out; }
L_803CE88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CE8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2118(void)
{
    REGS();
    switch (pc) {
    case 0x803CE94u: goto L_803CE94;
    case 0x803CE96u: goto L_803CE96;
    case 0x803CE98u: goto L_803CE98;
    case 0x803CE9Au: goto L_803CE9A;
    case 0x803CE9Cu: goto L_803CE9C;
    case 0x803CE9Eu: goto L_803CE9E;
    case 0x803CEA0u: goto L_803CEA0;
    case 0x803CEA2u: goto L_803CEA2;
    case 0x803CEA4u: goto L_803CEA4;
    case 0x803CEA6u: goto L_803CEA6;
    case 0x803CEA8u: goto L_803CEA8;
    case 0x803CEAAu: goto L_803CEAA;
    case 0x803CEACu: goto L_803CEAC;
    case 0x803CEAEu: goto L_803CEAE;
    case 0x803CEB0u: goto L_803CEB0;
    case 0x803CEB2u: goto L_803CEB2;
    case 0x803CEB4u: goto L_803CEB4;
    case 0x803CEB6u: goto L_803CEB6;
    case 0x803CEB8u: goto L_803CEB8;
    case 0x803CEBAu: goto L_803CEBA;
    case 0x803CEBCu: goto L_803CEBC;
    case 0x803CEBEu: goto L_803CEBE;
    case 0x803CEC0u: goto L_803CEC0;
    case 0x803CEC2u: goto L_803CEC2;
    case 0x803CEC4u: goto L_803CEC4;
    case 0x803CEC6u: goto L_803CEC6;
    case 0x803CEC8u: goto L_803CEC8;
    case 0x803CECAu: goto L_803CECA;
    case 0x803CECCu: goto L_803CECC;
    case 0x803CECEu: goto L_803CECE;
    case 0x803CED0u: goto L_803CED0;
    case 0x803CED2u: goto L_803CED2;
    case 0x803CED4u: goto L_803CED4;
    case 0x803CED6u: goto L_803CED6;
    case 0x803CED8u: goto L_803CED8;
    case 0x803CEDAu: goto L_803CEDA;
    case 0x803CEDCu: goto L_803CEDC;
    case 0x803CEDEu: goto L_803CEDE;
    case 0x803CEE0u: goto L_803CEE0;
    case 0x803CEE2u: goto L_803CEE2;
    case 0x803CEE4u: goto L_803CEE4;
    case 0x803CEE6u: goto L_803CEE6;
    case 0x803CEE8u: goto L_803CEE8;
    case 0x803CEEAu: goto L_803CEEA;
    case 0x803CEECu: goto L_803CEEC;
    case 0x803CEEEu: goto L_803CEEE;
    case 0x803CEF0u: goto L_803CEF0;
    case 0x803CEF2u: goto L_803CEF2;
    case 0x803CEF4u: goto L_803CEF4;
    case 0x803CEF6u: goto L_803CEF6;
    case 0x803CEF8u: goto L_803CEF8;
    case 0x803CEFAu: goto L_803CEFA;
    case 0x803CEFCu: goto L_803CEFC;
    default: goto bad;
    }
L_803CE94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803CE96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CE98: cyc -= 2; r14 = 0x803CE9Cu;
L_803CE9A: cyc -= 2; { u32 t = r14 + 172; r14 = 0x803CE9Du; pc = t & ~1u; goto out; }
L_803CE9C: cyc -= 2; CMP(r0, 0x0u);
L_803CE9E: cyc -= 2; if (fz) goto L_803CEA6;
L_803CEA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CEA2: cyc -= 2; r14 = 0x803CEA6u;
L_803CEA4: cyc -= 2; { u32 t = r14 + 238; r14 = 0x803CEA7u; pc = t & ~1u; goto out; }
L_803CEA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803CEA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803CEAA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CEAC: cyc -= 2; r14 = 0x803CEB0u;
L_803CEAE: cyc -= 2; { u32 t = r14 + 176; r14 = 0x803CEB1u; pc = t & ~1u; goto out; }
L_803CEB0: cyc -= 2; CMP(r0, 0x0u);
L_803CEB2: cyc -= 2; if (fz) goto L_803CEBC;
L_803CEB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CEB6: cyc -= 2; r14 = 0x803CEBAu;
L_803CEB8: cyc -= 2; { u32 t = r14 + 358; r14 = 0x803CEBBu; pc = t & ~1u; goto out; }
L_803CEBA: cyc -= 2; goto L_803CEFC;
L_803CEBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CEBE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803CEC0: cyc -= 2; r14 = 0x8048EC4u;
L_803CEC2: cyc -= 2; { u32 t = r14 + 3636; r14 = 0x803CEC5u; pc = t & ~1u; goto out; }
L_803CEC4: cyc -= 2; CMP(r0, 0x0u);
L_803CEC6: cyc -= 2; if (fz) goto L_803CEFC;
L_803CEC8: cyc -= 2; r0 = 0x20000B0u;
L_803CECA: cyc -= 2; r0 = ldr32(r0 + 0);
L_803CECC: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_803CECE: cyc -= 2; r1 = ldrsh(r0 + r2);
L_803CED0: cyc -= 2; r3 = 0x32u; NZ(r3);
L_803CED2: cyc -= 2; r2 = ldrsh(r0 + r3);
L_803CED4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CED6: cyc -= 2; r3 = 0x20u; NZ(r3);
L_803CED8: cyc -= 2; r14 = 0x806EEDCu;
L_803CEDA: cyc -= 2; { u32 t = r14 + 2076; r14 = 0x803CEDDu; pc = t & ~1u; goto out; }
L_803CEDC: cyc -= 2; CMP(r0, 0x0u);
L_803CEDE: cyc -= 2; if (!fz) goto L_803CEFC;
L_803CEE0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803CEE2: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803CEE4: cyc -= 2; r0 = ldr16(r1 + 0);
L_803CEE6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803CEE8: cyc -= 2; w16(r1 + 0, r0);
L_803CEEA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803CEEC: cyc -= 2; CMP(r0, 0x0u);
L_803CEEE: cyc -= 2; if (!fz) goto L_803CEFC;
L_803CEF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CEF2: cyc -= 2; r14 = 0x803CEF6u;
L_803CEF4: cyc -= 2; { u32 t = r14 + 210; r14 = 0x803CEF7u; pc = t & ~1u; goto out; }
L_803CEF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CEF8: cyc -= 2; r14 = 0x803CEFCu;
L_803CEFA: cyc -= 2; { u32 t = r14 + 152; r14 = 0x803CEFDu; pc = t & ~1u; goto out; }
L_803CEFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CEFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2119(void)
{
    REGS();
    switch (pc) {
    case 0x803CF04u: goto L_803CF04;
    case 0x803CF06u: goto L_803CF06;
    case 0x803CF08u: goto L_803CF08;
    case 0x803CF0Au: goto L_803CF0A;
    case 0x803CF0Cu: goto L_803CF0C;
    case 0x803CF0Eu: goto L_803CF0E;
    case 0x803CF10u: goto L_803CF10;
    case 0x803CF12u: goto L_803CF12;
    case 0x803CF14u: goto L_803CF14;
    case 0x803CF16u: goto L_803CF16;
    case 0x803CF18u: goto L_803CF18;
    case 0x803CF1Au: goto L_803CF1A;
    case 0x803CF1Cu: goto L_803CF1C;
    case 0x803CF1Eu: goto L_803CF1E;
    case 0x803CF20u: goto L_803CF20;
    case 0x803CF22u: goto L_803CF22;
    case 0x803CF24u: goto L_803CF24;
    case 0x803CF26u: goto L_803CF26;
    case 0x803CF28u: goto L_803CF28;
    case 0x803CF2Au: goto L_803CF2A;
    case 0x803CF2Cu: goto L_803CF2C;
    case 0x803CF2Eu: goto L_803CF2E;
    case 0x803CF30u: goto L_803CF30;
    case 0x803CF32u: goto L_803CF32;
    case 0x803CF34u: goto L_803CF34;
    case 0x803CF36u: goto L_803CF36;
    case 0x803CF38u: goto L_803CF38;
    case 0x803CF3Au: goto L_803CF3A;
    case 0x803CF3Cu: goto L_803CF3C;
    case 0x803CF3Eu: goto L_803CF3E;
    case 0x803CF40u: goto L_803CF40;
    case 0x803CF42u: goto L_803CF42;
    case 0x803CF44u: goto L_803CF44;
    default: goto bad;
    }
L_803CF04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803CF06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CF08: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803CF0A: cyc -= 2; r0 = ldr16(r0 + 0);
L_803CF0C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803CF0E: cyc -= 2; ADDS(r1, r1, 0x38u);
L_803CF10: cyc -= 2; r1 = rd8(r1 + 0);
L_803CF12: cyc -= 2; r14 = 0x7FFFF16u;
L_803CF14: cyc -= 2; { u32 t = r14 + 994; r14 = 0x803CF17u; pc = t & ~1u; goto out; }
L_803CF16: cyc -= 2; CMP(r0, 0x76u);
L_803CF18: cyc -= 2; if (!fz) goto L_803CF2A;
L_803CF1A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803CF1C: cyc -= 2; ADDS(r1, r1, 0x80u);
L_803CF1E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803CF20: cyc -= 2; w16(r1 + 0, r0);
L_803CF22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CF24: cyc -= 2; r14 = 0x803CF28u;
L_803CF26: cyc -= 2; { u32 t = r14 + 108; r14 = 0x803CF29u; pc = t & ~1u; goto out; }
L_803CF28: cyc -= 2; goto L_803CF44;
L_803CF2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CF2C: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803CF2E: cyc -= 2; r0 = ldr16(r0 + 0);
L_803CF30: cyc -= 2; CMP(r0, 0x0u);
L_803CF32: cyc -= 2; if (fz) goto L_803CF44;
L_803CF34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CF36: cyc -= 2; r14 = 0x803CF3Au;
L_803CF38: cyc -= 2; { u32 t = r14 + 14; r14 = 0x803CF3Bu; pc = t & ~1u; goto out; }
L_803CF3A: cyc -= 2; CMP(r0, 0x0u);
L_803CF3C: cyc -= 2; if (fz) goto L_803CF44;
L_803CF3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CF40: cyc -= 2; r14 = 0x803CF44u;
L_803CF42: cyc -= 2; { u32 t = r14 + 80; r14 = 0x803CF45u; pc = t & ~1u; goto out; }
L_803CF44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CF46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2120(void)
{
    REGS();
    switch (pc) {
    case 0x803CF48u: goto L_803CF48;
    case 0x803CF4Au: goto L_803CF4A;
    case 0x803CF4Cu: goto L_803CF4C;
    case 0x803CF4Eu: goto L_803CF4E;
    case 0x803CF50u: goto L_803CF50;
    case 0x803CF52u: goto L_803CF52;
    case 0x803CF54u: goto L_803CF54;
    case 0x803CF56u: goto L_803CF56;
    case 0x803CF58u: goto L_803CF58;
    case 0x803CF5Au: goto L_803CF5A;
    case 0x803CF5Cu: goto L_803CF5C;
    case 0x803CF5Eu: goto L_803CF5E;
    case 0x803CF60u: goto L_803CF60;
    case 0x803CF62u: goto L_803CF62;
    case 0x803CF64u: goto L_803CF64;
    case 0x803CF66u: goto L_803CF66;
    case 0x803CF68u: goto L_803CF68;
    case 0x803CF6Au: goto L_803CF6A;
    case 0x803CF6Cu: goto L_803CF6C;
    case 0x803CF6Eu: goto L_803CF6E;
    case 0x803CF70u: goto L_803CF70;
    case 0x803CF72u: goto L_803CF72;
    case 0x803CF74u: goto L_803CF74;
    case 0x803CF76u: goto L_803CF76;
    case 0x803CF78u: goto L_803CF78;
    case 0x803CF7Au: goto L_803CF7A;
    case 0x803CF7Cu: goto L_803CF7C;
    case 0x803CF7Eu: goto L_803CF7E;
    case 0x803CF80u: goto L_803CF80;
    case 0x803CF82u: goto L_803CF82;
    case 0x803CF84u: goto L_803CF84;
    case 0x803CF86u: goto L_803CF86;
    case 0x803CF88u: goto L_803CF88;
    case 0x803CF8Au: goto L_803CF8A;
    case 0x803CF8Cu: goto L_803CF8C;
    case 0x803CF8Eu: goto L_803CF8E;
    case 0x803CF90u: goto L_803CF90;
    default: goto bad;
    }
L_803CF48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803CF4A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803CF4C: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_803CF4E: cyc -= 2; r0 = ldr16(r1 + 0);
L_803CF50: cyc -= 2; CMP(r0, 0x0u);
L_803CF52: cyc -= 2; if (!fz) goto L_803CF58;
L_803CF54: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803CF56: cyc -= 2; goto L_803CF5E;
L_803CF58: cyc -= 2; r0 = ldr16(r1 + 0);
L_803CF5A: cyc -= 2; r14 = 0x807BF5Eu;
L_803CF5C: cyc -= 2; { u32 t = r14 + 1706; r14 = 0x803CF5Fu; pc = t & ~1u; goto out; }
L_803CF5E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803CF60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803CF62: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803CF64: cyc -= 2; ADDS(r1, r1, 0x80u);
L_803CF66: cyc -= 2; r2 = ldr16(r1 + 0);
L_803CF68: cyc -= 2; CMP(r2, 0x0u);
L_803CF6A: cyc -= 2; if (fz) goto L_803CF8E;
L_803CF6C: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803CF6E: cyc -= 2; r0 = ldr16(r0 + 0);
L_803CF70: cyc -= 2; CMP(r2, r0);
L_803CF72: cyc -= 2; if (!fz) goto L_803CF86;
L_803CF74: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803CF76: cyc -= 2; r14 = 0x807BF7Au;
L_803CF78: cyc -= 2; { u32 t = r14 + 1678; r14 = 0x803CF7Bu; pc = t & ~1u; goto out; }
L_803CF7A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803CF7C: cyc -= 2; CMP(r0, 0x0u);
L_803CF7E: cyc -= 2; if (!fz) goto L_803CF82;
L_803CF80: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803CF82: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803CF84: cyc -= 2; goto L_803CF90;
L_803CF86: cyc -= 2; r0 = ldr16(r1 + 0);
L_803CF88: cyc -= 2; r14 = 0x807BF8Cu;
L_803CF8A: cyc -= 2; { u32 t = r14 + 1660; r14 = 0x803CF8Du; pc = t & ~1u; goto out; }
L_803CF8C: cyc -= 2; goto L_803CF90;
L_803CF8E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803CF90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CF92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2121(void)
{
    REGS();
    switch (pc) {
    case 0x803CF94u: goto L_803CF94;
    case 0x803CF96u: goto L_803CF96;
    case 0x803CF98u: goto L_803CF98;
    case 0x803CF9Au: goto L_803CF9A;
    case 0x803CF9Cu: goto L_803CF9C;
    case 0x803CF9Eu: goto L_803CF9E;
    case 0x803CFA0u: goto L_803CFA0;
    case 0x803CFA2u: goto L_803CFA2;
    case 0x803CFA4u: goto L_803CFA4;
    case 0x803CFA6u: goto L_803CFA6;
    case 0x803CFA8u: goto L_803CFA8;
    case 0x803CFAAu: goto L_803CFAA;
    case 0x803CFACu: goto L_803CFAC;
    case 0x803CFAEu: goto L_803CFAE;
    case 0x803CFB0u: goto L_803CFB0;
    case 0x803CFB2u: goto L_803CFB2;
    case 0x803CFB4u: goto L_803CFB4;
    case 0x803CFB6u: goto L_803CFB6;
    case 0x803CFB8u: goto L_803CFB8;
    case 0x803CFBAu: goto L_803CFBA;
    case 0x803CFBCu: goto L_803CFBC;
    case 0x803CFBEu: goto L_803CFBE;
    case 0x803CFC0u: goto L_803CFC0;
    default: goto bad;
    }
L_803CF94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803CF96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CF98: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803CF9A: cyc -= 2; w8(r4 + 12, r0);
L_803CF9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CF9E: cyc -= 2; ADDS(r0, r0, 0x78u);
L_803CFA0: cyc -= 2; r1 = ldr16(r0 + 0);
L_803CFA2: cyc -= 2; CMP(r1, 0x0u);
L_803CFA4: cyc -= 2; if (fz) goto L_803CFAA;
L_803CFA6: cyc -= 2; ADDS(r0, r0, 0x2u);
L_803CFA8: cyc -= 2; goto L_803CFBE;
L_803CFAA: cyc -= 2; r14 = 0x7FFFFAEu;
L_803CFAC: cyc -= 2; { u32 t = r14 + 3818; r14 = 0x803CFAFu; pc = t & ~1u; goto out; }
L_803CFAE: cyc -= 2; r2 = 0x80CFB84u;
L_803CFB0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803CFB2: cyc -= 2; r1 &= r0; NZ(r1);
L_803CFB4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803CFB6: cyc -= 2; ADDS(r1, r1, r2);
L_803CFB8: cyc -= 2; r1 = ldr16(r1 + 0);
L_803CFBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803CFBC: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_803CFBE: cyc -= 2; w16(r0 + 0, r1);
L_803CFC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CFC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2122(void)
{
    REGS();
    switch (pc) {
    case 0x803CFC8u: goto L_803CFC8;
    case 0x803CFCAu: goto L_803CFCA;
    case 0x803CFCCu: goto L_803CFCC;
    case 0x803CFCEu: goto L_803CFCE;
    case 0x803CFD0u: goto L_803CFD0;
    case 0x803CFD2u: goto L_803CFD2;
    case 0x803CFD4u: goto L_803CFD4;
    case 0x803CFD6u: goto L_803CFD6;
    case 0x803CFD8u: goto L_803CFD8;
    case 0x803CFDAu: goto L_803CFDA;
    case 0x803CFDCu: goto L_803CFDC;
    case 0x803CFDEu: goto L_803CFDE;
    case 0x803CFE0u: goto L_803CFE0;
    case 0x803CFE2u: goto L_803CFE2;
    case 0x803CFE4u: goto L_803CFE4;
    case 0x803CFE6u: goto L_803CFE6;
    case 0x803CFE8u: goto L_803CFE8;
    case 0x803CFEAu: goto L_803CFEA;
    case 0x803CFECu: goto L_803CFEC;
    case 0x803CFEEu: goto L_803CFEE;
    case 0x803CFF0u: goto L_803CFF0;
    case 0x803CFF2u: goto L_803CFF2;
    case 0x803CFF4u: goto L_803CFF4;
    case 0x803CFF6u: goto L_803CFF6;
    case 0x803CFF8u: goto L_803CFF8;
    case 0x803CFFAu: goto L_803CFFA;
    case 0x803CFFCu: goto L_803CFFC;
    case 0x803CFFEu: goto L_803CFFE;
    case 0x803D000u: goto L_803D000;
    case 0x803D002u: goto L_803D002;
    case 0x803D004u: goto L_803D004;
    case 0x803D006u: goto L_803D006;
    case 0x803D008u: goto L_803D008;
    case 0x803D00Au: goto L_803D00A;
    case 0x803D00Cu: goto L_803D00C;
    case 0x803D00Eu: goto L_803D00E;
    case 0x803D010u: goto L_803D010;
    default: goto bad;
    }
L_803CFC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803CFCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803CFCC: cyc -= 2; r1 = 0x16u; NZ(r1);
L_803CFCE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803CFD0: cyc -= 2; r14 = 0x8049FD4u;
L_803CFD2: cyc -= 2; { u32 t = r14 + 1748; r14 = 0x803CFD5u; pc = t & ~1u; goto out; }
L_803CFD4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803CFD6: cyc -= 2; CMP(r5, 0x0u);
L_803CFD8: cyc -= 2; if (fz) { pc = 0x803D01Eu; goto out; }
L_803CFDA: cyc -= 2; r1 = ldr16(r4 + 36);
L_803CFDC: cyc -= 2; r2 = 0x24u; NZ(r2);
L_803CFDE: cyc -= 2; r0 = ldrsh(r4 + r2);
L_803CFE0: cyc -= 2; CMP(r0, 0x0u);
L_803CFE2: cyc -= 2; if (fz) goto L_803CFE8;
L_803CFE4: cyc -= 2; w16(r5 + 36, r1);
L_803CFE6: cyc -= 2; goto L_803CFFA;
L_803CFE8: cyc -= 2; r14 = 0x7FFFFECu;
L_803CFEA: cyc -= 2; { u32 t = r14 + 3756; r14 = 0x803CFEDu; pc = t & ~1u; goto out; }
L_803CFEC: cyc -= 2; r2 = 0x80CFB94u;
L_803CFEE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803CFF0: cyc -= 2; r1 &= r0; NZ(r1);
L_803CFF2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803CFF4: cyc -= 2; ADDS(r1, r1, r2);
L_803CFF6: cyc -= 2; r0 = ldr16(r1 + 0);
L_803CFF8: cyc -= 2; w16(r5 + 36, r0);
L_803CFFA: cyc -= 2; r1 = rd8(r4 + 21);
L_803CFFC: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803CFFE: cyc -= 2; r0 &= r1; NZ(r0);
L_803D000: cyc -= 2; CMP(r0, 0x0u);
L_803D002: cyc -= 2; if (fz) { pc = 0x803D01Cu; goto out; }
L_803D004: cyc -= 2; r0 = 0x20000B0u;
L_803D006: cyc -= 2; r1 = ldr32(r0 + 0);
L_803D008: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D00A: cyc -= 2; r14 = 0x800400Eu;
L_803D00C: cyc -= 2; { u32 t = r14 + 1614; r14 = 0x803D00Fu; pc = t & ~1u; goto out; }
L_803D00E: cyc -= 2; w8(r5 + 21, r0);
L_803D010: cyc -= 2; { pc = 0x803D01Eu; goto out; }
    pc = 0x803D012u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2123(void)
{
    REGS();
    switch (pc) {
    case 0x803D01Cu: goto L_803D01C;
    case 0x803D01Eu: goto L_803D01E;
    case 0x803D020u: goto L_803D020;
    case 0x803D022u: goto L_803D022;
    case 0x803D024u: goto L_803D024;
    case 0x803D026u: goto L_803D026;
    case 0x803D028u: goto L_803D028;
    case 0x803D02Au: goto L_803D02A;
    case 0x803D02Cu: goto L_803D02C;
    case 0x803D02Eu: goto L_803D02E;
    case 0x803D030u: goto L_803D030;
    case 0x803D032u: goto L_803D032;
    case 0x803D034u: goto L_803D034;
    case 0x803D036u: goto L_803D036;
    case 0x803D038u: goto L_803D038;
    case 0x803D03Au: goto L_803D03A;
    case 0x803D03Cu: goto L_803D03C;
    case 0x803D03Eu: goto L_803D03E;
    case 0x803D040u: goto L_803D040;
    case 0x803D042u: goto L_803D042;
    case 0x803D044u: goto L_803D044;
    case 0x803D046u: goto L_803D046;
    case 0x803D048u: goto L_803D048;
    case 0x803D04Au: goto L_803D04A;
    case 0x803D04Cu: goto L_803D04C;
    case 0x803D04Eu: goto L_803D04E;
    case 0x803D050u: goto L_803D050;
    case 0x803D052u: goto L_803D052;
    case 0x803D054u: goto L_803D054;
    case 0x803D056u: goto L_803D056;
    case 0x803D058u: goto L_803D058;
    case 0x803D05Au: goto L_803D05A;
    case 0x803D05Cu: goto L_803D05C;
    case 0x803D05Eu: goto L_803D05E;
    default: goto bad;
    }
L_803D01C: cyc -= 2; w8(r5 + 21, r1);
L_803D01E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803D020: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803D022: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803D024: cyc -= 2; w8(r0 + 12, r1);
L_803D026: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803D028: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803D02A: cyc -= 2; r1 = ldr16(r1 + 0);
L_803D02C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_803D02E: cyc -= 2; r2 = rd8(r0 + 0);
L_803D030: cyc -= 2; r0 = 0x75u; NZ(r0);
L_803D032: cyc -= 2; r14 = 0x807B036u;
L_803D034: cyc -= 2; { u32 t = r14 + 454; r14 = 0x803D037u; pc = t & ~1u; goto out; }
L_803D036: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803D038: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803D03A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D03C: cyc -= 2; r0 = rd8(r4 + 10);
L_803D03E: cyc -= 2; CMP(r0, 0x1u);
L_803D040: cyc -= 2; if (fz) { pc = 0x803D064u; goto out; }
L_803D042: cyc -= 2; CMP(r0, 0x1u);
L_803D044: cyc -= 2; if (!fz && fn == fv) goto L_803D04C;
L_803D046: cyc -= 2; CMP(r0, 0x0u);
L_803D048: cyc -= 2; if (fz) goto L_803D056;
L_803D04A: cyc -= 2; { pc = 0x803D09Cu; goto out; }
L_803D04C: cyc -= 2; CMP(r0, 0x2u);
L_803D04E: cyc -= 2; if (fz) { pc = 0x803D074u; goto out; }
L_803D050: cyc -= 2; CMP(r0, 0x3u);
L_803D052: cyc -= 2; if (fz) { pc = 0x803D08Cu; goto out; }
L_803D054: cyc -= 2; { pc = 0x803D09Cu; goto out; }
L_803D056: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D058: cyc -= 2; r14 = 0x803D05Cu;
L_803D05A: cyc -= 2; { u32 t = r14 + 3772; r14 = 0x803D05Du; pc = t & ~1u; goto out; }
L_803D05C: cyc -= 2; r0 = 0x80CFB9Cu;
L_803D05E: cyc -= 2; { pc = 0x803D076u; goto out; }
    pc = 0x803D060u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2124(void)
{
    REGS();
    switch (pc) {
    case 0x803D064u: goto L_803D064;
    case 0x803D066u: goto L_803D066;
    case 0x803D068u: goto L_803D068;
    case 0x803D06Au: goto L_803D06A;
    case 0x803D06Cu: goto L_803D06C;
    default: goto bad;
    }
L_803D064: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D066: cyc -= 2; r14 = 0x803D06Au;
L_803D068: cyc -= 2; { u32 t = r14 + 2890; r14 = 0x803D06Bu; pc = t & ~1u; goto out; }
L_803D06A: cyc -= 2; r0 = 0x80CFBBCu;
L_803D06C: cyc -= 2; { pc = 0x803D076u; goto out; }
    pc = 0x803D06Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2125(void)
{
    REGS();
    switch (pc) {
    case 0x803D074u: goto L_803D074;
    case 0x803D076u: goto L_803D076;
    case 0x803D078u: goto L_803D078;
    case 0x803D07Au: goto L_803D07A;
    case 0x803D07Cu: goto L_803D07C;
    case 0x803D07Eu: goto L_803D07E;
    case 0x803D080u: goto L_803D080;
    case 0x803D082u: goto L_803D082;
    case 0x803D084u: goto L_803D084;
    default: goto bad;
    }
L_803D074: cyc -= 2; r0 = 0x80CFBC4u;
L_803D076: cyc -= 2; r1 = rd8(r4 + 12);
L_803D078: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803D07A: cyc -= 2; ADDS(r1, r1, r0);
L_803D07C: cyc -= 2; r1 = ldr32(r1 + 0);
L_803D07E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D080: cyc -= 2; r14 = 0x8000084u;
L_803D082: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x803D085u; pc = t & ~1u; goto out; }
L_803D084: cyc -= 2; { pc = 0x803D09Cu; goto out; }
    pc = 0x803D086u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2126(void)
{
    REGS();
    switch (pc) {
    case 0x803D08Cu: goto L_803D08C;
    case 0x803D08Eu: goto L_803D08E;
    case 0x803D090u: goto L_803D090;
    case 0x803D092u: goto L_803D092;
    case 0x803D094u: goto L_803D094;
    case 0x803D096u: goto L_803D096;
    case 0x803D098u: goto L_803D098;
    case 0x803D09Au: goto L_803D09A;
    case 0x803D09Cu: goto L_803D09C;
    default: goto bad;
    }
L_803D08C: cyc -= 2; r0 = 0x80CFBCCu;
L_803D08E: cyc -= 2; r1 = rd8(r4 + 12);
L_803D090: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803D092: cyc -= 2; ADDS(r1, r1, r0);
L_803D094: cyc -= 2; r1 = ldr32(r1 + 0);
L_803D096: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D098: cyc -= 2; r14 = 0x800009Cu;
L_803D09A: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x803D09Du; pc = t & ~1u; goto out; }
L_803D09C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D09Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2127(void)
{
    REGS();
    switch (pc) {
    case 0x803D0A4u: goto L_803D0A4;
    case 0x803D0A6u: goto L_803D0A6;
    case 0x803D0A8u: goto L_803D0A8;
    case 0x803D0AAu: goto L_803D0AA;
    case 0x803D0ACu: goto L_803D0AC;
    case 0x803D0AEu: goto L_803D0AE;
    case 0x803D0B0u: goto L_803D0B0;
    case 0x803D0B2u: goto L_803D0B2;
    case 0x803D0B4u: goto L_803D0B4;
    case 0x803D0B6u: goto L_803D0B6;
    case 0x803D0B8u: goto L_803D0B8;
    case 0x803D0BAu: goto L_803D0BA;
    case 0x803D0BCu: goto L_803D0BC;
    case 0x803D0BEu: goto L_803D0BE;
    case 0x803D0C0u: goto L_803D0C0;
    case 0x803D0C2u: goto L_803D0C2;
    case 0x803D0C4u: goto L_803D0C4;
    case 0x803D0C6u: goto L_803D0C6;
    case 0x803D0C8u: goto L_803D0C8;
    case 0x803D0CAu: goto L_803D0CA;
    case 0x803D0CCu: goto L_803D0CC;
    case 0x803D0CEu: goto L_803D0CE;
    case 0x803D0D0u: goto L_803D0D0;
    case 0x803D0D2u: goto L_803D0D2;
    case 0x803D0D4u: goto L_803D0D4;
    case 0x803D0D6u: goto L_803D0D6;
    case 0x803D0D8u: goto L_803D0D8;
    case 0x803D0DAu: goto L_803D0DA;
    case 0x803D0DCu: goto L_803D0DC;
    case 0x803D0DEu: goto L_803D0DE;
    case 0x803D0E0u: goto L_803D0E0;
    case 0x803D0E2u: goto L_803D0E2;
    case 0x803D0E4u: goto L_803D0E4;
    case 0x803D0E6u: goto L_803D0E6;
    case 0x803D0E8u: goto L_803D0E8;
    case 0x803D0EAu: goto L_803D0EA;
    case 0x803D0ECu: goto L_803D0EC;
    case 0x803D0EEu: goto L_803D0EE;
    case 0x803D0F0u: goto L_803D0F0;
    case 0x803D0F2u: goto L_803D0F2;
    case 0x803D0F4u: goto L_803D0F4;
    case 0x803D0F6u: goto L_803D0F6;
    case 0x803D0F8u: goto L_803D0F8;
    case 0x803D0FAu: goto L_803D0FA;
    case 0x803D0FCu: goto L_803D0FC;
    case 0x803D0FEu: goto L_803D0FE;
    case 0x803D100u: goto L_803D100;
    case 0x803D102u: goto L_803D102;
    case 0x803D104u: goto L_803D104;
    case 0x803D106u: goto L_803D106;
    case 0x803D108u: goto L_803D108;
    case 0x803D10Au: goto L_803D10A;
    case 0x803D10Cu: goto L_803D10C;
    case 0x803D10Eu: goto L_803D10E;
    case 0x803D110u: goto L_803D110;
    case 0x803D112u: goto L_803D112;
    case 0x803D114u: goto L_803D114;
    case 0x803D116u: goto L_803D116;
    case 0x803D118u: goto L_803D118;
    case 0x803D11Au: goto L_803D11A;
    case 0x803D11Cu: goto L_803D11C;
    case 0x803D11Eu: goto L_803D11E;
    case 0x803D120u: goto L_803D120;
    case 0x803D122u: goto L_803D122;
    case 0x803D124u: goto L_803D124;
    case 0x803D126u: goto L_803D126;
    case 0x803D128u: goto L_803D128;
    case 0x803D12Au: goto L_803D12A;
    case 0x803D12Cu: goto L_803D12C;
    case 0x803D12Eu: goto L_803D12E;
    case 0x803D130u: goto L_803D130;
    case 0x803D132u: goto L_803D132;
    case 0x803D134u: goto L_803D134;
    case 0x803D136u: goto L_803D136;
    case 0x803D138u: goto L_803D138;
    case 0x803D13Au: goto L_803D13A;
    case 0x803D13Cu: goto L_803D13C;
    case 0x803D13Eu: goto L_803D13E;
    case 0x803D140u: goto L_803D140;
    case 0x803D142u: goto L_803D142;
    case 0x803D144u: goto L_803D144;
    case 0x803D146u: goto L_803D146;
    case 0x803D148u: goto L_803D148;
    case 0x803D14Au: goto L_803D14A;
    case 0x803D14Cu: goto L_803D14C;
    case 0x803D14Eu: goto L_803D14E;
    case 0x803D150u: goto L_803D150;
    case 0x803D152u: goto L_803D152;
    case 0x803D154u: goto L_803D154;
    case 0x803D156u: goto L_803D156;
    case 0x803D158u: goto L_803D158;
    case 0x803D15Au: goto L_803D15A;
    case 0x803D15Cu: goto L_803D15C;
    case 0x803D15Eu: goto L_803D15E;
    case 0x803D160u: goto L_803D160;
    case 0x803D162u: goto L_803D162;
    case 0x803D164u: goto L_803D164;
    case 0x803D166u: goto L_803D166;
    case 0x803D168u: goto L_803D168;
    case 0x803D16Au: goto L_803D16A;
    case 0x803D16Cu: goto L_803D16C;
    case 0x803D16Eu: goto L_803D16E;
    case 0x803D170u: goto L_803D170;
    case 0x803D172u: goto L_803D172;
    case 0x803D174u: goto L_803D174;
    case 0x803D176u: goto L_803D176;
    case 0x803D178u: goto L_803D178;
    case 0x803D17Au: goto L_803D17A;
    case 0x803D17Cu: goto L_803D17C;
    case 0x803D17Eu: goto L_803D17E;
    case 0x803D180u: goto L_803D180;
    case 0x803D182u: goto L_803D182;
    case 0x803D184u: goto L_803D184;
    case 0x803D186u: goto L_803D186;
    case 0x803D188u: goto L_803D188;
    case 0x803D18Au: goto L_803D18A;
    case 0x803D18Cu: goto L_803D18C;
    case 0x803D18Eu: goto L_803D18E;
    case 0x803D190u: goto L_803D190;
    case 0x803D192u: goto L_803D192;
    case 0x803D194u: goto L_803D194;
    case 0x803D196u: goto L_803D196;
    case 0x803D198u: goto L_803D198;
    case 0x803D19Au: goto L_803D19A;
    case 0x803D19Cu: goto L_803D19C;
    case 0x803D19Eu: goto L_803D19E;
    case 0x803D1A0u: goto L_803D1A0;
    case 0x803D1A2u: goto L_803D1A2;
    case 0x803D1A4u: goto L_803D1A4;
    case 0x803D1A6u: goto L_803D1A6;
    case 0x803D1A8u: goto L_803D1A8;
    case 0x803D1AAu: goto L_803D1AA;
    case 0x803D1ACu: goto L_803D1AC;
    case 0x803D1AEu: goto L_803D1AE;
    case 0x803D1B0u: goto L_803D1B0;
    case 0x803D1B2u: goto L_803D1B2;
    case 0x803D1B4u: goto L_803D1B4;
    case 0x803D1B6u: goto L_803D1B6;
    case 0x803D1B8u: goto L_803D1B8;
    case 0x803D1BAu: goto L_803D1BA;
    case 0x803D1BCu: goto L_803D1BC;
    case 0x803D1BEu: goto L_803D1BE;
    case 0x803D1C0u: goto L_803D1C0;
    case 0x803D1C2u: goto L_803D1C2;
    case 0x803D1C4u: goto L_803D1C4;
    case 0x803D1C6u: goto L_803D1C6;
    case 0x803D1C8u: goto L_803D1C8;
    case 0x803D1CAu: goto L_803D1CA;
    default: goto bad;
    }
L_803D0A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803D0A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803D0A8: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_803D0AA: cyc -= 2; r14 = 0x807C0AEu;
L_803D0AC: cyc -= 2; { u32 t = r14 + 1350; r14 = 0x803D0AFu; pc = t & ~1u; goto out; }
L_803D0AE: cyc -= 2; CMP(r0, 0x0u);
L_803D0B0: cyc -= 2; if (fz) goto L_803D0B6;
L_803D0B2: cyc -= 2; r14 = 0x805E0B6u;
L_803D0B4: cyc -= 2; { u32 t = r14 + 338; r14 = 0x803D0B7u; pc = t & ~1u; goto out; }
L_803D0B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803D0B8: cyc -= 2; r14 = 0x804A0BCu;
L_803D0BA: cyc -= 2; { u32 t = r14 + 896; r14 = 0x803D0BDu; pc = t & ~1u; goto out; }
L_803D0BC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803D0BE: cyc -= 2; r14 = 0x807C0C2u;
L_803D0C0: cyc -= 2; { u32 t = r14 + 1438; r14 = 0x803D0C3u; pc = t & ~1u; goto out; }
L_803D0C2: cyc -= 2; CMP(r0, 0x0u);
L_803D0C4: cyc -= 2; if (!fz) goto L_803D0C8;
L_803D0C6: cyc -= 2; goto L_803D1CA;
L_803D0C8: cyc -= 2; r0 = 0x3003DBCu;
L_803D0CA: cyc -= 2; r0 = rd8(r0 + 0);
L_803D0CC: cyc -= 2; CMP(r0, 0x41u);
L_803D0CE: cyc -= 2; if (fc && !fz) goto L_803D1CA;
L_803D0D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803D0D2: cyc -= 2; r14 = 0x807C0D6u;
L_803D0D4: cyc -= 2; { u32 t = r14 + 1754; r14 = 0x803D0D7u; pc = t & ~1u; goto out; }
L_803D0D6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803D0D8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803D0DA: cyc -= 2; w8(r5 + 12, r0);
L_803D0DC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803D0DE: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803D0E0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803D0E2: cyc -= 2; w8(r1 + 0, r0);
L_803D0E4: cyc -= 2; w8(r5 + 14, r2);
L_803D0E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803D0E8: cyc -= 2; ADDS(r0, r0, 0x76u);
L_803D0EA: cyc -= 2; w8(r0 + 0, r2);
L_803D0EC: cyc -= 2; r1 = rd8(r5 + 24);
L_803D0EE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803D0F0: cyc -= 2; SUBS(r0, 0u, r0);
L_803D0F2: cyc -= 2; r0 &= r1; NZ(r0);
L_803D0F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803D0F6: cyc -= 2; r0 |= r1; NZ(r0);
L_803D0F8: cyc -= 2; w8(r5 + 24, r0);
L_803D0FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D0FC: cyc -= 2; SUBS(r0, 0u, r0);
L_803D0FE: cyc -= 2; w8(r5 + 21, r0);
L_803D100: cyc -= 2; ADDS(r3, r5, 0x0u);
L_803D102: cyc -= 2; ADDS(r3, r3, 0x29u);
L_803D104: cyc -= 2; r1 = rd8(r3 + 0);
L_803D106: cyc -= 2; SUBS(r0, r0, 0x7u);
L_803D108: cyc -= 2; r0 &= r1; NZ(r0);
L_803D10A: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803D10C: cyc -= 2; r0 |= r1; NZ(r0);
L_803D10E: cyc -= 2; w8(r3 + 0, r0);
L_803D110: cyc -= 2; w32(r5 + 52, r2);
L_803D112: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803D114: cyc -= 2; ADDS(r1, r1, 0x80u);
L_803D116: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803D118: cyc -= 2; w8(r1 + 0, r0);
L_803D11A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803D11C: cyc -= 2; ADDS(r0, r0, 0x86u);
L_803D11E: cyc -= 2; w8(r0 + 0, r2);
L_803D120: cyc -= 2; ADDS(r1, r1, 0x5u);
L_803D122: cyc -= 2; r0 = 0x30u; NZ(r0);
L_803D124: cyc -= 2; w8(r1 + 0, r0);
L_803D126: cyc -= 2; SUBS(r1, r1, 0x1u);
L_803D128: cyc -= 2; SUBS(r0, r0, 0x31u);
L_803D12A: cyc -= 2; w8(r1 + 0, r0);
L_803D12C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803D12E: cyc -= 2; ADDS(r0, r0, 0x87u);
L_803D130: cyc -= 2; w8(r0 + 0, r2);
L_803D132: cyc -= 2; SUBS(r0, r0, 0x5u);
L_803D134: cyc -= 2; w8(r0 + 0, r2);
L_803D136: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803D138: cyc -= 2; w8(r0 + 0, r2);
L_803D13A: cyc -= 2; r0 = ldr32(r5 + 44);
L_803D13C: cyc -= 2; w32(r5 + 120, r0);
L_803D13E: cyc -= 2; r0 = ldr32(r5 + 48);
L_803D140: cyc -= 2; w32(r5 + 124, r0);
L_803D142: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_803D144: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803D146: cyc -= 2; r14 = 0x804A14Au;
L_803D148: cyc -= 2; { u32 t = r14 + 1586; r14 = 0x803D14Bu; pc = t & ~1u; goto out; }
L_803D14A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D14C: cyc -= 2; w32(r4 + 80, r5);
L_803D14E: cyc -= 2; w32(r5 + 84, r4);
L_803D150: cyc -= 2; r6 = 0x0u; NZ(r6);
L_803D152: cyc -= 2; r0 = 0x54u; NZ(r0);
L_803D154: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803D156: cyc -= 2; r14 = 0x804A15Au;
L_803D158: cyc -= 2; { u32 t = r14 + 1570; r14 = 0x803D15Bu; pc = t & ~1u; goto out; }
L_803D15A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D15C: cyc -= 2; w32(r4 + 80, r5);
L_803D15E: cyc -= 2; ADDS(r0, r0, 0x79u);
L_803D160: cyc -= 2; w8(r0 + 0, r6);
L_803D162: cyc -= 2; ADDS(r6, r6, 0x1u);
L_803D164: cyc -= 2; CMP(r6, 0x5u);
L_803D166: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x803D152u; goto out; } goto L_803D152; }
L_803D168: cyc -= 2; r6 = 0x0u; NZ(r6);
L_803D16A: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_803D16C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803D16E: cyc -= 2; r14 = 0x804A172u;
L_803D170: cyc -= 2; { u32 t = r14 + 1546; r14 = 0x803D173u; pc = t & ~1u; goto out; }
L_803D172: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D174: cyc -= 2; w32(r4 + 80, r5);
L_803D176: cyc -= 2; w8(r4 + 14, r6);
L_803D178: cyc -= 2; ADDS(r6, r6, 0x1u);
L_803D17A: cyc -= 2; CMP(r6, 0x3u);
L_803D17C: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x803D16Au; goto out; } goto L_803D16A; }
L_803D17E: cyc -= 2; r6 = 0x0u; NZ(r6);
L_803D180: cyc -= 2; r0 = 0x54u; NZ(r0);
L_803D182: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803D184: cyc -= 2; r14 = 0x804A188u;
L_803D186: cyc -= 2; { u32 t = r14 + 1524; r14 = 0x803D189u; pc = t & ~1u; goto out; }
L_803D188: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D18A: cyc -= 2; w32(r4 + 80, r5);
L_803D18C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D18E: cyc -= 2; ADDS(r2, r6, 0x0u);
L_803D190: cyc -= 2; r2 &= r0; NZ(r2);
L_803D192: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_803D194: cyc -= 2; r0 = rd8(r4 + 24);
L_803D196: cyc -= 2; r3 = 0x41u; NZ(r3);
L_803D198: cyc -= 2; SUBS(r3, 0u, r3);
L_803D19A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_803D19C: cyc -= 2; r0 &= r1; NZ(r0);
L_803D19E: cyc -= 2; r0 |= r2; NZ(r0);
L_803D1A0: cyc -= 2; w8(r4 + 24, r0);
L_803D1A2: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803D1A4: cyc -= 2; r0 = 0x80CFBD4u;
L_803D1A6: cyc -= 2; ADDS(r1, r1, r0);
L_803D1A8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803D1AA: cyc -= 2; r2 = ldrsb(r1 + r2);
L_803D1AC: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_803D1AE: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803D1B0: cyc -= 2; r3 = ldrsb(r1 + r3);
L_803D1B2: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_803D1B4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803D1B6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D1B8: cyc -= 2; r14 = 0x806F1BCu;
L_803D1BA: cyc -= 2; { u32 t = r14 + 716; r14 = 0x803D1BDu; pc = t & ~1u; goto out; }
L_803D1BC: cyc -= 2; ADDS(r6, r6, 0x1u);
L_803D1BE: cyc -= 2; CMP(r6, 0x1u);
L_803D1C0: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x803D180u; goto out; } goto L_803D180; }
L_803D1C2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803D1C4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803D1C6: cyc -= 2; r14 = 0x80041CAu;
L_803D1C8: cyc -= 2; { u32 t = r14 + 378; r14 = 0x803D1CBu; pc = t & ~1u; goto out; }
L_803D1CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D1CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2128(void)
{
    REGS();
    switch (pc) {
    case 0x803D1D4u: goto L_803D1D4;
    case 0x803D1D6u: goto L_803D1D6;
    case 0x803D1D8u: goto L_803D1D8;
    case 0x803D1DAu: goto L_803D1DA;
    case 0x803D1DCu: goto L_803D1DC;
    case 0x803D1DEu: goto L_803D1DE;
    case 0x803D1E0u: goto L_803D1E0;
    case 0x803D1E2u: goto L_803D1E2;
    case 0x803D1E4u: goto L_803D1E4;
    case 0x803D1E6u: goto L_803D1E6;
    case 0x803D1E8u: goto L_803D1E8;
    case 0x803D1EAu: goto L_803D1EA;
    case 0x803D1ECu: goto L_803D1EC;
    case 0x803D1EEu: goto L_803D1EE;
    case 0x803D1F0u: goto L_803D1F0;
    case 0x803D1F2u: goto L_803D1F2;
    case 0x803D1F4u: goto L_803D1F4;
    case 0x803D1F6u: goto L_803D1F6;
    case 0x803D1F8u: goto L_803D1F8;
    case 0x803D1FAu: goto L_803D1FA;
    case 0x803D1FCu: goto L_803D1FC;
    case 0x803D1FEu: goto L_803D1FE;
    case 0x803D200u: goto L_803D200;
    case 0x803D202u: goto L_803D202;
    case 0x803D204u: goto L_803D204;
    case 0x803D206u: goto L_803D206;
    case 0x803D208u: goto L_803D208;
    case 0x803D20Au: goto L_803D20A;
    case 0x803D20Cu: goto L_803D20C;
    case 0x803D20Eu: goto L_803D20E;
    case 0x803D210u: goto L_803D210;
    case 0x803D212u: goto L_803D212;
    case 0x803D214u: goto L_803D214;
    case 0x803D216u: goto L_803D216;
    case 0x803D218u: goto L_803D218;
    case 0x803D21Au: goto L_803D21A;
    case 0x803D21Cu: goto L_803D21C;
    case 0x803D21Eu: goto L_803D21E;
    case 0x803D220u: goto L_803D220;
    case 0x803D222u: goto L_803D222;
    case 0x803D224u: goto L_803D224;
    case 0x803D226u: goto L_803D226;
    case 0x803D228u: goto L_803D228;
    case 0x803D22Au: goto L_803D22A;
    case 0x803D22Cu: goto L_803D22C;
    case 0x803D22Eu: goto L_803D22E;
    case 0x803D230u: goto L_803D230;
    case 0x803D232u: goto L_803D232;
    case 0x803D234u: goto L_803D234;
    case 0x803D236u: goto L_803D236;
    case 0x803D238u: goto L_803D238;
    case 0x803D23Au: goto L_803D23A;
    case 0x803D23Cu: goto L_803D23C;
    case 0x803D23Eu: goto L_803D23E;
    case 0x803D240u: goto L_803D240;
    case 0x803D242u: goto L_803D242;
    case 0x803D244u: goto L_803D244;
    case 0x803D246u: goto L_803D246;
    case 0x803D248u: goto L_803D248;
    case 0x803D24Au: goto L_803D24A;
    case 0x803D24Cu: goto L_803D24C;
    case 0x803D24Eu: goto L_803D24E;
    case 0x803D250u: goto L_803D250;
    case 0x803D252u: goto L_803D252;
    case 0x803D254u: goto L_803D254;
    case 0x803D256u: goto L_803D256;
    case 0x803D258u: goto L_803D258;
    case 0x803D25Au: goto L_803D25A;
    case 0x803D25Cu: goto L_803D25C;
    case 0x803D25Eu: goto L_803D25E;
    case 0x803D260u: goto L_803D260;
    case 0x803D262u: goto L_803D262;
    case 0x803D264u: goto L_803D264;
    case 0x803D266u: goto L_803D266;
    case 0x803D268u: goto L_803D268;
    case 0x803D26Au: goto L_803D26A;
    case 0x803D26Cu: goto L_803D26C;
    case 0x803D26Eu: goto L_803D26E;
    case 0x803D270u: goto L_803D270;
    case 0x803D272u: goto L_803D272;
    case 0x803D274u: goto L_803D274;
    case 0x803D276u: goto L_803D276;
    case 0x803D278u: goto L_803D278;
    case 0x803D27Au: goto L_803D27A;
    case 0x803D27Cu: goto L_803D27C;
    case 0x803D27Eu: goto L_803D27E;
    case 0x803D280u: goto L_803D280;
    case 0x803D282u: goto L_803D282;
    case 0x803D284u: goto L_803D284;
    case 0x803D286u: goto L_803D286;
    case 0x803D288u: goto L_803D288;
    case 0x803D28Au: goto L_803D28A;
    case 0x803D28Cu: goto L_803D28C;
    case 0x803D28Eu: goto L_803D28E;
    case 0x803D290u: goto L_803D290;
    case 0x803D292u: goto L_803D292;
    case 0x803D294u: goto L_803D294;
    case 0x803D296u: goto L_803D296;
    case 0x803D298u: goto L_803D298;
    case 0x803D29Au: goto L_803D29A;
    case 0x803D29Cu: goto L_803D29C;
    case 0x803D29Eu: goto L_803D29E;
    case 0x803D2A0u: goto L_803D2A0;
    case 0x803D2A2u: goto L_803D2A2;
    case 0x803D2A4u: goto L_803D2A4;
    case 0x803D2A6u: goto L_803D2A6;
    case 0x803D2A8u: goto L_803D2A8;
    case 0x803D2AAu: goto L_803D2AA;
    case 0x803D2ACu: goto L_803D2AC;
    case 0x803D2AEu: goto L_803D2AE;
    case 0x803D2B0u: goto L_803D2B0;
    case 0x803D2B2u: goto L_803D2B2;
    case 0x803D2B4u: goto L_803D2B4;
    case 0x803D2B6u: goto L_803D2B6;
    case 0x803D2B8u: goto L_803D2B8;
    case 0x803D2BAu: goto L_803D2BA;
    case 0x803D2BCu: goto L_803D2BC;
    case 0x803D2BEu: goto L_803D2BE;
    case 0x803D2C0u: goto L_803D2C0;
    case 0x803D2C2u: goto L_803D2C2;
    case 0x803D2C4u: goto L_803D2C4;
    case 0x803D2C6u: goto L_803D2C6;
    case 0x803D2C8u: goto L_803D2C8;
    case 0x803D2CAu: goto L_803D2CA;
    case 0x803D2CCu: goto L_803D2CC;
    case 0x803D2CEu: goto L_803D2CE;
    case 0x803D2D0u: goto L_803D2D0;
    case 0x803D2D2u: goto L_803D2D2;
    case 0x803D2D4u: goto L_803D2D4;
    case 0x803D2D6u: goto L_803D2D6;
    case 0x803D2D8u: goto L_803D2D8;
    case 0x803D2DAu: goto L_803D2DA;
    case 0x803D2DCu: goto L_803D2DC;
    case 0x803D2DEu: goto L_803D2DE;
    case 0x803D2E0u: goto L_803D2E0;
    case 0x803D2E2u: goto L_803D2E2;
    case 0x803D2E4u: goto L_803D2E4;
    case 0x803D2E6u: goto L_803D2E6;
    case 0x803D2E8u: goto L_803D2E8;
    case 0x803D2EAu: goto L_803D2EA;
    case 0x803D2ECu: goto L_803D2EC;
    case 0x803D2EEu: goto L_803D2EE;
    case 0x803D2F0u: goto L_803D2F0;
    case 0x803D2F2u: goto L_803D2F2;
    case 0x803D2F4u: goto L_803D2F4;
    case 0x803D2F6u: goto L_803D2F6;
    case 0x803D2F8u: goto L_803D2F8;
    case 0x803D2FAu: goto L_803D2FA;
    case 0x803D2FCu: goto L_803D2FC;
    case 0x803D2FEu: goto L_803D2FE;
    case 0x803D300u: goto L_803D300;
    case 0x803D302u: goto L_803D302;
    case 0x803D304u: goto L_803D304;
    case 0x803D306u: goto L_803D306;
    case 0x803D308u: goto L_803D308;
    case 0x803D30Au: goto L_803D30A;
    case 0x803D30Cu: goto L_803D30C;
    case 0x803D30Eu: goto L_803D30E;
    case 0x803D310u: goto L_803D310;
    case 0x803D312u: goto L_803D312;
    case 0x803D314u: goto L_803D314;
    case 0x803D316u: goto L_803D316;
    case 0x803D318u: goto L_803D318;
    case 0x803D31Au: goto L_803D31A;
    case 0x803D31Cu: goto L_803D31C;
    case 0x803D31Eu: goto L_803D31E;
    case 0x803D320u: goto L_803D320;
    case 0x803D322u: goto L_803D322;
    case 0x803D324u: goto L_803D324;
    case 0x803D326u: goto L_803D326;
    case 0x803D328u: goto L_803D328;
    case 0x803D32Au: goto L_803D32A;
    case 0x803D32Cu: goto L_803D32C;
    case 0x803D32Eu: goto L_803D32E;
    case 0x803D330u: goto L_803D330;
    case 0x803D332u: goto L_803D332;
    case 0x803D334u: goto L_803D334;
    case 0x803D336u: goto L_803D336;
    case 0x803D338u: goto L_803D338;
    case 0x803D33Au: goto L_803D33A;
    case 0x803D33Cu: goto L_803D33C;
    case 0x803D33Eu: goto L_803D33E;
    case 0x803D340u: goto L_803D340;
    case 0x803D342u: goto L_803D342;
    case 0x803D344u: goto L_803D344;
    case 0x803D346u: goto L_803D346;
    case 0x803D348u: goto L_803D348;
    case 0x803D34Au: goto L_803D34A;
    case 0x803D34Cu: goto L_803D34C;
    case 0x803D34Eu: goto L_803D34E;
    case 0x803D350u: goto L_803D350;
    case 0x803D352u: goto L_803D352;
    case 0x803D354u: goto L_803D354;
    case 0x803D356u: goto L_803D356;
    case 0x803D358u: goto L_803D358;
    case 0x803D35Au: goto L_803D35A;
    case 0x803D35Cu: goto L_803D35C;
    case 0x803D35Eu: goto L_803D35E;
    case 0x803D360u: goto L_803D360;
    case 0x803D362u: goto L_803D362;
    case 0x803D364u: goto L_803D364;
    case 0x803D366u: goto L_803D366;
    case 0x803D368u: goto L_803D368;
    case 0x803D36Au: goto L_803D36A;
    case 0x803D36Cu: goto L_803D36C;
    case 0x803D36Eu: goto L_803D36E;
    case 0x803D370u: goto L_803D370;
    case 0x803D372u: goto L_803D372;
    case 0x803D374u: goto L_803D374;
    case 0x803D376u: goto L_803D376;
    default: goto bad;
    }
L_803D1D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_803D1D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D1D8: cyc -= 2; r0 = rd8(r4 + 14);
L_803D1DA: cyc -= 2; CMP(r0, 0x0u);
L_803D1DC: cyc -= 2; if (fz) goto L_803D288;
L_803D1DE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803D1E0: cyc -= 2; w8(r4 + 14, r0);
L_803D1E2: cyc -= 2; r7 = 0xFFu; NZ(r7);
L_803D1E4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D1E6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_803D1E8: cyc -= 2; CMP(r6, 0x0u);
L_803D1EA: cyc -= 2; if (fz) goto L_803D1EE;
L_803D1EC: cyc -= 2; goto L_803D370;
L_803D1EE: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803D1F0: cyc -= 2; ADDS(r5, r5, 0x74u);
L_803D1F2: cyc -= 2; r1 = rd8(r5 + 0);
L_803D1F4: cyc -= 2; r0 = 0x70u; NZ(r0);
L_803D1F6: cyc -= 2; r0 &= r1; NZ(r0);
L_803D1F8: cyc -= 2; CMP(r0, 0x0u);
L_803D1FA: cyc -= 2; if (!fz) goto L_803D254;
L_803D1FC: cyc -= 2; r0 = ldr32(r4 + 84);
L_803D1FE: cyc -= 2; r0 = rd8(r0 + 14);
L_803D200: cyc -= 2; CMP(r0, 0x0u);
L_803D202: cyc -= 2; if (!fz) goto L_803D24E;
L_803D204: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D206: cyc -= 2; r14 = 0x803D20Au;
L_803D208: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x803D20Bu; pc = t & ~1u; goto out; }
L_803D20A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D20C: cyc -= 2; ADDS(r0, r0, 0x75u);
L_803D20E: cyc -= 2; r0 = rd8(r0 + 0);
L_803D210: cyc -= 2; CMP(r0, 0x0u);
L_803D212: cyc -= 2; if (fz) goto L_803D220;
L_803D214: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803D216: cyc -= 2; w8(r4 + 12, r0);
L_803D218: cyc -= 2; w8(r5 + 0, r6);
L_803D21A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803D21C: cyc -= 2; w8(r4 + 14, r0);
L_803D21E: cyc -= 2; goto L_803D246;
L_803D220: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D222: cyc -= 2; ADDS(r0, r0, 0x86u);
L_803D224: cyc -= 2; r0 = rd8(r0 + 0);
L_803D226: cyc -= 2; CMP(r0, 0x0u);
L_803D228: cyc -= 2; if (!fz) goto L_803D234;
L_803D22A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D22C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803D22E: cyc -= 2; r0 = rd8(r0 + 0);
L_803D230: cyc -= 2; CMP(r0, 0x0u);
L_803D232: cyc -= 2; if (fz) goto L_803D246;
L_803D234: cyc -= 2; r14 = 0x8000238u;
L_803D236: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x803D239u; pc = t & ~1u; goto out; }
L_803D238: cyc -= 2; r1 = 0x80u; NZ(r1);
L_803D23A: cyc -= 2; r1 &= r0; NZ(r1);
L_803D23C: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_803D23E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803D240: cyc -= 2; r1 |= r0; NZ(r1);
L_803D242: cyc -= 2; w8(r4 + 21, r1);
L_803D244: cyc -= 2; goto L_803D370;
L_803D246: cyc -= 2; r0 = rd8(r4 + 21);
L_803D248: cyc -= 2; r0 |= r7; NZ(r0);
L_803D24A: cyc -= 2; w8(r4 + 21, r0);
L_803D24C: cyc -= 2; goto L_803D370;
L_803D24E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803D250: cyc -= 2; w8(r4 + 14, r0);
L_803D252: cyc -= 2; goto L_803D370;
L_803D254: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803D256: cyc -= 2; w8(r4 + 12, r0);
L_803D258: cyc -= 2; r1 = rd8(r5 + 0);
L_803D25A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803D25C: cyc -= 2; r0 &= r1; NZ(r0);
L_803D25E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D260: cyc -= 2; ADDS(r1, r1, 0x75u);
L_803D262: cyc -= 2; w8(r1 + 0, r0);
L_803D264: cyc -= 2; w8(r5 + 0, r6);
L_803D266: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_803D268: cyc -= 2; w8(r4 + 14, r0);
L_803D26A: cyc -= 2; r0 = rd8(r4 + 21);
L_803D26C: cyc -= 2; r0 |= r7; NZ(r0);
L_803D26E: cyc -= 2; w8(r4 + 21, r0);
L_803D270: cyc -= 2; r1 = rd8(r4 + 24);
L_803D272: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803D274: cyc -= 2; SUBS(r0, 0u, r0);
L_803D276: cyc -= 2; r0 &= r1; NZ(r0);
L_803D278: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803D27A: cyc -= 2; r0 |= r1; NZ(r0);
L_803D27C: cyc -= 2; w8(r4 + 24, r0);
L_803D27E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D280: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803D282: cyc -= 2; r14 = 0x8004286u;
L_803D284: cyc -= 2; { u32 t = r14 + 190; r14 = 0x803D287u; pc = t & ~1u; goto out; }
L_803D286: cyc -= 2; goto L_803D370;
L_803D288: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D28A: cyc -= 2; ADDS(r1, r1, 0x77u);
L_803D28C: cyc -= 2; r0 = rd8(r1 + 0);
L_803D28E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803D290: cyc -= 2; w8(r1 + 0, r0);
L_803D292: cyc -= 2; r6 = 0xFFu; NZ(r6);
L_803D294: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D296: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_803D298: cyc -= 2; CMP(r5, 0x0u);
L_803D29A: cyc -= 2; if (!fz) goto L_803D32A;
L_803D29C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D29E: cyc -= 2; r14 = 0x803D2A2u;
L_803D2A0: cyc -= 2; { u32 t = r14 + 2970; r14 = 0x803D2A3u; pc = t & ~1u; goto out; }
L_803D2A2: cyc -= 2; CMP(r0, 0x1u);
L_803D2A4: cyc -= 2; if (fz) goto L_803D2D6;
L_803D2A6: cyc -= 2; CMP(r0, 0x1u);
L_803D2A8: cyc -= 2; if (!fc) goto L_803D2B4;
L_803D2AA: cyc -= 2; CMP(r0, 0x2u);
L_803D2AC: cyc -= 2; if (fz) goto L_803D2F4;
L_803D2AE: cyc -= 2; CMP(r0, 0x3u);
L_803D2B0: cyc -= 2; if (fz) goto L_803D2E4;
L_803D2B2: cyc -= 2; goto L_803D32A;
L_803D2B4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803D2B6: cyc -= 2; w8(r4 + 12, r0);
L_803D2B8: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_803D2BA: cyc -= 2; w8(r4 + 14, r0);
L_803D2BC: cyc -= 2; r0 = rd8(r4 + 21);
L_803D2BE: cyc -= 2; r0 |= r6; NZ(r0);
L_803D2C0: cyc -= 2; w8(r4 + 21, r0);
L_803D2C2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D2C4: cyc -= 2; ADDS(r1, r1, 0x84u);
L_803D2C6: cyc -= 2; r0 = rd8(r1 + 0);
L_803D2C8: cyc -= 2; r0 |= r6; NZ(r0);
L_803D2CA: cyc -= 2; w8(r1 + 0, r0);
L_803D2CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D2CE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803D2D0: cyc -= 2; r14 = 0x80042D4u;
L_803D2D2: cyc -= 2; { u32 t = r14 + 112; r14 = 0x803D2D5u; pc = t & ~1u; goto out; }
L_803D2D4: cyc -= 2; goto L_803D32A;
L_803D2D6: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803D2D8: cyc -= 2; w8(r4 + 12, r0);
L_803D2DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D2DC: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803D2DE: cyc -= 2; w8(r0 + 0, r5);
L_803D2E0: cyc -= 2; w8(r4 + 14, r5);
L_803D2E2: cyc -= 2; goto L_803D324;
L_803D2E4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803D2E6: cyc -= 2; w8(r4 + 12, r0);
L_803D2E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D2EA: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803D2EC: cyc -= 2; w8(r0 + 0, r5);
L_803D2EE: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803D2F0: cyc -= 2; w8(r4 + 15, r0);
L_803D2F2: cyc -= 2; goto L_803D324;
L_803D2F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D2F6: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803D2F8: cyc -= 2; w8(r0 + 0, r5);
L_803D2FA: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803D2FC: cyc -= 2; w8(r4 + 14, r0);
L_803D2FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D300: cyc -= 2; ADDS(r0, r0, 0x86u);
L_803D302: cyc -= 2; r0 = rd8(r0 + 0);
L_803D304: cyc -= 2; CMP(r0, 0x0u);
L_803D306: cyc -= 2; if (!fz) goto L_803D312;
L_803D308: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D30A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803D30C: cyc -= 2; r0 = rd8(r0 + 0);
L_803D30E: cyc -= 2; CMP(r0, 0x0u);
L_803D310: cyc -= 2; if (fz) goto L_803D324;
L_803D312: cyc -= 2; r14 = 0x8000316u;
L_803D314: cyc -= 2; { u32 t = r14 + 2946; r14 = 0x803D317u; pc = t & ~1u; goto out; }
L_803D316: cyc -= 2; r1 = 0x80u; NZ(r1);
L_803D318: cyc -= 2; r1 &= r0; NZ(r1);
L_803D31A: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_803D31C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803D31E: cyc -= 2; r1 |= r0; NZ(r1);
L_803D320: cyc -= 2; w8(r4 + 21, r1);
L_803D322: cyc -= 2; goto L_803D32A;
L_803D324: cyc -= 2; r0 = rd8(r4 + 21);
L_803D326: cyc -= 2; r0 |= r6; NZ(r0);
L_803D328: cyc -= 2; w8(r4 + 21, r0);
L_803D32A: cyc -= 2; r0 = ldr32(r4 + 84);
L_803D32C: cyc -= 2; r0 = rd8(r0 + 14);
L_803D32E: cyc -= 2; CMP(r0, 0x0u);
L_803D330: cyc -= 2; if (!fz) goto L_803D370;
L_803D332: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803D334: cyc -= 2; ADDS(r2, r2, 0x85u);
L_803D336: cyc -= 2; r0 = rd8(r2 + 0);
L_803D338: cyc -= 2; ADDS(r1, r0, 0x1u);
L_803D33A: cyc -= 2; w8(r2 + 0, r1);
L_803D33C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803D33E: cyc -= 2; r0 &= r1; NZ(r0);
L_803D340: cyc -= 2; CMP(r0, 0x0u);
L_803D342: cyc -= 2; if (!fz) goto L_803D36A;
L_803D344: cyc -= 2; r0 = 0x30u; NZ(r0);
L_803D346: cyc -= 2; r0 &= r1; NZ(r0);
L_803D348: cyc -= 2; CMP(r0, 0x10u);
L_803D34A: cyc -= 2; if (fz) goto L_803D364;
L_803D34C: cyc -= 2; CMP(r0, 0x10u);
L_803D34E: cyc -= 2; if (!fz && fn == fv) goto L_803D356;
L_803D350: cyc -= 2; CMP(r0, 0x0u);
L_803D352: cyc -= 2; if (fz) goto L_803D35E;
L_803D354: cyc -= 2; goto L_803D36A;
L_803D356: cyc -= 2; CMP(r0, 0x20u);
L_803D358: cyc -= 2; if (fz) goto L_803D364;
L_803D35A: cyc -= 2; CMP(r0, 0x30u);
L_803D35C: cyc -= 2; if (!fz) goto L_803D36A;
L_803D35E: cyc -= 2; r0 = ldr16(r4 + 50);
L_803D360: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803D362: cyc -= 2; goto L_803D368;
L_803D364: cyc -= 2; r0 = ldr16(r4 + 50);
L_803D366: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803D368: cyc -= 2; w16(r4 + 50, r0);
L_803D36A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D36C: cyc -= 2; r14 = 0x80AE370u;
L_803D36E: cyc -= 2; { u32 t = r14 + 420; r14 = 0x803D371u; pc = t & ~1u; goto out; }
L_803D370: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D372: cyc -= 2; r14 = 0x8003376u;
L_803D374: cyc -= 2; { u32 t = r14 + 4058; r14 = 0x803D377u; pc = t & ~1u; goto out; }
L_803D376: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D378u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2129(void)
{
    REGS();
    switch (pc) {
    case 0x803D378u: goto L_803D378;
    case 0x803D37Au: goto L_803D37A;
    case 0x803D37Cu: goto L_803D37C;
    case 0x803D37Eu: goto L_803D37E;
    case 0x803D380u: goto L_803D380;
    case 0x803D382u: goto L_803D382;
    case 0x803D384u: goto L_803D384;
    case 0x803D386u: goto L_803D386;
    case 0x803D388u: goto L_803D388;
    case 0x803D38Au: goto L_803D38A;
    case 0x803D38Cu: goto L_803D38C;
    case 0x803D38Eu: goto L_803D38E;
    case 0x803D390u: goto L_803D390;
    case 0x803D392u: goto L_803D392;
    case 0x803D394u: goto L_803D394;
    case 0x803D396u: goto L_803D396;
    case 0x803D398u: goto L_803D398;
    case 0x803D39Au: goto L_803D39A;
    case 0x803D39Cu: goto L_803D39C;
    case 0x803D39Eu: goto L_803D39E;
    case 0x803D3A0u: goto L_803D3A0;
    case 0x803D3A2u: goto L_803D3A2;
    case 0x803D3A4u: goto L_803D3A4;
    case 0x803D3A6u: goto L_803D3A6;
    case 0x803D3A8u: goto L_803D3A8;
    case 0x803D3AAu: goto L_803D3AA;
    case 0x803D3ACu: goto L_803D3AC;
    case 0x803D3AEu: goto L_803D3AE;
    case 0x803D3B0u: goto L_803D3B0;
    case 0x803D3B2u: goto L_803D3B2;
    case 0x803D3B4u: goto L_803D3B4;
    case 0x803D3B6u: goto L_803D3B6;
    case 0x803D3B8u: goto L_803D3B8;
    case 0x803D3BAu: goto L_803D3BA;
    case 0x803D3BCu: goto L_803D3BC;
    case 0x803D3BEu: goto L_803D3BE;
    case 0x803D3C0u: goto L_803D3C0;
    default: goto bad;
    }
L_803D378: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803D37A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D37C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803D37E: cyc -= 2; ADDS(r2, r2, 0x74u);
L_803D380: cyc -= 2; r0 = rd8(r2 + 0);
L_803D382: cyc -= 2; CMP(r0, 0x1u);
L_803D384: cyc -= 2; if (fz) { pc = 0x803D3C8u; goto out; }
L_803D386: cyc -= 2; CMP(r0, 0x1u);
L_803D388: cyc -= 2; if (!fz && fn == fv) goto L_803D390;
L_803D38A: cyc -= 2; CMP(r0, 0x0u);
L_803D38C: cyc -= 2; if (fz) goto L_803D39A;
L_803D38E: cyc -= 2; { pc = 0x803D4C8u; goto out; }
L_803D390: cyc -= 2; CMP(r0, 0x2u);
L_803D392: cyc -= 2; if (fz) { pc = 0x803D3E8u; goto out; }
L_803D394: cyc -= 2; CMP(r0, 0x3u);
L_803D396: cyc -= 2; if (fz) { pc = 0x803D46Cu; goto out; }
L_803D398: cyc -= 2; { pc = 0x803D4C8u; goto out; }
L_803D39A: cyc -= 2; r0 = rd8(r4 + 14);
L_803D39C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803D39E: cyc -= 2; w8(r4 + 14, r0);
L_803D3A0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D3A2: cyc -= 2; CMP(r0, 0x0u);
L_803D3A4: cyc -= 2; if (fz) goto L_803D3A8;
L_803D3A6: cyc -= 2; { pc = 0x803D4C8u; goto out; }
L_803D3A8: cyc -= 2; r0 = rd8(r2 + 0);
L_803D3AA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803D3AC: cyc -= 2; w8(r2 + 0, r0);
L_803D3AE: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803D3B0: cyc -= 2; w8(r4 + 14, r0);
L_803D3B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D3B4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803D3B6: cyc -= 2; r14 = 0x80033BAu;
L_803D3B8: cyc -= 2; { u32 t = r14 + 3978; r14 = 0x803D3BBu; pc = t & ~1u; goto out; }
L_803D3BA: cyc -= 2; r0 = 0x19Bu;
L_803D3BC: cyc -= 2; r14 = 0x80A23C0u;
L_803D3BE: cyc -= 2; { u32 t = r14 + 1728; r14 = 0x803D3C1u; pc = t & ~1u; goto out; }
L_803D3C0: cyc -= 2; { pc = 0x803D4C8u; goto out; }
    pc = 0x803D3C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2130(void)
{
    REGS();
    switch (pc) {
    case 0x803D3C8u: goto L_803D3C8;
    case 0x803D3CAu: goto L_803D3CA;
    case 0x803D3CCu: goto L_803D3CC;
    case 0x803D3CEu: goto L_803D3CE;
    case 0x803D3D0u: goto L_803D3D0;
    case 0x803D3D2u: goto L_803D3D2;
    case 0x803D3D4u: goto L_803D3D4;
    case 0x803D3D6u: goto L_803D3D6;
    case 0x803D3D8u: goto L_803D3D8;
    case 0x803D3DAu: goto L_803D3DA;
    case 0x803D3DCu: goto L_803D3DC;
    case 0x803D3DEu: goto L_803D3DE;
    case 0x803D3E0u: goto L_803D3E0;
    case 0x803D3E2u: goto L_803D3E2;
    case 0x803D3E4u: goto L_803D3E4;
    case 0x803D3E6u: goto L_803D3E6;
    case 0x803D3E8u: goto L_803D3E8;
    case 0x803D3EAu: goto L_803D3EA;
    case 0x803D3ECu: goto L_803D3EC;
    case 0x803D3EEu: goto L_803D3EE;
    case 0x803D3F0u: goto L_803D3F0;
    case 0x803D3F2u: goto L_803D3F2;
    case 0x803D3F4u: goto L_803D3F4;
    case 0x803D3F6u: goto L_803D3F6;
    case 0x803D3F8u: goto L_803D3F8;
    case 0x803D3FAu: goto L_803D3FA;
    case 0x803D3FCu: goto L_803D3FC;
    case 0x803D3FEu: goto L_803D3FE;
    case 0x803D400u: goto L_803D400;
    case 0x803D402u: goto L_803D402;
    case 0x803D404u: goto L_803D404;
    case 0x803D406u: goto L_803D406;
    case 0x803D408u: goto L_803D408;
    case 0x803D40Au: goto L_803D40A;
    case 0x803D40Cu: goto L_803D40C;
    case 0x803D40Eu: goto L_803D40E;
    case 0x803D410u: goto L_803D410;
    case 0x803D412u: goto L_803D412;
    case 0x803D414u: goto L_803D414;
    case 0x803D416u: goto L_803D416;
    case 0x803D418u: goto L_803D418;
    case 0x803D41Au: goto L_803D41A;
    case 0x803D41Cu: goto L_803D41C;
    case 0x803D41Eu: goto L_803D41E;
    case 0x803D420u: goto L_803D420;
    case 0x803D422u: goto L_803D422;
    case 0x803D424u: goto L_803D424;
    case 0x803D426u: goto L_803D426;
    case 0x803D428u: goto L_803D428;
    case 0x803D42Au: goto L_803D42A;
    case 0x803D42Cu: goto L_803D42C;
    case 0x803D42Eu: goto L_803D42E;
    case 0x803D430u: goto L_803D430;
    case 0x803D432u: goto L_803D432;
    case 0x803D434u: goto L_803D434;
    case 0x803D436u: goto L_803D436;
    case 0x803D438u: goto L_803D438;
    case 0x803D43Au: goto L_803D43A;
    case 0x803D43Cu: goto L_803D43C;
    case 0x803D43Eu: goto L_803D43E;
    case 0x803D440u: goto L_803D440;
    case 0x803D442u: goto L_803D442;
    case 0x803D444u: goto L_803D444;
    case 0x803D446u: goto L_803D446;
    case 0x803D448u: goto L_803D448;
    case 0x803D44Au: goto L_803D44A;
    case 0x803D44Cu: goto L_803D44C;
    case 0x803D44Eu: goto L_803D44E;
    case 0x803D450u: goto L_803D450;
    case 0x803D452u: goto L_803D452;
    case 0x803D454u: goto L_803D454;
    case 0x803D456u: goto L_803D456;
    case 0x803D458u: goto L_803D458;
    case 0x803D45Au: goto L_803D45A;
    case 0x803D45Cu: goto L_803D45C;
    case 0x803D45Eu: goto L_803D45E;
    case 0x803D460u: goto L_803D460;
    default: goto bad;
    }
L_803D3C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D3CA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803D3CC: cyc -= 2; r1 = rd8(r0 + 0);
L_803D3CE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803D3D0: cyc -= 2; r0 &= r1; NZ(r0);
L_803D3D2: cyc -= 2; CMP(r0, 0x0u);
L_803D3D4: cyc -= 2; if (fz) { pc = 0x803D4C8u; goto out; }
L_803D3D6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803D3D8: cyc -= 2; w8(r2 + 0, r0);
L_803D3DA: cyc -= 2; r1 = rd8(r4 + 24);
L_803D3DC: cyc -= 2; SUBS(r0, r0, 0x6u);
L_803D3DE: cyc -= 2; r0 &= r1; NZ(r0);
L_803D3E0: cyc -= 2; w8(r4 + 24, r0);
L_803D3E2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803D3E4: cyc -= 2; w8(r4 + 14, r0);
L_803D3E6: cyc -= 2; { pc = 0x803D4C8u; goto out; }
L_803D3E8: cyc -= 2; r0 = rd8(r4 + 14);
L_803D3EA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803D3EC: cyc -= 2; w8(r4 + 14, r0);
L_803D3EE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D3F0: cyc -= 2; CMP(r0, 0x0u);
L_803D3F2: cyc -= 2; if (!fz) { pc = 0x803D4C8u; goto out; }
L_803D3F4: cyc -= 2; r0 = rd8(r2 + 0);
L_803D3F6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803D3F8: cyc -= 2; w8(r2 + 0, r0);
L_803D3FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D3FC: cyc -= 2; r14 = 0x803D400u;
L_803D3FE: cyc -= 2; { u32 t = r14 + 2948; r14 = 0x803D401u; pc = t & ~1u; goto out; }
L_803D400: cyc -= 2; CMP(r0, 0x0u);
L_803D402: cyc -= 2; if (!fz) goto L_803D440;
L_803D404: cyc -= 2; r14 = 0x8000408u;
L_803D406: cyc -= 2; { u32 t = r14 + 2704; r14 = 0x803D409u; pc = t & ~1u; goto out; }
L_803D408: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803D40A: cyc -= 2; ADDS(r5, r5, 0x81u);
L_803D40C: cyc -= 2; r1 = rd8(r5 + 0);
L_803D40E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_803D410: cyc -= 2; r2 = 0x3u; NZ(r2);
L_803D412: cyc -= 2; r0 &= r2; NZ(r0);
L_803D414: cyc -= 2; ADDS(r1, r1, r0);
L_803D416: cyc -= 2; w8(r5 + 0, r1);
L_803D418: cyc -= 2; r0 = rd8(r5 + 0);
L_803D41A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_803D41C: cyc -= 2; r14 = 0x8000420u;
L_803D41E: cyc -= 2; { u32 t = r14 + 2832; r14 = 0x803D421u; pc = t & ~1u; goto out; }
L_803D420: cyc -= 2; w8(r5 + 0, r0);
L_803D422: cyc -= 2; r1 = rd8(r5 + 0);
L_803D424: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803D426: cyc -= 2; r0 = 0x80CFBD8u;
L_803D428: cyc -= 2; ADDS(r1, r1, r0);
L_803D42A: cyc -= 2; r2 = 0x3000BF0u;
L_803D42C: cyc -= 2; r0 = ldr16(r1 + 0);
L_803D42E: cyc -= 2; r3 = ldr16(r2 + 6);
L_803D430: cyc -= 2; ADDS(r0, r0, r3);
L_803D432: cyc -= 2; ADDS(r0, r0, 0x10u);
L_803D434: cyc -= 2; w16(r4 + 46, r0);
L_803D436: cyc -= 2; r0 = ldr16(r1 + 2);
L_803D438: cyc -= 2; r2 = ldr16(r2 + 8);
L_803D43A: cyc -= 2; ADDS(r0, r0, r2);
L_803D43C: cyc -= 2; ADDS(r0, r0, 0x10u);
L_803D43E: cyc -= 2; w16(r4 + 50, r0);
L_803D440: cyc -= 2; r1 = rd8(r4 + 24);
L_803D442: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803D444: cyc -= 2; SUBS(r0, 0u, r0);
L_803D446: cyc -= 2; r0 &= r1; NZ(r0);
L_803D448: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803D44A: cyc -= 2; r0 |= r1; NZ(r0);
L_803D44C: cyc -= 2; w8(r4 + 24, r0);
L_803D44E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803D450: cyc -= 2; w8(r4 + 14, r0);
L_803D452: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D454: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803D456: cyc -= 2; r14 = 0x800345Au;
L_803D458: cyc -= 2; { u32 t = r14 + 3818; r14 = 0x803D45Bu; pc = t & ~1u; goto out; }
L_803D45A: cyc -= 2; r0 = 0xF5u; NZ(r0);
L_803D45C: cyc -= 2; r14 = 0x80A2460u;
L_803D45E: cyc -= 2; { u32 t = r14 + 1568; r14 = 0x803D461u; pc = t & ~1u; goto out; }
L_803D460: cyc -= 2; { pc = 0x803D4C8u; goto out; }
    pc = 0x803D462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2131(void)
{
    REGS();
    switch (pc) {
    case 0x803D46Cu: goto L_803D46C;
    case 0x803D46Eu: goto L_803D46E;
    case 0x803D470u: goto L_803D470;
    case 0x803D472u: goto L_803D472;
    case 0x803D474u: goto L_803D474;
    case 0x803D476u: goto L_803D476;
    case 0x803D478u: goto L_803D478;
    case 0x803D47Au: goto L_803D47A;
    case 0x803D47Cu: goto L_803D47C;
    case 0x803D47Eu: goto L_803D47E;
    case 0x803D480u: goto L_803D480;
    case 0x803D482u: goto L_803D482;
    case 0x803D484u: goto L_803D484;
    case 0x803D486u: goto L_803D486;
    case 0x803D488u: goto L_803D488;
    case 0x803D48Au: goto L_803D48A;
    case 0x803D48Cu: goto L_803D48C;
    case 0x803D48Eu: goto L_803D48E;
    case 0x803D490u: goto L_803D490;
    case 0x803D492u: goto L_803D492;
    case 0x803D494u: goto L_803D494;
    case 0x803D496u: goto L_803D496;
    case 0x803D498u: goto L_803D498;
    case 0x803D49Au: goto L_803D49A;
    case 0x803D49Cu: goto L_803D49C;
    case 0x803D49Eu: goto L_803D49E;
    case 0x803D4A0u: goto L_803D4A0;
    case 0x803D4A2u: goto L_803D4A2;
    case 0x803D4A4u: goto L_803D4A4;
    case 0x803D4A6u: goto L_803D4A6;
    case 0x803D4A8u: goto L_803D4A8;
    case 0x803D4AAu: goto L_803D4AA;
    case 0x803D4ACu: goto L_803D4AC;
    case 0x803D4AEu: goto L_803D4AE;
    case 0x803D4B0u: goto L_803D4B0;
    case 0x803D4B2u: goto L_803D4B2;
    default: goto bad;
    }
L_803D46C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D46E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803D470: cyc -= 2; r1 = rd8(r0 + 0);
L_803D472: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803D474: cyc -= 2; r0 &= r1; NZ(r0);
L_803D476: cyc -= 2; CMP(r0, 0x0u);
L_803D478: cyc -= 2; if (fz) { pc = 0x803D4C8u; goto out; }
L_803D47A: cyc -= 2; r1 = rd8(r4 + 24);
L_803D47C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803D47E: cyc -= 2; SUBS(r0, 0u, r0);
L_803D480: cyc -= 2; r0 &= r1; NZ(r0);
L_803D482: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803D484: cyc -= 2; r0 |= r1; NZ(r0);
L_803D486: cyc -= 2; w8(r4 + 24, r0);
L_803D488: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D48A: cyc -= 2; ADDS(r0, r0, 0x81u);
L_803D48C: cyc -= 2; r0 = rd8(r0 + 0);
L_803D48E: cyc -= 2; CMP(r0, 0x4u);
L_803D490: cyc -= 2; if (!fc || fz) goto L_803D49E;
L_803D492: cyc -= 2; r1 = 0x3001160u;
L_803D494: cyc -= 2; r0 = ldr16(r1 + 46);
L_803D496: cyc -= 2; w16(r4 + 46, r0);
L_803D498: cyc -= 2; r0 = ldr16(r1 + 50);
L_803D49A: cyc -= 2; SUBS(r0, r0, 0x18u);
L_803D49C: cyc -= 2; w16(r4 + 50, r0);
L_803D49E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D4A0: cyc -= 2; ADDS(r1, r1, 0x77u);
L_803D4A2: cyc -= 2; r0 = rd8(r1 + 0);
L_803D4A4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803D4A6: cyc -= 2; w8(r1 + 0, r0);
L_803D4A8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D4AA: cyc -= 2; CMP(r0, 0x0u);
L_803D4AC: cyc -= 2; if (!fz) { pc = 0x803D4B8u; goto out; }
L_803D4AE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D4B0: cyc -= 2; w8(r4 + 12, r0);
L_803D4B2: cyc -= 2; { pc = 0x803D4BEu; goto out; }
    pc = 0x803D4B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2132(void)
{
    REGS();
    switch (pc) {
    case 0x803D4B8u: goto L_803D4B8;
    case 0x803D4BAu: goto L_803D4BA;
    case 0x803D4BCu: goto L_803D4BC;
    case 0x803D4BEu: goto L_803D4BE;
    case 0x803D4C0u: goto L_803D4C0;
    case 0x803D4C2u: goto L_803D4C2;
    case 0x803D4C4u: goto L_803D4C4;
    case 0x803D4C6u: goto L_803D4C6;
    case 0x803D4C8u: goto L_803D4C8;
    case 0x803D4CAu: goto L_803D4CA;
    case 0x803D4CCu: goto L_803D4CC;
    case 0x803D4CEu: goto L_803D4CE;
    case 0x803D4D0u: goto L_803D4D0;
    case 0x803D4D2u: goto L_803D4D2;
    case 0x803D4D4u: goto L_803D4D4;
    case 0x803D4D6u: goto L_803D4D6;
    case 0x803D4D8u: goto L_803D4D8;
    case 0x803D4DAu: goto L_803D4DA;
    case 0x803D4DCu: goto L_803D4DC;
    case 0x803D4DEu: goto L_803D4DE;
    case 0x803D4E0u: goto L_803D4E0;
    case 0x803D4E2u: goto L_803D4E2;
    case 0x803D4E4u: goto L_803D4E4;
    case 0x803D4E6u: goto L_803D4E6;
    case 0x803D4E8u: goto L_803D4E8;
    case 0x803D4EAu: goto L_803D4EA;
    case 0x803D4ECu: goto L_803D4EC;
    case 0x803D4EEu: goto L_803D4EE;
    case 0x803D4F0u: goto L_803D4F0;
    case 0x803D4F2u: goto L_803D4F2;
    case 0x803D4F4u: goto L_803D4F4;
    case 0x803D4F6u: goto L_803D4F6;
    case 0x803D4F8u: goto L_803D4F8;
    case 0x803D4FAu: goto L_803D4FA;
    case 0x803D4FCu: goto L_803D4FC;
    case 0x803D4FEu: goto L_803D4FE;
    case 0x803D500u: goto L_803D500;
    case 0x803D502u: goto L_803D502;
    case 0x803D504u: goto L_803D504;
    case 0x803D506u: goto L_803D506;
    case 0x803D508u: goto L_803D508;
    case 0x803D50Au: goto L_803D50A;
    case 0x803D50Cu: goto L_803D50C;
    case 0x803D50Eu: goto L_803D50E;
    case 0x803D510u: goto L_803D510;
    case 0x803D512u: goto L_803D512;
    case 0x803D514u: goto L_803D514;
    case 0x803D516u: goto L_803D516;
    case 0x803D518u: goto L_803D518;
    case 0x803D51Au: goto L_803D51A;
    case 0x803D51Cu: goto L_803D51C;
    case 0x803D51Eu: goto L_803D51E;
    case 0x803D520u: goto L_803D520;
    case 0x803D522u: goto L_803D522;
    case 0x803D524u: goto L_803D524;
    case 0x803D526u: goto L_803D526;
    default: goto bad;
    }
L_803D4B8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803D4BA: cyc -= 2; w8(r2 + 0, r0);
L_803D4BC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803D4BE: cyc -= 2; w8(r4 + 14, r0);
L_803D4C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D4C2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803D4C4: cyc -= 2; r14 = 0x80034C8u;
L_803D4C6: cyc -= 2; { u32 t = r14 + 3708; r14 = 0x803D4C9u; pc = t & ~1u; goto out; }
L_803D4C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D4CA: cyc -= 2; r14 = 0x80034CEu;
L_803D4CC: cyc -= 2; { u32 t = r14 + 3714; r14 = 0x803D4CFu; pc = t & ~1u; goto out; }
L_803D4CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803D4D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803D4D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D4D4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803D4D6: cyc -= 2; ADDS(r2, r2, 0x74u);
L_803D4D8: cyc -= 2; r0 = rd8(r2 + 0);
L_803D4DA: cyc -= 2; CMP(r0, 0x2u);
L_803D4DC: cyc -= 2; if (fz) { pc = 0x803D59Au; goto out; }
L_803D4DE: cyc -= 2; CMP(r0, 0x2u);
L_803D4E0: cyc -= 2; if (!fz && fn == fv) goto L_803D4EC;
L_803D4E2: cyc -= 2; CMP(r0, 0x0u);
L_803D4E4: cyc -= 2; if (fz) { pc = 0x803D52Cu; goto out; }
L_803D4E6: cyc -= 2; CMP(r0, 0x1u);
L_803D4E8: cyc -= 2; if (fz) { pc = 0x803D568u; goto out; }
L_803D4EA: cyc -= 2; { pc = 0x803D5C0u; goto out; }
L_803D4EC: cyc -= 2; CMP(r0, 0xFEu);
L_803D4EE: cyc -= 2; if (fz) goto L_803D500;
L_803D4F0: cyc -= 2; CMP(r0, 0xFEu);
L_803D4F2: cyc -= 2; if (!fz && fn == fv) goto L_803D4FA;
L_803D4F4: cyc -= 2; CMP(r0, 0x3u);
L_803D4F6: cyc -= 2; if (fz) { pc = 0x803D5B6u; goto out; }
L_803D4F8: cyc -= 2; { pc = 0x803D5C0u; goto out; }
L_803D4FA: cyc -= 2; CMP(r0, 0xFFu);
L_803D4FC: cyc -= 2; if (fz) goto L_803D508;
L_803D4FE: cyc -= 2; { pc = 0x803D5C0u; goto out; }
L_803D500: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803D502: cyc -= 2; w8(r2 + 0, r0);
L_803D504: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D506: cyc -= 2; { pc = 0x803D5BEu; goto out; }
L_803D508: cyc -= 2; r0 = 0x36u; NZ(r0);
L_803D50A: cyc -= 2; r1 = ldrsh(r4 + r0);
L_803D50C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803D50E: cyc -= 2; SUBS(r0, 0u, r0);
L_803D510: cyc -= 2; CMP(r1, r0);
L_803D512: cyc -= 2; if (fz) goto L_803D51C;
L_803D514: cyc -= 2; r0 = ldr32(r4 + 52);
L_803D516: cyc -= 2; r1 = 0xFFFFE000u;
L_803D518: cyc -= 2; ADDS(r0, r0, r1);
L_803D51A: cyc -= 2; w32(r4 + 52, r0);
L_803D51C: cyc -= 2; r0 = rd8(r4 + 14);
L_803D51E: cyc -= 2; CMP(r0, 0x2u);
L_803D520: cyc -= 2; if (!fz) { pc = 0x803D5C0u; goto out; }
L_803D522: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_803D524: cyc -= 2; w8(r2 + 0, r0);
L_803D526: cyc -= 2; { pc = 0x803D5C0u; goto out; }
    pc = 0x803D528u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2133(void)
{
    REGS();
    switch (pc) {
    case 0x803D52Cu: goto L_803D52C;
    case 0x803D52Eu: goto L_803D52E;
    case 0x803D530u: goto L_803D530;
    case 0x803D532u: goto L_803D532;
    case 0x803D534u: goto L_803D534;
    case 0x803D536u: goto L_803D536;
    case 0x803D538u: goto L_803D538;
    case 0x803D53Au: goto L_803D53A;
    case 0x803D53Cu: goto L_803D53C;
    case 0x803D53Eu: goto L_803D53E;
    case 0x803D540u: goto L_803D540;
    case 0x803D542u: goto L_803D542;
    case 0x803D544u: goto L_803D544;
    case 0x803D546u: goto L_803D546;
    case 0x803D548u: goto L_803D548;
    case 0x803D54Au: goto L_803D54A;
    case 0x803D54Cu: goto L_803D54C;
    case 0x803D54Eu: goto L_803D54E;
    case 0x803D550u: goto L_803D550;
    case 0x803D552u: goto L_803D552;
    case 0x803D554u: goto L_803D554;
    case 0x803D556u: goto L_803D556;
    case 0x803D558u: goto L_803D558;
    case 0x803D55Au: goto L_803D55A;
    case 0x803D55Cu: goto L_803D55C;
    case 0x803D55Eu: goto L_803D55E;
    case 0x803D560u: goto L_803D560;
    case 0x803D562u: goto L_803D562;
    case 0x803D564u: goto L_803D564;
    case 0x803D566u: goto L_803D566;
    case 0x803D568u: goto L_803D568;
    case 0x803D56Au: goto L_803D56A;
    case 0x803D56Cu: goto L_803D56C;
    case 0x803D56Eu: goto L_803D56E;
    case 0x803D570u: goto L_803D570;
    case 0x803D572u: goto L_803D572;
    case 0x803D574u: goto L_803D574;
    case 0x803D576u: goto L_803D576;
    case 0x803D578u: goto L_803D578;
    case 0x803D57Au: goto L_803D57A;
    case 0x803D57Cu: goto L_803D57C;
    case 0x803D57Eu: goto L_803D57E;
    case 0x803D580u: goto L_803D580;
    case 0x803D582u: goto L_803D582;
    case 0x803D584u: goto L_803D584;
    case 0x803D586u: goto L_803D586;
    case 0x803D588u: goto L_803D588;
    case 0x803D58Au: goto L_803D58A;
    case 0x803D58Cu: goto L_803D58C;
    case 0x803D58Eu: goto L_803D58E;
    case 0x803D590u: goto L_803D590;
    case 0x803D592u: goto L_803D592;
    case 0x803D594u: goto L_803D594;
    case 0x803D596u: goto L_803D596;
    case 0x803D598u: goto L_803D598;
    case 0x803D59Au: goto L_803D59A;
    case 0x803D59Cu: goto L_803D59C;
    case 0x803D59Eu: goto L_803D59E;
    case 0x803D5A0u: goto L_803D5A0;
    case 0x803D5A2u: goto L_803D5A2;
    case 0x803D5A4u: goto L_803D5A4;
    case 0x803D5A6u: goto L_803D5A6;
    case 0x803D5A8u: goto L_803D5A8;
    case 0x803D5AAu: goto L_803D5AA;
    case 0x803D5ACu: goto L_803D5AC;
    case 0x803D5AEu: goto L_803D5AE;
    case 0x803D5B0u: goto L_803D5B0;
    case 0x803D5B2u: goto L_803D5B2;
    case 0x803D5B4u: goto L_803D5B4;
    case 0x803D5B6u: goto L_803D5B6;
    case 0x803D5B8u: goto L_803D5B8;
    case 0x803D5BAu: goto L_803D5BA;
    case 0x803D5BCu: goto L_803D5BC;
    case 0x803D5BEu: goto L_803D5BE;
    case 0x803D5C0u: goto L_803D5C0;
    case 0x803D5C2u: goto L_803D5C2;
    case 0x803D5C4u: goto L_803D5C4;
    case 0x803D5C6u: goto L_803D5C6;
    default: goto bad;
    }
L_803D52C: cyc -= 2; r0 = rd8(r4 + 14);
L_803D52E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803D530: cyc -= 2; w8(r4 + 14, r0);
L_803D532: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D534: cyc -= 2; CMP(r0, 0x0u);
L_803D536: cyc -= 2; if (!fz) goto L_803D5C0;
L_803D538: cyc -= 2; r0 = rd8(r2 + 0);
L_803D53A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803D53C: cyc -= 2; w8(r2 + 0, r0);
L_803D53E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D540: cyc -= 2; ADDS(r0, r0, 0x75u);
L_803D542: cyc -= 2; r1 = rd8(r0 + 0);
L_803D544: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803D546: cyc -= 2; r0 &= r1; NZ(r0);
L_803D548: cyc -= 2; r1 = 0x20u; NZ(r1);
L_803D54A: cyc -= 2; CMP(r0, 0x0u);
L_803D54C: cyc -= 2; if (fz) goto L_803D550;
L_803D54E: cyc -= 2; r1 = 0x14u; NZ(r1);
L_803D550: cyc -= 2; w8(r4 + 14, r1);
L_803D552: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D554: cyc -= 2; ADDS(r0, r0, 0x86u);
L_803D556: cyc -= 2; r0 = rd8(r0 + 0);
L_803D558: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803D55A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_803D55C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803D55E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_803D560: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D562: cyc -= 2; ADDS(r1, r1, 0x80u);
L_803D564: cyc -= 2; w8(r1 + 0, r0);
L_803D566: cyc -= 2; goto L_803D5C0;
L_803D568: cyc -= 2; r0 = rd8(r4 + 14);
L_803D56A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803D56C: cyc -= 2; w8(r4 + 14, r0);
L_803D56E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D570: cyc -= 2; CMP(r0, 0x0u);
L_803D572: cyc -= 2; if (!fz) goto L_803D5C0;
L_803D574: cyc -= 2; r0 = rd8(r2 + 0);
L_803D576: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803D578: cyc -= 2; w8(r2 + 0, r0);
L_803D57A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D57C: cyc -= 2; ADDS(r0, r0, 0x75u);
L_803D57E: cyc -= 2; r1 = rd8(r0 + 0);
L_803D580: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803D582: cyc -= 2; r0 &= r1; NZ(r0);
L_803D584: cyc -= 2; CMP(r0, 0x0u);
L_803D586: cyc -= 2; if (!fz) goto L_803D590;
L_803D588: cyc -= 2; r0 = 0xD8u; NZ(r0);
L_803D58A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803D58C: cyc -= 2; r14 = 0x80A2590u;
L_803D58E: cyc -= 2; { u32 t = r14 + 1264; r14 = 0x803D591u; pc = t & ~1u; goto out; }
L_803D590: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D592: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803D594: cyc -= 2; r14 = 0x8003598u;
L_803D596: cyc -= 2; { u32 t = r14 + 3500; r14 = 0x803D599u; pc = t & ~1u; goto out; }
L_803D598: cyc -= 2; goto L_803D5C0;
L_803D59A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D59C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803D59E: cyc -= 2; r1 = rd8(r0 + 0);
L_803D5A0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803D5A2: cyc -= 2; r0 &= r1; NZ(r0);
L_803D5A4: cyc -= 2; CMP(r0, 0x0u);
L_803D5A6: cyc -= 2; if (fz) goto L_803D5C0;
L_803D5A8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803D5AA: cyc -= 2; w8(r2 + 0, r0);
L_803D5AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D5AE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803D5B0: cyc -= 2; r14 = 0x80035B4u;
L_803D5B2: cyc -= 2; { u32 t = r14 + 3472; r14 = 0x803D5B5u; pc = t & ~1u; goto out; }
L_803D5B4: cyc -= 2; goto L_803D5C0;
L_803D5B6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803D5B8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D5BA: cyc -= 2; w8(r4 + 12, r0);
L_803D5BC: cyc -= 2; w8(r2 + 0, r1);
L_803D5BE: cyc -= 2; w8(r4 + 14, r0);
L_803D5C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D5C2: cyc -= 2; r14 = 0x80035C6u;
L_803D5C4: cyc -= 2; { u32 t = r14 + 3466; r14 = 0x803D5C7u; pc = t & ~1u; goto out; }
L_803D5C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D5C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2134(void)
{
    REGS();
    switch (pc) {
    case 0x803D5C8u: goto L_803D5C8;
    case 0x803D5CAu: goto L_803D5CA;
    case 0x803D5CCu: goto L_803D5CC;
    case 0x803D5CEu: goto L_803D5CE;
    case 0x803D5D0u: goto L_803D5D0;
    case 0x803D5D2u: goto L_803D5D2;
    case 0x803D5D4u: goto L_803D5D4;
    case 0x803D5D6u: goto L_803D5D6;
    case 0x803D5D8u: goto L_803D5D8;
    case 0x803D5DAu: goto L_803D5DA;
    case 0x803D5DCu: goto L_803D5DC;
    case 0x803D5DEu: goto L_803D5DE;
    case 0x803D5E0u: goto L_803D5E0;
    case 0x803D5E2u: goto L_803D5E2;
    case 0x803D5E4u: goto L_803D5E4;
    case 0x803D5E6u: goto L_803D5E6;
    case 0x803D5E8u: goto L_803D5E8;
    case 0x803D5EAu: goto L_803D5EA;
    case 0x803D5ECu: goto L_803D5EC;
    case 0x803D5EEu: goto L_803D5EE;
    case 0x803D5F0u: goto L_803D5F0;
    case 0x803D5F2u: goto L_803D5F2;
    case 0x803D5F4u: goto L_803D5F4;
    case 0x803D5F6u: goto L_803D5F6;
    case 0x803D5F8u: goto L_803D5F8;
    case 0x803D5FAu: goto L_803D5FA;
    case 0x803D5FCu: goto L_803D5FC;
    case 0x803D5FEu: goto L_803D5FE;
    case 0x803D600u: goto L_803D600;
    case 0x803D602u: goto L_803D602;
    case 0x803D604u: goto L_803D604;
    case 0x803D606u: goto L_803D606;
    case 0x803D608u: goto L_803D608;
    case 0x803D60Au: goto L_803D60A;
    case 0x803D60Cu: goto L_803D60C;
    case 0x803D60Eu: goto L_803D60E;
    case 0x803D610u: goto L_803D610;
    case 0x803D612u: goto L_803D612;
    case 0x803D614u: goto L_803D614;
    case 0x803D616u: goto L_803D616;
    case 0x803D618u: goto L_803D618;
    case 0x803D61Au: goto L_803D61A;
    case 0x803D61Cu: goto L_803D61C;
    case 0x803D61Eu: goto L_803D61E;
    case 0x803D620u: goto L_803D620;
    case 0x803D622u: goto L_803D622;
    case 0x803D624u: goto L_803D624;
    case 0x803D626u: goto L_803D626;
    case 0x803D628u: goto L_803D628;
    case 0x803D62Au: goto L_803D62A;
    case 0x803D62Cu: goto L_803D62C;
    case 0x803D62Eu: goto L_803D62E;
    case 0x803D630u: goto L_803D630;
    case 0x803D632u: goto L_803D632;
    case 0x803D634u: goto L_803D634;
    case 0x803D636u: goto L_803D636;
    case 0x803D638u: goto L_803D638;
    case 0x803D63Au: goto L_803D63A;
    case 0x803D63Cu: goto L_803D63C;
    case 0x803D63Eu: goto L_803D63E;
    case 0x803D640u: goto L_803D640;
    case 0x803D642u: goto L_803D642;
    case 0x803D644u: goto L_803D644;
    case 0x803D646u: goto L_803D646;
    case 0x803D648u: goto L_803D648;
    case 0x803D64Au: goto L_803D64A;
    case 0x803D64Cu: goto L_803D64C;
    case 0x803D64Eu: goto L_803D64E;
    case 0x803D650u: goto L_803D650;
    case 0x803D652u: goto L_803D652;
    case 0x803D654u: goto L_803D654;
    case 0x803D656u: goto L_803D656;
    case 0x803D658u: goto L_803D658;
    case 0x803D65Au: goto L_803D65A;
    case 0x803D65Cu: goto L_803D65C;
    case 0x803D65Eu: goto L_803D65E;
    case 0x803D660u: goto L_803D660;
    case 0x803D662u: goto L_803D662;
    case 0x803D664u: goto L_803D664;
    default: goto bad;
    }
L_803D5C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803D5CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D5CC: cyc -= 2; r0 = rd8(r4 + 14);
L_803D5CE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803D5D0: cyc -= 2; w8(r4 + 14, r0);
L_803D5D2: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_803D5D4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D5D6: cyc -= 2; CMP(r0, 0x0u);
L_803D5D8: cyc -= 2; if (!fz) goto L_803D5FE;
L_803D5DA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803D5DC: cyc -= 2; w8(r4 + 12, r2);
L_803D5DE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D5E0: cyc -= 2; ADDS(r1, r1, 0x84u);
L_803D5E2: cyc -= 2; r0 = rd8(r1 + 0);
L_803D5E4: cyc -= 2; r0 |= r3; NZ(r0);
L_803D5E6: cyc -= 2; w8(r1 + 0, r0);
L_803D5E8: cyc -= 2; w8(r4 + 14, r2);
L_803D5EA: cyc -= 2; r0 = rd8(r4 + 21);
L_803D5EC: cyc -= 2; ADDS(r0, r0, 0x10u);
L_803D5EE: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_803D5F0: cyc -= 2; r0 &= r1; NZ(r0);
L_803D5F2: cyc -= 2; w8(r4 + 21, r0);
L_803D5F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D5F6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803D5F8: cyc -= 2; r14 = 0x80035FCu;
L_803D5FA: cyc -= 2; { u32 t = r14 + 3400; r14 = 0x803D5FDu; pc = t & ~1u; goto out; }
L_803D5FC: cyc -= 2; goto L_803D65E;
L_803D5FE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803D600: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_803D602: cyc -= 2; r1 = rd8(r2 + 0);
L_803D604: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803D606: cyc -= 2; r0 &= r1; NZ(r0);
L_803D608: cyc -= 2; CMP(r0, 0x0u);
L_803D60A: cyc -= 2; if (fz) goto L_803D65E;
L_803D60C: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_803D60E: cyc -= 2; r0 &= r1; NZ(r0);
L_803D610: cyc -= 2; w8(r2 + 0, r0);
L_803D612: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803D614: cyc -= 2; ADDS(r5, r5, 0x84u);
L_803D616: cyc -= 2; r0 = rd8(r5 + 0);
L_803D618: cyc -= 2; CMP(r0, 0xFFu);
L_803D61A: cyc -= 2; if (!fz) goto L_803D638;
L_803D61C: cyc -= 2; r1 = 0x3001160u;
L_803D61E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D620: cyc -= 2; r14 = 0x8004624u;
L_803D622: cyc -= 2; { u32 t = r14 + 56; r14 = 0x803D625u; pc = t & ~1u; goto out; }
L_803D624: cyc -= 2; ADDS(r0, r0, 0x2u);
L_803D626: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_803D628: cyc -= 2; r0 &= r1; NZ(r0);
L_803D62A: cyc -= 2; r1 = 0x80CFBECu;
L_803D62C: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_803D62E: cyc -= 2; ADDS(r0, r0, r1);
L_803D630: cyc -= 2; r0 = rd8(r0 + 0);
L_803D632: cyc -= 2; w8(r5 + 0, r0);
L_803D634: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803D636: cyc -= 2; w8(r4 + 15, r0);
L_803D638: cyc -= 2; r0 = rd8(r4 + 15);
L_803D63A: cyc -= 2; CMP(r0, 0xFu);
L_803D63C: cyc -= 2; if (fc && !fz) goto L_803D65E;
L_803D63E: cyc -= 2; r2 = rd8(r5 + 0);
L_803D640: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D642: cyc -= 2; r1 = 0x1Au; NZ(r1);
L_803D644: cyc -= 2; r14 = 0x804A648u;
L_803D646: cyc -= 2; { u32 t = r14 + 96; r14 = 0x803D649u; pc = t & ~1u; goto out; }
L_803D648: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803D64A: cyc -= 2; CMP(r1, 0x0u);
L_803D64C: cyc -= 2; if (fz) goto L_803D65E;
L_803D64E: cyc -= 2; r0 = rd8(r4 + 15);
L_803D650: cyc -= 2; w8(r1 + 15, r0);
L_803D652: cyc -= 2; w32(r1 + 80, r4);
L_803D654: cyc -= 2; r0 = ldr16(r4 + 54);
L_803D656: cyc -= 2; w16(r1 + 54, r0);
L_803D658: cyc -= 2; r0 = rd8(r4 + 15);
L_803D65A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803D65C: cyc -= 2; w8(r4 + 15, r0);
L_803D65E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D660: cyc -= 2; r14 = 0x8003664u;
L_803D662: cyc -= 2; { u32 t = r14 + 3308; r14 = 0x803D665u; pc = t & ~1u; goto out; }
L_803D664: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2135(void)
{
    REGS();
    switch (pc) {
    case 0x803D670u: goto L_803D670;
    case 0x803D672u: goto L_803D672;
    case 0x803D674u: goto L_803D674;
    case 0x803D676u: goto L_803D676;
    case 0x803D678u: goto L_803D678;
    case 0x803D67Au: goto L_803D67A;
    case 0x803D67Cu: goto L_803D67C;
    case 0x803D67Eu: goto L_803D67E;
    case 0x803D680u: goto L_803D680;
    case 0x803D682u: goto L_803D682;
    case 0x803D684u: goto L_803D684;
    case 0x803D686u: goto L_803D686;
    case 0x803D688u: goto L_803D688;
    case 0x803D68Au: goto L_803D68A;
    case 0x803D68Cu: goto L_803D68C;
    case 0x803D68Eu: goto L_803D68E;
    case 0x803D690u: goto L_803D690;
    case 0x803D692u: goto L_803D692;
    case 0x803D694u: goto L_803D694;
    case 0x803D696u: goto L_803D696;
    case 0x803D698u: goto L_803D698;
    case 0x803D69Au: goto L_803D69A;
    case 0x803D69Cu: goto L_803D69C;
    case 0x803D69Eu: goto L_803D69E;
    case 0x803D6A0u: goto L_803D6A0;
    case 0x803D6A2u: goto L_803D6A2;
    case 0x803D6A4u: goto L_803D6A4;
    case 0x803D6A6u: goto L_803D6A6;
    case 0x803D6A8u: goto L_803D6A8;
    case 0x803D6AAu: goto L_803D6AA;
    case 0x803D6ACu: goto L_803D6AC;
    case 0x803D6AEu: goto L_803D6AE;
    case 0x803D6B0u: goto L_803D6B0;
    case 0x803D6B2u: goto L_803D6B2;
    case 0x803D6B4u: goto L_803D6B4;
    case 0x803D6B6u: goto L_803D6B6;
    case 0x803D6B8u: goto L_803D6B8;
    case 0x803D6BAu: goto L_803D6BA;
    case 0x803D6BCu: goto L_803D6BC;
    case 0x803D6BEu: goto L_803D6BE;
    case 0x803D6C0u: goto L_803D6C0;
    case 0x803D6C2u: goto L_803D6C2;
    case 0x803D6C4u: goto L_803D6C4;
    case 0x803D6C6u: goto L_803D6C6;
    case 0x803D6C8u: goto L_803D6C8;
    case 0x803D6CAu: goto L_803D6CA;
    case 0x803D6CCu: goto L_803D6CC;
    case 0x803D6CEu: goto L_803D6CE;
    case 0x803D6D0u: goto L_803D6D0;
    case 0x803D6D2u: goto L_803D6D2;
    case 0x803D6D4u: goto L_803D6D4;
    case 0x803D6D6u: goto L_803D6D6;
    case 0x803D6D8u: goto L_803D6D8;
    case 0x803D6DAu: goto L_803D6DA;
    case 0x803D6DCu: goto L_803D6DC;
    case 0x803D6DEu: goto L_803D6DE;
    case 0x803D6E0u: goto L_803D6E0;
    case 0x803D6E2u: goto L_803D6E2;
    case 0x803D6E4u: goto L_803D6E4;
    case 0x803D6E6u: goto L_803D6E6;
    case 0x803D6E8u: goto L_803D6E8;
    case 0x803D6EAu: goto L_803D6EA;
    case 0x803D6ECu: goto L_803D6EC;
    case 0x803D6EEu: goto L_803D6EE;
    case 0x803D6F0u: goto L_803D6F0;
    case 0x803D6F2u: goto L_803D6F2;
    case 0x803D6F4u: goto L_803D6F4;
    case 0x803D6F6u: goto L_803D6F6;
    case 0x803D6F8u: goto L_803D6F8;
    case 0x803D6FAu: goto L_803D6FA;
    case 0x803D6FCu: goto L_803D6FC;
    case 0x803D6FEu: goto L_803D6FE;
    case 0x803D700u: goto L_803D700;
    case 0x803D702u: goto L_803D702;
    case 0x803D704u: goto L_803D704;
    case 0x803D706u: goto L_803D706;
    case 0x803D708u: goto L_803D708;
    case 0x803D70Au: goto L_803D70A;
    case 0x803D70Cu: goto L_803D70C;
    case 0x803D70Eu: goto L_803D70E;
    case 0x803D710u: goto L_803D710;
    case 0x803D712u: goto L_803D712;
    case 0x803D714u: goto L_803D714;
    case 0x803D716u: goto L_803D716;
    case 0x803D718u: goto L_803D718;
    case 0x803D71Au: goto L_803D71A;
    case 0x803D71Cu: goto L_803D71C;
    case 0x803D71Eu: goto L_803D71E;
    case 0x803D720u: goto L_803D720;
    case 0x803D722u: goto L_803D722;
    case 0x803D724u: goto L_803D724;
    case 0x803D726u: goto L_803D726;
    case 0x803D728u: goto L_803D728;
    case 0x803D72Au: goto L_803D72A;
    case 0x803D72Cu: goto L_803D72C;
    case 0x803D72Eu: goto L_803D72E;
    case 0x803D730u: goto L_803D730;
    case 0x803D732u: goto L_803D732;
    case 0x803D734u: goto L_803D734;
    case 0x803D736u: goto L_803D736;
    case 0x803D738u: goto L_803D738;
    case 0x803D73Au: goto L_803D73A;
    case 0x803D73Cu: goto L_803D73C;
    case 0x803D73Eu: goto L_803D73E;
    case 0x803D740u: goto L_803D740;
    case 0x803D742u: goto L_803D742;
    case 0x803D744u: goto L_803D744;
    case 0x803D746u: goto L_803D746;
    case 0x803D748u: goto L_803D748;
    case 0x803D74Au: goto L_803D74A;
    case 0x803D74Cu: goto L_803D74C;
    default: goto bad;
    }
L_803D670: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803D672: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D674: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803D676: cyc -= 2; r0 = rd8(r0 + 0);
L_803D678: cyc -= 2; CMP(r0, 0x0u);
L_803D67A: cyc -= 2; if (!fz) goto L_803D690;
L_803D67C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D67E: cyc -= 2; w8(r4 + 12, r0);
L_803D680: cyc -= 2; w8(r4 + 14, r0);
L_803D682: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803D684: cyc -= 2; w8(r4 + 21, r0);
L_803D686: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D688: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803D68A: cyc -= 2; r14 = 0x800368Eu;
L_803D68C: cyc -= 2; { u32 t = r14 + 3254; r14 = 0x803D68Fu; pc = t & ~1u; goto out; }
L_803D68E: cyc -= 2; { pc = 0x803D79Eu; goto out; }
L_803D690: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803D692: cyc -= 2; ADDS(r2, r2, 0x74u);
L_803D694: cyc -= 2; r0 = rd8(r2 + 0);
L_803D696: cyc -= 2; ADDS(r6, r2, 0x0u);
L_803D698: cyc -= 2; CMP(r0, 0x1u);
L_803D69A: cyc -= 2; if (fz) goto L_803D6D4;
L_803D69C: cyc -= 2; CMP(r0, 0x1u);
L_803D69E: cyc -= 2; if (!fz && fn == fv) goto L_803D6A6;
L_803D6A0: cyc -= 2; CMP(r0, 0x0u);
L_803D6A2: cyc -= 2; if (fz) goto L_803D6B4;
L_803D6A4: cyc -= 2; goto L_803D6AE;
L_803D6A6: cyc -= 2; CMP(r0, 0x2u);
L_803D6A8: cyc -= 2; if (fz) goto L_803D6FE;
L_803D6AA: cyc -= 2; CMP(r0, 0x3u);
L_803D6AC: cyc -= 2; if (fz) { pc = 0x803D76Au; goto out; }
L_803D6AE: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803D6B0: cyc -= 2; ADDS(r5, r5, 0x87u);
L_803D6B2: cyc -= 2; { pc = 0x803D78Cu; goto out; }
L_803D6B4: cyc -= 2; r0 = rd8(r4 + 15);
L_803D6B6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803D6B8: cyc -= 2; w8(r4 + 15, r0);
L_803D6BA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D6BC: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803D6BE: cyc -= 2; ADDS(r5, r5, 0x87u);
L_803D6C0: cyc -= 2; CMP(r0, 0x0u);
L_803D6C2: cyc -= 2; if (!fz) { pc = 0x803D78Cu; goto out; }
L_803D6C4: cyc -= 2; r0 = rd8(r2 + 0);
L_803D6C6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803D6C8: cyc -= 2; w8(r2 + 0, r0);
L_803D6CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D6CC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803D6CE: cyc -= 2; r14 = 0x80036D2u;
L_803D6D0: cyc -= 2; { u32 t = r14 + 3186; r14 = 0x803D6D3u; pc = t & ~1u; goto out; }
L_803D6D2: cyc -= 2; { pc = 0x803D78Cu; goto out; }
L_803D6D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D6D6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803D6D8: cyc -= 2; r1 = rd8(r0 + 0);
L_803D6DA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803D6DC: cyc -= 2; r0 &= r1; NZ(r0);
L_803D6DE: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803D6E0: cyc -= 2; ADDS(r5, r5, 0x87u);
L_803D6E2: cyc -= 2; CMP(r0, 0x0u);
L_803D6E4: cyc -= 2; if (fz) { pc = 0x803D78Cu; goto out; }
L_803D6E6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803D6E8: cyc -= 2; w8(r2 + 0, r0);
L_803D6EA: cyc -= 2; r14 = 0x80006EEu;
L_803D6EC: cyc -= 2; { u32 t = r14 + 1962; r14 = 0x803D6EFu; pc = t & ~1u; goto out; }
L_803D6EE: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_803D6F0: cyc -= 2; r0 &= r1; NZ(r0);
L_803D6F2: cyc -= 2; ADDS(r0, r0, 0x40u);
L_803D6F4: cyc -= 2; w8(r4 + 15, r0);
L_803D6F6: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_803D6F8: cyc -= 2; r14 = 0x80A26FCu;
L_803D6FA: cyc -= 2; { u32 t = r14 + 900; r14 = 0x803D6FDu; pc = t & ~1u; goto out; }
L_803D6FC: cyc -= 2; { pc = 0x803D78Cu; goto out; }
L_803D6FE: cyc -= 2; r0 = rd8(r4 + 15);
L_803D700: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803D702: cyc -= 2; w8(r4 + 15, r0);
L_803D704: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D706: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803D708: cyc -= 2; ADDS(r5, r5, 0x87u);
L_803D70A: cyc -= 2; CMP(r0, 0x0u);
L_803D70C: cyc -= 2; if (!fz) { pc = 0x803D78Cu; goto out; }
L_803D70E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D710: cyc -= 2; ADDS(r0, r0, 0x86u);
L_803D712: cyc -= 2; r0 = rd8(r0 + 0);
L_803D714: cyc -= 2; CMP(r0, 0x1u);
L_803D716: cyc -= 2; if (!fc || fz) { pc = 0x803D754u; goto out; }
L_803D718: cyc -= 2; r0 = rd8(r5 + 0);
L_803D71A: cyc -= 2; CMP(r0, 0x3u);
L_803D71C: cyc -= 2; if (fc && !fz) { pc = 0x803D754u; goto out; }
L_803D71E: cyc -= 2; r14 = 0x8000722u;
L_803D720: cyc -= 2; { u32 t = r14 + 1910; r14 = 0x803D723u; pc = t & ~1u; goto out; }
L_803D722: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803D724: cyc -= 2; r1 &= r0; NZ(r1);
L_803D726: cyc -= 2; CMP(r1, 0x0u);
L_803D728: cyc -= 2; if (fz) { pc = 0x803D754u; goto out; }
L_803D72A: cyc -= 2; r0 = rd8(r5 + 0);
L_803D72C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803D72E: cyc -= 2; w8(r5 + 0, r0);
L_803D730: cyc -= 2; r14 = 0x8000734u;
L_803D732: cyc -= 2; { u32 t = r14 + 1892; r14 = 0x803D735u; pc = t & ~1u; goto out; }
L_803D734: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_803D736: cyc -= 2; r0 &= r1; NZ(r0);
L_803D738: cyc -= 2; ADDS(r0, r0, 0x40u);
L_803D73A: cyc -= 2; w8(r4 + 15, r0);
L_803D73C: cyc -= 2; r1 = 0x3001160u;
L_803D73E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D740: cyc -= 2; r14 = 0x8003744u;
L_803D742: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x803D745u; pc = t & ~1u; goto out; }
L_803D744: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803D746: cyc -= 2; r0 &= r1; NZ(r0);
L_803D748: cyc -= 2; r1 = 0x8u; NZ(r1);
L_803D74A: cyc -= 2; r0 |= r1; NZ(r0);
L_803D74C: cyc -= 2; { pc = 0x803D78Au; goto out; }
    pc = 0x803D74Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2136(void)
{
    REGS();
    switch (pc) {
    case 0x803D754u: goto L_803D754;
    case 0x803D756u: goto L_803D756;
    case 0x803D758u: goto L_803D758;
    case 0x803D75Au: goto L_803D75A;
    case 0x803D75Cu: goto L_803D75C;
    case 0x803D75Eu: goto L_803D75E;
    case 0x803D760u: goto L_803D760;
    case 0x803D762u: goto L_803D762;
    case 0x803D764u: goto L_803D764;
    case 0x803D766u: goto L_803D766;
    case 0x803D768u: goto L_803D768;
    case 0x803D76Au: goto L_803D76A;
    case 0x803D76Cu: goto L_803D76C;
    case 0x803D76Eu: goto L_803D76E;
    case 0x803D770u: goto L_803D770;
    case 0x803D772u: goto L_803D772;
    case 0x803D774u: goto L_803D774;
    case 0x803D776u: goto L_803D776;
    case 0x803D778u: goto L_803D778;
    case 0x803D77Au: goto L_803D77A;
    case 0x803D77Cu: goto L_803D77C;
    case 0x803D77Eu: goto L_803D77E;
    case 0x803D780u: goto L_803D780;
    case 0x803D782u: goto L_803D782;
    case 0x803D784u: goto L_803D784;
    case 0x803D786u: goto L_803D786;
    case 0x803D788u: goto L_803D788;
    case 0x803D78Au: goto L_803D78A;
    case 0x803D78Cu: goto L_803D78C;
    case 0x803D78Eu: goto L_803D78E;
    case 0x803D790u: goto L_803D790;
    case 0x803D792u: goto L_803D792;
    case 0x803D794u: goto L_803D794;
    case 0x803D796u: goto L_803D796;
    case 0x803D798u: goto L_803D798;
    case 0x803D79Au: goto L_803D79A;
    case 0x803D79Cu: goto L_803D79C;
    case 0x803D79Eu: goto L_803D79E;
    default: goto bad;
    }
L_803D754: cyc -= 2; r0 = rd8(r6 + 0);
L_803D756: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803D758: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803D75A: cyc -= 2; w8(r6 + 0, r0);
L_803D75C: cyc -= 2; w8(r5 + 0, r1);
L_803D75E: cyc -= 2; r0 = 0x30u; NZ(r0);
L_803D760: cyc -= 2; w8(r4 + 15, r0);
L_803D762: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D764: cyc -= 2; r14 = 0x8003768u;
L_803D766: cyc -= 2; { u32 t = r14 + 3036; r14 = 0x803D769u; pc = t & ~1u; goto out; }
L_803D768: cyc -= 2; goto L_803D78C;
L_803D76A: cyc -= 2; r0 = rd8(r4 + 15);
L_803D76C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803D76E: cyc -= 2; w8(r4 + 15, r0);
L_803D770: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_803D772: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D774: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_803D776: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803D778: cyc -= 2; ADDS(r5, r5, 0x87u);
L_803D77A: cyc -= 2; CMP(r1, 0x0u);
L_803D77C: cyc -= 2; if (!fz) goto L_803D78C;
L_803D77E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D780: cyc -= 2; w8(r4 + 12, r0);
L_803D782: cyc -= 2; w8(r2 + 0, r1);
L_803D784: cyc -= 2; w8(r4 + 14, r0);
L_803D786: cyc -= 2; r0 = rd8(r4 + 21);
L_803D788: cyc -= 2; r0 |= r3; NZ(r0);
L_803D78A: cyc -= 2; w8(r4 + 21, r0);
L_803D78C: cyc -= 2; r0 = rd8(r5 + 0);
L_803D78E: cyc -= 2; CMP(r0, 0x0u);
L_803D790: cyc -= 2; if (fz) goto L_803D798;
L_803D792: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D794: cyc -= 2; r14 = 0x80AD798u;
L_803D796: cyc -= 2; { u32 t = r14 + 3452; r14 = 0x803D799u; pc = t & ~1u; goto out; }
L_803D798: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D79A: cyc -= 2; r14 = 0x800379Eu;
L_803D79C: cyc -= 2; { u32 t = r14 + 2994; r14 = 0x803D79Fu; pc = t & ~1u; goto out; }
L_803D79E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D7A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2137(void)
{
    REGS();
    switch (pc) {
    case 0x803D7A0u: goto L_803D7A0;
    case 0x803D7A2u: goto L_803D7A2;
    case 0x803D7A4u: goto L_803D7A4;
    case 0x803D7A6u: goto L_803D7A6;
    case 0x803D7A8u: goto L_803D7A8;
    case 0x803D7AAu: goto L_803D7AA;
    case 0x803D7ACu: goto L_803D7AC;
    case 0x803D7AEu: goto L_803D7AE;
    case 0x803D7B0u: goto L_803D7B0;
    case 0x803D7B2u: goto L_803D7B2;
    case 0x803D7B4u: goto L_803D7B4;
    case 0x803D7B6u: goto L_803D7B6;
    case 0x803D7B8u: goto L_803D7B8;
    case 0x803D7BAu: goto L_803D7BA;
    case 0x803D7BCu: goto L_803D7BC;
    case 0x803D7BEu: goto L_803D7BE;
    case 0x803D7C0u: goto L_803D7C0;
    case 0x803D7C2u: goto L_803D7C2;
    case 0x803D7C4u: goto L_803D7C4;
    case 0x803D7C6u: goto L_803D7C6;
    case 0x803D7C8u: goto L_803D7C8;
    case 0x803D7CAu: goto L_803D7CA;
    case 0x803D7CCu: goto L_803D7CC;
    case 0x803D7CEu: goto L_803D7CE;
    case 0x803D7D0u: goto L_803D7D0;
    case 0x803D7D2u: goto L_803D7D2;
    case 0x803D7D4u: goto L_803D7D4;
    case 0x803D7D6u: goto L_803D7D6;
    case 0x803D7D8u: goto L_803D7D8;
    case 0x803D7DAu: goto L_803D7DA;
    case 0x803D7DCu: goto L_803D7DC;
    case 0x803D7DEu: goto L_803D7DE;
    case 0x803D7E0u: goto L_803D7E0;
    case 0x803D7E2u: goto L_803D7E2;
    case 0x803D7E4u: goto L_803D7E4;
    case 0x803D7E6u: goto L_803D7E6;
    case 0x803D7E8u: goto L_803D7E8;
    case 0x803D7EAu: goto L_803D7EA;
    case 0x803D7ECu: goto L_803D7EC;
    case 0x803D7EEu: goto L_803D7EE;
    case 0x803D7F0u: goto L_803D7F0;
    case 0x803D7F2u: goto L_803D7F2;
    case 0x803D7F4u: goto L_803D7F4;
    case 0x803D7F6u: goto L_803D7F6;
    case 0x803D7F8u: goto L_803D7F8;
    case 0x803D7FAu: goto L_803D7FA;
    case 0x803D7FCu: goto L_803D7FC;
    case 0x803D7FEu: goto L_803D7FE;
    case 0x803D800u: goto L_803D800;
    case 0x803D802u: goto L_803D802;
    case 0x803D804u: goto L_803D804;
    case 0x803D806u: goto L_803D806;
    case 0x803D808u: goto L_803D808;
    case 0x803D80Au: goto L_803D80A;
    case 0x803D80Cu: goto L_803D80C;
    case 0x803D80Eu: goto L_803D80E;
    case 0x803D810u: goto L_803D810;
    case 0x803D812u: goto L_803D812;
    case 0x803D814u: goto L_803D814;
    case 0x803D816u: goto L_803D816;
    case 0x803D818u: goto L_803D818;
    default: goto bad;
    }
L_803D7A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803D7A2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803D7A4: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803D7A6: cyc -= 2; r0 = rd8(r0 + 0);
L_803D7A8: cyc -= 2; CMP(r0, 0x0u);
L_803D7AA: cyc -= 2; if (!fz) goto L_803D7B4;
L_803D7AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D7AE: cyc -= 2; w8(r5 + 12, r0);
L_803D7B0: cyc -= 2; w8(r5 + 14, r0);
L_803D7B2: cyc -= 2; { pc = 0x803D864u; goto out; }
L_803D7B4: cyc -= 2; ADDS(r4, r5, 0x0u);
L_803D7B6: cyc -= 2; ADDS(r4, r4, 0x74u);
L_803D7B8: cyc -= 2; r0 = rd8(r4 + 0);
L_803D7BA: cyc -= 2; CMP(r0, 0x1u);
L_803D7BC: cyc -= 2; if (fz) goto L_803D7E0;
L_803D7BE: cyc -= 2; CMP(r0, 0x1u);
L_803D7C0: cyc -= 2; if (!fz && fn == fv) goto L_803D7C8;
L_803D7C2: cyc -= 2; CMP(r0, 0x0u);
L_803D7C4: cyc -= 2; if (fz) goto L_803D7D2;
L_803D7C6: cyc -= 2; { pc = 0x803D85Eu; goto out; }
L_803D7C8: cyc -= 2; CMP(r0, 0x2u);
L_803D7CA: cyc -= 2; if (fz) { pc = 0x803D832u; goto out; }
L_803D7CC: cyc -= 2; CMP(r0, 0x3u);
L_803D7CE: cyc -= 2; if (fz) { pc = 0x803D83Eu; goto out; }
L_803D7D0: cyc -= 2; { pc = 0x803D85Eu; goto out; }
L_803D7D2: cyc -= 2; r0 = rd8(r5 + 14);
L_803D7D4: cyc -= 2; CMP(r0, 0x0u);
L_803D7D6: cyc -= 2; if (fz) { pc = 0x803D85Eu; goto out; }
L_803D7D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D7DA: cyc -= 2; w8(r4 + 0, r0);
L_803D7DC: cyc -= 2; r0 = 0x70u; NZ(r0);
L_803D7DE: cyc -= 2; { pc = 0x803D85Cu; goto out; }
L_803D7E0: cyc -= 2; r0 = rd8(r5 + 14);
L_803D7E2: cyc -= 2; SUBS(r1, r0, 0x1u);
L_803D7E4: cyc -= 2; w8(r5 + 14, r1);
L_803D7E6: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D7E8: cyc -= 2; CMP(r0, 0x0u);
L_803D7EA: cyc -= 2; if (!fz) { pc = 0x803D820u; goto out; }
L_803D7EC: cyc -= 2; r0 = rd8(r4 + 0);
L_803D7EE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803D7F0: cyc -= 2; w8(r4 + 0, r0);
L_803D7F2: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_803D7F4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803D7F6: cyc -= 2; r14 = 0x80A27FAu;
L_803D7F8: cyc -= 2; { u32 t = r14 + 646; r14 = 0x803D7FBu; pc = t & ~1u; goto out; }
L_803D7FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803D7FC: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803D7FE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803D800: cyc -= 2; r14 = 0x8049804u;
L_803D802: cyc -= 2; { u32 t = r14 + 3748; r14 = 0x803D805u; pc = t & ~1u; goto out; }
L_803D804: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D806: cyc -= 2; CMP(r4, 0x0u);
L_803D808: cyc -= 2; if (fz) { pc = 0x803D85Eu; goto out; }
L_803D80A: cyc -= 2; r3 = 0xFFF00000u;
L_803D80C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803D80E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D810: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803D812: cyc -= 2; r14 = 0x806E816u;
L_803D814: cyc -= 2; { u32 t = r14 + 3186; r14 = 0x803D817u; pc = t & ~1u; goto out; }
L_803D816: cyc -= 2; w32(r4 + 80, r5);
L_803D818: cyc -= 2; { pc = 0x803D85Eu; goto out; }
    pc = 0x803D81Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2138(void)
{
    REGS();
    switch (pc) {
    case 0x803D820u: goto L_803D820;
    case 0x803D822u: goto L_803D822;
    case 0x803D824u: goto L_803D824;
    case 0x803D826u: goto L_803D826;
    case 0x803D828u: goto L_803D828;
    case 0x803D82Au: goto L_803D82A;
    case 0x803D82Cu: goto L_803D82C;
    case 0x803D82Eu: goto L_803D82E;
    case 0x803D830u: goto L_803D830;
    case 0x803D832u: goto L_803D832;
    case 0x803D834u: goto L_803D834;
    case 0x803D836u: goto L_803D836;
    case 0x803D838u: goto L_803D838;
    case 0x803D83Au: goto L_803D83A;
    case 0x803D83Cu: goto L_803D83C;
    case 0x803D83Eu: goto L_803D83E;
    case 0x803D840u: goto L_803D840;
    case 0x803D842u: goto L_803D842;
    case 0x803D844u: goto L_803D844;
    case 0x803D846u: goto L_803D846;
    case 0x803D848u: goto L_803D848;
    case 0x803D84Au: goto L_803D84A;
    case 0x803D84Cu: goto L_803D84C;
    case 0x803D84Eu: goto L_803D84E;
    case 0x803D850u: goto L_803D850;
    case 0x803D852u: goto L_803D852;
    case 0x803D854u: goto L_803D854;
    case 0x803D856u: goto L_803D856;
    case 0x803D858u: goto L_803D858;
    case 0x803D85Au: goto L_803D85A;
    case 0x803D85Cu: goto L_803D85C;
    case 0x803D85Eu: goto L_803D85E;
    case 0x803D860u: goto L_803D860;
    case 0x803D862u: goto L_803D862;
    case 0x803D864u: goto L_803D864;
    default: goto bad;
    }
L_803D820: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D822: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803D824: cyc -= 2; CMP(r0, 0x40u);
L_803D826: cyc -= 2; if (!fz) goto L_803D85E;
L_803D828: cyc -= 2; r0 = 0xCBu; NZ(r0);
L_803D82A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803D82C: cyc -= 2; r14 = 0x80A2830u;
L_803D82E: cyc -= 2; { u32 t = r14 + 592; r14 = 0x803D831u; pc = t & ~1u; goto out; }
L_803D830: cyc -= 2; goto L_803D85E;
L_803D832: cyc -= 2; r0 = rd8(r5 + 15);
L_803D834: cyc -= 2; CMP(r0, 0x0u);
L_803D836: cyc -= 2; if (fz) goto L_803D85E;
L_803D838: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803D83A: cyc -= 2; w8(r5 + 15, r0);
L_803D83C: cyc -= 2; goto L_803D85E;
L_803D83E: cyc -= 2; r0 = rd8(r5 + 15);
L_803D840: cyc -= 2; CMP(r0, 0x0u);
L_803D842: cyc -= 2; if (!fz) goto L_803D84E;
L_803D844: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D846: cyc -= 2; w8(r5 + 15, r0);
L_803D848: cyc -= 2; r0 = 0x14Fu;
L_803D84A: cyc -= 2; r14 = 0x80A284Eu;
L_803D84C: cyc -= 2; { u32 t = r14 + 562; r14 = 0x803D84Fu; pc = t & ~1u; goto out; }
L_803D84E: cyc -= 2; r0 = rd8(r5 + 14);
L_803D850: cyc -= 2; CMP(r0, 0x0u);
L_803D852: cyc -= 2; if (fz) goto L_803D85E;
L_803D854: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803D856: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D858: cyc -= 2; w8(r5 + 12, r0);
L_803D85A: cyc -= 2; w8(r4 + 0, r1);
L_803D85C: cyc -= 2; w8(r5 + 14, r0);
L_803D85E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803D860: cyc -= 2; r14 = 0x8003864u;
L_803D862: cyc -= 2; { u32 t = r14 + 2796; r14 = 0x803D865u; pc = t & ~1u; goto out; }
L_803D864: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D866u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2139(void)
{
    REGS();
    switch (pc) {
    case 0x803D86Cu: goto L_803D86C;
    case 0x803D86Eu: goto L_803D86E;
    case 0x803D870u: goto L_803D870;
    case 0x803D872u: goto L_803D872;
    case 0x803D874u: goto L_803D874;
    case 0x803D876u: goto L_803D876;
    case 0x803D878u: goto L_803D878;
    case 0x803D87Au: goto L_803D87A;
    case 0x803D87Cu: goto L_803D87C;
    case 0x803D87Eu: goto L_803D87E;
    case 0x803D880u: goto L_803D880;
    case 0x803D882u: goto L_803D882;
    case 0x803D884u: goto L_803D884;
    case 0x803D886u: goto L_803D886;
    case 0x803D888u: goto L_803D888;
    case 0x803D88Au: goto L_803D88A;
    case 0x803D88Cu: goto L_803D88C;
    case 0x803D88Eu: goto L_803D88E;
    case 0x803D890u: goto L_803D890;
    case 0x803D892u: goto L_803D892;
    case 0x803D894u: goto L_803D894;
    case 0x803D896u: goto L_803D896;
    case 0x803D898u: goto L_803D898;
    case 0x803D89Au: goto L_803D89A;
    case 0x803D89Cu: goto L_803D89C;
    case 0x803D89Eu: goto L_803D89E;
    case 0x803D8A0u: goto L_803D8A0;
    case 0x803D8A2u: goto L_803D8A2;
    case 0x803D8A4u: goto L_803D8A4;
    case 0x803D8A6u: goto L_803D8A6;
    case 0x803D8A8u: goto L_803D8A8;
    case 0x803D8AAu: goto L_803D8AA;
    case 0x803D8ACu: goto L_803D8AC;
    case 0x803D8AEu: goto L_803D8AE;
    case 0x803D8B0u: goto L_803D8B0;
    case 0x803D8B2u: goto L_803D8B2;
    case 0x803D8B4u: goto L_803D8B4;
    case 0x803D8B6u: goto L_803D8B6;
    case 0x803D8B8u: goto L_803D8B8;
    case 0x803D8BAu: goto L_803D8BA;
    case 0x803D8BCu: goto L_803D8BC;
    case 0x803D8BEu: goto L_803D8BE;
    case 0x803D8C0u: goto L_803D8C0;
    case 0x803D8C2u: goto L_803D8C2;
    case 0x803D8C4u: goto L_803D8C4;
    case 0x803D8C6u: goto L_803D8C6;
    default: goto bad;
    }
L_803D86C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803D86E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803D870: cyc -= 2; r0 = rd8(r2 + 14);
L_803D872: cyc -= 2; CMP(r0, 0x0u);
L_803D874: cyc -= 2; if (fz) goto L_803D8C6;
L_803D876: cyc -= 2; SUBS(r1, r0, 0x1u);
L_803D878: cyc -= 2; w8(r2 + 14, r1);
L_803D87A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D87C: cyc -= 2; CMP(r0, 0x0u);
L_803D87E: cyc -= 2; if (!fz) goto L_803D888;
L_803D880: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D882: cyc -= 2; r14 = 0x807B886u;
L_803D884: cyc -= 2; { u32 t = r14 + 3758; r14 = 0x803D887u; pc = t & ~1u; goto out; }
L_803D886: cyc -= 2; goto L_803D8C6;
L_803D888: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803D88A: cyc -= 2; r1 &= r0; NZ(r1);
L_803D88C: cyc -= 2; CMP(r1, 0x0u);
L_803D88E: cyc -= 2; if (!fz) goto L_803D8C6;
L_803D890: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803D892: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803D894: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803D896: cyc -= 2; r14 = 0x80A189Au;
L_803D898: cyc -= 2; { u32 t = r14 + 2350; r14 = 0x803D89Bu; pc = t & ~1u; goto out; }
L_803D89A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D89C: cyc -= 2; CMP(r4, 0x0u);
L_803D89E: cyc -= 2; if (fz) goto L_803D8C6;
L_803D8A0: cyc -= 2; r14 = 0x80008A4u;
L_803D8A2: cyc -= 2; { u32 t = r14 + 1524; r14 = 0x803D8A5u; pc = t & ~1u; goto out; }
L_803D8A4: cyc -= 2; r1 = 0x3F3Fu;
L_803D8A6: cyc -= 2; r0 &= r1; NZ(r0);
L_803D8A8: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_803D8AA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803D8AC: cyc -= 2; r1 &= r3; NZ(r1);
L_803D8AE: cyc -= 2; r5 = 0xFFE0u;
L_803D8B0: cyc -= 2; ADDS(r2, r5, 0x0u);
L_803D8B2: cyc -= 2; ADDS(r1, r2, r1);
L_803D8B4: cyc -= 2; r5 = ldr16(r4 + 46);
L_803D8B6: cyc -= 2; ADDS(r1, r1, r5);
L_803D8B8: cyc -= 2; w16(r4 + 46, r1);
L_803D8BA: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_803D8BC: cyc -= 2; r0 &= r3; NZ(r0);
L_803D8BE: cyc -= 2; ADDS(r2, r2, r0);
L_803D8C0: cyc -= 2; r0 = ldr16(r4 + 50);
L_803D8C2: cyc -= 2; ADDS(r2, r2, r0);
L_803D8C4: cyc -= 2; w16(r4 + 50, r2);
L_803D8C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D8C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2140(void)
{
    REGS();
    switch (pc) {
    case 0x803D8D0u: goto L_803D8D0;
    case 0x803D8D2u: goto L_803D8D2;
    case 0x803D8D4u: goto L_803D8D4;
    case 0x803D8D6u: goto L_803D8D6;
    case 0x803D8D8u: goto L_803D8D8;
    case 0x803D8DAu: goto L_803D8DA;
    case 0x803D8DCu: goto L_803D8DC;
    case 0x803D8DEu: goto L_803D8DE;
    case 0x803D8E0u: goto L_803D8E0;
    case 0x803D8E2u: goto L_803D8E2;
    case 0x803D8E4u: goto L_803D8E4;
    case 0x803D8E6u: goto L_803D8E6;
    case 0x803D8E8u: goto L_803D8E8;
    case 0x803D8EAu: goto L_803D8EA;
    case 0x803D8ECu: goto L_803D8EC;
    case 0x803D8EEu: goto L_803D8EE;
    case 0x803D8F0u: goto L_803D8F0;
    case 0x803D8F2u: goto L_803D8F2;
    case 0x803D8F4u: goto L_803D8F4;
    case 0x803D8F6u: goto L_803D8F6;
    case 0x803D8F8u: goto L_803D8F8;
    case 0x803D8FAu: goto L_803D8FA;
    case 0x803D8FCu: goto L_803D8FC;
    case 0x803D8FEu: goto L_803D8FE;
    case 0x803D900u: goto L_803D900;
    case 0x803D902u: goto L_803D902;
    case 0x803D904u: goto L_803D904;
    case 0x803D906u: goto L_803D906;
    case 0x803D908u: goto L_803D908;
    case 0x803D90Au: goto L_803D90A;
    case 0x803D90Cu: goto L_803D90C;
    case 0x803D90Eu: goto L_803D90E;
    case 0x803D910u: goto L_803D910;
    case 0x803D912u: goto L_803D912;
    case 0x803D914u: goto L_803D914;
    default: goto bad;
    }
L_803D8D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803D8D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D8D4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803D8D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D8D8: cyc -= 2; w8(r4 + 12, r0);
L_803D8DA: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803D8DC: cyc -= 2; ADDS(r5, r5, 0x74u);
L_803D8DE: cyc -= 2; w8(r5 + 0, r1);
L_803D8E0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803D8E2: cyc -= 2; ADDS(r2, r2, 0x75u);
L_803D8E4: cyc -= 2; w8(r2 + 0, r0);
L_803D8E6: cyc -= 2; w8(r4 + 14, r1);
L_803D8E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D8EA: cyc -= 2; ADDS(r1, r1, 0x63u);
L_803D8EC: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803D8EE: cyc -= 2; w8(r1 + 0, r0);
L_803D8F0: cyc -= 2; r0 = ldr32(r4 + 80);
L_803D8F2: cyc -= 2; r3 = 0x80u; NZ(r3);
L_803D8F4: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_803D8F6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D8F8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803D8FA: cyc -= 2; r14 = 0x806E8FEu;
L_803D8FC: cyc -= 2; { u32 t = r14 + 2954; r14 = 0x803D8FFu; pc = t & ~1u; goto out; }
L_803D8FE: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_803D900: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803D902: cyc -= 2; r14 = 0x8049906u;
L_803D904: cyc -= 2; { u32 t = r14 + 3702; r14 = 0x803D907u; pc = t & ~1u; goto out; }
L_803D906: cyc -= 2; w32(r0 + 80, r4);
L_803D908: cyc -= 2; r1 = ldr32(r4 + 80);
L_803D90A: cyc -= 2; w32(r0 + 84, r1);
L_803D90C: cyc -= 2; r1 = rd8(r5 + 0);
L_803D90E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D910: cyc -= 2; r14 = 0x8003914u;
L_803D912: cyc -= 2; { u32 t = r14 + 2608; r14 = 0x803D915u; pc = t & ~1u; goto out; }
L_803D914: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D916u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2141(void)
{
    REGS();
    switch (pc) {
    case 0x803D918u: goto L_803D918;
    case 0x803D91Au: goto L_803D91A;
    case 0x803D91Cu: goto L_803D91C;
    case 0x803D91Eu: goto L_803D91E;
    case 0x803D920u: goto L_803D920;
    case 0x803D922u: goto L_803D922;
    case 0x803D924u: goto L_803D924;
    case 0x803D926u: goto L_803D926;
    case 0x803D928u: goto L_803D928;
    case 0x803D92Au: goto L_803D92A;
    case 0x803D92Cu: goto L_803D92C;
    case 0x803D92Eu: goto L_803D92E;
    case 0x803D930u: goto L_803D930;
    case 0x803D932u: goto L_803D932;
    case 0x803D934u: goto L_803D934;
    case 0x803D936u: goto L_803D936;
    case 0x803D938u: goto L_803D938;
    case 0x803D93Au: goto L_803D93A;
    case 0x803D93Cu: goto L_803D93C;
    case 0x803D93Eu: goto L_803D93E;
    case 0x803D940u: goto L_803D940;
    case 0x803D942u: goto L_803D942;
    case 0x803D944u: goto L_803D944;
    case 0x803D946u: goto L_803D946;
    case 0x803D948u: goto L_803D948;
    case 0x803D94Au: goto L_803D94A;
    case 0x803D94Cu: goto L_803D94C;
    case 0x803D94Eu: goto L_803D94E;
    case 0x803D950u: goto L_803D950;
    case 0x803D952u: goto L_803D952;
    case 0x803D954u: goto L_803D954;
    case 0x803D956u: goto L_803D956;
    case 0x803D958u: goto L_803D958;
    case 0x803D95Au: goto L_803D95A;
    case 0x803D95Cu: goto L_803D95C;
    case 0x803D95Eu: goto L_803D95E;
    case 0x803D960u: goto L_803D960;
    case 0x803D962u: goto L_803D962;
    case 0x803D964u: goto L_803D964;
    case 0x803D966u: goto L_803D966;
    case 0x803D968u: goto L_803D968;
    case 0x803D96Au: goto L_803D96A;
    case 0x803D96Cu: goto L_803D96C;
    case 0x803D96Eu: goto L_803D96E;
    case 0x803D970u: goto L_803D970;
    case 0x803D972u: goto L_803D972;
    case 0x803D974u: goto L_803D974;
    case 0x803D976u: goto L_803D976;
    case 0x803D978u: goto L_803D978;
    case 0x803D97Au: goto L_803D97A;
    case 0x803D97Cu: goto L_803D97C;
    case 0x803D97Eu: goto L_803D97E;
    case 0x803D980u: goto L_803D980;
    case 0x803D982u: goto L_803D982;
    case 0x803D984u: goto L_803D984;
    case 0x803D986u: goto L_803D986;
    case 0x803D988u: goto L_803D988;
    case 0x803D98Au: goto L_803D98A;
    case 0x803D98Cu: goto L_803D98C;
    case 0x803D98Eu: goto L_803D98E;
    case 0x803D990u: goto L_803D990;
    case 0x803D992u: goto L_803D992;
    case 0x803D994u: goto L_803D994;
    case 0x803D996u: goto L_803D996;
    case 0x803D998u: goto L_803D998;
    case 0x803D99Au: goto L_803D99A;
    case 0x803D99Cu: goto L_803D99C;
    case 0x803D99Eu: goto L_803D99E;
    case 0x803D9A0u: goto L_803D9A0;
    case 0x803D9A2u: goto L_803D9A2;
    case 0x803D9A4u: goto L_803D9A4;
    case 0x803D9A6u: goto L_803D9A6;
    case 0x803D9A8u: goto L_803D9A8;
    case 0x803D9AAu: goto L_803D9AA;
    case 0x803D9ACu: goto L_803D9AC;
    case 0x803D9AEu: goto L_803D9AE;
    case 0x803D9B0u: goto L_803D9B0;
    case 0x803D9B2u: goto L_803D9B2;
    case 0x803D9B4u: goto L_803D9B4;
    case 0x803D9B6u: goto L_803D9B6;
    case 0x803D9B8u: goto L_803D9B8;
    case 0x803D9BAu: goto L_803D9BA;
    case 0x803D9BCu: goto L_803D9BC;
    case 0x803D9BEu: goto L_803D9BE;
    case 0x803D9C0u: goto L_803D9C0;
    case 0x803D9C2u: goto L_803D9C2;
    case 0x803D9C4u: goto L_803D9C4;
    case 0x803D9C6u: goto L_803D9C6;
    case 0x803D9C8u: goto L_803D9C8;
    case 0x803D9CAu: goto L_803D9CA;
    case 0x803D9CCu: goto L_803D9CC;
    case 0x803D9CEu: goto L_803D9CE;
    case 0x803D9D0u: goto L_803D9D0;
    case 0x803D9D2u: goto L_803D9D2;
    case 0x803D9D4u: goto L_803D9D4;
    case 0x803D9D6u: goto L_803D9D6;
    case 0x803D9D8u: goto L_803D9D8;
    case 0x803D9DAu: goto L_803D9DA;
    case 0x803D9DCu: goto L_803D9DC;
    case 0x803D9DEu: goto L_803D9DE;
    case 0x803D9E0u: goto L_803D9E0;
    case 0x803D9E2u: goto L_803D9E2;
    case 0x803D9E4u: goto L_803D9E4;
    case 0x803D9E6u: goto L_803D9E6;
    case 0x803D9E8u: goto L_803D9E8;
    case 0x803D9EAu: goto L_803D9EA;
    case 0x803D9ECu: goto L_803D9EC;
    case 0x803D9EEu: goto L_803D9EE;
    case 0x803D9F0u: goto L_803D9F0;
    case 0x803D9F2u: goto L_803D9F2;
    case 0x803D9F4u: goto L_803D9F4;
    case 0x803D9F6u: goto L_803D9F6;
    case 0x803D9F8u: goto L_803D9F8;
    case 0x803D9FAu: goto L_803D9FA;
    case 0x803D9FCu: goto L_803D9FC;
    case 0x803D9FEu: goto L_803D9FE;
    case 0x803DA00u: goto L_803DA00;
    default: goto bad;
    }
L_803D918: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803D91A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803D91C: cyc -= 2; r5 = ldr32(r4 + 80);
L_803D91E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803D920: cyc -= 2; ADDS(r2, r2, 0x74u);
L_803D922: cyc -= 2; r0 = rd8(r2 + 0);
L_803D924: cyc -= 2; CMP(r0, 0x0u);
L_803D926: cyc -= 2; if (!fz) goto L_803D93E;
L_803D928: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803D92A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803D92C: cyc -= 2; r0 = rd8(r0 + 0);
L_803D92E: cyc -= 2; CMP(r0, 0x0u);
L_803D930: cyc -= 2; if (!fz) goto L_803D9A0;
L_803D932: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D934: cyc -= 2; w8(r2 + 0, r0);
L_803D936: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D938: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803D93A: cyc -= 2; r0 = 0x30u; NZ(r0);
L_803D93C: cyc -= 2; goto L_803D952;
L_803D93E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803D940: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803D942: cyc -= 2; r0 = rd8(r0 + 0);
L_803D944: cyc -= 2; CMP(r0, 0x0u);
L_803D946: cyc -= 2; if (fz) goto L_803D95E;
L_803D948: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803D94A: cyc -= 2; w8(r2 + 0, r0);
L_803D94C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D94E: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803D950: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_803D952: cyc -= 2; w8(r1 + 0, r0);
L_803D954: cyc -= 2; r1 = rd8(r2 + 0);
L_803D956: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D958: cyc -= 2; r14 = 0x800395Cu;
L_803D95A: cyc -= 2; { u32 t = r14 + 2536; r14 = 0x803D95Du; pc = t & ~1u; goto out; }
L_803D95C: cyc -= 2; goto L_803D9A0;
L_803D95E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803D960: cyc -= 2; ADDS(r2, r2, 0x41u);
L_803D962: cyc -= 2; r1 = rd8(r2 + 0);
L_803D964: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803D966: cyc -= 2; r0 &= r1; NZ(r0);
L_803D968: cyc -= 2; CMP(r0, 0x0u);
L_803D96A: cyc -= 2; if (fz) goto L_803D98A;
L_803D96C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D96E: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_803D970: cyc -= 2; r1 = rd8(r0 + 0);
L_803D972: cyc -= 2; r0 = rd8(r0 + 0);
L_803D974: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803D976: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803D978: cyc -= 2; CMP(r0, 0x0u);
L_803D97A: cyc -= 2; if (fz || fn != fv) goto L_803D98A;
L_803D97C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803D97E: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_803D980: cyc -= 2; w8(r0 + 0, r1);
L_803D982: cyc -= 2; r0 = rd8(r2 + 0);
L_803D984: cyc -= 2; ADDS(r2, r5, 0x0u);
L_803D986: cyc -= 2; ADDS(r2, r2, 0x41u);
L_803D988: cyc -= 2; w8(r2 + 0, r0);
L_803D98A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D98C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803D98E: cyc -= 2; r1 = rd8(r0 + 0);
L_803D990: cyc -= 2; r0 = 0x40u; NZ(r0);
L_803D992: cyc -= 2; r0 &= r1; NZ(r0);
L_803D994: cyc -= 2; CMP(r0, 0x0u);
L_803D996: cyc -= 2; if (fz) goto L_803D9A0;
L_803D998: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D99A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803D99C: cyc -= 2; r14 = 0x80039A0u;
L_803D99E: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x803D9A1u; pc = t & ~1u; goto out; }
L_803D9A0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D9A2: cyc -= 2; ADDS(r1, r1, 0x75u);
L_803D9A4: cyc -= 2; r0 = rd8(r1 + 0);
L_803D9A6: cyc -= 2; CMP(r0, 0x0u);
L_803D9A8: cyc -= 2; if (!fz) goto L_803D9BC;
L_803D9AA: cyc -= 2; r0 = rd8(r5 + 12);
L_803D9AC: cyc -= 2; CMP(r0, 0x2u);
L_803D9AE: cyc -= 2; if (fz) goto L_803D9CE;
L_803D9B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803D9B2: cyc -= 2; w8(r1 + 0, r0);
L_803D9B4: cyc -= 2; r1 = rd8(r4 + 16);
L_803D9B6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803D9B8: cyc -= 2; r0 |= r1; NZ(r0);
L_803D9BA: cyc -= 2; goto L_803D9CC;
L_803D9BC: cyc -= 2; r0 = rd8(r5 + 12);
L_803D9BE: cyc -= 2; CMP(r0, 0x2u);
L_803D9C0: cyc -= 2; if (!fz) goto L_803D9CE;
L_803D9C2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803D9C4: cyc -= 2; w8(r1 + 0, r0);
L_803D9C6: cyc -= 2; r1 = rd8(r4 + 16);
L_803D9C8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803D9CA: cyc -= 2; r0 &= r1; NZ(r0);
L_803D9CC: cyc -= 2; w8(r4 + 16, r0);
L_803D9CE: cyc -= 2; r1 = rd8(r5 + 24);
L_803D9D0: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_803D9D2: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_803D9D4: cyc -= 2; r2 = rd8(r4 + 24);
L_803D9D6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803D9D8: cyc -= 2; SUBS(r0, 0u, r0);
L_803D9DA: cyc -= 2; r0 &= r2; NZ(r0);
L_803D9DC: cyc -= 2; r0 |= r1; NZ(r0);
L_803D9DE: cyc -= 2; w8(r4 + 24, r0);
L_803D9E0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803D9E2: cyc -= 2; ADDS(r0, r0, 0x62u);
L_803D9E4: cyc -= 2; r0 = rd8(r0 + 0);
L_803D9E6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D9E8: cyc -= 2; ADDS(r1, r1, 0x62u);
L_803D9EA: cyc -= 2; w8(r1 + 0, r0);
L_803D9EC: cyc -= 2; r0 = ldr32(r4 + 80);
L_803D9EE: cyc -= 2; r3 = 0x80u; NZ(r3);
L_803D9F0: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_803D9F2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803D9F4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803D9F6: cyc -= 2; r14 = 0x806E9FAu;
L_803D9F8: cyc -= 2; { u32 t = r14 + 2702; r14 = 0x803D9FBu; pc = t & ~1u; goto out; }
L_803D9FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803D9FC: cyc -= 2; r14 = 0x8003A00u;
L_803D9FE: cyc -= 2; { u32 t = r14 + 2384; r14 = 0x803DA01u; pc = t & ~1u; goto out; }
L_803DA00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DA02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2142(void)
{
    REGS();
    switch (pc) {
    case 0x803DA04u: goto L_803DA04;
    case 0x803DA06u: goto L_803DA06;
    case 0x803DA08u: goto L_803DA08;
    case 0x803DA0Au: goto L_803DA0A;
    case 0x803DA0Cu: goto L_803DA0C;
    case 0x803DA0Eu: goto L_803DA0E;
    case 0x803DA10u: goto L_803DA10;
    case 0x803DA12u: goto L_803DA12;
    case 0x803DA14u: goto L_803DA14;
    case 0x803DA16u: goto L_803DA16;
    case 0x803DA18u: goto L_803DA18;
    case 0x803DA1Au: goto L_803DA1A;
    case 0x803DA1Cu: goto L_803DA1C;
    case 0x803DA1Eu: goto L_803DA1E;
    case 0x803DA20u: goto L_803DA20;
    case 0x803DA22u: goto L_803DA22;
    case 0x803DA24u: goto L_803DA24;
    case 0x803DA26u: goto L_803DA26;
    case 0x803DA28u: goto L_803DA28;
    case 0x803DA2Au: goto L_803DA2A;
    case 0x803DA2Cu: goto L_803DA2C;
    case 0x803DA2Eu: goto L_803DA2E;
    case 0x803DA30u: goto L_803DA30;
    case 0x803DA32u: goto L_803DA32;
    case 0x803DA34u: goto L_803DA34;
    case 0x803DA36u: goto L_803DA36;
    case 0x803DA38u: goto L_803DA38;
    case 0x803DA3Au: goto L_803DA3A;
    case 0x803DA3Cu: goto L_803DA3C;
    default: goto bad;
    }
L_803DA04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803DA06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803DA08: cyc -= 2; r0 = ldr32(r4 + 80);
L_803DA0A: cyc -= 2; r0 = ldr32(r0 + 80);
L_803DA0C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_803DA0E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803DA10: cyc -= 2; w8(r4 + 12, r2);
L_803DA12: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DA14: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803DA16: cyc -= 2; w8(r1 + 0, r2);
L_803DA18: cyc -= 2; ADDS(r1, r1, 0x1u);
L_803DA1A: cyc -= 2; w8(r1 + 0, r3);
L_803DA1C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803DA1E: cyc -= 2; ADDS(r2, r2, 0x63u);
L_803DA20: cyc -= 2; r1 = 0xFEu; NZ(r1);
L_803DA22: cyc -= 2; w8(r2 + 0, r1);
L_803DA24: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_803DA26: cyc -= 2; w8(r4 + 21, r1);
L_803DA28: cyc -= 2; r3 = 0x80u; NZ(r3);
L_803DA2A: cyc -= 2; { u32 v = r3; fc = (v >> 22) & 1; r3 = v << 10; NZ(r3); }
L_803DA2C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DA2E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803DA30: cyc -= 2; r14 = 0x806EA34u;
L_803DA32: cyc -= 2; { u32 t = r14 + 2644; r14 = 0x803DA35u; pc = t & ~1u; goto out; }
L_803DA34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DA36: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803DA38: cyc -= 2; r14 = 0x8003A3Cu;
L_803DA3A: cyc -= 2; { u32 t = r14 + 2312; r14 = 0x803DA3Du; pc = t & ~1u; goto out; }
L_803DA3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DA3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2143(void)
{
    REGS();
    switch (pc) {
    case 0x803DA40u: goto L_803DA40;
    case 0x803DA42u: goto L_803DA42;
    case 0x803DA44u: goto L_803DA44;
    case 0x803DA46u: goto L_803DA46;
    case 0x803DA48u: goto L_803DA48;
    case 0x803DA4Au: goto L_803DA4A;
    case 0x803DA4Cu: goto L_803DA4C;
    case 0x803DA4Eu: goto L_803DA4E;
    case 0x803DA50u: goto L_803DA50;
    case 0x803DA52u: goto L_803DA52;
    case 0x803DA54u: goto L_803DA54;
    case 0x803DA56u: goto L_803DA56;
    case 0x803DA58u: goto L_803DA58;
    case 0x803DA5Au: goto L_803DA5A;
    case 0x803DA5Cu: goto L_803DA5C;
    case 0x803DA5Eu: goto L_803DA5E;
    case 0x803DA60u: goto L_803DA60;
    case 0x803DA62u: goto L_803DA62;
    case 0x803DA64u: goto L_803DA64;
    case 0x803DA66u: goto L_803DA66;
    case 0x803DA68u: goto L_803DA68;
    case 0x803DA6Au: goto L_803DA6A;
    case 0x803DA6Cu: goto L_803DA6C;
    case 0x803DA6Eu: goto L_803DA6E;
    case 0x803DA70u: goto L_803DA70;
    case 0x803DA72u: goto L_803DA72;
    case 0x803DA74u: goto L_803DA74;
    case 0x803DA76u: goto L_803DA76;
    case 0x803DA78u: goto L_803DA78;
    case 0x803DA7Au: goto L_803DA7A;
    case 0x803DA7Cu: goto L_803DA7C;
    case 0x803DA7Eu: goto L_803DA7E;
    case 0x803DA80u: goto L_803DA80;
    case 0x803DA82u: goto L_803DA82;
    case 0x803DA84u: goto L_803DA84;
    case 0x803DA86u: goto L_803DA86;
    case 0x803DA88u: goto L_803DA88;
    case 0x803DA8Au: goto L_803DA8A;
    case 0x803DA8Cu: goto L_803DA8C;
    case 0x803DA8Eu: goto L_803DA8E;
    case 0x803DA90u: goto L_803DA90;
    case 0x803DA92u: goto L_803DA92;
    case 0x803DA94u: goto L_803DA94;
    case 0x803DA96u: goto L_803DA96;
    case 0x803DA98u: goto L_803DA98;
    case 0x803DA9Au: goto L_803DA9A;
    case 0x803DA9Cu: goto L_803DA9C;
    case 0x803DA9Eu: goto L_803DA9E;
    case 0x803DAA0u: goto L_803DAA0;
    case 0x803DAA2u: goto L_803DAA2;
    case 0x803DAA4u: goto L_803DAA4;
    case 0x803DAA6u: goto L_803DAA6;
    case 0x803DAA8u: goto L_803DAA8;
    case 0x803DAAAu: goto L_803DAAA;
    case 0x803DAACu: goto L_803DAAC;
    case 0x803DAAEu: goto L_803DAAE;
    case 0x803DAB0u: goto L_803DAB0;
    case 0x803DAB2u: goto L_803DAB2;
    case 0x803DAB4u: goto L_803DAB4;
    case 0x803DAB6u: goto L_803DAB6;
    case 0x803DAB8u: goto L_803DAB8;
    case 0x803DABAu: goto L_803DABA;
    case 0x803DABCu: goto L_803DABC;
    case 0x803DABEu: goto L_803DABE;
    case 0x803DAC0u: goto L_803DAC0;
    case 0x803DAC2u: goto L_803DAC2;
    case 0x803DAC4u: goto L_803DAC4;
    case 0x803DAC6u: goto L_803DAC6;
    case 0x803DAC8u: goto L_803DAC8;
    case 0x803DACAu: goto L_803DACA;
    case 0x803DACCu: goto L_803DACC;
    case 0x803DACEu: goto L_803DACE;
    case 0x803DAD0u: goto L_803DAD0;
    case 0x803DAD2u: goto L_803DAD2;
    case 0x803DAD4u: goto L_803DAD4;
    case 0x803DAD6u: goto L_803DAD6;
    case 0x803DAD8u: goto L_803DAD8;
    case 0x803DADAu: goto L_803DADA;
    case 0x803DADCu: goto L_803DADC;
    case 0x803DADEu: goto L_803DADE;
    case 0x803DAE0u: goto L_803DAE0;
    case 0x803DAE2u: goto L_803DAE2;
    default: goto bad;
    }
L_803DA40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803DA42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803DA44: cyc -= 2; r5 = ldr32(r4 + 80);
L_803DA46: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803DA48: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803DA4A: cyc -= 2; r2 = rd8(r0 + 0);
L_803DA4C: cyc -= 2; CMP(r2, 0x0u);
L_803DA4E: cyc -= 2; if (!fz) goto L_803DA9A;
L_803DA50: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DA52: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803DA54: cyc -= 2; r0 = rd8(r1 + 0);
L_803DA56: cyc -= 2; CMP(r0, 0x0u);
L_803DA58: cyc -= 2; if (fz) goto L_803DA5C;
L_803DA5A: cyc -= 2; w8(r1 + 0, r2);
L_803DA5C: cyc -= 2; r0 = ldr32(r5 + 80);
L_803DA5E: cyc -= 2; r1 = rd8(r0 + 21);
L_803DA60: cyc -= 2; CMP(r1, 0xFFu);
L_803DA62: cyc -= 2; if (fz) goto L_803DA84;
L_803DA64: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803DA66: cyc -= 2; ADDS(r2, r2, 0x75u);
L_803DA68: cyc -= 2; r0 = rd8(r2 + 0);
L_803DA6A: cyc -= 2; CMP(r0, 0x0u);
L_803DA6C: cyc -= 2; if (!fz) goto L_803DA72;
L_803DA6E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803DA70: cyc -= 2; w8(r2 + 0, r0);
L_803DA72: cyc -= 2; r0 = rd8(r4 + 21);
L_803DA74: cyc -= 2; CMP(r1, r0);
L_803DA76: cyc -= 2; if (fz) goto L_803DAB0;
L_803DA78: cyc -= 2; w8(r4 + 21, r1);
L_803DA7A: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_803DA7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DA7E: cyc -= 2; r14 = 0x8003A82u;
L_803DA80: cyc -= 2; { u32 t = r14 + 2242; r14 = 0x803DA83u; pc = t & ~1u; goto out; }
L_803DA82: cyc -= 2; goto L_803DAB0;
L_803DA84: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DA86: cyc -= 2; ADDS(r1, r1, 0x75u);
L_803DA88: cyc -= 2; r0 = rd8(r1 + 0);
L_803DA8A: cyc -= 2; CMP(r0, 0x0u);
L_803DA8C: cyc -= 2; if (fz) goto L_803DAB0;
L_803DA8E: cyc -= 2; w8(r1 + 0, r2);
L_803DA90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DA92: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803DA94: cyc -= 2; r14 = 0x8003A98u;
L_803DA96: cyc -= 2; { u32 t = r14 + 2220; r14 = 0x803DA99u; pc = t & ~1u; goto out; }
L_803DA98: cyc -= 2; goto L_803DAB0;
L_803DA9A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DA9C: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803DA9E: cyc -= 2; r0 = rd8(r1 + 0);
L_803DAA0: cyc -= 2; CMP(r0, 0x0u);
L_803DAA2: cyc -= 2; if (!fz) goto L_803DAB0;
L_803DAA4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803DAA6: cyc -= 2; w8(r1 + 0, r0);
L_803DAA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DAAA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803DAAC: cyc -= 2; r14 = 0x8003AB0u;
L_803DAAE: cyc -= 2; { u32 t = r14 + 2196; r14 = 0x803DAB1u; pc = t & ~1u; goto out; }
L_803DAB0: cyc -= 2; r1 = rd8(r5 + 24);
L_803DAB2: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_803DAB4: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_803DAB6: cyc -= 2; r2 = rd8(r4 + 24);
L_803DAB8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803DABA: cyc -= 2; SUBS(r0, 0u, r0);
L_803DABC: cyc -= 2; r0 &= r2; NZ(r0);
L_803DABE: cyc -= 2; r0 |= r1; NZ(r0);
L_803DAC0: cyc -= 2; w8(r4 + 24, r0);
L_803DAC2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803DAC4: cyc -= 2; ADDS(r0, r0, 0x62u);
L_803DAC6: cyc -= 2; r0 = rd8(r0 + 0);
L_803DAC8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DACA: cyc -= 2; ADDS(r1, r1, 0x62u);
L_803DACC: cyc -= 2; w8(r1 + 0, r0);
L_803DACE: cyc -= 2; r0 = ldr32(r5 + 80);
L_803DAD0: cyc -= 2; r3 = 0x80u; NZ(r3);
L_803DAD2: cyc -= 2; { u32 v = r3; fc = (v >> 22) & 1; r3 = v << 10; NZ(r3); }
L_803DAD4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DAD6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803DAD8: cyc -= 2; r14 = 0x806EADCu;
L_803DADA: cyc -= 2; { u32 t = r14 + 2476; r14 = 0x803DADDu; pc = t & ~1u; goto out; }
L_803DADC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DADE: cyc -= 2; r14 = 0x8003AE2u;
L_803DAE0: cyc -= 2; { u32 t = r14 + 2158; r14 = 0x803DAE3u; pc = t & ~1u; goto out; }
L_803DAE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DAE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2144(void)
{
    REGS();
    switch (pc) {
    case 0x803DAE4u: goto L_803DAE4;
    case 0x803DAE6u: goto L_803DAE6;
    case 0x803DAE8u: goto L_803DAE8;
    case 0x803DAEAu: goto L_803DAEA;
    case 0x803DAECu: goto L_803DAEC;
    case 0x803DAEEu: goto L_803DAEE;
    case 0x803DAF0u: goto L_803DAF0;
    case 0x803DAF2u: goto L_803DAF2;
    case 0x803DAF4u: goto L_803DAF4;
    case 0x803DAF6u: goto L_803DAF6;
    case 0x803DAF8u: goto L_803DAF8;
    case 0x803DAFAu: goto L_803DAFA;
    case 0x803DAFCu: goto L_803DAFC;
    case 0x803DAFEu: goto L_803DAFE;
    case 0x803DB00u: goto L_803DB00;
    case 0x803DB02u: goto L_803DB02;
    case 0x803DB04u: goto L_803DB04;
    case 0x803DB06u: goto L_803DB06;
    case 0x803DB08u: goto L_803DB08;
    case 0x803DB0Au: goto L_803DB0A;
    case 0x803DB0Cu: goto L_803DB0C;
    case 0x803DB0Eu: goto L_803DB0E;
    case 0x803DB10u: goto L_803DB10;
    default: goto bad;
    }
L_803DAE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803DAE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803DAE8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803DAEA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803DAEC: cyc -= 2; w8(r4 + 12, r0);
L_803DAEE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803DAF0: cyc -= 2; ADDS(r2, r2, 0x74u);
L_803DAF2: cyc -= 2; w8(r2 + 0, r1);
L_803DAF4: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803DAF6: cyc -= 2; w8(r4 + 21, r0);
L_803DAF8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DAFA: cyc -= 2; ADDS(r1, r1, 0x63u);
L_803DAFC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803DAFE: cyc -= 2; SUBS(r0, 0u, r0);
L_803DB00: cyc -= 2; w8(r1 + 0, r0);
L_803DB02: cyc -= 2; r1 = rd8(r2 + 0);
L_803DB04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DB06: cyc -= 2; r14 = 0x8003B0Au;
L_803DB08: cyc -= 2; { u32 t = r14 + 2106; r14 = 0x803DB0Bu; pc = t & ~1u; goto out; }
L_803DB0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DB0C: cyc -= 2; r14 = 0x803DB10u;
L_803DB0E: cyc -= 2; { u32 t = r14 + 88; r14 = 0x803DB11u; pc = t & ~1u; goto out; }
L_803DB10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DB12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2145(void)
{
    REGS();
    switch (pc) {
    case 0x803DB14u: goto L_803DB14;
    case 0x803DB16u: goto L_803DB16;
    case 0x803DB18u: goto L_803DB18;
    case 0x803DB1Au: goto L_803DB1A;
    case 0x803DB1Cu: goto L_803DB1C;
    case 0x803DB1Eu: goto L_803DB1E;
    case 0x803DB20u: goto L_803DB20;
    case 0x803DB22u: goto L_803DB22;
    case 0x803DB24u: goto L_803DB24;
    case 0x803DB26u: goto L_803DB26;
    case 0x803DB28u: goto L_803DB28;
    case 0x803DB2Au: goto L_803DB2A;
    case 0x803DB2Cu: goto L_803DB2C;
    case 0x803DB2Eu: goto L_803DB2E;
    case 0x803DB30u: goto L_803DB30;
    case 0x803DB32u: goto L_803DB32;
    case 0x803DB34u: goto L_803DB34;
    case 0x803DB36u: goto L_803DB36;
    case 0x803DB38u: goto L_803DB38;
    case 0x803DB3Au: goto L_803DB3A;
    case 0x803DB3Cu: goto L_803DB3C;
    case 0x803DB3Eu: goto L_803DB3E;
    case 0x803DB40u: goto L_803DB40;
    case 0x803DB42u: goto L_803DB42;
    case 0x803DB44u: goto L_803DB44;
    case 0x803DB46u: goto L_803DB46;
    case 0x803DB48u: goto L_803DB48;
    case 0x803DB4Au: goto L_803DB4A;
    case 0x803DB4Cu: goto L_803DB4C;
    case 0x803DB4Eu: goto L_803DB4E;
    case 0x803DB50u: goto L_803DB50;
    case 0x803DB52u: goto L_803DB52;
    case 0x803DB54u: goto L_803DB54;
    case 0x803DB56u: goto L_803DB56;
    case 0x803DB58u: goto L_803DB58;
    case 0x803DB5Au: goto L_803DB5A;
    case 0x803DB5Cu: goto L_803DB5C;
    case 0x803DB5Eu: goto L_803DB5E;
    case 0x803DB60u: goto L_803DB60;
    case 0x803DB62u: goto L_803DB62;
    case 0x803DB64u: goto L_803DB64;
    default: goto bad;
    }
L_803DB14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803DB16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803DB18: cyc -= 2; r2 = ldr32(r4 + 80);
L_803DB1A: cyc -= 2; r0 = rd8(r2 + 21);
L_803DB1C: cyc -= 2; CMP(r0, 0xFFu);
L_803DB1E: cyc -= 2; if (fz) goto L_803DB44;
L_803DB20: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DB22: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803DB24: cyc -= 2; r0 = rd8(r1 + 0);
L_803DB26: cyc -= 2; CMP(r0, 0x0u);
L_803DB28: cyc -= 2; if (!fz) goto L_803DB2E;
L_803DB2A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803DB2C: cyc -= 2; w8(r1 + 0, r0);
L_803DB2E: cyc -= 2; r0 = rd8(r2 + 21);
L_803DB30: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_803DB32: cyc -= 2; r2 = rd8(r4 + 21);
L_803DB34: cyc -= 2; CMP(r0, r2);
L_803DB36: cyc -= 2; if (fz) goto L_803DB5E;
L_803DB38: cyc -= 2; w8(r4 + 21, r0);
L_803DB3A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
L_803DB3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DB3E: cyc -= 2; r14 = 0x8003B42u;
L_803DB40: cyc -= 2; { u32 t = r14 + 2050; r14 = 0x803DB43u; pc = t & ~1u; goto out; }
L_803DB42: cyc -= 2; goto L_803DB5E;
L_803DB44: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DB46: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803DB48: cyc -= 2; r0 = rd8(r1 + 0);
L_803DB4A: cyc -= 2; CMP(r0, 0x0u);
L_803DB4C: cyc -= 2; if (fz) goto L_803DB5E;
L_803DB4E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803DB50: cyc -= 2; w8(r1 + 0, r0);
L_803DB52: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803DB54: cyc -= 2; w8(r4 + 21, r0);
L_803DB56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DB58: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803DB5A: cyc -= 2; r14 = 0x8003B5Eu;
L_803DB5C: cyc -= 2; { u32 t = r14 + 2022; r14 = 0x803DB5Fu; pc = t & ~1u; goto out; }
L_803DB5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DB60: cyc -= 2; r14 = 0x803DB64u;
L_803DB62: cyc -= 2; { u32 t = r14 + 4; r14 = 0x803DB65u; pc = t & ~1u; goto out; }
L_803DB64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DB66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2146(void)
{
    REGS();
    switch (pc) {
    case 0x803DB68u: goto L_803DB68;
    case 0x803DB6Au: goto L_803DB6A;
    case 0x803DB6Cu: goto L_803DB6C;
    case 0x803DB6Eu: goto L_803DB6E;
    case 0x803DB70u: goto L_803DB70;
    case 0x803DB72u: goto L_803DB72;
    case 0x803DB74u: goto L_803DB74;
    case 0x803DB76u: goto L_803DB76;
    case 0x803DB78u: goto L_803DB78;
    case 0x803DB7Au: goto L_803DB7A;
    case 0x803DB7Cu: goto L_803DB7C;
    case 0x803DB7Eu: goto L_803DB7E;
    case 0x803DB80u: goto L_803DB80;
    case 0x803DB82u: goto L_803DB82;
    case 0x803DB84u: goto L_803DB84;
    case 0x803DB86u: goto L_803DB86;
    case 0x803DB88u: goto L_803DB88;
    case 0x803DB8Au: goto L_803DB8A;
    case 0x803DB8Cu: goto L_803DB8C;
    case 0x803DB8Eu: goto L_803DB8E;
    case 0x803DB90u: goto L_803DB90;
    case 0x803DB92u: goto L_803DB92;
    case 0x803DB94u: goto L_803DB94;
    case 0x803DB96u: goto L_803DB96;
    case 0x803DB98u: goto L_803DB98;
    case 0x803DB9Au: goto L_803DB9A;
    case 0x803DB9Cu: goto L_803DB9C;
    case 0x803DB9Eu: goto L_803DB9E;
    case 0x803DBA0u: goto L_803DBA0;
    case 0x803DBA2u: goto L_803DBA2;
    case 0x803DBA4u: goto L_803DBA4;
    case 0x803DBA6u: goto L_803DBA6;
    case 0x803DBA8u: goto L_803DBA8;
    case 0x803DBAAu: goto L_803DBAA;
    case 0x803DBACu: goto L_803DBAC;
    case 0x803DBAEu: goto L_803DBAE;
    default: goto bad;
    }
L_803DB68: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803DB6A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803DB6C: cyc -= 2; r0 = ldr32(r4 + 80);
L_803DB6E: cyc -= 2; r5 = rd8(r4 + 14);
L_803DB70: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_803DB72: cyc -= 2; r1 = 0x80CFBF4u;
L_803DB74: cyc -= 2; ADDS(r5, r5, r1);
L_803DB76: cyc -= 2; r2 = rd8(r0 + 24);
L_803DB78: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = v << 30; NZ(r2); }
L_803DB7A: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v >> 30; NZ(r2); }
L_803DB7C: cyc -= 2; r3 = rd8(r4 + 24);
L_803DB7E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803DB80: cyc -= 2; SUBS(r1, 0u, r1);
L_803DB82: cyc -= 2; r1 &= r3; NZ(r1);
L_803DB84: cyc -= 2; r1 |= r2; NZ(r1);
L_803DB86: cyc -= 2; w8(r4 + 24, r1);
L_803DB88: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803DB8A: cyc -= 2; ADDS(r1, r1, 0x62u);
L_803DB8C: cyc -= 2; r1 = rd8(r1 + 0);
L_803DB8E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803DB90: cyc -= 2; ADDS(r2, r2, 0x62u);
L_803DB92: cyc -= 2; w8(r2 + 0, r1);
L_803DB94: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803DB96: cyc -= 2; r2 = ldrsb(r5 + r2);
L_803DB98: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_803DB9A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803DB9C: cyc -= 2; r3 = ldrsb(r5 + r3);
L_803DB9E: cyc -= 2; ADDS(r3, r3, 0x1u);
L_803DBA0: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_803DBA2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DBA4: cyc -= 2; r14 = 0x806EBA8u;
L_803DBA6: cyc -= 2; { u32 t = r14 + 2272; r14 = 0x803DBA9u; pc = t & ~1u; goto out; }
L_803DBA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DBAA: cyc -= 2; r14 = 0x8003BAEu;
L_803DBAC: cyc -= 2; { u32 t = r14 + 1954; r14 = 0x803DBAFu; pc = t & ~1u; goto out; }
L_803DBAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DBB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2147(void)
{
    REGS();
    switch (pc) {
    case 0x803DBB4u: goto L_803DBB4;
    case 0x803DBB6u: goto L_803DBB6;
    case 0x803DBB8u: goto L_803DBB8;
    case 0x803DBBAu: goto L_803DBBA;
    case 0x803DBBCu: goto L_803DBBC;
    case 0x803DBBEu: goto L_803DBBE;
    case 0x803DBC0u: goto L_803DBC0;
    case 0x803DBC2u: goto L_803DBC2;
    case 0x803DBC4u: goto L_803DBC4;
    case 0x803DBC6u: goto L_803DBC6;
    case 0x803DBC8u: goto L_803DBC8;
    case 0x803DBCAu: goto L_803DBCA;
    case 0x803DBCCu: goto L_803DBCC;
    case 0x803DBCEu: goto L_803DBCE;
    case 0x803DBD0u: goto L_803DBD0;
    case 0x803DBD2u: goto L_803DBD2;
    case 0x803DBD4u: goto L_803DBD4;
    case 0x803DBD6u: goto L_803DBD6;
    case 0x803DBD8u: goto L_803DBD8;
    case 0x803DBDAu: goto L_803DBDA;
    case 0x803DBDCu: goto L_803DBDC;
    case 0x803DBDEu: goto L_803DBDE;
    case 0x803DBE0u: goto L_803DBE0;
    case 0x803DBE2u: goto L_803DBE2;
    case 0x803DBE4u: goto L_803DBE4;
    case 0x803DBE6u: goto L_803DBE6;
    case 0x803DBE8u: goto L_803DBE8;
    case 0x803DBEAu: goto L_803DBEA;
    case 0x803DBECu: goto L_803DBEC;
    case 0x803DBEEu: goto L_803DBEE;
    case 0x803DBF0u: goto L_803DBF0;
    case 0x803DBF2u: goto L_803DBF2;
    case 0x803DBF4u: goto L_803DBF4;
    case 0x803DBF6u: goto L_803DBF6;
    case 0x803DBF8u: goto L_803DBF8;
    case 0x803DBFAu: goto L_803DBFA;
    case 0x803DBFCu: goto L_803DBFC;
    case 0x803DBFEu: goto L_803DBFE;
    case 0x803DC00u: goto L_803DC00;
    case 0x803DC02u: goto L_803DC02;
    case 0x803DC04u: goto L_803DC04;
    case 0x803DC06u: goto L_803DC06;
    case 0x803DC08u: goto L_803DC08;
    case 0x803DC0Au: goto L_803DC0A;
    case 0x803DC0Cu: goto L_803DC0C;
    case 0x803DC0Eu: goto L_803DC0E;
    case 0x803DC10u: goto L_803DC10;
    case 0x803DC12u: goto L_803DC12;
    case 0x803DC14u: goto L_803DC14;
    case 0x803DC16u: goto L_803DC16;
    case 0x803DC18u: goto L_803DC18;
    case 0x803DC1Au: goto L_803DC1A;
    case 0x803DC1Cu: goto L_803DC1C;
    case 0x803DC1Eu: goto L_803DC1E;
    case 0x803DC20u: goto L_803DC20;
    case 0x803DC22u: goto L_803DC22;
    case 0x803DC24u: goto L_803DC24;
    case 0x803DC26u: goto L_803DC26;
    case 0x803DC28u: goto L_803DC28;
    case 0x803DC2Au: goto L_803DC2A;
    case 0x803DC2Cu: goto L_803DC2C;
    case 0x803DC2Eu: goto L_803DC2E;
    case 0x803DC30u: goto L_803DC30;
    case 0x803DC32u: goto L_803DC32;
    case 0x803DC34u: goto L_803DC34;
    case 0x803DC36u: goto L_803DC36;
    case 0x803DC38u: goto L_803DC38;
    case 0x803DC3Au: goto L_803DC3A;
    case 0x803DC3Cu: goto L_803DC3C;
    case 0x803DC3Eu: goto L_803DC3E;
    default: goto bad;
    }
L_803DBB4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_803DBB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803DBB8: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_803DBBA: cyc -= 2; r0 = rd8(r0 + 0);
L_803DBBC: cyc -= 2; CMP(r0, 0x30u);
L_803DBBE: cyc -= 2; if (fz) goto L_803DBC2;
L_803DBC0: cyc -= 2; { pc = 0x803DCD0u; goto out; }
L_803DBC2: cyc -= 2; r5 = ldr32(r4 + 80);
L_803DBC4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803DBC6: cyc -= 2; ADDS(r2, r2, 0x77u);
L_803DBC8: cyc -= 2; r7 = 0x0u; NZ(r7);
L_803DBCA: cyc -= 2; w8(r2 + 0, r7);
L_803DBCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DBCE: cyc -= 2; ADDS(r0, r0, 0x41u);
L_803DBD0: cyc -= 2; r1 = rd8(r0 + 0);
L_803DBD2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803DBD4: cyc -= 2; r12 = r0;
L_803DBD6: cyc -= 2; r0 &= r1; NZ(r0);
L_803DBD8: cyc -= 2; ADDS(r6, r2, 0x0u);
L_803DBDA: cyc -= 2; CMP(r0, 0x0u);
L_803DBDC: cyc -= 2; if (fz) { pc = 0x803DC7Cu; goto out; }
L_803DBDE: cyc -= 2; r0 = 0x80CFBFCu;
L_803DBE0: cyc -= 2; ADDS(r3, r5, 0x0u);
L_803DBE2: cyc -= 2; ADDS(r3, r3, 0x86u);
L_803DBE4: cyc -= 2; r2 = rd8(r3 + 0);
L_803DBE6: cyc -= 2; ADDS(r0, r2, r0);
L_803DBE8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DBEA: cyc -= 2; ADDS(r1, r1, 0x45u);
L_803DBEC: cyc -= 2; r0 = rd8(r0 + 0);
L_803DBEE: cyc -= 2; r1 = rd8(r1 + 0);
L_803DBF0: cyc -= 2; CMP(r0, r1);
L_803DBF2: cyc -= 2; if (!fc || fz) { pc = 0x803DC56u; goto out; }
L_803DBF4: cyc -= 2; ADDS(r0, r2, 0x1u);
L_803DBF6: cyc -= 2; w8(r3 + 0, r0);
L_803DBF8: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_803DBFA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803DBFC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803DBFE: cyc -= 2; CMP(r0, 0x2u);
L_803DC00: cyc -= 2; if (!fc || fz) { pc = 0x803DC4Cu; goto out; }
L_803DC02: cyc -= 2; r2 = rd8(r4 + 16);
L_803DC04: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_803DC06: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803DC08: cyc -= 2; r0 &= r2; NZ(r0);
L_803DC0A: cyc -= 2; w8(r4 + 16, r0);
L_803DC0C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803DC0E: cyc -= 2; w8(r5 + 12, r0);
L_803DC10: cyc -= 2; r0 = rd8(r5 + 16);
L_803DC12: cyc -= 2; r1 &= r0; NZ(r1);
L_803DC14: cyc -= 2; w8(r5 + 16, r1);
L_803DC16: cyc -= 2; r2 = r12;
L_803DC18: cyc -= 2; w8(r5 + 14, r2);
L_803DC1A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803DC1C: cyc -= 2; ADDS(r0, r0, 0x62u);
L_803DC1E: cyc -= 2; w8(r0 + 0, r7);
L_803DC20: cyc -= 2; r0 = rd8(r5 + 21);
L_803DC22: cyc -= 2; r0 |= r3; NZ(r0);
L_803DC24: cyc -= 2; w8(r5 + 21, r0);
L_803DC26: cyc -= 2; w8(r4 + 14, r7);
L_803DC28: cyc -= 2; r0 = 0x80100000u;
L_803DC2A: cyc -= 2; r14 = 0x80A1C2Eu;
L_803DC2C: cyc -= 2; { u32 t = r14 + 3666; r14 = 0x803DC2Fu; pc = t & ~1u; goto out; }
L_803DC2E: cyc -= 2; r0 = 0x2033A90u;
L_803DC30: cyc -= 2; r2 = 0x86u; NZ(r2);
L_803DC32: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_803DC34: cyc -= 2; ADDS(r1, r0, r2);
L_803DC36: cyc -= 2; ADDS(r2, r2, 0x4u);
L_803DC38: cyc -= 2; ADDS(r0, r0, r2);
L_803DC3A: cyc -= 2; r0 = ldr32(r0 + 0);
L_803DC3C: cyc -= 2; w32(r1 + 0, r0);
L_803DC3E: cyc -= 2; { pc = 0x803DCD0u; goto out; }
    pc = 0x803DC40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2148(void)
{
    REGS();
    switch (pc) {
    case 0x803DC4Cu: goto L_803DC4C;
    case 0x803DC4Eu: goto L_803DC4E;
    case 0x803DC50u: goto L_803DC50;
    case 0x803DC52u: goto L_803DC52;
    case 0x803DC54u: goto L_803DC54;
    case 0x803DC56u: goto L_803DC56;
    case 0x803DC58u: goto L_803DC58;
    case 0x803DC5Au: goto L_803DC5A;
    case 0x803DC5Cu: goto L_803DC5C;
    case 0x803DC5Eu: goto L_803DC5E;
    case 0x803DC60u: goto L_803DC60;
    case 0x803DC62u: goto L_803DC62;
    case 0x803DC64u: goto L_803DC64;
    case 0x803DC66u: goto L_803DC66;
    case 0x803DC68u: goto L_803DC68;
    case 0x803DC6Au: goto L_803DC6A;
    case 0x803DC6Cu: goto L_803DC6C;
    case 0x803DC6Eu: goto L_803DC6E;
    case 0x803DC70u: goto L_803DC70;
    case 0x803DC72u: goto L_803DC72;
    case 0x803DC74u: goto L_803DC74;
    case 0x803DC76u: goto L_803DC76;
    case 0x803DC78u: goto L_803DC78;
    case 0x803DC7Au: goto L_803DC7A;
    case 0x803DC7Cu: goto L_803DC7C;
    case 0x803DC7Eu: goto L_803DC7E;
    case 0x803DC80u: goto L_803DC80;
    case 0x803DC82u: goto L_803DC82;
    case 0x803DC84u: goto L_803DC84;
    case 0x803DC86u: goto L_803DC86;
    case 0x803DC88u: goto L_803DC88;
    case 0x803DC8Au: goto L_803DC8A;
    case 0x803DC8Cu: goto L_803DC8C;
    case 0x803DC8Eu: goto L_803DC8E;
    case 0x803DC90u: goto L_803DC90;
    case 0x803DC92u: goto L_803DC92;
    case 0x803DC94u: goto L_803DC94;
    case 0x803DC96u: goto L_803DC96;
    case 0x803DC98u: goto L_803DC98;
    case 0x803DC9Au: goto L_803DC9A;
    case 0x803DC9Cu: goto L_803DC9C;
    case 0x803DC9Eu: goto L_803DC9E;
    case 0x803DCA0u: goto L_803DCA0;
    case 0x803DCA2u: goto L_803DCA2;
    case 0x803DCA4u: goto L_803DCA4;
    case 0x803DCA6u: goto L_803DCA6;
    case 0x803DCA8u: goto L_803DCA8;
    case 0x803DCAAu: goto L_803DCAA;
    default: goto bad;
    }
L_803DC4C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803DC4E: cyc -= 2; w8(r4 + 14, r0);
L_803DC50: cyc -= 2; r0 = rd8(r6 + 0);
L_803DC52: cyc -= 2; r0 |= r3; NZ(r0);
L_803DC54: cyc -= 2; w8(r6 + 0, r0);
L_803DC56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DC58: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_803DC5A: cyc -= 2; r0 = rd8(r0 + 0);
L_803DC5C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803DC5E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803DC60: cyc -= 2; CMP(r0, 0x0u);
L_803DC62: cyc -= 2; if (fz || fn != fv) goto L_803DC7C;
L_803DC64: cyc -= 2; r0 = 0x127u;
L_803DC66: cyc -= 2; r14 = 0x80A1C6Au;
L_803DC68: cyc -= 2; { u32 t = r14 + 3606; r14 = 0x803DC6Bu; pc = t & ~1u; goto out; }
L_803DC6A: cyc -= 2; r0 = 0xCu; NZ(r0);
L_803DC6C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803DC6E: cyc -= 2; r14 = 0x807FC72u;
L_803DC70: cyc -= 2; { u32 t = r14 + 1746; r14 = 0x803DC73u; pc = t & ~1u; goto out; }
L_803DC72: cyc -= 2; r0 = rd8(r4 + 14);
L_803DC74: cyc -= 2; CMP(r0, 0x0u);
L_803DC76: cyc -= 2; if (!fz) goto L_803DC82;
L_803DC78: cyc -= 2; r0 = 0x48u; NZ(r0);
L_803DC7A: cyc -= 2; w8(r4 + 14, r0);
L_803DC7C: cyc -= 2; r0 = rd8(r4 + 14);
L_803DC7E: cyc -= 2; CMP(r0, 0x0u);
L_803DC80: cyc -= 2; if (fz) { pc = 0x803DCD0u; goto out; }
L_803DC82: cyc -= 2; r0 = rd8(r4 + 14);
L_803DC84: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803DC86: cyc -= 2; w8(r4 + 14, r0);
L_803DC88: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_803DC8A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803DC8C: cyc -= 2; CMP(r0, 0x0u);
L_803DC8E: cyc -= 2; if (!fz) { pc = 0x803DCD0u; goto out; }
L_803DC90: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DC92: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803DC94: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_803DC96: cyc -= 2; w8(r1 + 0, r0);
L_803DC98: cyc -= 2; ADDS(r1, r1, 0x35u);
L_803DC9A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803DC9C: cyc -= 2; w8(r1 + 0, r0);
L_803DC9E: cyc -= 2; r0 = rd8(r6 + 0);
L_803DCA0: cyc -= 2; CMP(r0, 0x0u);
L_803DCA2: cyc -= 2; if (!fz) { pc = 0x803DCB0u; goto out; }
L_803DCA4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803DCA6: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803DCA8: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_803DCAA: cyc -= 2; { pc = 0x803DCC0u; goto out; }
    pc = 0x803DCACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2149(void)
{
    REGS();
    switch (pc) {
    case 0x803DCB0u: goto L_803DCB0;
    case 0x803DCB2u: goto L_803DCB2;
    case 0x803DCB4u: goto L_803DCB4;
    case 0x803DCB6u: goto L_803DCB6;
    case 0x803DCB8u: goto L_803DCB8;
    case 0x803DCBAu: goto L_803DCBA;
    case 0x803DCBCu: goto L_803DCBC;
    case 0x803DCBEu: goto L_803DCBE;
    case 0x803DCC0u: goto L_803DCC0;
    case 0x803DCC2u: goto L_803DCC2;
    case 0x803DCC4u: goto L_803DCC4;
    case 0x803DCC6u: goto L_803DCC6;
    case 0x803DCC8u: goto L_803DCC8;
    case 0x803DCCAu: goto L_803DCCA;
    case 0x803DCCCu: goto L_803DCCC;
    case 0x803DCCEu: goto L_803DCCE;
    case 0x803DCD0u: goto L_803DCD0;
    default: goto bad;
    }
L_803DCB0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803DCB2: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803DCB4: cyc -= 2; r0 = 0x70u; NZ(r0);
L_803DCB6: cyc -= 2; w8(r1 + 0, r0);
L_803DCB8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DCBA: cyc -= 2; ADDS(r1, r1, 0x45u);
L_803DCBC: cyc -= 2; r0 = rd8(r1 + 0);
L_803DCBE: cyc -= 2; r0 |= r2; NZ(r0);
L_803DCC0: cyc -= 2; w8(r1 + 0, r0);
L_803DCC2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803DCC4: cyc -= 2; w8(r5 + 12, r0);
L_803DCC6: cyc -= 2; w8(r5 + 14, r0);
L_803DCC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DCCA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803DCCC: cyc -= 2; r14 = 0x8003CD0u;
L_803DCCE: cyc -= 2; { u32 t = r14 + 1652; r14 = 0x803DCD1u; pc = t & ~1u; goto out; }
L_803DCD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DCD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2150(void)
{
    REGS();
    switch (pc) {
    case 0x803DCD4u: goto L_803DCD4;
    case 0x803DCD6u: goto L_803DCD6;
    case 0x803DCD8u: goto L_803DCD8;
    case 0x803DCDAu: goto L_803DCDA;
    case 0x803DCDCu: goto L_803DCDC;
    case 0x803DCDEu: goto L_803DCDE;
    case 0x803DCE0u: goto L_803DCE0;
    case 0x803DCE2u: goto L_803DCE2;
    case 0x803DCE4u: goto L_803DCE4;
    case 0x803DCE6u: goto L_803DCE6;
    case 0x803DCE8u: goto L_803DCE8;
    case 0x803DCEAu: goto L_803DCEA;
    case 0x803DCECu: goto L_803DCEC;
    case 0x803DCEEu: goto L_803DCEE;
    case 0x803DCF0u: goto L_803DCF0;
    case 0x803DCF2u: goto L_803DCF2;
    case 0x803DCF4u: goto L_803DCF4;
    case 0x803DCF6u: goto L_803DCF6;
    case 0x803DCF8u: goto L_803DCF8;
    case 0x803DCFAu: goto L_803DCFA;
    case 0x803DCFCu: goto L_803DCFC;
    case 0x803DCFEu: goto L_803DCFE;
    case 0x803DD00u: goto L_803DD00;
    case 0x803DD02u: goto L_803DD02;
    case 0x803DD04u: goto L_803DD04;
    case 0x803DD06u: goto L_803DD06;
    case 0x803DD08u: goto L_803DD08;
    case 0x803DD0Au: goto L_803DD0A;
    case 0x803DD0Cu: goto L_803DD0C;
    case 0x803DD0Eu: goto L_803DD0E;
    case 0x803DD10u: goto L_803DD10;
    case 0x803DD12u: goto L_803DD12;
    case 0x803DD14u: goto L_803DD14;
    case 0x803DD16u: goto L_803DD16;
    case 0x803DD18u: goto L_803DD18;
    case 0x803DD1Au: goto L_803DD1A;
    case 0x803DD1Cu: goto L_803DD1C;
    case 0x803DD1Eu: goto L_803DD1E;
    case 0x803DD20u: goto L_803DD20;
    case 0x803DD22u: goto L_803DD22;
    case 0x803DD24u: goto L_803DD24;
    case 0x803DD26u: goto L_803DD26;
    case 0x803DD28u: goto L_803DD28;
    case 0x803DD2Au: goto L_803DD2A;
    case 0x803DD2Cu: goto L_803DD2C;
    case 0x803DD2Eu: goto L_803DD2E;
    default: goto bad;
    }
L_803DCD4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803DCD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803DCD8: cyc -= 2; r14 = 0x8000CDCu;
L_803DCDA: cyc -= 2; { u32 t = r14 + 444; r14 = 0x803DCDDu; pc = t & ~1u; goto out; }
L_803DCDC: cyc -= 2; r1 = 0x7Cu; NZ(r1);
L_803DCDE: cyc -= 2; r1 &= r0; NZ(r1);
L_803DCE0: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_803DCE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DCE4: cyc -= 2; ADDS(r0, r0, 0x86u);
L_803DCE6: cyc -= 2; r0 = rd8(r0 + 0);
L_803DCE8: cyc -= 2; CMP(r0, 0x1u);
L_803DCEA: cyc -= 2; if (fz) { pc = 0x803DD5Au; goto out; }
L_803DCEC: cyc -= 2; CMP(r0, 0x1u);
L_803DCEE: cyc -= 2; if (!fz && fn == fv) goto L_803DCF6;
L_803DCF0: cyc -= 2; CMP(r0, 0x0u);
L_803DCF2: cyc -= 2; if (fz) goto L_803DCFC;
L_803DCF4: cyc -= 2; goto L_803DD12;
L_803DCF6: cyc -= 2; CMP(r0, 0x2u);
L_803DCF8: cyc -= 2; if (fz) { pc = 0x803DDB8u; goto out; }
L_803DCFA: cyc -= 2; goto L_803DD12;
L_803DCFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DCFE: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803DD00: cyc -= 2; r1 = rd8(r0 + 0);
L_803DD02: cyc -= 2; CMP(r1, 0x0u);
L_803DD04: cyc -= 2; if (!fz) goto L_803DD18;
L_803DD06: cyc -= 2; SUBS(r0, r0, 0xBu);
L_803DD08: cyc -= 2; w8(r0 + 0, r1);
L_803DD0A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DD0C: cyc -= 2; ADDS(r1, r1, 0x77u);
L_803DD0E: cyc -= 2; r0 = 0x50u; NZ(r0);
L_803DD10: cyc -= 2; w8(r1 + 0, r0);
L_803DD12: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803DD14: cyc -= 2; ADDS(r5, r5, 0x83u);
L_803DD16: cyc -= 2; { pc = 0x803DE2Cu; goto out; }
L_803DD18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DD1A: cyc -= 2; ADDS(r0, r0, 0x83u);
L_803DD1C: cyc -= 2; r1 = rd8(r0 + 0);
L_803DD1E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803DD20: cyc -= 2; CMP(r1, 0x5u);
L_803DD22: cyc -= 2; if (!fc || fz) goto L_803DD26;
L_803DD24: cyc -= 2; { pc = 0x803DE2Cu; goto out; }
L_803DD26: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803DD28: cyc -= 2; r1 = 0x803DD34u;
L_803DD2A: cyc -= 2; ADDS(r0, r0, r1);
L_803DD2C: cyc -= 2; r0 = ldr32(r0 + 0);
L_803DD2E: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803DD30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2151(void)
{
    REGS();
    switch (pc) {
    case 0x803DD4Cu: goto L_803DD4C;
    case 0x803DD4Eu: goto L_803DD4E;
    case 0x803DD50u: goto L_803DD50;
    case 0x803DD52u: goto L_803DD52;
    case 0x803DD54u: goto L_803DD54;
    case 0x803DD56u: goto L_803DD56;
    case 0x803DD58u: goto L_803DD58;
    case 0x803DD5Au: goto L_803DD5A;
    case 0x803DD5Cu: goto L_803DD5C;
    case 0x803DD5Eu: goto L_803DD5E;
    case 0x803DD60u: goto L_803DD60;
    case 0x803DD62u: goto L_803DD62;
    case 0x803DD64u: goto L_803DD64;
    case 0x803DD66u: goto L_803DD66;
    case 0x803DD68u: goto L_803DD68;
    case 0x803DD6Au: goto L_803DD6A;
    case 0x803DD6Cu: goto L_803DD6C;
    case 0x803DD6Eu: goto L_803DD6E;
    default: goto bad;
    }
L_803DD4C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DD4E: cyc -= 2; ADDS(r1, r1, 0x75u);
L_803DD50: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803DD52: cyc -= 2; w8(r1 + 0, r0);
L_803DD54: cyc -= 2; ADDS(r1, r1, 0x2u);
L_803DD56: cyc -= 2; r0 = 0x50u; NZ(r0);
L_803DD58: cyc -= 2; { pc = 0x803DE2Au; goto out; }
L_803DD5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DD5C: cyc -= 2; ADDS(r0, r0, 0x83u);
L_803DD5E: cyc -= 2; r1 = rd8(r0 + 0);
L_803DD60: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803DD62: cyc -= 2; CMP(r1, 0x5u);
L_803DD64: cyc -= 2; if (fc && !fz) { pc = 0x803DE2Cu; goto out; }
L_803DD66: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803DD68: cyc -= 2; r1 = 0x803DD74u;
L_803DD6A: cyc -= 2; ADDS(r0, r0, r1);
L_803DD6C: cyc -= 2; r0 = ldr32(r0 + 0);
L_803DD6E: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803DD70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2152(void)
{
    REGS();
    switch (pc) {
    case 0x803DD8Cu: goto L_803DD8C;
    case 0x803DD8Eu: goto L_803DD8E;
    case 0x803DD90u: goto L_803DD90;
    case 0x803DD92u: goto L_803DD92;
    case 0x803DD94u: goto L_803DD94;
    case 0x803DD96u: goto L_803DD96;
    case 0x803DD98u: goto L_803DD98;
    case 0x803DD9Au: goto L_803DD9A;
    case 0x803DD9Cu: goto L_803DD9C;
    case 0x803DD9Eu: goto L_803DD9E;
    case 0x803DDA0u: goto L_803DDA0;
    case 0x803DDA2u: goto L_803DDA2;
    case 0x803DDA4u: goto L_803DDA4;
    case 0x803DDA6u: goto L_803DDA6;
    case 0x803DDA8u: goto L_803DDA8;
    case 0x803DDAAu: goto L_803DDAA;
    case 0x803DDACu: goto L_803DDAC;
    case 0x803DDAEu: goto L_803DDAE;
    case 0x803DDB0u: goto L_803DDB0;
    case 0x803DDB2u: goto L_803DDB2;
    case 0x803DDB4u: goto L_803DDB4;
    case 0x803DDB6u: goto L_803DDB6;
    case 0x803DDB8u: goto L_803DDB8;
    case 0x803DDBAu: goto L_803DDBA;
    case 0x803DDBCu: goto L_803DDBC;
    case 0x803DDBEu: goto L_803DDBE;
    case 0x803DDC0u: goto L_803DDC0;
    case 0x803DDC2u: goto L_803DDC2;
    case 0x803DDC4u: goto L_803DDC4;
    case 0x803DDC6u: goto L_803DDC6;
    case 0x803DDC8u: goto L_803DDC8;
    case 0x803DDCAu: goto L_803DDCA;
    case 0x803DDCCu: goto L_803DDCC;
    default: goto bad;
    }
L_803DD8C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_803DD8E: cyc -= 2; r1 &= r2; NZ(r1);
L_803DD90: cyc -= 2; CMP(r1, 0x0u);
L_803DD92: cyc -= 2; if (!fz) { pc = 0x803DE1Eu; goto out; }
L_803DD94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DD96: cyc -= 2; ADDS(r0, r0, 0x75u);
L_803DD98: cyc -= 2; w8(r0 + 0, r1);
L_803DD9A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DD9C: cyc -= 2; ADDS(r1, r1, 0x77u);
L_803DD9E: cyc -= 2; r0 = 0x50u; NZ(r0);
L_803DDA0: cyc -= 2; { pc = 0x803DE2Au; goto out; }
L_803DDA2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803DDA4: cyc -= 2; r2 &= r0; NZ(r2);
L_803DDA6: cyc -= 2; CMP(r2, 0x0u);
L_803DDA8: cyc -= 2; if (fz) { pc = 0x803DDF4u; goto out; }
L_803DDAA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DDAC: cyc -= 2; ADDS(r1, r1, 0x75u);
L_803DDAE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803DDB0: cyc -= 2; w8(r1 + 0, r0);
L_803DDB2: cyc -= 2; ADDS(r1, r1, 0x2u);
L_803DDB4: cyc -= 2; r0 = 0x50u; NZ(r0);
L_803DDB6: cyc -= 2; { pc = 0x803DE2Au; goto out; }
L_803DDB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DDBA: cyc -= 2; ADDS(r0, r0, 0x83u);
L_803DDBC: cyc -= 2; r1 = rd8(r0 + 0);
L_803DDBE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803DDC0: cyc -= 2; CMP(r1, 0x5u);
L_803DDC2: cyc -= 2; if (fc && !fz) { pc = 0x803DE2Cu; goto out; }
L_803DDC4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803DDC6: cyc -= 2; r1 = 0x803DDD4u;
L_803DDC8: cyc -= 2; ADDS(r0, r0, r1);
L_803DDCA: cyc -= 2; r0 = ldr32(r0 + 0);
L_803DDCC: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803DDCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2153(void)
{
    REGS();
    switch (pc) {
    case 0x803DDECu: goto L_803DDEC;
    case 0x803DDEEu: goto L_803DDEE;
    case 0x803DDF0u: goto L_803DDF0;
    case 0x803DDF2u: goto L_803DDF2;
    case 0x803DDF4u: goto L_803DDF4;
    case 0x803DDF6u: goto L_803DDF6;
    case 0x803DDF8u: goto L_803DDF8;
    case 0x803DDFAu: goto L_803DDFA;
    case 0x803DDFCu: goto L_803DDFC;
    case 0x803DDFEu: goto L_803DDFE;
    case 0x803DE00u: goto L_803DE00;
    case 0x803DE02u: goto L_803DE02;
    case 0x803DE04u: goto L_803DE04;
    case 0x803DE06u: goto L_803DE06;
    case 0x803DE08u: goto L_803DE08;
    case 0x803DE0Au: goto L_803DE0A;
    case 0x803DE0Cu: goto L_803DE0C;
    case 0x803DE0Eu: goto L_803DE0E;
    case 0x803DE10u: goto L_803DE10;
    case 0x803DE12u: goto L_803DE12;
    case 0x803DE14u: goto L_803DE14;
    case 0x803DE16u: goto L_803DE16;
    case 0x803DE18u: goto L_803DE18;
    case 0x803DE1Au: goto L_803DE1A;
    case 0x803DE1Cu: goto L_803DE1C;
    case 0x803DE1Eu: goto L_803DE1E;
    case 0x803DE20u: goto L_803DE20;
    case 0x803DE22u: goto L_803DE22;
    case 0x803DE24u: goto L_803DE24;
    case 0x803DE26u: goto L_803DE26;
    case 0x803DE28u: goto L_803DE28;
    case 0x803DE2Au: goto L_803DE2A;
    case 0x803DE2Cu: goto L_803DE2C;
    case 0x803DE2Eu: goto L_803DE2E;
    case 0x803DE30u: goto L_803DE30;
    case 0x803DE32u: goto L_803DE32;
    case 0x803DE34u: goto L_803DE34;
    case 0x803DE36u: goto L_803DE36;
    case 0x803DE38u: goto L_803DE38;
    default: goto bad;
    }
L_803DDEC: cyc -= 2; r0 = 0xFu; NZ(r0);
L_803DDEE: cyc -= 2; r2 &= r0; NZ(r2);
L_803DDF0: cyc -= 2; CMP(r2, 0x2u);
L_803DDF2: cyc -= 2; if (!fc || fz) goto L_803DE1E;
L_803DDF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DDF6: cyc -= 2; ADDS(r0, r0, 0x75u);
L_803DDF8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803DDFA: cyc -= 2; w8(r0 + 0, r1);
L_803DDFC: cyc -= 2; ADDS(r0, r0, 0x2u);
L_803DDFE: cyc -= 2; w8(r0 + 0, r1);
L_803DE00: cyc -= 2; goto L_803DE2C;
L_803DE02: cyc -= 2; CMP(r2, 0x9u);
L_803DE04: cyc -= 2; if (!fc || fz) goto L_803DE1E;
L_803DE06: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DE08: cyc -= 2; ADDS(r1, r1, 0x75u);
L_803DE0A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803DE0C: cyc -= 2; w8(r1 + 0, r0);
L_803DE0E: cyc -= 2; r14 = 0x8000E12u;
L_803DE10: cyc -= 2; { u32 t = r14 + 134; r14 = 0x803DE13u; pc = t & ~1u; goto out; }
L_803DE12: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803DE14: cyc -= 2; r0 &= r1; NZ(r0);
L_803DE16: cyc -= 2; ADDS(r0, r0, 0x2u);
L_803DE18: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DE1A: cyc -= 2; ADDS(r1, r1, 0x77u);
L_803DE1C: cyc -= 2; goto L_803DE2A;
L_803DE1E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DE20: cyc -= 2; ADDS(r1, r1, 0x75u);
L_803DE22: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803DE24: cyc -= 2; w8(r1 + 0, r0);
L_803DE26: cyc -= 2; ADDS(r1, r1, 0x2u);
L_803DE28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803DE2A: cyc -= 2; w8(r1 + 0, r0);
L_803DE2C: cyc -= 2; r0 = rd8(r5 + 0);
L_803DE2E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803DE30: cyc -= 2; r1 = 0x6u; NZ(r1);
L_803DE32: cyc -= 2; r14 = 0x8000E36u;
L_803DE34: cyc -= 2; { u32 t = r14 + 250; r14 = 0x803DE37u; pc = t & ~1u; goto out; }
L_803DE36: cyc -= 2; w8(r5 + 0, r0);
L_803DE38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DE3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2154(void)
{
    REGS();
    switch (pc) {
    case 0x803DE3Cu: goto L_803DE3C;
    case 0x803DE3Eu: goto L_803DE3E;
    case 0x803DE40u: goto L_803DE40;
    case 0x803DE42u: goto L_803DE42;
    case 0x803DE44u: goto L_803DE44;
    case 0x803DE46u: goto L_803DE46;
    case 0x803DE48u: goto L_803DE48;
    case 0x803DE4Au: goto L_803DE4A;
    case 0x803DE4Cu: goto L_803DE4C;
    case 0x803DE4Eu: goto L_803DE4E;
    case 0x803DE50u: goto L_803DE50;
    case 0x803DE52u: goto L_803DE52;
    case 0x803DE54u: goto L_803DE54;
    case 0x803DE56u: goto L_803DE56;
    case 0x803DE58u: goto L_803DE58;
    case 0x803DE5Au: goto L_803DE5A;
    case 0x803DE5Cu: goto L_803DE5C;
    case 0x803DE5Eu: goto L_803DE5E;
    case 0x803DE60u: goto L_803DE60;
    case 0x803DE62u: goto L_803DE62;
    case 0x803DE64u: goto L_803DE64;
    case 0x803DE66u: goto L_803DE66;
    case 0x803DE68u: goto L_803DE68;
    case 0x803DE6Au: goto L_803DE6A;
    case 0x803DE6Cu: goto L_803DE6C;
    case 0x803DE6Eu: goto L_803DE6E;
    case 0x803DE70u: goto L_803DE70;
    case 0x803DE72u: goto L_803DE72;
    case 0x803DE74u: goto L_803DE74;
    case 0x803DE76u: goto L_803DE76;
    case 0x803DE78u: goto L_803DE78;
    case 0x803DE7Au: goto L_803DE7A;
    case 0x803DE7Cu: goto L_803DE7C;
    case 0x803DE7Eu: goto L_803DE7E;
    case 0x803DE80u: goto L_803DE80;
    case 0x803DE82u: goto L_803DE82;
    case 0x803DE84u: goto L_803DE84;
    case 0x803DE86u: goto L_803DE86;
    case 0x803DE88u: goto L_803DE88;
    case 0x803DE8Au: goto L_803DE8A;
    case 0x803DE8Cu: goto L_803DE8C;
    case 0x803DE8Eu: goto L_803DE8E;
    case 0x803DE90u: goto L_803DE90;
    case 0x803DE92u: goto L_803DE92;
    case 0x803DE94u: goto L_803DE94;
    case 0x803DE96u: goto L_803DE96;
    case 0x803DE98u: goto L_803DE98;
    default: goto bad;
    }
L_803DE3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803DE3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803DE40: cyc -= 2; r5 = 0x2u; NZ(r5);
L_803DE42: cyc -= 2; r14 = 0x8000E46u;
L_803DE44: cyc -= 2; { u32 t = r14 + 82; r14 = 0x803DE47u; pc = t & ~1u; goto out; }
L_803DE46: cyc -= 2; r1 = 0xF8u; NZ(r1);
L_803DE48: cyc -= 2; r1 &= r0; NZ(r1);
L_803DE4A: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
L_803DE4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DE4E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803DE50: cyc -= 2; r0 = rd8(r0 + 0);
L_803DE52: cyc -= 2; CMP(r0, 0x0u);
L_803DE54: cyc -= 2; if (fz) { pc = 0x803DF14u; goto out; }
L_803DE56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DE58: cyc -= 2; ADDS(r0, r0, 0x86u);
L_803DE5A: cyc -= 2; r0 = rd8(r0 + 0);
L_803DE5C: cyc -= 2; CMP(r0, 0x1u);
L_803DE5E: cyc -= 2; if (fz) goto L_803DE84;
L_803DE60: cyc -= 2; CMP(r0, 0x1u);
L_803DE62: cyc -= 2; if (!fz && fn == fv) goto L_803DE6A;
L_803DE64: cyc -= 2; CMP(r0, 0x0u);
L_803DE66: cyc -= 2; if (fz) goto L_803DE70;
L_803DE68: cyc -= 2; { pc = 0x803DF14u; goto out; }
L_803DE6A: cyc -= 2; CMP(r0, 0x2u);
L_803DE6C: cyc -= 2; if (fz) { pc = 0x803DEC4u; goto out; }
L_803DE6E: cyc -= 2; { pc = 0x803DF14u; goto out; }
L_803DE70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DE72: cyc -= 2; ADDS(r0, r0, 0x82u);
L_803DE74: cyc -= 2; r1 = rd8(r0 + 0);
L_803DE76: cyc -= 2; r5 = 0x1u; NZ(r5);
L_803DE78: cyc -= 2; r5 &= r1; NZ(r5);
L_803DE7A: cyc -= 2; ADDS(r1, r1, 0x1u);
L_803DE7C: cyc -= 2; r2 = 0x3u; NZ(r2);
L_803DE7E: cyc -= 2; r1 &= r2; NZ(r1);
L_803DE80: cyc -= 2; w8(r0 + 0, r1);
L_803DE82: cyc -= 2; { pc = 0x803DF14u; goto out; }
L_803DE84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DE86: cyc -= 2; ADDS(r0, r0, 0x82u);
L_803DE88: cyc -= 2; r1 = rd8(r0 + 0);
L_803DE8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803DE8C: cyc -= 2; CMP(r1, 0x4u);
L_803DE8E: cyc -= 2; if (fc && !fz) { pc = 0x803DF08u; goto out; }
L_803DE90: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803DE92: cyc -= 2; r1 = 0x803DEA0u;
L_803DE94: cyc -= 2; ADDS(r0, r0, r1);
L_803DE96: cyc -= 2; r0 = ldr32(r0 + 0);
L_803DE98: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803DE9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2155(void)
{
    REGS();
    switch (pc) {
    case 0x803DEB4u: goto L_803DEB4;
    case 0x803DEB6u: goto L_803DEB6;
    case 0x803DEB8u: goto L_803DEB8;
    case 0x803DEBAu: goto L_803DEBA;
    case 0x803DEBCu: goto L_803DEBC;
    case 0x803DEBEu: goto L_803DEBE;
    case 0x803DEC0u: goto L_803DEC0;
    case 0x803DEC2u: goto L_803DEC2;
    case 0x803DEC4u: goto L_803DEC4;
    case 0x803DEC6u: goto L_803DEC6;
    case 0x803DEC8u: goto L_803DEC8;
    case 0x803DECAu: goto L_803DECA;
    case 0x803DECCu: goto L_803DECC;
    case 0x803DECEu: goto L_803DECE;
    case 0x803DED0u: goto L_803DED0;
    case 0x803DED2u: goto L_803DED2;
    case 0x803DED4u: goto L_803DED4;
    case 0x803DED6u: goto L_803DED6;
    case 0x803DED8u: goto L_803DED8;
    default: goto bad;
    }
L_803DEB4: cyc -= 2; r5 = 0x1u; NZ(r5);
L_803DEB6: cyc -= 2; { pc = 0x803DF08u; goto out; }
L_803DEB8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803DEBA: cyc -= 2; r2 &= r0; NZ(r2);
L_803DEBC: cyc -= 2; r5 = 0x0u; NZ(r5);
L_803DEBE: cyc -= 2; CMP(r2, 0x0u);
L_803DEC0: cyc -= 2; if (fz) { pc = 0x803DF08u; goto out; }
L_803DEC2: cyc -= 2; { pc = 0x803DEFAu; goto out; }
L_803DEC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DEC6: cyc -= 2; ADDS(r0, r0, 0x82u);
L_803DEC8: cyc -= 2; r1 = rd8(r0 + 0);
L_803DECA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803DECC: cyc -= 2; CMP(r1, 0x4u);
L_803DECE: cyc -= 2; if (fc && !fz) { pc = 0x803DF08u; goto out; }
L_803DED0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803DED2: cyc -= 2; r1 = 0x803DEE0u;
L_803DED4: cyc -= 2; ADDS(r0, r0, r1);
L_803DED6: cyc -= 2; r0 = ldr32(r0 + 0);
L_803DED8: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803DEDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2156(void)
{
    REGS();
    switch (pc) {
    case 0x803DEF4u: goto L_803DEF4;
    case 0x803DEF6u: goto L_803DEF6;
    case 0x803DEF8u: goto L_803DEF8;
    case 0x803DEFAu: goto L_803DEFA;
    case 0x803DEFCu: goto L_803DEFC;
    case 0x803DEFEu: goto L_803DEFE;
    case 0x803DF00u: goto L_803DF00;
    case 0x803DF02u: goto L_803DF02;
    case 0x803DF04u: goto L_803DF04;
    case 0x803DF06u: goto L_803DF06;
    case 0x803DF08u: goto L_803DF08;
    case 0x803DF0Au: goto L_803DF0A;
    case 0x803DF0Cu: goto L_803DF0C;
    case 0x803DF0Eu: goto L_803DF0E;
    case 0x803DF10u: goto L_803DF10;
    case 0x803DF12u: goto L_803DF12;
    case 0x803DF14u: goto L_803DF14;
    case 0x803DF16u: goto L_803DF16;
    case 0x803DF18u: goto L_803DF18;
    case 0x803DF1Au: goto L_803DF1A;
    case 0x803DF1Cu: goto L_803DF1C;
    case 0x803DF1Eu: goto L_803DF1E;
    case 0x803DF20u: goto L_803DF20;
    case 0x803DF22u: goto L_803DF22;
    case 0x803DF24u: goto L_803DF24;
    case 0x803DF26u: goto L_803DF26;
    case 0x803DF28u: goto L_803DF28;
    case 0x803DF2Au: goto L_803DF2A;
    case 0x803DF2Cu: goto L_803DF2C;
    case 0x803DF2Eu: goto L_803DF2E;
    case 0x803DF30u: goto L_803DF30;
    case 0x803DF32u: goto L_803DF32;
    case 0x803DF34u: goto L_803DF34;
    case 0x803DF36u: goto L_803DF36;
    case 0x803DF38u: goto L_803DF38;
    case 0x803DF3Au: goto L_803DF3A;
    case 0x803DF3Cu: goto L_803DF3C;
    case 0x803DF3Eu: goto L_803DF3E;
    case 0x803DF40u: goto L_803DF40;
    case 0x803DF42u: goto L_803DF42;
    case 0x803DF44u: goto L_803DF44;
    case 0x803DF46u: goto L_803DF46;
    case 0x803DF48u: goto L_803DF48;
    case 0x803DF4Au: goto L_803DF4A;
    case 0x803DF4Cu: goto L_803DF4C;
    case 0x803DF4Eu: goto L_803DF4E;
    case 0x803DF50u: goto L_803DF50;
    case 0x803DF52u: goto L_803DF52;
    case 0x803DF54u: goto L_803DF54;
    case 0x803DF56u: goto L_803DF56;
    case 0x803DF58u: goto L_803DF58;
    case 0x803DF5Au: goto L_803DF5A;
    case 0x803DF5Cu: goto L_803DF5C;
    case 0x803DF5Eu: goto L_803DF5E;
    case 0x803DF60u: goto L_803DF60;
    case 0x803DF62u: goto L_803DF62;
    case 0x803DF64u: goto L_803DF64;
    case 0x803DF66u: goto L_803DF66;
    case 0x803DF68u: goto L_803DF68;
    case 0x803DF6Au: goto L_803DF6A;
    case 0x803DF6Cu: goto L_803DF6C;
    case 0x803DF6Eu: goto L_803DF6E;
    case 0x803DF70u: goto L_803DF70;
    case 0x803DF72u: goto L_803DF72;
    case 0x803DF74u: goto L_803DF74;
    case 0x803DF76u: goto L_803DF76;
    case 0x803DF78u: goto L_803DF78;
    case 0x803DF7Au: goto L_803DF7A;
    case 0x803DF7Cu: goto L_803DF7C;
    case 0x803DF7Eu: goto L_803DF7E;
    default: goto bad;
    }
L_803DEF4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_803DEF6: cyc -= 2; CMP(r2, 0x5u);
L_803DEF8: cyc -= 2; if (!fc || fz) goto L_803DF08;
L_803DEFA: cyc -= 2; r5 = 0x3u; NZ(r5);
L_803DEFC: cyc -= 2; goto L_803DF08;
L_803DEFE: cyc -= 2; r5 = 0x0u; NZ(r5);
L_803DF00: cyc -= 2; CMP(r2, 0x9u);
L_803DF02: cyc -= 2; if (fc && !fz) goto L_803DF08;
L_803DF04: cyc -= 2; { if (cyc <= 0) { pc = 0x803DEFAu; goto out; } goto L_803DEFA; }
L_803DF06: cyc -= 2; r5 = 0x0u; NZ(r5);
L_803DF08: cyc -= 2; r0 = rd8(r4 + 0);
L_803DF0A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803DF0C: cyc -= 2; r1 = 0x5u; NZ(r1);
L_803DF0E: cyc -= 2; r14 = 0x8000F12u;
L_803DF10: cyc -= 2; { u32 t = r14 + 30; r14 = 0x803DF13u; pc = t & ~1u; goto out; }
L_803DF12: cyc -= 2; w8(r4 + 0, r0);
L_803DF14: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803DF16: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803DF18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803DF1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803DF1C: cyc -= 2; r0 = rd8(r4 + 12);
L_803DF1E: cyc -= 2; CMP(r0, 0x0u);
L_803DF20: cyc -= 2; if (fz) goto L_803DF2A;
L_803DF22: cyc -= 2; r0 = ldr32(r4 + 44);
L_803DF24: cyc -= 2; w32(r4 + 120, r0);
L_803DF26: cyc -= 2; r0 = ldr32(r4 + 48);
L_803DF28: cyc -= 2; w32(r4 + 124, r0);
L_803DF2A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803DF2C: cyc -= 2; ADDS(r5, r5, 0x76u);
L_803DF2E: cyc -= 2; r0 = rd8(r5 + 0);
L_803DF30: cyc -= 2; CMP(r0, 0x0u);
L_803DF32: cyc -= 2; if (!fz) goto L_803DF58;
L_803DF34: cyc -= 2; r0 = rd8(r4 + 21);
L_803DF36: cyc -= 2; CMP(r0, 0xFFu);
L_803DF38: cyc -= 2; if (fz) goto L_803DF5C;
L_803DF3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DF3C: cyc -= 2; r14 = 0x8048F40u;
L_803DF3E: cyc -= 2; { u32 t = r14 + 3452; r14 = 0x803DF41u; pc = t & ~1u; goto out; }
L_803DF40: cyc -= 2; CMP(r0, 0x0u);
L_803DF42: cyc -= 2; if (!fz) goto L_803DF5C;
L_803DF44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DF46: cyc -= 2; r14 = 0x8048F4Au;
L_803DF48: cyc -= 2; { u32 t = r14 + 3254; r14 = 0x803DF4Bu; pc = t & ~1u; goto out; }
L_803DF4A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803DF4C: cyc -= 2; r0 &= r1; NZ(r0);
L_803DF4E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_803DF50: cyc -= 2; r0 |= r1; NZ(r0);
L_803DF52: cyc -= 2; w8(r4 + 21, r0);
L_803DF54: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803DF56: cyc -= 2; goto L_803DF5A;
L_803DF58: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803DF5A: cyc -= 2; w8(r5 + 0, r0);
L_803DF5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DF5E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803DF60: cyc -= 2; r0 = rd8(r0 + 0);
L_803DF62: cyc -= 2; CMP(r0, 0x0u);
L_803DF64: cyc -= 2; if (!fz) goto L_803DF7E;
L_803DF66: cyc -= 2; r0 = rd8(r4 + 20);
L_803DF68: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803DF6A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803DF6C: cyc -= 2; r0 &= r1; NZ(r0);
L_803DF6E: cyc -= 2; w8(r4 + 20, r0);
L_803DF70: cyc -= 2; r1 = 0x80CFBFFu;
L_803DF72: cyc -= 2; r0 = rd8(r4 + 20);
L_803DF74: cyc -= 2; ADDS(r0, r0, r1);
L_803DF76: cyc -= 2; r1 = rd8(r0 + 0);
L_803DF78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DF7A: cyc -= 2; ADDS(r0, r0, 0x62u);
L_803DF7C: cyc -= 2; w8(r0 + 0, r1);
L_803DF7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DF80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2157(void)
{
    REGS();
    switch (pc) {
    case 0x803DF84u: goto L_803DF84;
    case 0x803DF86u: goto L_803DF86;
    case 0x803DF88u: goto L_803DF88;
    case 0x803DF8Au: goto L_803DF8A;
    case 0x803DF8Cu: goto L_803DF8C;
    case 0x803DF8Eu: goto L_803DF8E;
    case 0x803DF90u: goto L_803DF90;
    case 0x803DF92u: goto L_803DF92;
    case 0x803DF94u: goto L_803DF94;
    case 0x803DF96u: goto L_803DF96;
    case 0x803DF98u: goto L_803DF98;
    case 0x803DF9Au: goto L_803DF9A;
    case 0x803DF9Cu: goto L_803DF9C;
    case 0x803DF9Eu: goto L_803DF9E;
    case 0x803DFA0u: goto L_803DFA0;
    case 0x803DFA2u: goto L_803DFA2;
    case 0x803DFA4u: goto L_803DFA4;
    case 0x803DFA6u: goto L_803DFA6;
    case 0x803DFA8u: goto L_803DFA8;
    case 0x803DFAAu: goto L_803DFAA;
    case 0x803DFACu: goto L_803DFAC;
    case 0x803DFAEu: goto L_803DFAE;
    case 0x803DFB0u: goto L_803DFB0;
    case 0x803DFB2u: goto L_803DFB2;
    case 0x803DFB4u: goto L_803DFB4;
    case 0x803DFB6u: goto L_803DFB6;
    case 0x803DFB8u: goto L_803DFB8;
    case 0x803DFBAu: goto L_803DFBA;
    case 0x803DFBCu: goto L_803DFBC;
    case 0x803DFBEu: goto L_803DFBE;
    case 0x803DFC0u: goto L_803DFC0;
    case 0x803DFC2u: goto L_803DFC2;
    case 0x803DFC4u: goto L_803DFC4;
    case 0x803DFC6u: goto L_803DFC6;
    case 0x803DFC8u: goto L_803DFC8;
    case 0x803DFCAu: goto L_803DFCA;
    case 0x803DFCCu: goto L_803DFCC;
    case 0x803DFCEu: goto L_803DFCE;
    case 0x803DFD0u: goto L_803DFD0;
    case 0x803DFD2u: goto L_803DFD2;
    case 0x803DFD4u: goto L_803DFD4;
    case 0x803DFD6u: goto L_803DFD6;
    case 0x803DFD8u: goto L_803DFD8;
    case 0x803DFDAu: goto L_803DFDA;
    case 0x803DFDCu: goto L_803DFDC;
    case 0x803DFDEu: goto L_803DFDE;
    default: goto bad;
    }
L_803DF84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803DF86: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803DF88: cyc -= 2; r5 = 0x0u; NZ(r5);
L_803DF8A: cyc -= 2; ADDS(r0, r0, 0x75u);
L_803DF8C: cyc -= 2; r0 = rd8(r0 + 0);
L_803DF8E: cyc -= 2; CMP(r0, 0x2u);
L_803DF90: cyc -= 2; if (fz) goto L_803DFA2;
L_803DF92: cyc -= 2; r14 = 0x7FFFF96u;
L_803DF94: cyc -= 2; { u32 t = r14 + 3842; r14 = 0x803DF97u; pc = t & ~1u; goto out; }
L_803DF96: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803DF98: cyc -= 2; r1 &= r0; NZ(r1);
L_803DF9A: cyc -= 2; CMP(r1, 0x0u);
L_803DF9C: cyc -= 2; if (fz) goto L_803DFA2;
L_803DF9E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803DFA0: cyc -= 2; goto L_803DFDE;
L_803DFA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803DFA4: cyc -= 2; ADDS(r0, r0, 0x77u);
L_803DFA6: cyc -= 2; r0 = rd8(r0 + 0);
L_803DFA8: cyc -= 2; CMP(r0, 0x1u);
L_803DFAA: cyc -= 2; if (!fz) goto L_803DFDC;
L_803DFAC: cyc -= 2; r2 = 0x3000BF0u;
L_803DFAE: cyc -= 2; r0 = ldr16(r2 + 6);
L_803DFB0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803DFB2: cyc -= 2; ADDS(r1, r1, 0x58u);
L_803DFB4: cyc -= 2; r0 = 0x3001160u;
L_803DFB6: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_803DFB8: cyc -= 2; r0 = ldrsh(r0 + r3);
L_803DFBA: cyc -= 2; CMP(r1, r0);
L_803DFBC: cyc -= 2; if (!fz && fn == fv) goto L_803DFDC;
L_803DFBE: cyc -= 2; r2 = ldr16(r2 + 8);
L_803DFC0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803DFC2: cyc -= 2; ADDS(r1, r1, 0x58u);
L_803DFC4: cyc -= 2; CMP(r1, r0);
L_803DFC6: cyc -= 2; if (!fz && fn == fv) goto L_803DFDC;
L_803DFC8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803DFCA: cyc -= 2; ADDS(r1, r1, 0xF8u);
L_803DFCC: cyc -= 2; CMP(r1, r0);
L_803DFCE: cyc -= 2; if (fn != fv) goto L_803DFDC;
L_803DFD0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803DFD2: cyc -= 2; ADDS(r1, r1, 0x81u);
L_803DFD4: cyc -= 2; r0 = rd8(r1 + 0);
L_803DFD6: cyc -= 2; ADDS(r0, r0, 0x5u);
L_803DFD8: cyc -= 2; w8(r1 + 0, r0);
L_803DFDA: cyc -= 2; r5 = 0x1u; NZ(r5);
L_803DFDC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803DFDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DFE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2158(void)
{
    REGS();
    switch (pc) {
    case 0x803DFE8u: goto L_803DFE8;
    case 0x803DFEAu: goto L_803DFEA;
    case 0x803DFECu: goto L_803DFEC;
    case 0x803DFEEu: goto L_803DFEE;
    case 0x803DFF0u: goto L_803DFF0;
    case 0x803DFF2u: goto L_803DFF2;
    case 0x803DFF4u: goto L_803DFF4;
    case 0x803DFF6u: goto L_803DFF6;
    case 0x803DFF8u: goto L_803DFF8;
    case 0x803DFFAu: goto L_803DFFA;
    case 0x803DFFCu: goto L_803DFFC;
    case 0x803DFFEu: goto L_803DFFE;
    case 0x803E000u: goto L_803E000;
    case 0x803E002u: goto L_803E002;
    case 0x803E004u: goto L_803E004;
    case 0x803E006u: goto L_803E006;
    case 0x803E008u: goto L_803E008;
    case 0x803E00Au: goto L_803E00A;
    case 0x803E00Cu: goto L_803E00C;
    case 0x803E00Eu: goto L_803E00E;
    case 0x803E010u: goto L_803E010;
    case 0x803E012u: goto L_803E012;
    case 0x803E014u: goto L_803E014;
    case 0x803E016u: goto L_803E016;
    case 0x803E018u: goto L_803E018;
    case 0x803E01Au: goto L_803E01A;
    default: goto bad;
    }
L_803DFE8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803DFEA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803DFEC: cyc -= 2; r14 = 0x803DFF0u;
L_803DFEE: cyc -= 2; { u32 t = r14 + 968; r14 = 0x803DFF1u; pc = t & ~1u; goto out; }
L_803DFF0: cyc -= 2; CMP(r0, 0x0u);
L_803DFF2: cyc -= 2; if (fz) goto L_803E006;
L_803DFF4: cyc -= 2; r0 = rd8(r5 + 16);
L_803DFF6: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_803DFF8: cyc -= 2; r1 &= r0; NZ(r1);
L_803DFFA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803DFFC: cyc -= 2; w8(r5 + 16, r1);
L_803DFFE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803E000: cyc -= 2; ADDS(r1, r1, 0x45u);
L_803E002: cyc -= 2; w8(r1 + 0, r0);
L_803E004: cyc -= 2; w32(r5 + 80, r0);
L_803E006: cyc -= 2; r4 = 0x80CFD74u;
L_803E008: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803E00A: cyc -= 2; r14 = 0x800200Eu;
L_803E00C: cyc -= 2; { u32 t = r14 + 2102; r14 = 0x803E00Fu; pc = t & ~1u; goto out; }
L_803E00E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803E010: cyc -= 2; ADDS(r0, r0, r4);
L_803E012: cyc -= 2; r1 = ldr32(r0 + 0);
L_803E014: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803E016: cyc -= 2; r14 = 0x800001Au;
L_803E018: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x803E01Bu; pc = t & ~1u; goto out; }
L_803E01A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E01Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2159(void)
{
    REGS();
    switch (pc) {
    case 0x803E020u: goto L_803E020;
    case 0x803E022u: goto L_803E022;
    case 0x803E024u: goto L_803E024;
    case 0x803E026u: goto L_803E026;
    case 0x803E028u: goto L_803E028;
    case 0x803E02Au: goto L_803E02A;
    case 0x803E02Cu: goto L_803E02C;
    case 0x803E02Eu: goto L_803E02E;
    case 0x803E030u: goto L_803E030;
    default: goto bad;
    }
L_803E020: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E022: cyc -= 2; r2 = 0x80CFD8Cu;
L_803E024: cyc -= 2; r1 = rd8(r0 + 12);
L_803E026: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803E028: cyc -= 2; ADDS(r1, r1, r2);
L_803E02A: cyc -= 2; r1 = ldr32(r1 + 0);
L_803E02C: cyc -= 2; r14 = 0x8000030u;
L_803E02E: cyc -= 2; { u32 t = r14 + 3852; r14 = 0x803E031u; pc = t & ~1u; goto out; }
L_803E030: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E032u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2160(void)
{
    REGS();
    switch (pc) {
    case 0x803E038u: goto L_803E038;
    case 0x803E03Au: goto L_803E03A;
    case 0x803E03Cu: goto L_803E03C;
    case 0x803E03Eu: goto L_803E03E;
    case 0x803E040u: goto L_803E040;
    case 0x803E042u: goto L_803E042;
    case 0x803E044u: goto L_803E044;
    case 0x803E046u: goto L_803E046;
    case 0x803E048u: goto L_803E048;
    case 0x803E04Au: goto L_803E04A;
    case 0x803E04Cu: goto L_803E04C;
    case 0x803E04Eu: goto L_803E04E;
    case 0x803E050u: goto L_803E050;
    case 0x803E052u: goto L_803E052;
    case 0x803E054u: goto L_803E054;
    case 0x803E056u: goto L_803E056;
    case 0x803E058u: goto L_803E058;
    case 0x803E05Au: goto L_803E05A;
    case 0x803E05Cu: goto L_803E05C;
    case 0x803E05Eu: goto L_803E05E;
    case 0x803E060u: goto L_803E060;
    case 0x803E062u: goto L_803E062;
    case 0x803E064u: goto L_803E064;
    case 0x803E066u: goto L_803E066;
    case 0x803E068u: goto L_803E068;
    case 0x803E06Au: goto L_803E06A;
    case 0x803E06Cu: goto L_803E06C;
    case 0x803E06Eu: goto L_803E06E;
    case 0x803E070u: goto L_803E070;
    case 0x803E072u: goto L_803E072;
    case 0x803E074u: goto L_803E074;
    case 0x803E076u: goto L_803E076;
    case 0x803E078u: goto L_803E078;
    case 0x803E07Au: goto L_803E07A;
    case 0x803E07Cu: goto L_803E07C;
    case 0x803E07Eu: goto L_803E07E;
    case 0x803E080u: goto L_803E080;
    case 0x803E082u: goto L_803E082;
    case 0x803E084u: goto L_803E084;
    case 0x803E086u: goto L_803E086;
    case 0x803E088u: goto L_803E088;
    case 0x803E08Au: goto L_803E08A;
    case 0x803E08Cu: goto L_803E08C;
    case 0x803E08Eu: goto L_803E08E;
    case 0x803E090u: goto L_803E090;
    case 0x803E092u: goto L_803E092;
    case 0x803E094u: goto L_803E094;
    case 0x803E096u: goto L_803E096;
    default: goto bad;
    }
L_803E038: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803E03A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803E03C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_803E03E: cyc -= 2; r0 = rd8(r0 + 0);
L_803E040: cyc -= 2; CMP(r0, 0x80u);
L_803E042: cyc -= 2; if (!fz) goto L_803E08E;
L_803E044: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803E046: cyc -= 2; w8(r5 + 12, r0);
L_803E048: cyc -= 2; r2 = rd8(r5 + 16);
L_803E04A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_803E04C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803E04E: cyc -= 2; r0 &= r2; NZ(r0);
L_803E050: cyc -= 2; w8(r5 + 16, r0);
L_803E052: cyc -= 2; ADDS(r3, r5, 0x0u);
L_803E054: cyc -= 2; ADDS(r3, r3, 0x29u);
L_803E056: cyc -= 2; r2 = rd8(r3 + 0);
L_803E058: cyc -= 2; r0 = 0x39u; NZ(r0);
L_803E05A: cyc -= 2; SUBS(r0, 0u, r0);
L_803E05C: cyc -= 2; r0 &= r2; NZ(r0);
L_803E05E: cyc -= 2; w8(r3 + 0, r0);
L_803E060: cyc -= 2; r3 = 0x3001160u;
L_803E062: cyc -= 2; r0 = rd8(r3 + 16);
L_803E064: cyc -= 2; r1 &= r0; NZ(r1);
L_803E066: cyc -= 2; w8(r3 + 16, r1);
L_803E068: cyc -= 2; r2 = rd8(r5 + 27);
L_803E06A: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_803E06C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_803E06E: cyc -= 2; r4 = rd8(r3 + 27);
L_803E070: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_803E072: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803E074: cyc -= 2; r0 &= r4; NZ(r0);
L_803E076: cyc -= 2; r0 |= r2; NZ(r0);
L_803E078: cyc -= 2; w8(r3 + 27, r0);
L_803E07A: cyc -= 2; r0 = rd8(r5 + 25);
L_803E07C: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_803E07E: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_803E080: cyc -= 2; r2 = rd8(r3 + 25);
L_803E082: cyc -= 2; r1 &= r2; NZ(r1);
L_803E084: cyc -= 2; r1 |= r0; NZ(r1);
L_803E086: cyc -= 2; w8(r3 + 25, r1);
L_803E088: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803E08A: cyc -= 2; r14 = 0x803E08Eu;
L_803E08C: cyc -= 2; { u32 t = r14 + 718; r14 = 0x803E08Fu; pc = t & ~1u; goto out; }
L_803E08E: cyc -= 2; r1 = 0x80CFD74u;
L_803E090: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803E092: cyc -= 2; r14 = 0x804A096u;
L_803E094: cyc -= 2; { u32 t = r14 + 1718; r14 = 0x803E097u; pc = t & ~1u; goto out; }
L_803E096: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E098u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2161(void)
{
    REGS();
    switch (pc) {
    case 0x803E0A0u: goto L_803E0A0;
    case 0x803E0A2u: goto L_803E0A2;
    case 0x803E0A4u: goto L_803E0A4;
    case 0x803E0A6u: goto L_803E0A6;
    case 0x803E0A8u: goto L_803E0A8;
    case 0x803E0AAu: goto L_803E0AA;
    case 0x803E0ACu: goto L_803E0AC;
    case 0x803E0AEu: goto L_803E0AE;
    case 0x803E0B0u: goto L_803E0B0;
    case 0x803E0B2u: goto L_803E0B2;
    case 0x803E0B4u: goto L_803E0B4;
    case 0x803E0B6u: goto L_803E0B6;
    case 0x803E0B8u: goto L_803E0B8;
    case 0x803E0BAu: goto L_803E0BA;
    case 0x803E0BCu: goto L_803E0BC;
    default: goto bad;
    }
L_803E0A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E0A2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803E0A4: cyc -= 2; r2 = ldr32(r3 + 80);
L_803E0A6: cyc -= 2; CMP(r2, 0x0u);
L_803E0A8: cyc -= 2; if (fz) goto L_803E0B4;
L_803E0AA: cyc -= 2; r0 = rd8(r2 + 15);
L_803E0AC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E0AE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803E0B0: cyc -= 2; w8(r2 + 15, r0);
L_803E0B2: cyc -= 2; w32(r3 + 80, r1);
L_803E0B4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803E0B6: cyc -= 2; r14 = 0x804A0BAu;
L_803E0B8: cyc -= 2; { u32 t = r14 + 1078; r14 = 0x803E0BBu; pc = t & ~1u; goto out; }
L_803E0BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E0BC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803E0BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2162(void)
{
    REGS();
    switch (pc) {
    case 0x803E0C0u: goto L_803E0C0;
    case 0x803E0C2u: goto L_803E0C2;
    case 0x803E0C4u: goto L_803E0C4;
    case 0x803E0C6u: goto L_803E0C6;
    case 0x803E0C8u: goto L_803E0C8;
    case 0x803E0CAu: goto L_803E0CA;
    case 0x803E0CCu: goto L_803E0CC;
    case 0x803E0CEu: goto L_803E0CE;
    case 0x803E0D0u: goto L_803E0D0;
    case 0x803E0D2u: goto L_803E0D2;
    case 0x803E0D4u: goto L_803E0D4;
    case 0x803E0D6u: goto L_803E0D6;
    case 0x803E0D8u: goto L_803E0D8;
    case 0x803E0DAu: goto L_803E0DA;
    case 0x803E0DCu: goto L_803E0DC;
    case 0x803E0DEu: goto L_803E0DE;
    case 0x803E0E0u: goto L_803E0E0;
    case 0x803E0E2u: goto L_803E0E2;
    case 0x803E0E4u: goto L_803E0E4;
    case 0x803E0E6u: goto L_803E0E6;
    case 0x803E0E8u: goto L_803E0E8;
    default: goto bad;
    }
L_803E0C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803E0C2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803E0C4: cyc -= 2; r0 = rd8(r5 + 10);
L_803E0C6: cyc -= 2; CMP(r0, 0x0u);
L_803E0C8: cyc -= 2; if (!fz) { pc = 0x803E110u; goto out; }
L_803E0CA: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_803E0CC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803E0CE: cyc -= 2; r14 = 0x804A0D2u;
L_803E0D0: cyc -= 2; { u32 t = r14 + 1706; r14 = 0x803E0D3u; pc = t & ~1u; goto out; }
L_803E0D2: cyc -= 2; CMP(r0, 0x0u);
L_803E0D4: cyc -= 2; if (fz) { pc = 0x803E168u; goto out; }
L_803E0D6: cyc -= 2; w32(r0 + 80, r5);
L_803E0D8: cyc -= 2; w32(r5 + 84, r0);
L_803E0DA: cyc -= 2; r0 = rd8(r5 + 11);
L_803E0DC: cyc -= 2; CMP(r0, 0x0u);
L_803E0DE: cyc -= 2; if (!fz) { pc = 0x803E0F0u; goto out; }
L_803E0E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803E0E2: cyc -= 2; w8(r5 + 12, r0);
L_803E0E4: cyc -= 2; r0 = 0xFFE8u;
L_803E0E6: cyc -= 2; w16(r5 + 54, r0);
L_803E0E8: cyc -= 2; { pc = 0x803E100u; goto out; }
    pc = 0x803E0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2163(void)
{
    REGS();
    switch (pc) {
    case 0x803E0F0u: goto L_803E0F0;
    case 0x803E0F2u: goto L_803E0F2;
    case 0x803E0F4u: goto L_803E0F4;
    case 0x803E0F6u: goto L_803E0F6;
    case 0x803E0F8u: goto L_803E0F8;
    case 0x803E0FAu: goto L_803E0FA;
    case 0x803E0FCu: goto L_803E0FC;
    case 0x803E0FEu: goto L_803E0FE;
    case 0x803E100u: goto L_803E100;
    case 0x803E102u: goto L_803E102;
    case 0x803E104u: goto L_803E104;
    case 0x803E106u: goto L_803E106;
    case 0x803E108u: goto L_803E108;
    default: goto bad;
    }
L_803E0F0: cyc -= 2; r0 = 0x9u; NZ(r0);
L_803E0F2: cyc -= 2; w8(r5 + 12, r0);
L_803E0F4: cyc -= 2; r0 = 0xFF80u;
L_803E0F6: cyc -= 2; w16(r5 + 54, r0);
L_803E0F8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803E0FA: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_803E0FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803E0FE: cyc -= 2; w8(r1 + 0, r0);
L_803E100: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803E102: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803E104: cyc -= 2; r14 = 0x8004108u;
L_803E106: cyc -= 2; { u32 t = r14 + 496; r14 = 0x803E109u; pc = t & ~1u; goto out; }
L_803E108: cyc -= 2; { pc = 0x803E168u; goto out; }
    pc = 0x803E10Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2164(void)
{
    REGS();
    switch (pc) {
    case 0x803E110u: goto L_803E110;
    case 0x803E112u: goto L_803E112;
    case 0x803E114u: goto L_803E114;
    case 0x803E116u: goto L_803E116;
    case 0x803E118u: goto L_803E118;
    case 0x803E11Au: goto L_803E11A;
    case 0x803E11Cu: goto L_803E11C;
    case 0x803E11Eu: goto L_803E11E;
    case 0x803E120u: goto L_803E120;
    case 0x803E122u: goto L_803E122;
    case 0x803E124u: goto L_803E124;
    case 0x803E126u: goto L_803E126;
    case 0x803E128u: goto L_803E128;
    case 0x803E12Au: goto L_803E12A;
    case 0x803E12Cu: goto L_803E12C;
    case 0x803E12Eu: goto L_803E12E;
    case 0x803E130u: goto L_803E130;
    case 0x803E132u: goto L_803E132;
    case 0x803E134u: goto L_803E134;
    case 0x803E136u: goto L_803E136;
    case 0x803E138u: goto L_803E138;
    case 0x803E13Au: goto L_803E13A;
    case 0x803E13Cu: goto L_803E13C;
    case 0x803E13Eu: goto L_803E13E;
    case 0x803E140u: goto L_803E140;
    case 0x803E142u: goto L_803E142;
    case 0x803E144u: goto L_803E144;
    case 0x803E146u: goto L_803E146;
    case 0x803E148u: goto L_803E148;
    case 0x803E14Au: goto L_803E14A;
    case 0x803E14Cu: goto L_803E14C;
    case 0x803E14Eu: goto L_803E14E;
    case 0x803E150u: goto L_803E150;
    case 0x803E152u: goto L_803E152;
    case 0x803E154u: goto L_803E154;
    case 0x803E156u: goto L_803E156;
    case 0x803E158u: goto L_803E158;
    case 0x803E15Au: goto L_803E15A;
    case 0x803E15Cu: goto L_803E15C;
    case 0x803E15Eu: goto L_803E15E;
    case 0x803E160u: goto L_803E160;
    case 0x803E162u: goto L_803E162;
    case 0x803E164u: goto L_803E164;
    case 0x803E166u: goto L_803E166;
    case 0x803E168u: goto L_803E168;
    default: goto bad;
    }
L_803E110: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803E112: cyc -= 2; w8(r5 + 12, r0);
L_803E114: cyc -= 2; r1 = rd8(r5 + 16);
L_803E116: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803E118: cyc -= 2; r0 &= r1; NZ(r0);
L_803E11A: cyc -= 2; w8(r5 + 16, r0);
L_803E11C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803E11E: cyc -= 2; ADDS(r1, r1, 0x63u);
L_803E120: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803E122: cyc -= 2; w8(r1 + 0, r0);
L_803E124: cyc -= 2; r4 = ldr32(r5 + 80);
L_803E126: cyc -= 2; r2 = rd8(r4 + 27);
L_803E128: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_803E12A: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_803E12C: cyc -= 2; r3 = rd8(r5 + 27);
L_803E12E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_803E130: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803E132: cyc -= 2; r0 &= r3; NZ(r0);
L_803E134: cyc -= 2; r0 |= r2; NZ(r0);
L_803E136: cyc -= 2; w8(r5 + 27, r0);
L_803E138: cyc -= 2; r0 = rd8(r4 + 25);
L_803E13A: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_803E13C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_803E13E: cyc -= 2; r2 = rd8(r5 + 25);
L_803E140: cyc -= 2; r1 &= r2; NZ(r1);
L_803E142: cyc -= 2; r1 |= r0; NZ(r1);
L_803E144: cyc -= 2; w8(r5 + 25, r1);
L_803E146: cyc -= 2; ADDS(r2, r5, 0x0u);
L_803E148: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803E14A: cyc -= 2; r1 = rd8(r2 + 0);
L_803E14C: cyc -= 2; r0 = 0x39u; NZ(r0);
L_803E14E: cyc -= 2; SUBS(r0, 0u, r0);
L_803E150: cyc -= 2; r0 &= r1; NZ(r0);
L_803E152: cyc -= 2; w8(r2 + 0, r0);
L_803E154: cyc -= 2; r0 = ldr32(r5 + 80);
L_803E156: cyc -= 2; r3 = 0xFFFF0000u;
L_803E158: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803E15A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803E15C: cyc -= 2; r14 = 0x806F160u;
L_803E15E: cyc -= 2; { u32 t = r14 + 808; r14 = 0x803E161u; pc = t & ~1u; goto out; }
L_803E160: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803E162: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803E164: cyc -= 2; r14 = 0x8004168u;
L_803E166: cyc -= 2; { u32 t = r14 + 400; r14 = 0x803E169u; pc = t & ~1u; goto out; }
L_803E168: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E16Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2165(void)
{
    REGS();
    switch (pc) {
    case 0x803E170u: goto L_803E170;
    case 0x803E172u: goto L_803E172;
    case 0x803E174u: goto L_803E174;
    case 0x803E176u: goto L_803E176;
    case 0x803E178u: goto L_803E178;
    case 0x803E17Au: goto L_803E17A;
    case 0x803E17Cu: goto L_803E17C;
    case 0x803E17Eu: goto L_803E17E;
    case 0x803E180u: goto L_803E180;
    case 0x803E182u: goto L_803E182;
    case 0x803E184u: goto L_803E184;
    case 0x803E186u: goto L_803E186;
    case 0x803E188u: goto L_803E188;
    case 0x803E18Au: goto L_803E18A;
    case 0x803E18Cu: goto L_803E18C;
    case 0x803E18Eu: goto L_803E18E;
    case 0x803E190u: goto L_803E190;
    case 0x803E192u: goto L_803E192;
    case 0x803E194u: goto L_803E194;
    case 0x803E196u: goto L_803E196;
    case 0x803E198u: goto L_803E198;
    case 0x803E19Au: goto L_803E19A;
    case 0x803E19Cu: goto L_803E19C;
    case 0x803E19Eu: goto L_803E19E;
    case 0x803E1A0u: goto L_803E1A0;
    case 0x803E1A2u: goto L_803E1A2;
    case 0x803E1A4u: goto L_803E1A4;
    case 0x803E1A6u: goto L_803E1A6;
    case 0x803E1A8u: goto L_803E1A8;
    case 0x803E1AAu: goto L_803E1AA;
    case 0x803E1ACu: goto L_803E1AC;
    case 0x803E1AEu: goto L_803E1AE;
    case 0x803E1B0u: goto L_803E1B0;
    case 0x803E1B2u: goto L_803E1B2;
    case 0x803E1B4u: goto L_803E1B4;
    case 0x803E1B6u: goto L_803E1B6;
    case 0x803E1B8u: goto L_803E1B8;
    case 0x803E1BAu: goto L_803E1BA;
    default: goto bad;
    }
L_803E170: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E172: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E174: cyc -= 2; r14 = 0x803E178u;
L_803E176: cyc -= 2; { u32 t = r14 + 544; r14 = 0x803E179u; pc = t & ~1u; goto out; }
L_803E178: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E17A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803E17C: cyc -= 2; r2 = 0x8u; NZ(r2);
L_803E17E: cyc -= 2; r14 = 0x8049182u;
L_803E180: cyc -= 2; { u32 t = r14 + 2814; r14 = 0x803E183u; pc = t & ~1u; goto out; }
L_803E182: cyc -= 2; CMP(r0, 0x0u);
L_803E184: cyc -= 2; if (fz) goto L_803E198;
L_803E186: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803E188: cyc -= 2; w8(r4 + 12, r0);
L_803E18A: cyc -= 2; r0 = 0xAu; NZ(r0);
L_803E18C: cyc -= 2; w8(r4 + 14, r0);
L_803E18E: cyc -= 2; r0 = ldr32(r4 + 84);
L_803E190: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803E192: cyc -= 2; r14 = 0x8004196u;
L_803E194: cyc -= 2; { u32 t = r14 + 354; r14 = 0x803E197u; pc = t & ~1u; goto out; }
L_803E196: cyc -= 2; goto L_803E1B4;
L_803E198: cyc -= 2; r0 = 0x20000B0u;
L_803E19A: cyc -= 2; r1 = ldr32(r0 + 0);
L_803E19C: cyc -= 2; CMP(r1, 0x0u);
L_803E19E: cyc -= 2; if (fz) goto L_803E1B4;
L_803E1A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E1A2: cyc -= 2; r14 = 0x80041A6u;
L_803E1A4: cyc -= 2; { u32 t = r14 + 1206; r14 = 0x803E1A7u; pc = t & ~1u; goto out; }
L_803E1A6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803E1A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E1AA: cyc -= 2; r14 = 0x80041AEu;
L_803E1AC: cyc -= 2; { u32 t = r14 + 1152; r14 = 0x803E1AFu; pc = t & ~1u; goto out; }
L_803E1AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E1B0: cyc -= 2; r14 = 0x806E1B4u;
L_803E1B2: cyc -= 2; { u32 t = r14 + 3880; r14 = 0x803E1B5u; pc = t & ~1u; goto out; }
L_803E1B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E1B6: cyc -= 2; r14 = 0x80041BAu;
L_803E1B8: cyc -= 2; { u32 t = r14 + 338; r14 = 0x803E1BBu; pc = t & ~1u; goto out; }
L_803E1BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E1BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2166(void)
{
    REGS();
    switch (pc) {
    case 0x803E1C0u: goto L_803E1C0;
    case 0x803E1C2u: goto L_803E1C2;
    case 0x803E1C4u: goto L_803E1C4;
    case 0x803E1C6u: goto L_803E1C6;
    case 0x803E1C8u: goto L_803E1C8;
    case 0x803E1CAu: goto L_803E1CA;
    case 0x803E1CCu: goto L_803E1CC;
    case 0x803E1CEu: goto L_803E1CE;
    case 0x803E1D0u: goto L_803E1D0;
    case 0x803E1D2u: goto L_803E1D2;
    case 0x803E1D4u: goto L_803E1D4;
    case 0x803E1D6u: goto L_803E1D6;
    case 0x803E1D8u: goto L_803E1D8;
    case 0x803E1DAu: goto L_803E1DA;
    case 0x803E1DCu: goto L_803E1DC;
    case 0x803E1DEu: goto L_803E1DE;
    case 0x803E1E0u: goto L_803E1E0;
    case 0x803E1E2u: goto L_803E1E2;
    case 0x803E1E4u: goto L_803E1E4;
    case 0x803E1E6u: goto L_803E1E6;
    case 0x803E1E8u: goto L_803E1E8;
    case 0x803E1EAu: goto L_803E1EA;
    case 0x803E1ECu: goto L_803E1EC;
    case 0x803E1EEu: goto L_803E1EE;
    case 0x803E1F0u: goto L_803E1F0;
    case 0x803E1F2u: goto L_803E1F2;
    case 0x803E1F4u: goto L_803E1F4;
    case 0x803E1F6u: goto L_803E1F6;
    case 0x803E1F8u: goto L_803E1F8;
    case 0x803E1FAu: goto L_803E1FA;
    case 0x803E1FCu: goto L_803E1FC;
    case 0x803E1FEu: goto L_803E1FE;
    case 0x803E200u: goto L_803E200;
    case 0x803E202u: goto L_803E202;
    case 0x803E204u: goto L_803E204;
    case 0x803E206u: goto L_803E206;
    case 0x803E208u: goto L_803E208;
    case 0x803E20Au: goto L_803E20A;
    case 0x803E20Cu: goto L_803E20C;
    case 0x803E20Eu: goto L_803E20E;
    case 0x803E210u: goto L_803E210;
    case 0x803E212u: goto L_803E212;
    case 0x803E214u: goto L_803E214;
    case 0x803E216u: goto L_803E216;
    case 0x803E218u: goto L_803E218;
    case 0x803E21Au: goto L_803E21A;
    case 0x803E21Cu: goto L_803E21C;
    case 0x803E21Eu: goto L_803E21E;
    case 0x803E220u: goto L_803E220;
    case 0x803E222u: goto L_803E222;
    case 0x803E224u: goto L_803E224;
    case 0x803E226u: goto L_803E226;
    case 0x803E228u: goto L_803E228;
    case 0x803E22Au: goto L_803E22A;
    default: goto bad;
    }
L_803E1C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E1C2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803E1C4: cyc -= 2; r0 = rd8(r1 + 14);
L_803E1C6: cyc -= 2; CMP(r0, 0x0u);
L_803E1C8: cyc -= 2; if (fz) goto L_803E1D0;
L_803E1CA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E1CC: cyc -= 2; w8(r1 + 14, r0);
L_803E1CE: cyc -= 2; goto L_803E1E0;
L_803E1D0: cyc -= 2; r0 = ldr16(r1 + 54);
L_803E1D2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803E1D4: cyc -= 2; w16(r1 + 54, r0);
L_803E1D6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803E1D8: cyc -= 2; CMP(r0, 0x0u);
L_803E1DA: cyc -= 2; if (!fz) goto L_803E1E0;
L_803E1DC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803E1DE: cyc -= 2; w8(r1 + 12, r0);
L_803E1E0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803E1E2: cyc -= 2; r14 = 0x80041E6u;
L_803E1E4: cyc -= 2; { u32 t = r14 + 294; r14 = 0x803E1E7u; pc = t & ~1u; goto out; }
L_803E1E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E1E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E1EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E1EC: cyc -= 2; r0 = ldr32(r4 + 84);
L_803E1EE: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803E1F0: cyc -= 2; r1 = rd8(r0 + 0);
L_803E1F2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803E1F4: cyc -= 2; r0 &= r1; NZ(r0);
L_803E1F6: cyc -= 2; CMP(r0, 0x0u);
L_803E1F8: cyc -= 2; if (fz) goto L_803E22A;
L_803E1FA: cyc -= 2; r0 = ldr16(r4 + 54);
L_803E1FC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E1FE: cyc -= 2; w16(r4 + 54, r0);
L_803E200: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803E202: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_803E204: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803E206: cyc -= 2; SUBS(r1, 0u, r1);
L_803E208: cyc -= 2; CMP(r0, r1);
L_803E20A: cyc -= 2; if (!fz && fn == fv) goto L_803E224;
L_803E20C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803E20E: cyc -= 2; w8(r4 + 12, r0);
L_803E210: cyc -= 2; r14 = 0x8000214u;
L_803E212: cyc -= 2; { u32 t = r14 + 3204; r14 = 0x803E215u; pc = t & ~1u; goto out; }
L_803E214: cyc -= 2; r1 = 0xFu; NZ(r1);
L_803E216: cyc -= 2; r0 &= r1; NZ(r0);
L_803E218: cyc -= 2; ADDS(r0, r0, 0xFu);
L_803E21A: cyc -= 2; w8(r4 + 14, r0);
L_803E21C: cyc -= 2; r0 = ldr32(r4 + 84);
L_803E21E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803E220: cyc -= 2; r14 = 0x8004224u;
L_803E222: cyc -= 2; { u32 t = r14 + 212; r14 = 0x803E225u; pc = t & ~1u; goto out; }
L_803E224: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E226: cyc -= 2; r14 = 0x800422Au;
L_803E228: cyc -= 2; { u32 t = r14 + 226; r14 = 0x803E22Bu; pc = t & ~1u; goto out; }
L_803E22A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E22Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2167(void)
{
    REGS();
    switch (pc) {
    case 0x803E22Cu: goto L_803E22C;
    case 0x803E22Eu: goto L_803E22E;
    case 0x803E230u: goto L_803E230;
    case 0x803E232u: goto L_803E232;
    case 0x803E234u: goto L_803E234;
    case 0x803E236u: goto L_803E236;
    case 0x803E238u: goto L_803E238;
    case 0x803E23Au: goto L_803E23A;
    case 0x803E23Cu: goto L_803E23C;
    case 0x803E23Eu: goto L_803E23E;
    case 0x803E240u: goto L_803E240;
    case 0x803E242u: goto L_803E242;
    case 0x803E244u: goto L_803E244;
    case 0x803E246u: goto L_803E246;
    case 0x803E248u: goto L_803E248;
    case 0x803E24Au: goto L_803E24A;
    case 0x803E24Cu: goto L_803E24C;
    case 0x803E24Eu: goto L_803E24E;
    case 0x803E250u: goto L_803E250;
    default: goto bad;
    }
L_803E22C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E22E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E230: cyc -= 2; r0 = rd8(r4 + 14);
L_803E232: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E234: cyc -= 2; w8(r4 + 14, r0);
L_803E236: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803E238: cyc -= 2; CMP(r0, 0x0u);
L_803E23A: cyc -= 2; if (!fz) goto L_803E24A;
L_803E23C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803E23E: cyc -= 2; w8(r4 + 12, r0);
L_803E240: cyc -= 2; r1 = 0x3001160u;
L_803E242: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E244: cyc -= 2; r14 = 0x8004248u;
L_803E246: cyc -= 2; { u32 t = r14 + 1044; r14 = 0x803E249u; pc = t & ~1u; goto out; }
L_803E248: cyc -= 2; w8(r4 + 21, r0);
L_803E24A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E24C: cyc -= 2; r14 = 0x8004250u;
L_803E24E: cyc -= 2; { u32 t = r14 + 188; r14 = 0x803E251u; pc = t & ~1u; goto out; }
L_803E250: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E252u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2168(void)
{
    REGS();
    switch (pc) {
    case 0x803E258u: goto L_803E258;
    case 0x803E25Au: goto L_803E25A;
    case 0x803E25Cu: goto L_803E25C;
    case 0x803E25Eu: goto L_803E25E;
    case 0x803E260u: goto L_803E260;
    case 0x803E262u: goto L_803E262;
    case 0x803E264u: goto L_803E264;
    case 0x803E266u: goto L_803E266;
    case 0x803E268u: goto L_803E268;
    case 0x803E26Au: goto L_803E26A;
    case 0x803E26Cu: goto L_803E26C;
    case 0x803E26Eu: goto L_803E26E;
    case 0x803E270u: goto L_803E270;
    case 0x803E272u: goto L_803E272;
    case 0x803E274u: goto L_803E274;
    case 0x803E276u: goto L_803E276;
    case 0x803E278u: goto L_803E278;
    case 0x803E27Au: goto L_803E27A;
    case 0x803E27Cu: goto L_803E27C;
    case 0x803E27Eu: goto L_803E27E;
    case 0x803E280u: goto L_803E280;
    case 0x803E282u: goto L_803E282;
    case 0x803E284u: goto L_803E284;
    default: goto bad;
    }
L_803E258: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E25A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E25C: cyc -= 2; r14 = 0x803E260u;
L_803E25E: cyc -= 2; { u32 t = r14 + 252; r14 = 0x803E261u; pc = t & ~1u; goto out; }
L_803E260: cyc -= 2; r0 = rd8(r4 + 14);
L_803E262: cyc -= 2; CMP(r0, 0x0u);
L_803E264: cyc -= 2; if (fz) goto L_803E26A;
L_803E266: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E268: cyc -= 2; goto L_803E282;
L_803E26A: cyc -= 2; r0 = ldr16(r4 + 54);
L_803E26C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E26E: cyc -= 2; w16(r4 + 54, r0);
L_803E270: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803E272: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_803E274: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803E276: cyc -= 2; SUBS(r1, 0u, r1);
L_803E278: cyc -= 2; CMP(r0, r1);
L_803E27A: cyc -= 2; if (!fz && fn == fv) goto L_803E284;
L_803E27C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803E27E: cyc -= 2; w8(r4 + 12, r0);
L_803E280: cyc -= 2; r0 = 0x14u; NZ(r0);
L_803E282: cyc -= 2; w8(r4 + 14, r0);
L_803E284: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E286u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2169(void)
{
    REGS();
    switch (pc) {
    case 0x803E288u: goto L_803E288;
    case 0x803E28Au: goto L_803E28A;
    case 0x803E28Cu: goto L_803E28C;
    case 0x803E28Eu: goto L_803E28E;
    case 0x803E290u: goto L_803E290;
    case 0x803E292u: goto L_803E292;
    case 0x803E294u: goto L_803E294;
    case 0x803E296u: goto L_803E296;
    case 0x803E298u: goto L_803E298;
    case 0x803E29Au: goto L_803E29A;
    case 0x803E29Cu: goto L_803E29C;
    case 0x803E29Eu: goto L_803E29E;
    case 0x803E2A0u: goto L_803E2A0;
    case 0x803E2A2u: goto L_803E2A2;
    case 0x803E2A4u: goto L_803E2A4;
    case 0x803E2A6u: goto L_803E2A6;
    case 0x803E2A8u: goto L_803E2A8;
    case 0x803E2AAu: goto L_803E2AA;
    case 0x803E2ACu: goto L_803E2AC;
    default: goto bad;
    }
L_803E288: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E28A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803E28C: cyc -= 2; r0 = rd8(r1 + 14);
L_803E28E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E290: cyc -= 2; w8(r1 + 14, r0);
L_803E292: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803E294: cyc -= 2; CMP(r0, 0x0u);
L_803E296: cyc -= 2; if (!fz) goto L_803E2A6;
L_803E298: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803E29A: cyc -= 2; w8(r1 + 12, r0);
L_803E29C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803E29E: cyc -= 2; w8(r1 + 21, r0);
L_803E2A0: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_803E2A2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803E2A4: cyc -= 2; w16(r1 + 36, r0);
L_803E2A6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803E2A8: cyc -= 2; r14 = 0x803E2ACu;
L_803E2AA: cyc -= 2; { u32 t = r14 + 176; r14 = 0x803E2ADu; pc = t & ~1u; goto out; }
L_803E2AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E2AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2170(void)
{
    REGS();
    switch (pc) {
    case 0x803E2B0u: goto L_803E2B0;
    case 0x803E2B2u: goto L_803E2B2;
    case 0x803E2B4u: goto L_803E2B4;
    case 0x803E2B6u: goto L_803E2B6;
    case 0x803E2B8u: goto L_803E2B8;
    case 0x803E2BAu: goto L_803E2BA;
    case 0x803E2BCu: goto L_803E2BC;
    case 0x803E2BEu: goto L_803E2BE;
    case 0x803E2C0u: goto L_803E2C0;
    case 0x803E2C2u: goto L_803E2C2;
    case 0x803E2C4u: goto L_803E2C4;
    case 0x803E2C6u: goto L_803E2C6;
    case 0x803E2C8u: goto L_803E2C8;
    case 0x803E2CAu: goto L_803E2CA;
    case 0x803E2CCu: goto L_803E2CC;
    case 0x803E2CEu: goto L_803E2CE;
    case 0x803E2D0u: goto L_803E2D0;
    case 0x803E2D2u: goto L_803E2D2;
    case 0x803E2D4u: goto L_803E2D4;
    case 0x803E2D6u: goto L_803E2D6;
    case 0x803E2D8u: goto L_803E2D8;
    case 0x803E2DAu: goto L_803E2DA;
    case 0x803E2DCu: goto L_803E2DC;
    case 0x803E2DEu: goto L_803E2DE;
    case 0x803E2E0u: goto L_803E2E0;
    default: goto bad;
    }
L_803E2B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E2B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E2B4: cyc -= 2; r14 = 0x803E2B8u;
L_803E2B6: cyc -= 2; { u32 t = r14 + 164; r14 = 0x803E2B9u; pc = t & ~1u; goto out; }
L_803E2B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E2BA: cyc -= 2; r14 = 0x806E2BEu;
L_803E2BC: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x803E2BFu; pc = t & ~1u; goto out; }
L_803E2BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E2C0: cyc -= 2; r14 = 0x803E2C4u;
L_803E2C2: cyc -= 2; { u32 t = r14 + 292; r14 = 0x803E2C5u; pc = t & ~1u; goto out; }
L_803E2C4: cyc -= 2; r1 = 0x3000BF0u;
L_803E2C6: cyc -= 2; r0 = ldr16(r1 + 8);
L_803E2C8: cyc -= 2; r1 = ldr16(r1 + 32);
L_803E2CA: cyc -= 2; ADDS(r0, r0, r1);
L_803E2CC: cyc -= 2; SUBS(r0, r0, 0x10u);
L_803E2CE: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803E2D0: cyc -= 2; r1 = ldrsh(r4 + r2);
L_803E2D2: cyc -= 2; CMP(r0, r1);
L_803E2D4: cyc -= 2; if (!fz && fn == fv) goto L_803E2E0;
L_803E2D6: cyc -= 2; r14 = 0x805D2DAu;
L_803E2D8: cyc -= 2; { u32 t = r14 + 3414; r14 = 0x803E2DBu; pc = t & ~1u; goto out; }
L_803E2DA: cyc -= 2; r0 = 0x813A280u;
L_803E2DC: cyc -= 2; r14 = 0x807F2E0u;
L_803E2DE: cyc -= 2; { u32 t = r14 + 3904; r14 = 0x803E2E1u; pc = t & ~1u; goto out; }
L_803E2E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E2E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2171(void)
{
    REGS();
    switch (pc) {
    case 0x803E2ECu: goto L_803E2EC;
    case 0x803E2EEu: goto L_803E2EE;
    case 0x803E2F0u: goto L_803E2F0;
    case 0x803E2F2u: goto L_803E2F2;
    case 0x803E2F4u: goto L_803E2F4;
    case 0x803E2F6u: goto L_803E2F6;
    case 0x803E2F8u: goto L_803E2F8;
    case 0x803E2FAu: goto L_803E2FA;
    case 0x803E2FCu: goto L_803E2FC;
    case 0x803E2FEu: goto L_803E2FE;
    case 0x803E300u: goto L_803E300;
    case 0x803E302u: goto L_803E302;
    case 0x803E304u: goto L_803E304;
    case 0x803E306u: goto L_803E306;
    case 0x803E308u: goto L_803E308;
    case 0x803E30Au: goto L_803E30A;
    case 0x803E30Cu: goto L_803E30C;
    case 0x803E30Eu: goto L_803E30E;
    default: goto bad;
    }
L_803E2EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E2EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E2F0: cyc -= 2; r0 = ldr32(r4 + 80);
L_803E2F2: cyc -= 2; r0 = ldr32(r0 + 4);
L_803E2F4: cyc -= 2; CMP(r0, 0x0u);
L_803E2F6: cyc -= 2; if (!fz) goto L_803E2FC;
L_803E2F8: cyc -= 2; r14 = 0x805D2FCu;
L_803E2FA: cyc -= 2; { u32 t = r14 + 3852; r14 = 0x803E2FDu; pc = t & ~1u; goto out; }
L_803E2FC: cyc -= 2; r0 = ldr32(r4 + 80);
L_803E2FE: cyc -= 2; r3 = 0xFFFF0000u;
L_803E300: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E302: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803E304: cyc -= 2; r14 = 0x806F308u;
L_803E306: cyc -= 2; { u32 t = r14 + 384; r14 = 0x803E309u; pc = t & ~1u; goto out; }
L_803E308: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E30A: cyc -= 2; r14 = 0x800330Eu;
L_803E30C: cyc -= 2; { u32 t = r14 + 4094; r14 = 0x803E30Fu; pc = t & ~1u; goto out; }
L_803E30E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E310u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2172(void)
{
    REGS();
    switch (pc) {
    case 0x803E314u: goto L_803E314;
    case 0x803E316u: goto L_803E316;
    case 0x803E318u: goto L_803E318;
    case 0x803E31Au: goto L_803E31A;
    case 0x803E31Cu: goto L_803E31C;
    case 0x803E31Eu: goto L_803E31E;
    case 0x803E320u: goto L_803E320;
    case 0x803E322u: goto L_803E322;
    case 0x803E324u: goto L_803E324;
    case 0x803E326u: goto L_803E326;
    case 0x803E328u: goto L_803E328;
    case 0x803E32Au: goto L_803E32A;
    case 0x803E32Cu: goto L_803E32C;
    case 0x803E32Eu: goto L_803E32E;
    case 0x803E330u: goto L_803E330;
    case 0x803E332u: goto L_803E332;
    case 0x803E334u: goto L_803E334;
    case 0x803E336u: goto L_803E336;
    case 0x803E338u: goto L_803E338;
    case 0x803E33Au: goto L_803E33A;
    case 0x803E33Cu: goto L_803E33C;
    case 0x803E33Eu: goto L_803E33E;
    case 0x803E340u: goto L_803E340;
    case 0x803E342u: goto L_803E342;
    case 0x803E344u: goto L_803E344;
    case 0x803E346u: goto L_803E346;
    case 0x803E348u: goto L_803E348;
    case 0x803E34Au: goto L_803E34A;
    case 0x803E34Cu: goto L_803E34C;
    default: goto bad;
    }
L_803E314: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E316: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E318: cyc -= 2; r1 = 0x3001160u;
L_803E31A: cyc -= 2; r0 = ldr16(r1 + 46);
L_803E31C: cyc -= 2; w16(r4 + 46, r0);
L_803E31E: cyc -= 2; r0 = ldr16(r1 + 50);
L_803E320: cyc -= 2; w16(r4 + 50, r0);
L_803E322: cyc -= 2; r2 = ldr16(r4 + 54);
L_803E324: cyc -= 2; r0 = 0x36u; NZ(r0);
L_803E326: cyc -= 2; r1 = ldrsh(r4 + r0);
L_803E328: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803E32A: cyc -= 2; SUBS(r0, 0u, r0);
L_803E32C: cyc -= 2; CMP(r1, r0);
L_803E32E: cyc -= 2; if (fn == fv) { pc = 0x803E354u; goto out; }
L_803E330: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E332: cyc -= 2; ADDS(r0, r0, 0x58u);
L_803E334: cyc -= 2; r0 = rd8(r0 + 0);
L_803E336: cyc -= 2; CMP(r0, 0x2u);
L_803E338: cyc -= 2; if (fz) goto L_803E346;
L_803E33A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803E33C: cyc -= 2; w8(r4 + 14, r0);
L_803E33E: cyc -= 2; r0 = ldr32(r4 + 84);
L_803E340: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803E342: cyc -= 2; r14 = 0x8003346u;
L_803E344: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x803E347u; pc = t & ~1u; goto out; }
L_803E346: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E348: cyc -= 2; r14 = 0x803D34Cu;
L_803E34A: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x803E34Du; pc = t & ~1u; goto out; }
L_803E34C: cyc -= 2; { pc = 0x803E35Au; goto out; }
    pc = 0x803E34Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2173(void)
{
    REGS();
    switch (pc) {
    case 0x803E354u: goto L_803E354;
    case 0x803E356u: goto L_803E356;
    case 0x803E358u: goto L_803E358;
    case 0x803E35Au: goto L_803E35A;
    case 0x803E35Cu: goto L_803E35C;
    case 0x803E35Eu: goto L_803E35E;
    case 0x803E360u: goto L_803E360;
    case 0x803E362u: goto L_803E362;
    case 0x803E364u: goto L_803E364;
    case 0x803E366u: goto L_803E366;
    case 0x803E368u: goto L_803E368;
    case 0x803E36Au: goto L_803E36A;
    case 0x803E36Cu: goto L_803E36C;
    case 0x803E36Eu: goto L_803E36E;
    case 0x803E370u: goto L_803E370;
    case 0x803E372u: goto L_803E372;
    case 0x803E374u: goto L_803E374;
    case 0x803E376u: goto L_803E376;
    case 0x803E378u: goto L_803E378;
    case 0x803E37Au: goto L_803E37A;
    case 0x803E37Cu: goto L_803E37C;
    case 0x803E37Eu: goto L_803E37E;
    case 0x803E380u: goto L_803E380;
    case 0x803E382u: goto L_803E382;
    case 0x803E384u: goto L_803E384;
    case 0x803E386u: goto L_803E386;
    case 0x803E388u: goto L_803E388;
    case 0x803E38Au: goto L_803E38A;
    case 0x803E38Cu: goto L_803E38C;
    default: goto bad;
    }
L_803E354: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803E356: cyc -= 2; ADDS(r0, r0, 0x8u);
L_803E358: cyc -= 2; w16(r4 + 54, r0);
L_803E35A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E35C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E35E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E360: cyc -= 2; r14 = 0x8077364u;
L_803E362: cyc -= 2; { u32 t = r14 + 500; r14 = 0x803E365u; pc = t & ~1u; goto out; }
L_803E364: cyc -= 2; r2 = 0x3003F80u;
L_803E366: cyc -= 2; r1 = rd8(r2 + 26);
L_803E368: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803E36A: cyc -= 2; r1 |= r0; NZ(r1);
L_803E36C: cyc -= 2; w8(r2 + 26, r1);
L_803E36E: cyc -= 2; r1 = rd8(r2 + 10);
L_803E370: cyc -= 2; r0 |= r1; NZ(r0);
L_803E372: cyc -= 2; w8(r2 + 10, r0);
L_803E374: cyc -= 2; r1 = ldr32(r4 + 76);
L_803E376: cyc -= 2; r3 = 0x2u; NZ(r3);
L_803E378: cyc -= 2; SUBS(r3, 0u, r3);
L_803E37A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E37C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803E37E: cyc -= 2; r14 = 0x806F382u;
L_803E380: cyc -= 2; { u32 t = r14 + 334; r14 = 0x803E383u; pc = t & ~1u; goto out; }
L_803E382: cyc -= 2; r1 = 0x3001160u;
L_803E384: cyc -= 2; ADDS(r1, r1, 0x63u);
L_803E386: cyc -= 2; r0 = rd8(r1 + 0);
L_803E388: cyc -= 2; ADDS(r0, r0, 0xEu);
L_803E38A: cyc -= 2; w8(r1 + 0, r0);
L_803E38C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E38Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2174(void)
{
    REGS();
    switch (pc) {
    case 0x803E398u: goto L_803E398;
    case 0x803E39Au: goto L_803E39A;
    case 0x803E39Cu: goto L_803E39C;
    case 0x803E39Eu: goto L_803E39E;
    case 0x803E3A0u: goto L_803E3A0;
    case 0x803E3A2u: goto L_803E3A2;
    case 0x803E3A4u: goto L_803E3A4;
    case 0x803E3A6u: goto L_803E3A6;
    case 0x803E3A8u: goto L_803E3A8;
    case 0x803E3AAu: goto L_803E3AA;
    case 0x803E3ACu: goto L_803E3AC;
    case 0x803E3AEu: goto L_803E3AE;
    case 0x803E3B0u: goto L_803E3B0;
    case 0x803E3B2u: goto L_803E3B2;
    case 0x803E3B4u: goto L_803E3B4;
    case 0x803E3B6u: goto L_803E3B6;
    case 0x803E3B8u: goto L_803E3B8;
    case 0x803E3BAu: goto L_803E3BA;
    case 0x803E3BCu: goto L_803E3BC;
    case 0x803E3BEu: goto L_803E3BE;
    case 0x803E3C0u: goto L_803E3C0;
    case 0x803E3C2u: goto L_803E3C2;
    case 0x803E3C4u: goto L_803E3C4;
    case 0x803E3C6u: goto L_803E3C6;
    case 0x803E3C8u: goto L_803E3C8;
    default: goto bad;
    }
L_803E398: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E39A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803E39C: cyc -= 2; ADDS(r2, r3, 0x0u);
L_803E39E: cyc -= 2; ADDS(r2, r2, 0x78u);
L_803E3A0: cyc -= 2; r1 = ldr16(r2 + 0);
L_803E3A2: cyc -= 2; r0 = 0x96u; NZ(r0);
L_803E3A4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_803E3A6: cyc -= 2; CMP(r1, r0);
L_803E3A8: cyc -= 2; if (!fc || fz) goto L_803E3B2;
L_803E3AA: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_803E3AC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803E3AE: cyc -= 2; w16(r3 + 36, r0);
L_803E3B0: cyc -= 2; goto L_803E3B6;
L_803E3B2: cyc -= 2; ADDS(r0, r1, 0x1u);
L_803E3B4: cyc -= 2; w16(r2 + 0, r0);
L_803E3B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E3B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E3BA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803E3BC: cyc -= 2; r0 = 0x30010A0u;
L_803E3BE: cyc -= 2; ADDS(r0, r0, 0x39u);
L_803E3C0: cyc -= 2; r0 = rd8(r0 + 0);
L_803E3C2: cyc -= 2; CMP(r0, 0x0u);
L_803E3C4: cyc -= 2; if (!fz) { pc = 0x803E3D0u; goto out; }
L_803E3C6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803E3C8: cyc -= 2; { pc = 0x803E3E6u; goto out; }
    pc = 0x803E3CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2175(void)
{
    REGS();
    switch (pc) {
    case 0x803E3D0u: goto L_803E3D0;
    case 0x803E3D2u: goto L_803E3D2;
    case 0x803E3D4u: goto L_803E3D4;
    case 0x803E3D6u: goto L_803E3D6;
    case 0x803E3D8u: goto L_803E3D8;
    case 0x803E3DAu: goto L_803E3DA;
    case 0x803E3DCu: goto L_803E3DC;
    case 0x803E3DEu: goto L_803E3DE;
    case 0x803E3E0u: goto L_803E3E0;
    case 0x803E3E2u: goto L_803E3E2;
    case 0x803E3E4u: goto L_803E3E4;
    case 0x803E3E6u: goto L_803E3E6;
    case 0x803E3E8u: goto L_803E3E8;
    case 0x803E3EAu: goto L_803E3EA;
    case 0x803E3ECu: goto L_803E3EC;
    case 0x803E3EEu: goto L_803E3EE;
    case 0x803E3F0u: goto L_803E3F0;
    case 0x803E3F2u: goto L_803E3F2;
    case 0x803E3F4u: goto L_803E3F4;
    case 0x803E3F6u: goto L_803E3F6;
    case 0x803E3F8u: goto L_803E3F8;
    case 0x803E3FAu: goto L_803E3FA;
    case 0x803E3FCu: goto L_803E3FC;
    case 0x803E3FEu: goto L_803E3FE;
    case 0x803E400u: goto L_803E400;
    case 0x803E402u: goto L_803E402;
    case 0x803E404u: goto L_803E404;
    case 0x803E406u: goto L_803E406;
    case 0x803E408u: goto L_803E408;
    case 0x803E40Au: goto L_803E40A;
    case 0x803E40Cu: goto L_803E40C;
    case 0x803E40Eu: goto L_803E40E;
    case 0x803E410u: goto L_803E410;
    case 0x803E412u: goto L_803E412;
    case 0x803E414u: goto L_803E414;
    case 0x803E416u: goto L_803E416;
    case 0x803E418u: goto L_803E418;
    case 0x803E41Au: goto L_803E41A;
    case 0x803E41Cu: goto L_803E41C;
    case 0x803E41Eu: goto L_803E41E;
    case 0x803E420u: goto L_803E420;
    case 0x803E422u: goto L_803E422;
    case 0x803E424u: goto L_803E424;
    case 0x803E426u: goto L_803E426;
    case 0x803E428u: goto L_803E428;
    default: goto bad;
    }
L_803E3D0: cyc -= 2; r0 = ldr32(r1 + 80);
L_803E3D2: cyc -= 2; CMP(r0, 0x0u);
L_803E3D4: cyc -= 2; if (!fz) goto L_803E3DA;
L_803E3D6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803E3D8: cyc -= 2; goto L_803E3E6;
L_803E3DA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803E3DC: cyc -= 2; r0 = ldr32(r0 + 4);
L_803E3DE: cyc -= 2; CMP(r0, 0x0u);
L_803E3E0: cyc -= 2; if (!fz) goto L_803E3E4;
L_803E3E2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803E3E4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803E3E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E3E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803E3EA: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_803E3EC: cyc -= 2; r1 = ldrsh(r0 + r2);
L_803E3EE: cyc -= 2; r3 = 0x3000BF0u;
L_803E3F0: cyc -= 2; r2 = ldr16(r3 + 6);
L_803E3F2: cyc -= 2; SUBS(r1, r1, r2);
L_803E3F4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_803E3F6: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_803E3F8: cyc -= 2; r4 &= r2; NZ(r4);
L_803E3FA: cyc -= 2; r1 = 0x32u; NZ(r1);
L_803E3FC: cyc -= 2; r0 = ldrsh(r0 + r1);
L_803E3FE: cyc -= 2; r1 = ldr16(r3 + 8);
L_803E400: cyc -= 2; SUBS(r1, r1, 0x8u);
L_803E402: cyc -= 2; SUBS(r0, r0, r1);
L_803E404: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_803E406: cyc -= 2; r0 &= r2; NZ(r0);
L_803E408: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_803E40A: cyc -= 2; r4 |= r0; NZ(r4);
L_803E40C: cyc -= 2; r0 = 0x3001160u;
L_803E40E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803E410: cyc -= 2; ADDS(r5, r5, 0x38u);
L_803E412: cyc -= 2; r1 = rd8(r5 + 0);
L_803E414: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E416: cyc -= 2; r14 = 0x7FFF41Au;
L_803E418: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x803E41Bu; pc = t & ~1u; goto out; }
L_803E41A: cyc -= 2; CMP(r0, 0xFFu);
L_803E41C: cyc -= 2; if (fz) goto L_803E428;
L_803E41E: cyc -= 2; r0 = 0x4074u;
L_803E420: cyc -= 2; r2 = rd8(r5 + 0);
L_803E422: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E424: cyc -= 2; r14 = 0x7FFF428u;
L_803E426: cyc -= 2; { u32 t = r14 + 3454; r14 = 0x803E429u; pc = t & ~1u; goto out; }
L_803E428: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E42Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2176(void)
{
    REGS();
    switch (pc) {
    case 0x803E438u: goto L_803E438;
    case 0x803E43Au: goto L_803E43A;
    case 0x803E43Cu: goto L_803E43C;
    case 0x803E43Eu: goto L_803E43E;
    case 0x803E440u: goto L_803E440;
    default: goto bad;
    }
L_803E438: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E43A: cyc -= 2; r1 = 0x80CFE0Cu;
L_803E43C: cyc -= 2; r14 = 0x8000440u;
L_803E43E: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x803E441u; pc = t & ~1u; goto out; }
L_803E440: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E442u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2177(void)
{
    REGS();
    switch (pc) {
    case 0x803E448u: goto L_803E448;
    case 0x803E44Au: goto L_803E44A;
    case 0x803E44Cu: goto L_803E44C;
    case 0x803E44Eu: goto L_803E44E;
    case 0x803E450u: goto L_803E450;
    case 0x803E452u: goto L_803E452;
    case 0x803E454u: goto L_803E454;
    case 0x803E456u: goto L_803E456;
    case 0x803E458u: goto L_803E458;
    default: goto bad;
    }
L_803E448: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E44A: cyc -= 2; r2 = 0x80CFE24u;
L_803E44C: cyc -= 2; r1 = rd8(r0 + 12);
L_803E44E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803E450: cyc -= 2; ADDS(r1, r1, r2);
L_803E452: cyc -= 2; r1 = ldr32(r1 + 0);
L_803E454: cyc -= 2; r14 = 0x8000458u;
L_803E456: cyc -= 2; { u32 t = r14 + 2788; r14 = 0x803E459u; pc = t & ~1u; goto out; }
L_803E458: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E45Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2178(void)
{
    REGS();
    switch (pc) {
    case 0x803E460u: goto L_803E460;
    case 0x803E462u: goto L_803E462;
    case 0x803E464u: goto L_803E464;
    case 0x803E466u: goto L_803E466;
    case 0x803E468u: goto L_803E468;
    default: goto bad;
    }
L_803E460: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E462: cyc -= 2; r1 = 0x80CFE0Cu;
L_803E464: cyc -= 2; r14 = 0x804A468u;
L_803E466: cyc -= 2; { u32 t = r14 + 740; r14 = 0x803E469u; pc = t & ~1u; goto out; }
L_803E468: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E46Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2179(void)
{
    REGS();
    switch (pc) {
    case 0x803E470u: goto L_803E470;
    case 0x803E472u: goto L_803E472;
    case 0x803E474u: goto L_803E474;
    case 0x803E476u: goto L_803E476;
    case 0x803E478u: goto L_803E478;
    case 0x803E47Au: goto L_803E47A;
    case 0x803E47Cu: goto L_803E47C;
    case 0x803E47Eu: goto L_803E47E;
    case 0x803E480u: goto L_803E480;
    case 0x803E482u: goto L_803E482;
    case 0x803E484u: goto L_803E484;
    case 0x803E486u: goto L_803E486;
    case 0x803E488u: goto L_803E488;
    case 0x803E48Au: goto L_803E48A;
    case 0x803E48Cu: goto L_803E48C;
    default: goto bad;
    }
L_803E470: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E472: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E474: cyc -= 2; r14 = 0x8000478u;
L_803E476: cyc -= 2; { u32 t = r14 + 3828; r14 = 0x803E479u; pc = t & ~1u; goto out; }
L_803E478: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E47A: cyc -= 2; r14 = 0x803D47Eu;
L_803E47C: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x803E47Fu; pc = t & ~1u; goto out; }
L_803E47E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E480: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E482: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_803E484: cyc -= 2; r2 = 0x57u; NZ(r2);
L_803E486: cyc -= 2; r14 = 0x804A48Au;
L_803E488: cyc -= 2; { u32 t = r14 + 114; r14 = 0x803E48Bu; pc = t & ~1u; goto out; }
L_803E48A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E48C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803E48Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2180(void)
{
    REGS();
    switch (pc) {
    case 0x803E490u: goto L_803E490;
    case 0x803E492u: goto L_803E492;
    case 0x803E494u: goto L_803E494;
    case 0x803E496u: goto L_803E496;
    case 0x803E498u: goto L_803E498;
    case 0x803E49Au: goto L_803E49A;
    case 0x803E49Cu: goto L_803E49C;
    case 0x803E49Eu: goto L_803E49E;
    case 0x803E4A0u: goto L_803E4A0;
    case 0x803E4A2u: goto L_803E4A2;
    case 0x803E4A4u: goto L_803E4A4;
    case 0x803E4A6u: goto L_803E4A6;
    case 0x803E4A8u: goto L_803E4A8;
    case 0x803E4AAu: goto L_803E4AA;
    case 0x803E4ACu: goto L_803E4AC;
    case 0x803E4AEu: goto L_803E4AE;
    case 0x803E4B0u: goto L_803E4B0;
    case 0x803E4B2u: goto L_803E4B2;
    case 0x803E4B4u: goto L_803E4B4;
    case 0x803E4B6u: goto L_803E4B6;
    case 0x803E4B8u: goto L_803E4B8;
    case 0x803E4BAu: goto L_803E4BA;
    case 0x803E4BCu: goto L_803E4BC;
    case 0x803E4BEu: goto L_803E4BE;
    case 0x803E4C0u: goto L_803E4C0;
    case 0x803E4C2u: goto L_803E4C2;
    case 0x803E4C4u: goto L_803E4C4;
    case 0x803E4C6u: goto L_803E4C6;
    case 0x803E4C8u: goto L_803E4C8;
    case 0x803E4CAu: goto L_803E4CA;
    case 0x803E4CCu: goto L_803E4CC;
    case 0x803E4CEu: goto L_803E4CE;
    case 0x803E4D0u: goto L_803E4D0;
    case 0x803E4D2u: goto L_803E4D2;
    case 0x803E4D4u: goto L_803E4D4;
    case 0x803E4D6u: goto L_803E4D6;
    case 0x803E4D8u: goto L_803E4D8;
    case 0x803E4DAu: goto L_803E4DA;
    case 0x803E4DCu: goto L_803E4DC;
    case 0x803E4DEu: goto L_803E4DE;
    case 0x803E4E0u: goto L_803E4E0;
    case 0x803E4E2u: goto L_803E4E2;
    case 0x803E4E4u: goto L_803E4E4;
    case 0x803E4E6u: goto L_803E4E6;
    case 0x803E4E8u: goto L_803E4E8;
    case 0x803E4EAu: goto L_803E4EA;
    case 0x803E4ECu: goto L_803E4EC;
    case 0x803E4EEu: goto L_803E4EE;
    case 0x803E4F0u: goto L_803E4F0;
    case 0x803E4F2u: goto L_803E4F2;
    case 0x803E4F4u: goto L_803E4F4;
    default: goto bad;
    }
L_803E490: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803E492: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803E494: cyc -= 2; r14 = 0x8049498u;
L_803E496: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x803E499u; pc = t & ~1u; goto out; }
L_803E498: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803E49A: cyc -= 2; r1 = 0x19u; NZ(r1);
L_803E49C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803E49E: cyc -= 2; r14 = 0x804A4A2u;
L_803E4A0: cyc -= 2; { u32 t = r14 + 518; r14 = 0x803E4A3u; pc = t & ~1u; goto out; }
L_803E4A2: cyc -= 2; CMP(r0, 0x0u);
L_803E4A4: cyc -= 2; if (fz) goto L_803E4F4;
L_803E4A6: cyc -= 2; w32(r0 + 80, r5);
L_803E4A8: cyc -= 2; w32(r5 + 84, r0);
L_803E4AA: cyc -= 2; r1 = rd8(r5 + 16);
L_803E4AC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803E4AE: cyc -= 2; r4 = 0x0u; NZ(r4);
L_803E4B0: cyc -= 2; r0 |= r1; NZ(r0);
L_803E4B2: cyc -= 2; w8(r5 + 16, r0);
L_803E4B4: cyc -= 2; r1 = rd8(r5 + 24);
L_803E4B6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803E4B8: cyc -= 2; SUBS(r0, 0u, r0);
L_803E4BA: cyc -= 2; r0 &= r1; NZ(r0);
L_803E4BC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803E4BE: cyc -= 2; r0 |= r1; NZ(r0);
L_803E4C0: cyc -= 2; w8(r5 + 24, r0);
L_803E4C2: cyc -= 2; r14 = 0x80004C6u;
L_803E4C4: cyc -= 2; { u32 t = r14 + 2514; r14 = 0x803E4C7u; pc = t & ~1u; goto out; }
L_803E4C6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803E4C8: cyc -= 2; r0 &= r1; NZ(r0);
L_803E4CA: cyc -= 2; w8(r5 + 20, r0);
L_803E4CC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803E4CE: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_803E4D0: cyc -= 2; w8(r0 + 0, r4);
L_803E4D2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803E4D4: cyc -= 2; w8(r0 + 0, r4);
L_803E4D6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803E4D8: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803E4DA: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803E4DC: cyc -= 2; w8(r1 + 0, r0);
L_803E4DE: cyc -= 2; ADDS(r1, r1, 0x1u);
L_803E4E0: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_803E4E2: cyc -= 2; w8(r1 + 0, r0);
L_803E4E4: cyc -= 2; r1 = rd8(r5 + 20);
L_803E4E6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803E4E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803E4EA: cyc -= 2; r14 = 0x80034EEu;
L_803E4EC: cyc -= 2; { u32 t = r14 + 3670; r14 = 0x803E4EFu; pc = t & ~1u; goto out; }
L_803E4EE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803E4F0: cyc -= 2; r14 = 0x803E4F4u;
L_803E4F2: cyc -= 2; { u32 t = r14 + 648; r14 = 0x803E4F5u; pc = t & ~1u; goto out; }
L_803E4F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E4F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2181(void)
{
    REGS();
    switch (pc) {
    case 0x803E4F8u: goto L_803E4F8;
    case 0x803E4FAu: goto L_803E4FA;
    case 0x803E4FCu: goto L_803E4FC;
    case 0x803E4FEu: goto L_803E4FE;
    case 0x803E500u: goto L_803E500;
    case 0x803E502u: goto L_803E502;
    case 0x803E504u: goto L_803E504;
    case 0x803E506u: goto L_803E506;
    case 0x803E508u: goto L_803E508;
    case 0x803E50Au: goto L_803E50A;
    case 0x803E50Cu: goto L_803E50C;
    case 0x803E50Eu: goto L_803E50E;
    case 0x803E510u: goto L_803E510;
    case 0x803E512u: goto L_803E512;
    case 0x803E514u: goto L_803E514;
    case 0x803E516u: goto L_803E516;
    case 0x803E518u: goto L_803E518;
    case 0x803E51Au: goto L_803E51A;
    case 0x803E51Cu: goto L_803E51C;
    case 0x803E51Eu: goto L_803E51E;
    case 0x803E520u: goto L_803E520;
    case 0x803E522u: goto L_803E522;
    case 0x803E524u: goto L_803E524;
    case 0x803E526u: goto L_803E526;
    case 0x803E528u: goto L_803E528;
    case 0x803E52Au: goto L_803E52A;
    default: goto bad;
    }
L_803E4F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E4FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E4FC: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803E4FE: cyc -= 2; r1 = rd8(r0 + 0);
L_803E500: cyc -= 2; SUBS(r1, r1, 0xAu);
L_803E502: cyc -= 2; w8(r0 + 0, r1);
L_803E504: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E506: cyc -= 2; r14 = 0x803E50Au;
L_803E508: cyc -= 2; { u32 t = r14 + 938; r14 = 0x803E50Bu; pc = t & ~1u; goto out; }
L_803E50A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E50C: cyc -= 2; r14 = 0x803E510u;
L_803E50E: cyc -= 2; { u32 t = r14 + 980; r14 = 0x803E511u; pc = t & ~1u; goto out; }
L_803E510: cyc -= 2; CMP(r0, 0x0u);
L_803E512: cyc -= 2; if (!fz) goto L_803E52A;
L_803E514: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E516: cyc -= 2; ADDS(r1, r1, 0x78u);
L_803E518: cyc -= 2; r0 = ldr16(r1 + 0);
L_803E51A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E51C: cyc -= 2; w16(r1 + 0, r0);
L_803E51E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803E520: cyc -= 2; CMP(r0, 0x0u);
L_803E522: cyc -= 2; if (!fz) goto L_803E52A;
L_803E524: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E526: cyc -= 2; r14 = 0x803E52Au;
L_803E528: cyc -= 2; { u32 t = r14 + 690; r14 = 0x803E52Bu; pc = t & ~1u; goto out; }
L_803E52A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E52Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2182(void)
{
    REGS();
    switch (pc) {
    case 0x803E52Cu: goto L_803E52C;
    case 0x803E52Eu: goto L_803E52E;
    case 0x803E530u: goto L_803E530;
    case 0x803E532u: goto L_803E532;
    case 0x803E534u: goto L_803E534;
    case 0x803E536u: goto L_803E536;
    case 0x803E538u: goto L_803E538;
    case 0x803E53Au: goto L_803E53A;
    case 0x803E53Cu: goto L_803E53C;
    case 0x803E53Eu: goto L_803E53E;
    case 0x803E540u: goto L_803E540;
    case 0x803E542u: goto L_803E542;
    case 0x803E544u: goto L_803E544;
    case 0x803E546u: goto L_803E546;
    case 0x803E548u: goto L_803E548;
    case 0x803E54Au: goto L_803E54A;
    case 0x803E54Cu: goto L_803E54C;
    case 0x803E54Eu: goto L_803E54E;
    case 0x803E550u: goto L_803E550;
    case 0x803E552u: goto L_803E552;
    case 0x803E554u: goto L_803E554;
    case 0x803E556u: goto L_803E556;
    case 0x803E558u: goto L_803E558;
    case 0x803E55Au: goto L_803E55A;
    case 0x803E55Cu: goto L_803E55C;
    case 0x803E55Eu: goto L_803E55E;
    case 0x803E560u: goto L_803E560;
    case 0x803E562u: goto L_803E562;
    case 0x803E564u: goto L_803E564;
    case 0x803E566u: goto L_803E566;
    case 0x803E568u: goto L_803E568;
    case 0x803E56Au: goto L_803E56A;
    case 0x803E56Cu: goto L_803E56C;
    case 0x803E56Eu: goto L_803E56E;
    case 0x803E570u: goto L_803E570;
    case 0x803E572u: goto L_803E572;
    case 0x803E574u: goto L_803E574;
    case 0x803E576u: goto L_803E576;
    case 0x803E578u: goto L_803E578;
    case 0x803E57Au: goto L_803E57A;
    default: goto bad;
    }
L_803E52C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E52E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E530: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803E532: cyc -= 2; r1 = rd8(r0 + 0);
L_803E534: cyc -= 2; SUBS(r1, r1, 0xAu);
L_803E536: cyc -= 2; w8(r0 + 0, r1);
L_803E538: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E53A: cyc -= 2; r14 = 0x803E53Eu;
L_803E53C: cyc -= 2; { u32 t = r14 + 886; r14 = 0x803E53Fu; pc = t & ~1u; goto out; }
L_803E53E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E540: cyc -= 2; r14 = 0x803E544u;
L_803E542: cyc -= 2; { u32 t = r14 + 928; r14 = 0x803E545u; pc = t & ~1u; goto out; }
L_803E544: cyc -= 2; CMP(r0, 0x0u);
L_803E546: cyc -= 2; if (!fz) goto L_803E57A;
L_803E548: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E54A: cyc -= 2; ADDS(r0, r0, 0x42u);
L_803E54C: cyc -= 2; r0 = rd8(r0 + 0);
L_803E54E: cyc -= 2; CMP(r0, 0x0u);
L_803E550: cyc -= 2; if (!fz) goto L_803E564;
L_803E552: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E554: cyc -= 2; r14 = 0x80AD558u;
L_803E556: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x803E559u; pc = t & ~1u; goto out; }
L_803E558: cyc -= 2; CMP(r0, 0x0u);
L_803E55A: cyc -= 2; if (!fz) goto L_803E564;
L_803E55C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E55E: cyc -= 2; r14 = 0x803E562u;
L_803E560: cyc -= 2; { u32 t = r14 + 538; r14 = 0x803E563u; pc = t & ~1u; goto out; }
L_803E562: cyc -= 2; goto L_803E57A;
L_803E564: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E566: cyc -= 2; ADDS(r1, r1, 0x78u);
L_803E568: cyc -= 2; r0 = ldr16(r1 + 0);
L_803E56A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E56C: cyc -= 2; w16(r1 + 0, r0);
L_803E56E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803E570: cyc -= 2; CMP(r0, 0x0u);
L_803E572: cyc -= 2; if (!fz) goto L_803E57A;
L_803E574: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E576: cyc -= 2; r14 = 0x803E57Au;
L_803E578: cyc -= 2; { u32 t = r14 + 706; r14 = 0x803E57Bu; pc = t & ~1u; goto out; }
L_803E57A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E57Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2183(void)
{
    REGS();
    switch (pc) {
    case 0x803E57Cu: goto L_803E57C;
    case 0x803E57Eu: goto L_803E57E;
    case 0x803E580u: goto L_803E580;
    case 0x803E582u: goto L_803E582;
    case 0x803E584u: goto L_803E584;
    case 0x803E586u: goto L_803E586;
    case 0x803E588u: goto L_803E588;
    case 0x803E58Au: goto L_803E58A;
    case 0x803E58Cu: goto L_803E58C;
    case 0x803E58Eu: goto L_803E58E;
    case 0x803E590u: goto L_803E590;
    case 0x803E592u: goto L_803E592;
    case 0x803E594u: goto L_803E594;
    case 0x803E596u: goto L_803E596;
    case 0x803E598u: goto L_803E598;
    case 0x803E59Au: goto L_803E59A;
    case 0x803E59Cu: goto L_803E59C;
    case 0x803E59Eu: goto L_803E59E;
    case 0x803E5A0u: goto L_803E5A0;
    case 0x803E5A2u: goto L_803E5A2;
    case 0x803E5A4u: goto L_803E5A4;
    case 0x803E5A6u: goto L_803E5A6;
    case 0x803E5A8u: goto L_803E5A8;
    case 0x803E5AAu: goto L_803E5AA;
    case 0x803E5ACu: goto L_803E5AC;
    case 0x803E5AEu: goto L_803E5AE;
    case 0x803E5B0u: goto L_803E5B0;
    case 0x803E5B2u: goto L_803E5B2;
    case 0x803E5B4u: goto L_803E5B4;
    case 0x803E5B6u: goto L_803E5B6;
    case 0x803E5B8u: goto L_803E5B8;
    case 0x803E5BAu: goto L_803E5BA;
    case 0x803E5BCu: goto L_803E5BC;
    case 0x803E5BEu: goto L_803E5BE;
    case 0x803E5C0u: goto L_803E5C0;
    default: goto bad;
    }
L_803E57C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E57E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E580: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E582: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_803E584: cyc -= 2; r0 = rd8(r1 + 0);
L_803E586: cyc -= 2; SUBS(r0, r0, 0x10u);
L_803E588: cyc -= 2; w8(r1 + 0, r0);
L_803E58A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E58C: cyc -= 2; r14 = 0x803E590u;
L_803E58E: cyc -= 2; { u32 t = r14 + 804; r14 = 0x803E591u; pc = t & ~1u; goto out; }
L_803E590: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E592: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803E594: cyc -= 2; r0 = rd8(r1 + 0);
L_803E596: cyc -= 2; CMP(r0, 0x21u);
L_803E598: cyc -= 2; if (fc && !fz) goto L_803E59E;
L_803E59A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803E59C: cyc -= 2; w8(r1 + 0, r0);
L_803E59E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E5A0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803E5A2: cyc -= 2; r14 = 0x80495A6u;
L_803E5A4: cyc -= 2; { u32 t = r14 + 1874; r14 = 0x803E5A7u; pc = t & ~1u; goto out; }
L_803E5A6: cyc -= 2; CMP(r0, 0x0u);
L_803E5A8: cyc -= 2; if (fz) goto L_803E5B4;
L_803E5AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E5AC: cyc -= 2; r14 = 0x803E5B0u;
L_803E5AE: cyc -= 2; { u32 t = r14 + 964; r14 = 0x803E5B1u; pc = t & ~1u; goto out; }
L_803E5B0: cyc -= 2; CMP(r0, 0x0u);
L_803E5B2: cyc -= 2; if (!fz) goto L_803E5C0;
L_803E5B4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803E5B6: cyc -= 2; w8(r4 + 12, r0);
L_803E5B8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E5BA: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_803E5BC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803E5BE: cyc -= 2; w8(r1 + 0, r0);
L_803E5C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E5C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2184(void)
{
    REGS();
    switch (pc) {
    case 0x803E5C4u: goto L_803E5C4;
    case 0x803E5C6u: goto L_803E5C6;
    case 0x803E5C8u: goto L_803E5C8;
    case 0x803E5CAu: goto L_803E5CA;
    case 0x803E5CCu: goto L_803E5CC;
    case 0x803E5CEu: goto L_803E5CE;
    case 0x803E5D0u: goto L_803E5D0;
    case 0x803E5D2u: goto L_803E5D2;
    case 0x803E5D4u: goto L_803E5D4;
    case 0x803E5D6u: goto L_803E5D6;
    case 0x803E5D8u: goto L_803E5D8;
    case 0x803E5DAu: goto L_803E5DA;
    case 0x803E5DCu: goto L_803E5DC;
    case 0x803E5DEu: goto L_803E5DE;
    case 0x803E5E0u: goto L_803E5E0;
    case 0x803E5E2u: goto L_803E5E2;
    case 0x803E5E4u: goto L_803E5E4;
    case 0x803E5E6u: goto L_803E5E6;
    case 0x803E5E8u: goto L_803E5E8;
    case 0x803E5EAu: goto L_803E5EA;
    case 0x803E5ECu: goto L_803E5EC;
    case 0x803E5EEu: goto L_803E5EE;
    case 0x803E5F0u: goto L_803E5F0;
    case 0x803E5F2u: goto L_803E5F2;
    case 0x803E5F4u: goto L_803E5F4;
    case 0x803E5F6u: goto L_803E5F6;
    case 0x803E5F8u: goto L_803E5F8;
    case 0x803E5FAu: goto L_803E5FA;
    case 0x803E5FCu: goto L_803E5FC;
    case 0x803E5FEu: goto L_803E5FE;
    case 0x803E600u: goto L_803E600;
    case 0x803E602u: goto L_803E602;
    case 0x803E604u: goto L_803E604;
    case 0x803E606u: goto L_803E606;
    case 0x803E608u: goto L_803E608;
    case 0x803E60Au: goto L_803E60A;
    case 0x803E60Cu: goto L_803E60C;
    case 0x803E60Eu: goto L_803E60E;
    case 0x803E610u: goto L_803E610;
    case 0x803E612u: goto L_803E612;
    case 0x803E614u: goto L_803E614;
    case 0x803E616u: goto L_803E616;
    case 0x803E618u: goto L_803E618;
    case 0x803E61Au: goto L_803E61A;
    case 0x803E61Cu: goto L_803E61C;
    case 0x803E61Eu: goto L_803E61E;
    case 0x803E620u: goto L_803E620;
    case 0x803E622u: goto L_803E622;
    case 0x803E624u: goto L_803E624;
    case 0x803E626u: goto L_803E626;
    case 0x803E628u: goto L_803E628;
    default: goto bad;
    }
L_803E5C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E5C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E5C8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E5CA: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_803E5CC: cyc -= 2; r0 = rd8(r1 + 0);
L_803E5CE: cyc -= 2; SUBS(r0, r0, 0xAu);
L_803E5D0: cyc -= 2; w8(r1 + 0, r0);
L_803E5D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E5D4: cyc -= 2; r14 = 0x803E5D8u;
L_803E5D6: cyc -= 2; { u32 t = r14 + 732; r14 = 0x803E5D9u; pc = t & ~1u; goto out; }
L_803E5D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E5DA: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803E5DC: cyc -= 2; r0 = rd8(r1 + 0);
L_803E5DE: cyc -= 2; CMP(r0, 0x20u);
L_803E5E0: cyc -= 2; if (!fc || fz) goto L_803E5E8;
L_803E5E2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E5E4: cyc -= 2; w8(r1 + 0, r0);
L_803E5E6: cyc -= 2; goto L_803E5EE;
L_803E5E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E5EA: cyc -= 2; r14 = 0x803E5EEu;
L_803E5EC: cyc -= 2; { u32 t = r14 + 398; r14 = 0x803E5EFu; pc = t & ~1u; goto out; }
L_803E5EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E5F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E5F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E5F4: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803E5F6: cyc -= 2; r1 = rd8(r0 + 0);
L_803E5F8: cyc -= 2; SUBS(r1, r1, 0xCu);
L_803E5FA: cyc -= 2; w8(r0 + 0, r1);
L_803E5FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E5FE: cyc -= 2; r14 = 0x803E602u;
L_803E600: cyc -= 2; { u32 t = r14 + 690; r14 = 0x803E603u; pc = t & ~1u; goto out; }
L_803E602: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E604: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803E606: cyc -= 2; r0 = rd8(r1 + 0);
L_803E608: cyc -= 2; SUBS(r0, r0, 0x4u);
L_803E60A: cyc -= 2; w8(r1 + 0, r0);
L_803E60C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803E60E: cyc -= 2; CMP(r0, 0x0u);
L_803E610: cyc -= 2; if (!fz && fn == fv) goto L_803E628;
L_803E612: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803E614: cyc -= 2; w8(r1 + 0, r0);
L_803E616: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803E618: cyc -= 2; w8(r4 + 12, r0);
L_803E61A: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803E61C: cyc -= 2; w8(r4 + 14, r0);
L_803E61E: cyc -= 2; r1 = rd8(r4 + 20);
L_803E620: cyc -= 2; ADDS(r1, r1, 0x20u);
L_803E622: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E624: cyc -= 2; r14 = 0x8003628u;
L_803E626: cyc -= 2; { u32 t = r14 + 3356; r14 = 0x803E629u; pc = t & ~1u; goto out; }
L_803E628: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E62Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2185(void)
{
    REGS();
    switch (pc) {
    case 0x803E62Cu: goto L_803E62C;
    case 0x803E62Eu: goto L_803E62E;
    case 0x803E630u: goto L_803E630;
    case 0x803E632u: goto L_803E632;
    case 0x803E634u: goto L_803E634;
    case 0x803E636u: goto L_803E636;
    case 0x803E638u: goto L_803E638;
    case 0x803E63Au: goto L_803E63A;
    case 0x803E63Cu: goto L_803E63C;
    case 0x803E63Eu: goto L_803E63E;
    case 0x803E640u: goto L_803E640;
    case 0x803E642u: goto L_803E642;
    case 0x803E644u: goto L_803E644;
    case 0x803E646u: goto L_803E646;
    case 0x803E648u: goto L_803E648;
    case 0x803E64Au: goto L_803E64A;
    case 0x803E64Cu: goto L_803E64C;
    case 0x803E64Eu: goto L_803E64E;
    case 0x803E650u: goto L_803E650;
    case 0x803E652u: goto L_803E652;
    case 0x803E654u: goto L_803E654;
    case 0x803E656u: goto L_803E656;
    case 0x803E658u: goto L_803E658;
    case 0x803E65Au: goto L_803E65A;
    case 0x803E65Cu: goto L_803E65C;
    case 0x803E65Eu: goto L_803E65E;
    case 0x803E660u: goto L_803E660;
    case 0x803E662u: goto L_803E662;
    case 0x803E664u: goto L_803E664;
    case 0x803E666u: goto L_803E666;
    default: goto bad;
    }
L_803E62C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E62E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803E630: cyc -= 2; r0 = rd8(r2 + 14);
L_803E632: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E634: cyc -= 2; w8(r2 + 14, r0);
L_803E636: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803E638: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_803E63A: cyc -= 2; CMP(r3, 0x0u);
L_803E63C: cyc -= 2; if (!fz) goto L_803E666;
L_803E63E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803E640: cyc -= 2; w8(r2 + 12, r0);
L_803E642: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803E644: cyc -= 2; w8(r2 + 14, r0);
L_803E646: cyc -= 2; r1 = 0x80CFE50u;
L_803E648: cyc -= 2; r0 = rd8(r2 + 20);
L_803E64A: cyc -= 2; ADDS(r0, r0, r1);
L_803E64C: cyc -= 2; r1 = rd8(r0 + 0);
L_803E64E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803E650: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803E652: cyc -= 2; w8(r0 + 0, r1);
L_803E654: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E656: cyc -= 2; w8(r0 + 0, r3);
L_803E658: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803E65A: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_803E65C: cyc -= 2; r0 = 0xF6u; NZ(r0);
L_803E65E: cyc -= 2; w8(r1 + 0, r0);
L_803E660: cyc -= 2; ADDS(r0, r0, 0x65u);
L_803E662: cyc -= 2; r14 = 0x8003666u;
L_803E664: cyc -= 2; { u32 t = r14 + 3770; r14 = 0x803E667u; pc = t & ~1u; goto out; }
L_803E666: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E668u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2186(void)
{
    REGS();
    switch (pc) {
    case 0x803E66Cu: goto L_803E66C;
    case 0x803E66Eu: goto L_803E66E;
    case 0x803E670u: goto L_803E670;
    case 0x803E672u: goto L_803E672;
    case 0x803E674u: goto L_803E674;
    case 0x803E676u: goto L_803E676;
    case 0x803E678u: goto L_803E678;
    case 0x803E67Au: goto L_803E67A;
    case 0x803E67Cu: goto L_803E67C;
    case 0x803E67Eu: goto L_803E67E;
    case 0x803E680u: goto L_803E680;
    case 0x803E682u: goto L_803E682;
    case 0x803E684u: goto L_803E684;
    case 0x803E686u: goto L_803E686;
    case 0x803E688u: goto L_803E688;
    case 0x803E68Au: goto L_803E68A;
    case 0x803E68Cu: goto L_803E68C;
    case 0x803E68Eu: goto L_803E68E;
    case 0x803E690u: goto L_803E690;
    case 0x803E692u: goto L_803E692;
    case 0x803E694u: goto L_803E694;
    case 0x803E696u: goto L_803E696;
    case 0x803E698u: goto L_803E698;
    case 0x803E69Au: goto L_803E69A;
    case 0x803E69Cu: goto L_803E69C;
    case 0x803E69Eu: goto L_803E69E;
    case 0x803E6A0u: goto L_803E6A0;
    case 0x803E6A2u: goto L_803E6A2;
    case 0x803E6A4u: goto L_803E6A4;
    case 0x803E6A6u: goto L_803E6A6;
    case 0x803E6A8u: goto L_803E6A8;
    case 0x803E6AAu: goto L_803E6AA;
    case 0x803E6ACu: goto L_803E6AC;
    case 0x803E6AEu: goto L_803E6AE;
    case 0x803E6B0u: goto L_803E6B0;
    case 0x803E6B2u: goto L_803E6B2;
    case 0x803E6B4u: goto L_803E6B4;
    case 0x803E6B6u: goto L_803E6B6;
    case 0x803E6B8u: goto L_803E6B8;
    case 0x803E6BAu: goto L_803E6BA;
    case 0x803E6BCu: goto L_803E6BC;
    case 0x803E6BEu: goto L_803E6BE;
    case 0x803E6C0u: goto L_803E6C0;
    default: goto bad;
    }
L_803E66C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E66E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803E670: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803E672: cyc -= 2; r1 = rd8(r0 + 0);
L_803E674: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803E676: cyc -= 2; r0 &= r1; NZ(r0);
L_803E678: cyc -= 2; CMP(r0, 0x0u);
L_803E67A: cyc -= 2; if (!fz) goto L_803E684;
L_803E67C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803E67E: cyc -= 2; r14 = 0x8003682u;
L_803E680: cyc -= 2; { u32 t = r14 + 3278; r14 = 0x803E683u; pc = t & ~1u; goto out; }
L_803E682: cyc -= 2; goto L_803E6C0;
L_803E684: cyc -= 2; r0 = rd8(r2 + 14);
L_803E686: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E688: cyc -= 2; w8(r2 + 14, r0);
L_803E68A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803E68C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803E68E: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_803E690: cyc -= 2; CMP(r0, 0x0u);
L_803E692: cyc -= 2; if (!fz) goto L_803E69E;
L_803E694: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803E696: cyc -= 2; w8(r2 + 14, r0);
L_803E698: cyc -= 2; r0 = rd8(r1 + 0);
L_803E69A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803E69C: cyc -= 2; w8(r1 + 0, r0);
L_803E69E: cyc -= 2; r0 = rd8(r1 + 0);
L_803E6A0: cyc -= 2; CMP(r0, 0x0u);
L_803E6A2: cyc -= 2; if (fz) goto L_803E6B0;
L_803E6A4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803E6A6: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803E6A8: cyc -= 2; r0 = rd8(r1 + 0);
L_803E6AA: cyc -= 2; ADDS(r0, r0, 0x5u);
L_803E6AC: cyc -= 2; w8(r1 + 0, r0);
L_803E6AE: cyc -= 2; goto L_803E6C0;
L_803E6B0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803E6B2: cyc -= 2; w8(r2 + 12, r0);
L_803E6B4: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803E6B6: cyc -= 2; w8(r2 + 14, r0);
L_803E6B8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803E6BA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803E6BC: cyc -= 2; r14 = 0x807F6C0u;
L_803E6BE: cyc -= 2; { u32 t = r14 + 3204; r14 = 0x803E6C1u; pc = t & ~1u; goto out; }
L_803E6C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E6C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2187(void)
{
    REGS();
    switch (pc) {
    case 0x803E6C4u: goto L_803E6C4;
    case 0x803E6C6u: goto L_803E6C6;
    case 0x803E6C8u: goto L_803E6C8;
    case 0x803E6CAu: goto L_803E6CA;
    case 0x803E6CCu: goto L_803E6CC;
    case 0x803E6CEu: goto L_803E6CE;
    case 0x803E6D0u: goto L_803E6D0;
    case 0x803E6D2u: goto L_803E6D2;
    case 0x803E6D4u: goto L_803E6D4;
    case 0x803E6D6u: goto L_803E6D6;
    case 0x803E6D8u: goto L_803E6D8;
    default: goto bad;
    }
L_803E6C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E6C6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803E6C8: cyc -= 2; r0 = rd8(r1 + 14);
L_803E6CA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E6CC: cyc -= 2; w8(r1 + 14, r0);
L_803E6CE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803E6D0: cyc -= 2; CMP(r0, 0x0u);
L_803E6D2: cyc -= 2; if (!fz) goto L_803E6D8;
L_803E6D4: cyc -= 2; r0 = 0x9u; NZ(r0);
L_803E6D6: cyc -= 2; w8(r1 + 12, r0);
L_803E6D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E6DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2188(void)
{
    REGS();
    switch (pc) {
    case 0x803E6DCu: goto L_803E6DC;
    case 0x803E6DEu: goto L_803E6DE;
    case 0x803E6E0u: goto L_803E6E0;
    case 0x803E6E2u: goto L_803E6E2;
    case 0x803E6E4u: goto L_803E6E4;
    case 0x803E6E6u: goto L_803E6E6;
    case 0x803E6E8u: goto L_803E6E8;
    case 0x803E6EAu: goto L_803E6EA;
    case 0x803E6ECu: goto L_803E6EC;
    case 0x803E6EEu: goto L_803E6EE;
    case 0x803E6F0u: goto L_803E6F0;
    case 0x803E6F2u: goto L_803E6F2;
    case 0x803E6F4u: goto L_803E6F4;
    case 0x803E6F6u: goto L_803E6F6;
    case 0x803E6F8u: goto L_803E6F8;
    case 0x803E6FAu: goto L_803E6FA;
    case 0x803E6FCu: goto L_803E6FC;
    case 0x803E6FEu: goto L_803E6FE;
    case 0x803E700u: goto L_803E700;
    case 0x803E702u: goto L_803E702;
    case 0x803E704u: goto L_803E704;
    case 0x803E706u: goto L_803E706;
    case 0x803E708u: goto L_803E708;
    case 0x803E70Au: goto L_803E70A;
    case 0x803E70Cu: goto L_803E70C;
    case 0x803E70Eu: goto L_803E70E;
    case 0x803E710u: goto L_803E710;
    case 0x803E712u: goto L_803E712;
    case 0x803E714u: goto L_803E714;
    case 0x803E716u: goto L_803E716;
    case 0x803E718u: goto L_803E718;
    case 0x803E71Au: goto L_803E71A;
    case 0x803E71Cu: goto L_803E71C;
    case 0x803E71Eu: goto L_803E71E;
    case 0x803E720u: goto L_803E720;
    case 0x803E722u: goto L_803E722;
    case 0x803E724u: goto L_803E724;
    default: goto bad;
    }
L_803E6DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E6DE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803E6E0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803E6E2: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803E6E4: cyc -= 2; r0 = rd8(r1 + 0);
L_803E6E6: cyc -= 2; SUBS(r0, r0, 0x2u);
L_803E6E8: cyc -= 2; w8(r1 + 0, r0);
L_803E6EA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803E6EC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803E6EE: cyc -= 2; CMP(r0, 0xAu);
L_803E6F0: cyc -= 2; if (fc && !fz) goto L_803E716;
L_803E6F2: cyc -= 2; r0 = 0xAu; NZ(r0);
L_803E6F4: cyc -= 2; w8(r2 + 12, r0);
L_803E6F6: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_803E6F8: cyc -= 2; w8(r2 + 14, r0);
L_803E6FA: cyc -= 2; r0 = rd8(r2 + 20);
L_803E6FC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_803E6FE: cyc -= 2; w8(r2 + 21, r0);
L_803E700: cyc -= 2; SUBS(r1, r1, 0x2u);
L_803E702: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803E704: cyc -= 2; w8(r1 + 0, r0);
L_803E706: cyc -= 2; ADDS(r1, r1, 0x3u);
L_803E708: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_803E70A: cyc -= 2; w8(r1 + 0, r0);
L_803E70C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803E70E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803E710: cyc -= 2; r14 = 0x803E714u;
L_803E712: cyc -= 2; { u32 t = r14 + 328; r14 = 0x803E715u; pc = t & ~1u; goto out; }
L_803E714: cyc -= 2; goto L_803E724;
L_803E716: cyc -= 2; CMP(r0, 0x12u);
L_803E718: cyc -= 2; if (fc && !fz) goto L_803E724;
L_803E71A: cyc -= 2; r2 = ldr32(r2 + 84);
L_803E71C: cyc -= 2; r1 = rd8(r2 + 16);
L_803E71E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803E720: cyc -= 2; r0 &= r1; NZ(r0);
L_803E722: cyc -= 2; w8(r2 + 16, r0);
L_803E724: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E726u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2189(void)
{
    REGS();
    switch (pc) {
    case 0x803E728u: goto L_803E728;
    case 0x803E72Au: goto L_803E72A;
    case 0x803E72Cu: goto L_803E72C;
    case 0x803E72Eu: goto L_803E72E;
    case 0x803E730u: goto L_803E730;
    case 0x803E732u: goto L_803E732;
    case 0x803E734u: goto L_803E734;
    case 0x803E736u: goto L_803E736;
    case 0x803E738u: goto L_803E738;
    case 0x803E73Au: goto L_803E73A;
    case 0x803E73Cu: goto L_803E73C;
    case 0x803E73Eu: goto L_803E73E;
    case 0x803E740u: goto L_803E740;
    case 0x803E742u: goto L_803E742;
    case 0x803E744u: goto L_803E744;
    case 0x803E746u: goto L_803E746;
    case 0x803E748u: goto L_803E748;
    case 0x803E74Au: goto L_803E74A;
    case 0x803E74Cu: goto L_803E74C;
    case 0x803E74Eu: goto L_803E74E;
    case 0x803E750u: goto L_803E750;
    case 0x803E752u: goto L_803E752;
    case 0x803E754u: goto L_803E754;
    case 0x803E756u: goto L_803E756;
    case 0x803E758u: goto L_803E758;
    case 0x803E75Au: goto L_803E75A;
    case 0x803E75Cu: goto L_803E75C;
    case 0x803E75Eu: goto L_803E75E;
    case 0x803E760u: goto L_803E760;
    case 0x803E762u: goto L_803E762;
    case 0x803E764u: goto L_803E764;
    case 0x803E766u: goto L_803E766;
    case 0x803E768u: goto L_803E768;
    case 0x803E76Au: goto L_803E76A;
    case 0x803E76Cu: goto L_803E76C;
    case 0x803E76Eu: goto L_803E76E;
    case 0x803E770u: goto L_803E770;
    case 0x803E772u: goto L_803E772;
    case 0x803E774u: goto L_803E774;
    case 0x803E776u: goto L_803E776;
    case 0x803E778u: goto L_803E778;
    default: goto bad;
    }
L_803E728: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E72A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E72C: cyc -= 2; r0 = rd8(r4 + 14);
L_803E72E: cyc -= 2; CMP(r0, 0x0u);
L_803E730: cyc -= 2; if (fz) goto L_803E750;
L_803E732: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E734: cyc -= 2; w8(r4 + 14, r0);
L_803E736: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803E738: cyc -= 2; CMP(r0, 0x0u);
L_803E73A: cyc -= 2; if (!fz) goto L_803E778;
L_803E73C: cyc -= 2; r0 = ldr32(r4 + 84);
L_803E73E: cyc -= 2; r1 = rd8(r0 + 16);
L_803E740: cyc -= 2; r2 = 0x80u; NZ(r2);
L_803E742: cyc -= 2; r1 |= r2; NZ(r1);
L_803E744: cyc -= 2; w8(r0 + 16, r1);
L_803E746: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E748: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803E74A: cyc -= 2; r14 = 0x803E74Eu;
L_803E74C: cyc -= 2; { u32 t = r14 + 270; r14 = 0x803E74Fu; pc = t & ~1u; goto out; }
L_803E74E: cyc -= 2; goto L_803E778;
L_803E750: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E752: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_803E754: cyc -= 2; r0 = rd8(r1 + 0);
L_803E756: cyc -= 2; SUBS(r0, r0, 0xAu);
L_803E758: cyc -= 2; w8(r1 + 0, r0);
L_803E75A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E75C: cyc -= 2; r14 = 0x803E760u;
L_803E75E: cyc -= 2; { u32 t = r14 + 340; r14 = 0x803E761u; pc = t & ~1u; goto out; }
L_803E760: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E762: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803E764: cyc -= 2; r0 = rd8(r1 + 0);
L_803E766: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803E768: cyc -= 2; w8(r1 + 0, r0);
L_803E76A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803E76C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803E76E: cyc -= 2; CMP(r0, 0x1Fu);
L_803E770: cyc -= 2; if (!fc || fz) goto L_803E778;
L_803E772: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E774: cyc -= 2; r14 = 0x803E778u;
L_803E776: cyc -= 2; { u32 t = r14 + 4; r14 = 0x803E779u; pc = t & ~1u; goto out; }
L_803E778: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E77Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2190(void)
{
    REGS();
    switch (pc) {
    case 0x803E77Cu: goto L_803E77C;
    case 0x803E77Eu: goto L_803E77E;
    case 0x803E780u: goto L_803E780;
    case 0x803E782u: goto L_803E782;
    case 0x803E784u: goto L_803E784;
    case 0x803E786u: goto L_803E786;
    case 0x803E788u: goto L_803E788;
    case 0x803E78Au: goto L_803E78A;
    case 0x803E78Cu: goto L_803E78C;
    case 0x803E78Eu: goto L_803E78E;
    case 0x803E790u: goto L_803E790;
    case 0x803E792u: goto L_803E792;
    case 0x803E794u: goto L_803E794;
    case 0x803E796u: goto L_803E796;
    case 0x803E798u: goto L_803E798;
    case 0x803E79Au: goto L_803E79A;
    case 0x803E79Cu: goto L_803E79C;
    case 0x803E79Eu: goto L_803E79E;
    case 0x803E7A0u: goto L_803E7A0;
    case 0x803E7A2u: goto L_803E7A2;
    case 0x803E7A4u: goto L_803E7A4;
    case 0x803E7A6u: goto L_803E7A6;
    case 0x803E7A8u: goto L_803E7A8;
    case 0x803E7AAu: goto L_803E7AA;
    case 0x803E7ACu: goto L_803E7AC;
    case 0x803E7AEu: goto L_803E7AE;
    case 0x803E7B0u: goto L_803E7B0;
    case 0x803E7B2u: goto L_803E7B2;
    case 0x803E7B4u: goto L_803E7B4;
    case 0x803E7B6u: goto L_803E7B6;
    case 0x803E7B8u: goto L_803E7B8;
    case 0x803E7BAu: goto L_803E7BA;
    case 0x803E7BCu: goto L_803E7BC;
    case 0x803E7BEu: goto L_803E7BE;
    case 0x803E7C0u: goto L_803E7C0;
    case 0x803E7C2u: goto L_803E7C2;
    case 0x803E7C4u: goto L_803E7C4;
    case 0x803E7C6u: goto L_803E7C6;
    case 0x803E7C8u: goto L_803E7C8;
    case 0x803E7CAu: goto L_803E7CA;
    case 0x803E7CCu: goto L_803E7CC;
    case 0x803E7CEu: goto L_803E7CE;
    case 0x803E7D0u: goto L_803E7D0;
    case 0x803E7D2u: goto L_803E7D2;
    default: goto bad;
    }
L_803E77C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E77E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E780: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803E782: cyc -= 2; r14 = 0x8049786u;
L_803E784: cyc -= 2; { u32 t = r14 + 1394; r14 = 0x803E787u; pc = t & ~1u; goto out; }
L_803E786: cyc -= 2; CMP(r0, 0x0u);
L_803E788: cyc -= 2; if (fz) goto L_803E7A8;
L_803E78A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E78C: cyc -= 2; r1 = 0x50u; NZ(r1);
L_803E78E: cyc -= 2; r14 = 0x803E792u;
L_803E790: cyc -= 2; { u32 t = r14 + 590; r14 = 0x803E793u; pc = t & ~1u; goto out; }
L_803E792: cyc -= 2; CMP(r0, 0x0u);
L_803E794: cyc -= 2; if (fz) goto L_803E7A8;
L_803E796: cyc -= 2; r0 = 0x20000B0u;
L_803E798: cyc -= 2; r1 = ldr32(r0 + 0);
L_803E79A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E79C: cyc -= 2; r14 = 0x80037A0u;
L_803E79E: cyc -= 2; { u32 t = r14 + 3772; r14 = 0x803E7A1u; pc = t & ~1u; goto out; }
L_803E7A0: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803E7A2: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803E7A4: cyc -= 2; r0 &= r1; NZ(r0);
L_803E7A6: cyc -= 2; w8(r4 + 21, r0);
L_803E7A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803E7AA: cyc -= 2; w8(r4 + 12, r0);
L_803E7AC: cyc -= 2; r14 = 0x80007B0u;
L_803E7AE: cyc -= 2; { u32 t = r14 + 1768; r14 = 0x803E7B1u; pc = t & ~1u; goto out; }
L_803E7B0: cyc -= 2; r2 = 0x80CFE54u;
L_803E7B2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803E7B4: cyc -= 2; r1 &= r0; NZ(r1);
L_803E7B6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803E7B8: cyc -= 2; ADDS(r1, r1, r2);
L_803E7BA: cyc -= 2; r1 = ldr16(r1 + 0);
L_803E7BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E7BE: cyc -= 2; ADDS(r0, r0, 0x78u);
L_803E7C0: cyc -= 2; w16(r0 + 0, r1);
L_803E7C2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E7C4: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803E7C6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803E7C8: cyc -= 2; w8(r1 + 0, r0);
L_803E7CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E7CC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803E7CE: cyc -= 2; r14 = 0x803E7D2u;
L_803E7D0: cyc -= 2; { u32 t = r14 + 138; r14 = 0x803E7D3u; pc = t & ~1u; goto out; }
L_803E7D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E7D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2191(void)
{
    REGS();
    switch (pc) {
    case 0x803E7DCu: goto L_803E7DC;
    case 0x803E7DEu: goto L_803E7DE;
    case 0x803E7E0u: goto L_803E7E0;
    case 0x803E7E2u: goto L_803E7E2;
    case 0x803E7E4u: goto L_803E7E4;
    case 0x803E7E6u: goto L_803E7E6;
    case 0x803E7E8u: goto L_803E7E8;
    case 0x803E7EAu: goto L_803E7EA;
    case 0x803E7ECu: goto L_803E7EC;
    case 0x803E7EEu: goto L_803E7EE;
    case 0x803E7F0u: goto L_803E7F0;
    case 0x803E7F2u: goto L_803E7F2;
    case 0x803E7F4u: goto L_803E7F4;
    case 0x803E7F6u: goto L_803E7F6;
    case 0x803E7F8u: goto L_803E7F8;
    case 0x803E7FAu: goto L_803E7FA;
    case 0x803E7FCu: goto L_803E7FC;
    case 0x803E7FEu: goto L_803E7FE;
    case 0x803E800u: goto L_803E800;
    case 0x803E802u: goto L_803E802;
    case 0x803E804u: goto L_803E804;
    case 0x803E806u: goto L_803E806;
    case 0x803E808u: goto L_803E808;
    case 0x803E80Au: goto L_803E80A;
    case 0x803E80Cu: goto L_803E80C;
    case 0x803E80Eu: goto L_803E80E;
    case 0x803E810u: goto L_803E810;
    case 0x803E812u: goto L_803E812;
    case 0x803E814u: goto L_803E814;
    case 0x803E816u: goto L_803E816;
    case 0x803E818u: goto L_803E818;
    case 0x803E81Au: goto L_803E81A;
    case 0x803E81Cu: goto L_803E81C;
    case 0x803E81Eu: goto L_803E81E;
    case 0x803E820u: goto L_803E820;
    case 0x803E822u: goto L_803E822;
    case 0x803E824u: goto L_803E824;
    case 0x803E826u: goto L_803E826;
    case 0x803E828u: goto L_803E828;
    case 0x803E82Au: goto L_803E82A;
    case 0x803E82Cu: goto L_803E82C;
    case 0x803E82Eu: goto L_803E82E;
    case 0x803E830u: goto L_803E830;
    case 0x803E832u: goto L_803E832;
    case 0x803E834u: goto L_803E834;
    default: goto bad;
    }
L_803E7DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803E7DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E7E0: cyc -= 2; r14 = 0x80007E4u;
L_803E7E2: cyc -= 2; { u32 t = r14 + 1716; r14 = 0x803E7E5u; pc = t & ~1u; goto out; }
L_803E7E4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803E7E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E7E8: cyc -= 2; r14 = 0x80497ECu;
L_803E7EA: cyc -= 2; { u32 t = r14 + 1232; r14 = 0x803E7EDu; pc = t & ~1u; goto out; }
L_803E7EC: cyc -= 2; CMP(r0, 0x0u);
L_803E7EE: cyc -= 2; if (!fz) goto L_803E804;
L_803E7F0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803E7F2: cyc -= 2; r0 &= r5; NZ(r0);
L_803E7F4: cyc -= 2; CMP(r0, 0x0u);
L_803E7F6: cyc -= 2; if (fz) goto L_803E804;
L_803E7F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E7FA: cyc -= 2; r14 = 0x80497FEu;
L_803E7FC: cyc -= 2; { u32 t = r14 + 1026; r14 = 0x803E7FFu; pc = t & ~1u; goto out; }
L_803E7FE: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803E800: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803E802: cyc -= 2; goto L_803E808;
L_803E804: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803E806: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803E808: cyc -= 2; r0 &= r1; NZ(r0);
L_803E80A: cyc -= 2; w8(r4 + 21, r0);
L_803E80C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803E80E: cyc -= 2; w8(r4 + 12, r0);
L_803E810: cyc -= 2; r2 = 0x80CFE5Cu;
L_803E812: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_803E814: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803E816: cyc -= 2; r0 &= r1; NZ(r0);
L_803E818: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803E81A: cyc -= 2; ADDS(r0, r0, r2);
L_803E81C: cyc -= 2; r1 = ldr16(r0 + 0);
L_803E81E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E820: cyc -= 2; ADDS(r0, r0, 0x78u);
L_803E822: cyc -= 2; w16(r0 + 0, r1);
L_803E824: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E826: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803E828: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803E82A: cyc -= 2; w8(r1 + 0, r0);
L_803E82C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E82E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803E830: cyc -= 2; r14 = 0x803E834u;
L_803E832: cyc -= 2; { u32 t = r14 + 40; r14 = 0x803E835u; pc = t & ~1u; goto out; }
L_803E834: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2192(void)
{
    REGS();
    switch (pc) {
    case 0x803E83Cu: goto L_803E83C;
    case 0x803E83Eu: goto L_803E83E;
    case 0x803E840u: goto L_803E840;
    case 0x803E842u: goto L_803E842;
    case 0x803E844u: goto L_803E844;
    case 0x803E846u: goto L_803E846;
    case 0x803E848u: goto L_803E848;
    case 0x803E84Au: goto L_803E84A;
    case 0x803E84Cu: goto L_803E84C;
    case 0x803E84Eu: goto L_803E84E;
    case 0x803E850u: goto L_803E850;
    case 0x803E852u: goto L_803E852;
    case 0x803E854u: goto L_803E854;
    case 0x803E856u: goto L_803E856;
    case 0x803E858u: goto L_803E858;
    case 0x803E85Au: goto L_803E85A;
    case 0x803E85Cu: goto L_803E85C;
    case 0x803E85Eu: goto L_803E85E;
    case 0x803E860u: goto L_803E860;
    case 0x803E862u: goto L_803E862;
    case 0x803E864u: goto L_803E864;
    case 0x803E866u: goto L_803E866;
    case 0x803E868u: goto L_803E868;
    case 0x803E86Au: goto L_803E86A;
    case 0x803E86Cu: goto L_803E86C;
    case 0x803E86Eu: goto L_803E86E;
    case 0x803E870u: goto L_803E870;
    case 0x803E872u: goto L_803E872;
    case 0x803E874u: goto L_803E874;
    case 0x803E876u: goto L_803E876;
    case 0x803E878u: goto L_803E878;
    case 0x803E87Au: goto L_803E87A;
    case 0x803E87Cu: goto L_803E87C;
    case 0x803E87Eu: goto L_803E87E;
    case 0x803E880u: goto L_803E880;
    case 0x803E882u: goto L_803E882;
    case 0x803E884u: goto L_803E884;
    case 0x803E886u: goto L_803E886;
    case 0x803E888u: goto L_803E888;
    case 0x803E88Au: goto L_803E88A;
    case 0x803E88Cu: goto L_803E88C;
    case 0x803E88Eu: goto L_803E88E;
    case 0x803E890u: goto L_803E890;
    case 0x803E892u: goto L_803E892;
    case 0x803E894u: goto L_803E894;
    case 0x803E896u: goto L_803E896;
    case 0x803E898u: goto L_803E898;
    case 0x803E89Au: goto L_803E89A;
    case 0x803E89Cu: goto L_803E89C;
    case 0x803E89Eu: goto L_803E89E;
    case 0x803E8A0u: goto L_803E8A0;
    case 0x803E8A2u: goto L_803E8A2;
    case 0x803E8A4u: goto L_803E8A4;
    case 0x803E8A6u: goto L_803E8A6;
    case 0x803E8A8u: goto L_803E8A8;
    case 0x803E8AAu: goto L_803E8AA;
    case 0x803E8ACu: goto L_803E8AC;
    case 0x803E8AEu: goto L_803E8AE;
    case 0x803E8B0u: goto L_803E8B0;
    case 0x803E8B2u: goto L_803E8B2;
    default: goto bad;
    }
L_803E83C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E83E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E840: cyc -= 2; r14 = 0x8000844u;
L_803E842: cyc -= 2; { u32 t = r14 + 1620; r14 = 0x803E845u; pc = t & ~1u; goto out; }
L_803E844: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803E846: cyc -= 2; r1 &= r0; NZ(r1);
L_803E848: cyc -= 2; CMP(r1, 0x0u);
L_803E84A: cyc -= 2; if (fz) goto L_803E854;
L_803E84C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E84E: cyc -= 2; r14 = 0x803D852u;
L_803E850: cyc -= 2; { u32 t = r14 + 3882; r14 = 0x803E853u; pc = t & ~1u; goto out; }
L_803E852: cyc -= 2; goto L_803E85A;
L_803E854: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E856: cyc -= 2; r14 = 0x803D85Au;
L_803E858: cyc -= 2; { u32 t = r14 + 3970; r14 = 0x803E85Bu; pc = t & ~1u; goto out; }
L_803E85A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E85C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803E85E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803E860: cyc -= 2; ADDS(r6, r1, 0x0u);
L_803E862: cyc -= 2; r2 = rd8(r3 + 21);
L_803E864: cyc -= 2; ADDS(r0, r2, 0x4u);
L_803E866: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803E868: cyc -= 2; r0 &= r1; NZ(r0);
L_803E86A: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r4 = (u32)((s32)v >> 3); NZ(r4); }
L_803E86C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803E86E: cyc -= 2; ADDS(r0, r0, 0x58u);
L_803E870: cyc -= 2; r1 = rd8(r0 + 0);
L_803E872: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803E874: cyc -= 2; r0 &= r1; NZ(r0);
L_803E876: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803E878: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803E87A: cyc -= 2; CMP(r0, r6);
L_803E87C: cyc -= 2; if (!fz) goto L_803E898;
L_803E87E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803E880: cyc -= 2; r0 &= r2; NZ(r0);
L_803E882: cyc -= 2; r5 = rd8(r3 + 20);
L_803E884: cyc -= 2; CMP(r0, 0x4u);
L_803E886: cyc -= 2; if (!fz) goto L_803E894;
L_803E888: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_803E88A: cyc -= 2; SUBS(r0, r5, r0);
L_803E88C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803E88E: cyc -= 2; r0 &= r1; NZ(r0);
L_803E890: cyc -= 2; CMP(r0, 0x1u);
L_803E892: cyc -= 2; if (fz || fn != fv) goto L_803E8B2;
L_803E894: cyc -= 2; CMP(r4, r5);
L_803E896: cyc -= 2; if (fz) goto L_803E8B2;
L_803E898: cyc -= 2; w8(r3 + 20, r4);
L_803E89A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803E89C: cyc -= 2; ADDS(r0, r0, 0x58u);
L_803E89E: cyc -= 2; r1 = rd8(r0 + 0);
L_803E8A0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803E8A2: cyc -= 2; r0 &= r1; NZ(r0);
L_803E8A4: cyc -= 2; ADDS(r0, r6, r0);
L_803E8A6: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803E8A8: cyc -= 2; ADDS(r4, r0, r1);
L_803E8AA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803E8AC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E8AE: cyc -= 2; r14 = 0x80038B2u;
L_803E8B0: cyc -= 2; { u32 t = r14 + 2706; r14 = 0x803E8B3u; pc = t & ~1u; goto out; }
L_803E8B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E8B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2193(void)
{
    REGS();
    switch (pc) {
    case 0x803E8B4u: goto L_803E8B4;
    case 0x803E8B6u: goto L_803E8B6;
    case 0x803E8B8u: goto L_803E8B8;
    case 0x803E8BAu: goto L_803E8BA;
    case 0x803E8BCu: goto L_803E8BC;
    case 0x803E8BEu: goto L_803E8BE;
    case 0x803E8C0u: goto L_803E8C0;
    case 0x803E8C2u: goto L_803E8C2;
    case 0x803E8C4u: goto L_803E8C4;
    case 0x803E8C6u: goto L_803E8C6;
    case 0x803E8C8u: goto L_803E8C8;
    case 0x803E8CAu: goto L_803E8CA;
    case 0x803E8CCu: goto L_803E8CC;
    case 0x803E8CEu: goto L_803E8CE;
    case 0x803E8D0u: goto L_803E8D0;
    case 0x803E8D2u: goto L_803E8D2;
    case 0x803E8D4u: goto L_803E8D4;
    case 0x803E8D6u: goto L_803E8D6;
    case 0x803E8D8u: goto L_803E8D8;
    case 0x803E8DAu: goto L_803E8DA;
    case 0x803E8DCu: goto L_803E8DC;
    case 0x803E8DEu: goto L_803E8DE;
    case 0x803E8E0u: goto L_803E8E0;
    case 0x803E8E2u: goto L_803E8E2;
    default: goto bad;
    }
L_803E8B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E8B6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803E8B8: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803E8BA: cyc -= 2; r0 = rd8(r0 + 0);
L_803E8BC: cyc -= 2; ADDS(r0, r0, 0x20u);
L_803E8BE: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_803E8C0: cyc -= 2; r0 &= r1; NZ(r0);
L_803E8C2: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r4 = (u32)((s32)v >> 6); NZ(r4); }
L_803E8C4: cyc -= 2; ADDS(r3, r2, 0x0u);
L_803E8C6: cyc -= 2; ADDS(r3, r3, 0x58u);
L_803E8C8: cyc -= 2; r1 = rd8(r3 + 0);
L_803E8CA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803E8CC: cyc -= 2; r0 &= r1; NZ(r0);
L_803E8CE: cyc -= 2; CMP(r0, r4);
L_803E8D0: cyc -= 2; if (fz) goto L_803E8E2;
L_803E8D2: cyc -= 2; r1 = rd8(r3 + 0);
L_803E8D4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803E8D6: cyc -= 2; SUBS(r0, 0u, r0);
L_803E8D8: cyc -= 2; r1 &= r0; NZ(r1);
L_803E8DA: cyc -= 2; ADDS(r1, r4, r1);
L_803E8DC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803E8DE: cyc -= 2; r14 = 0x80038E2u;
L_803E8E0: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x803E8E3u; pc = t & ~1u; goto out; }
L_803E8E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E8E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2194(void)
{
    REGS();
    switch (pc) {
    case 0x803E8E4u: goto L_803E8E4;
    case 0x803E8E6u: goto L_803E8E6;
    case 0x803E8E8u: goto L_803E8E8;
    case 0x803E8EAu: goto L_803E8EA;
    case 0x803E8ECu: goto L_803E8EC;
    case 0x803E8EEu: goto L_803E8EE;
    case 0x803E8F0u: goto L_803E8F0;
    case 0x803E8F2u: goto L_803E8F2;
    case 0x803E8F4u: goto L_803E8F4;
    case 0x803E8F6u: goto L_803E8F6;
    case 0x803E8F8u: goto L_803E8F8;
    case 0x803E8FAu: goto L_803E8FA;
    case 0x803E8FCu: goto L_803E8FC;
    case 0x803E8FEu: goto L_803E8FE;
    case 0x803E900u: goto L_803E900;
    case 0x803E902u: goto L_803E902;
    case 0x803E904u: goto L_803E904;
    case 0x803E906u: goto L_803E906;
    case 0x803E908u: goto L_803E908;
    case 0x803E90Au: goto L_803E90A;
    case 0x803E90Cu: goto L_803E90C;
    case 0x803E90Eu: goto L_803E90E;
    case 0x803E910u: goto L_803E910;
    case 0x803E912u: goto L_803E912;
    case 0x803E914u: goto L_803E914;
    case 0x803E916u: goto L_803E916;
    case 0x803E918u: goto L_803E918;
    case 0x803E91Au: goto L_803E91A;
    default: goto bad;
    }
L_803E8E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E8E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E8E8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803E8EA: cyc -= 2; r14 = 0x80498EEu;
L_803E8EC: cyc -= 2; { u32 t = r14 + 1034; r14 = 0x803E8EFu; pc = t & ~1u; goto out; }
L_803E8EE: cyc -= 2; CMP(r0, 0x0u);
L_803E8F0: cyc -= 2; if (fz) { pc = 0x803E968u; goto out; }
L_803E8F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E8F4: cyc -= 2; r1 = 0x38u; NZ(r1);
L_803E8F6: cyc -= 2; r14 = 0x803E8FAu;
L_803E8F8: cyc -= 2; { u32 t = r14 + 230; r14 = 0x803E8FBu; pc = t & ~1u; goto out; }
L_803E8FA: cyc -= 2; CMP(r0, 0x0u);
L_803E8FC: cyc -= 2; if (fz) { pc = 0x803E920u; goto out; }
L_803E8FE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803E900: cyc -= 2; w8(r4 + 12, r0);
L_803E902: cyc -= 2; r0 = 0x20000B0u;
L_803E904: cyc -= 2; r1 = ldr32(r0 + 0);
L_803E906: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E908: cyc -= 2; r14 = 0x800390Cu;
L_803E90A: cyc -= 2; { u32 t = r14 + 3408; r14 = 0x803E90Du; pc = t & ~1u; goto out; }
L_803E90C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803E90E: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803E910: cyc -= 2; r0 &= r1; NZ(r0);
L_803E912: cyc -= 2; w8(r4 + 21, r0);
L_803E914: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E916: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_803E918: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803E91A: cyc -= 2; { pc = 0x803E956u; goto out; }
    pc = 0x803E91Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2195(void)
{
    REGS();
    switch (pc) {
    case 0x803E920u: goto L_803E920;
    case 0x803E922u: goto L_803E922;
    case 0x803E924u: goto L_803E924;
    case 0x803E926u: goto L_803E926;
    case 0x803E928u: goto L_803E928;
    case 0x803E92Au: goto L_803E92A;
    case 0x803E92Cu: goto L_803E92C;
    case 0x803E92Eu: goto L_803E92E;
    case 0x803E930u: goto L_803E930;
    case 0x803E932u: goto L_803E932;
    case 0x803E934u: goto L_803E934;
    case 0x803E936u: goto L_803E936;
    case 0x803E938u: goto L_803E938;
    case 0x803E93Au: goto L_803E93A;
    case 0x803E93Cu: goto L_803E93C;
    case 0x803E93Eu: goto L_803E93E;
    case 0x803E940u: goto L_803E940;
    case 0x803E942u: goto L_803E942;
    case 0x803E944u: goto L_803E944;
    case 0x803E946u: goto L_803E946;
    case 0x803E948u: goto L_803E948;
    case 0x803E94Au: goto L_803E94A;
    case 0x803E94Cu: goto L_803E94C;
    case 0x803E94Eu: goto L_803E94E;
    case 0x803E950u: goto L_803E950;
    case 0x803E952u: goto L_803E952;
    case 0x803E954u: goto L_803E954;
    case 0x803E956u: goto L_803E956;
    case 0x803E958u: goto L_803E958;
    case 0x803E95Au: goto L_803E95A;
    case 0x803E95Cu: goto L_803E95C;
    case 0x803E95Eu: goto L_803E95E;
    case 0x803E960u: goto L_803E960;
    case 0x803E962u: goto L_803E962;
    default: goto bad;
    }
L_803E920: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E922: cyc -= 2; r1 = 0x4Eu; NZ(r1);
L_803E924: cyc -= 2; r14 = 0x803E928u;
L_803E926: cyc -= 2; { u32 t = r14 + 184; r14 = 0x803E929u; pc = t & ~1u; goto out; }
L_803E928: cyc -= 2; CMP(r0, 0x0u);
L_803E92A: cyc -= 2; if (fz) { pc = 0x803E968u; goto out; }
L_803E92C: cyc -= 2; r0 = 0x20000B0u;
L_803E92E: cyc -= 2; r1 = ldr32(r0 + 0);
L_803E930: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E932: cyc -= 2; r2 = 0x12u; NZ(r2);
L_803E934: cyc -= 2; r14 = 0x8049938u;
L_803E936: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x803E939u; pc = t & ~1u; goto out; }
L_803E938: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803E93A: cyc -= 2; CMP(r2, 0xFFu);
L_803E93C: cyc -= 2; if (fz) { pc = 0x803E968u; goto out; }
L_803E93E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E940: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803E942: cyc -= 2; r0 = rd8(r1 + 0);
L_803E944: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E946: cyc -= 2; w8(r1 + 0, r0);
L_803E948: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803E94A: cyc -= 2; CMP(r0, 0x0u);
L_803E94C: cyc -= 2; if (!fz) { pc = 0x803E970u; goto out; }
L_803E94E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803E950: cyc -= 2; w8(r4 + 12, r0);
L_803E952: cyc -= 2; w8(r4 + 21, r2);
L_803E954: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803E956: cyc -= 2; w8(r1 + 0, r0);
L_803E958: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E95A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803E95C: cyc -= 2; r14 = 0x803D960u;
L_803E95E: cyc -= 2; { u32 t = r14 + 3836; r14 = 0x803E961u; pc = t & ~1u; goto out; }
L_803E960: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803E962: cyc -= 2; { pc = 0x803E972u; goto out; }
    pc = 0x803E964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2196(void)
{
    REGS();
    switch (pc) {
    case 0x803E968u: goto L_803E968;
    case 0x803E96Au: goto L_803E96A;
    case 0x803E96Cu: goto L_803E96C;
    case 0x803E96Eu: goto L_803E96E;
    case 0x803E970u: goto L_803E970;
    case 0x803E972u: goto L_803E972;
    case 0x803E974u: goto L_803E974;
    case 0x803E976u: goto L_803E976;
    case 0x803E978u: goto L_803E978;
    case 0x803E97Au: goto L_803E97A;
    case 0x803E97Cu: goto L_803E97C;
    case 0x803E97Eu: goto L_803E97E;
    case 0x803E980u: goto L_803E980;
    case 0x803E982u: goto L_803E982;
    case 0x803E984u: goto L_803E984;
    case 0x803E986u: goto L_803E986;
    case 0x803E988u: goto L_803E988;
    case 0x803E98Au: goto L_803E98A;
    case 0x803E98Cu: goto L_803E98C;
    case 0x803E98Eu: goto L_803E98E;
    case 0x803E990u: goto L_803E990;
    case 0x803E992u: goto L_803E992;
    case 0x803E994u: goto L_803E994;
    case 0x803E996u: goto L_803E996;
    case 0x803E998u: goto L_803E998;
    case 0x803E99Au: goto L_803E99A;
    case 0x803E99Cu: goto L_803E99C;
    case 0x803E99Eu: goto L_803E99E;
    case 0x803E9A0u: goto L_803E9A0;
    case 0x803E9A2u: goto L_803E9A2;
    case 0x803E9A4u: goto L_803E9A4;
    case 0x803E9A6u: goto L_803E9A6;
    case 0x803E9A8u: goto L_803E9A8;
    case 0x803E9AAu: goto L_803E9AA;
    case 0x803E9ACu: goto L_803E9AC;
    case 0x803E9AEu: goto L_803E9AE;
    case 0x803E9B0u: goto L_803E9B0;
    case 0x803E9B2u: goto L_803E9B2;
    case 0x803E9B4u: goto L_803E9B4;
    case 0x803E9B6u: goto L_803E9B6;
    case 0x803E9B8u: goto L_803E9B8;
    case 0x803E9BAu: goto L_803E9BA;
    case 0x803E9BCu: goto L_803E9BC;
    case 0x803E9BEu: goto L_803E9BE;
    case 0x803E9C0u: goto L_803E9C0;
    default: goto bad;
    }
L_803E968: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E96A: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803E96C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803E96E: cyc -= 2; w8(r1 + 0, r0);
L_803E970: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803E972: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E974: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E976: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803E978: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803E97A: cyc -= 2; r14 = 0x804997Eu;
L_803E97C: cyc -= 2; { u32 t = r14 + 890; r14 = 0x803E97Fu; pc = t & ~1u; goto out; }
L_803E97E: cyc -= 2; CMP(r0, 0x0u);
L_803E980: cyc -= 2; if (fz) { pc = 0x803E9D4u; goto out; }
L_803E982: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E984: cyc -= 2; r1 = 0x4Eu; NZ(r1);
L_803E986: cyc -= 2; r14 = 0x803E98Au;
L_803E988: cyc -= 2; { u32 t = r14 + 86; r14 = 0x803E98Bu; pc = t & ~1u; goto out; }
L_803E98A: cyc -= 2; CMP(r0, 0x0u);
L_803E98C: cyc -= 2; if (fz) { pc = 0x803E9C8u; goto out; }
L_803E98E: cyc -= 2; r0 = 0x20000B0u;
L_803E990: cyc -= 2; r1 = ldr32(r0 + 0);
L_803E992: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E994: cyc -= 2; r2 = 0x12u; NZ(r2);
L_803E996: cyc -= 2; r14 = 0x804999Au;
L_803E998: cyc -= 2; { u32 t = r14 + 966; r14 = 0x803E99Bu; pc = t & ~1u; goto out; }
L_803E99A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803E99C: cyc -= 2; CMP(r2, 0xFFu);
L_803E99E: cyc -= 2; if (fz) { pc = 0x803E9C8u; goto out; }
L_803E9A0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E9A2: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803E9A4: cyc -= 2; r0 = rd8(r1 + 0);
L_803E9A6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803E9A8: cyc -= 2; w8(r1 + 0, r0);
L_803E9AA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803E9AC: cyc -= 2; CMP(r0, 0x0u);
L_803E9AE: cyc -= 2; if (!fz) goto L_803E9BE;
L_803E9B0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803E9B2: cyc -= 2; w8(r4 + 12, r0);
L_803E9B4: cyc -= 2; w8(r4 + 21, r2);
L_803E9B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E9B8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803E9BA: cyc -= 2; r14 = 0x803D9BEu;
L_803E9BC: cyc -= 2; { u32 t = r14 + 3742; r14 = 0x803E9BFu; pc = t & ~1u; goto out; }
L_803E9BE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803E9C0: cyc -= 2; { pc = 0x803E9DEu; goto out; }
    pc = 0x803E9C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2197(void)
{
    REGS();
    switch (pc) {
    case 0x803E9C8u: goto L_803E9C8;
    case 0x803E9CAu: goto L_803E9CA;
    case 0x803E9CCu: goto L_803E9CC;
    case 0x803E9CEu: goto L_803E9CE;
    case 0x803E9D0u: goto L_803E9D0;
    case 0x803E9D2u: goto L_803E9D2;
    case 0x803E9D4u: goto L_803E9D4;
    case 0x803E9D6u: goto L_803E9D6;
    case 0x803E9D8u: goto L_803E9D8;
    case 0x803E9DAu: goto L_803E9DA;
    case 0x803E9DCu: goto L_803E9DC;
    case 0x803E9DEu: goto L_803E9DE;
    case 0x803E9E0u: goto L_803E9E0;
    case 0x803E9E2u: goto L_803E9E2;
    case 0x803E9E4u: goto L_803E9E4;
    case 0x803E9E6u: goto L_803E9E6;
    case 0x803E9E8u: goto L_803E9E8;
    case 0x803E9EAu: goto L_803E9EA;
    case 0x803E9ECu: goto L_803E9EC;
    case 0x803E9EEu: goto L_803E9EE;
    case 0x803E9F0u: goto L_803E9F0;
    case 0x803E9F2u: goto L_803E9F2;
    case 0x803E9F4u: goto L_803E9F4;
    case 0x803E9F6u: goto L_803E9F6;
    default: goto bad;
    }
L_803E9C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803E9CA: cyc -= 2; r1 = 0x38u; NZ(r1);
L_803E9CC: cyc -= 2; r14 = 0x803E9D0u;
L_803E9CE: cyc -= 2; { u32 t = r14 + 16; r14 = 0x803E9D1u; pc = t & ~1u; goto out; }
L_803E9D0: cyc -= 2; CMP(r0, 0x0u);
L_803E9D2: cyc -= 2; if (!fz) { pc = 0x803E9BEu; goto out; }
L_803E9D4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803E9D6: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803E9D8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803E9DA: cyc -= 2; w8(r1 + 0, r0);
L_803E9DC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803E9DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E9E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803E9E2: cyc -= 2; ADDS(r3, r1, 0x0u);
L_803E9E4: cyc -= 2; r1 = 0x20000B0u;
L_803E9E6: cyc -= 2; r2 = ldr32(r1 + 0);
L_803E9E8: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_803E9EA: cyc -= 2; r1 = ldrsh(r2 + r4);
L_803E9EC: cyc -= 2; r4 = 0x32u; NZ(r4);
L_803E9EE: cyc -= 2; r2 = ldrsh(r2 + r4);
L_803E9F0: cyc -= 2; SUBS(r2, r2, 0x4u);
L_803E9F2: cyc -= 2; r14 = 0x806E9F6u;
L_803E9F4: cyc -= 2; { u32 t = r14 + 3330; r14 = 0x803E9F7u; pc = t & ~1u; goto out; }
L_803E9F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E9F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2198(void)
{
    REGS();
    switch (pc) {
    case 0x803E9FCu: goto L_803E9FC;
    case 0x803E9FEu: goto L_803E9FE;
    case 0x803EA00u: goto L_803EA00;
    case 0x803EA02u: goto L_803EA02;
    case 0x803EA04u: goto L_803EA04;
    default: goto bad;
    }
L_803E9FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803E9FE: cyc -= 2; r1 = 0x80CFFACu;
L_803EA00: cyc -= 2; r14 = 0x8000A04u;
L_803EA02: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x803EA05u; pc = t & ~1u; goto out; }
L_803EA04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EA06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2199(void)
{
    REGS();
    switch (pc) {
    case 0x803EA0Cu: goto L_803EA0C;
    case 0x803EA0Eu: goto L_803EA0E;
    case 0x803EA10u: goto L_803EA10;
    case 0x803EA12u: goto L_803EA12;
    case 0x803EA14u: goto L_803EA14;
    case 0x803EA16u: goto L_803EA16;
    case 0x803EA18u: goto L_803EA18;
    case 0x803EA1Au: goto L_803EA1A;
    case 0x803EA1Cu: goto L_803EA1C;
    default: goto bad;
    }
L_803EA0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803EA0E: cyc -= 2; r2 = 0x80CFFC4u;
L_803EA10: cyc -= 2; r1 = rd8(r0 + 12);
L_803EA12: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803EA14: cyc -= 2; ADDS(r1, r1, r2);
L_803EA16: cyc -= 2; r1 = ldr32(r1 + 0);
L_803EA18: cyc -= 2; r14 = 0x8000A1Cu;
L_803EA1A: cyc -= 2; { u32 t = r14 + 1312; r14 = 0x803EA1Du; pc = t & ~1u; goto out; }
L_803EA1C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EA1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2200(void)
{
    REGS();
    switch (pc) {
    case 0x803EA24u: goto L_803EA24;
    case 0x803EA26u: goto L_803EA26;
    case 0x803EA28u: goto L_803EA28;
    case 0x803EA2Au: goto L_803EA2A;
    case 0x803EA2Cu: goto L_803EA2C;
    default: goto bad;
    }
L_803EA24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803EA26: cyc -= 2; r1 = 0x80CFFACu;
L_803EA28: cyc -= 2; r14 = 0x8049A2Cu;
L_803EA2A: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x803EA2Du; pc = t & ~1u; goto out; }
L_803EA2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EA2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2201(void)
{
    REGS();
    switch (pc) {
    case 0x803EA34u: goto L_803EA34;
    case 0x803EA36u: goto L_803EA36;
    case 0x803EA38u: goto L_803EA38;
    case 0x803EA3Au: goto L_803EA3A;
    case 0x803EA3Cu: goto L_803EA3C;
    case 0x803EA3Eu: goto L_803EA3E;
    case 0x803EA40u: goto L_803EA40;
    case 0x803EA42u: goto L_803EA42;
    case 0x803EA44u: goto L_803EA44;
    case 0x803EA46u: goto L_803EA46;
    case 0x803EA48u: goto L_803EA48;
    case 0x803EA4Au: goto L_803EA4A;
    case 0x803EA4Cu: goto L_803EA4C;
    case 0x803EA4Eu: goto L_803EA4E;
    case 0x803EA50u: goto L_803EA50;
    default: goto bad;
    }
L_803EA34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803EA36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803EA38: cyc -= 2; r14 = 0x8000A3Cu;
L_803EA3A: cyc -= 2; { u32 t = r14 + 2352; r14 = 0x803EA3Du; pc = t & ~1u; goto out; }
L_803EA3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EA3E: cyc -= 2; r14 = 0x803DA42u;
L_803EA40: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x803EA43u; pc = t & ~1u; goto out; }
L_803EA42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803EA44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803EA46: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_803EA48: cyc -= 2; r2 = 0x57u; NZ(r2);
L_803EA4A: cyc -= 2; r14 = 0x8049A4Eu;
L_803EA4C: cyc -= 2; { u32 t = r14 + 2734; r14 = 0x803EA4Fu; pc = t & ~1u; goto out; }
L_803EA4E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803EA50: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803EA52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2202(void)
{
    REGS();
    switch (pc) {
    case 0x803EA54u: goto L_803EA54;
    case 0x803EA56u: goto L_803EA56;
    case 0x803EA58u: goto L_803EA58;
    case 0x803EA5Au: goto L_803EA5A;
    case 0x803EA5Cu: goto L_803EA5C;
    case 0x803EA5Eu: goto L_803EA5E;
    case 0x803EA60u: goto L_803EA60;
    case 0x803EA62u: goto L_803EA62;
    case 0x803EA64u: goto L_803EA64;
    case 0x803EA66u: goto L_803EA66;
    case 0x803EA68u: goto L_803EA68;
    case 0x803EA6Au: goto L_803EA6A;
    case 0x803EA6Cu: goto L_803EA6C;
    case 0x803EA6Eu: goto L_803EA6E;
    case 0x803EA70u: goto L_803EA70;
    case 0x803EA72u: goto L_803EA72;
    case 0x803EA74u: goto L_803EA74;
    case 0x803EA76u: goto L_803EA76;
    case 0x803EA78u: goto L_803EA78;
    case 0x803EA7Au: goto L_803EA7A;
    case 0x803EA7Cu: goto L_803EA7C;
    case 0x803EA7Eu: goto L_803EA7E;
    case 0x803EA80u: goto L_803EA80;
    case 0x803EA82u: goto L_803EA82;
    case 0x803EA84u: goto L_803EA84;
    case 0x803EA86u: goto L_803EA86;
    case 0x803EA88u: goto L_803EA88;
    case 0x803EA8Au: goto L_803EA8A;
    case 0x803EA8Cu: goto L_803EA8C;
    case 0x803EA8Eu: goto L_803EA8E;
    case 0x803EA90u: goto L_803EA90;
    case 0x803EA92u: goto L_803EA92;
    case 0x803EA94u: goto L_803EA94;
    case 0x803EA96u: goto L_803EA96;
    case 0x803EA98u: goto L_803EA98;
    case 0x803EA9Au: goto L_803EA9A;
    case 0x803EA9Cu: goto L_803EA9C;
    case 0x803EA9Eu: goto L_803EA9E;
    case 0x803EAA0u: goto L_803EAA0;
    case 0x803EAA2u: goto L_803EAA2;
    case 0x803EAA4u: goto L_803EAA4;
    case 0x803EAA6u: goto L_803EAA6;
    case 0x803EAA8u: goto L_803EAA8;
    case 0x803EAAAu: goto L_803EAAA;
    case 0x803EAACu: goto L_803EAAC;
    case 0x803EAAEu: goto L_803EAAE;
    case 0x803EAB0u: goto L_803EAB0;
    case 0x803EAB2u: goto L_803EAB2;
    case 0x803EAB4u: goto L_803EAB4;
    case 0x803EAB6u: goto L_803EAB6;
    case 0x803EAB8u: goto L_803EAB8;
    case 0x803EABAu: goto L_803EABA;
    case 0x803EABCu: goto L_803EABC;
    case 0x803EABEu: goto L_803EABE;
    case 0x803EAC0u: goto L_803EAC0;
    case 0x803EAC2u: goto L_803EAC2;
    default: goto bad;
    }
L_803EA54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803EA56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803EA58: cyc -= 2; r14 = 0x8049A5Cu;
L_803EA5A: cyc -= 2; { u32 t = r14 + 2528; r14 = 0x803EA5Du; pc = t & ~1u; goto out; }
L_803EA5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EA5E: cyc -= 2; r1 = 0x19u; NZ(r1);
L_803EA60: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803EA62: cyc -= 2; r14 = 0x8049A66u;
L_803EA64: cyc -= 2; { u32 t = r14 + 3138; r14 = 0x803EA67u; pc = t & ~1u; goto out; }
L_803EA66: cyc -= 2; CMP(r0, 0x0u);
L_803EA68: cyc -= 2; if (fz) goto L_803EAC2;
L_803EA6A: cyc -= 2; w32(r0 + 80, r4);
L_803EA6C: cyc -= 2; w32(r4 + 84, r0);
L_803EA6E: cyc -= 2; r1 = rd8(r4 + 16);
L_803EA70: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803EA72: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803EA74: cyc -= 2; r0 |= r1; NZ(r0);
L_803EA76: cyc -= 2; w8(r4 + 16, r0);
L_803EA78: cyc -= 2; r1 = rd8(r4 + 24);
L_803EA7A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803EA7C: cyc -= 2; SUBS(r0, 0u, r0);
L_803EA7E: cyc -= 2; r0 &= r1; NZ(r0);
L_803EA80: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803EA82: cyc -= 2; r0 |= r1; NZ(r0);
L_803EA84: cyc -= 2; w8(r4 + 24, r0);
L_803EA86: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803EA88: cyc -= 2; w8(r4 + 20, r0);
L_803EA8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EA8C: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_803EA8E: cyc -= 2; w8(r0 + 0, r2);
L_803EA90: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803EA92: cyc -= 2; w8(r0 + 0, r2);
L_803EA94: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EA96: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803EA98: cyc -= 2; r0 = 0x28u; NZ(r0);
L_803EA9A: cyc -= 2; w8(r1 + 0, r0);
L_803EA9C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_803EA9E: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_803EAA0: cyc -= 2; w8(r1 + 0, r0);
L_803EAA2: cyc -= 2; r1 = ldr16(r4 + 46);
L_803EAA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EAA6: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803EAA8: cyc -= 2; w16(r0 + 0, r1);
L_803EAAA: cyc -= 2; r0 = ldr16(r4 + 50);
L_803EAAC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EAAE: cyc -= 2; ADDS(r1, r1, 0x82u);
L_803EAB0: cyc -= 2; w16(r1 + 0, r0);
L_803EAB2: cyc -= 2; r1 = rd8(r4 + 20);
L_803EAB4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803EAB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EAB8: cyc -= 2; r14 = 0x8003ABCu;
L_803EABA: cyc -= 2; { u32 t = r14 + 2184; r14 = 0x803EABDu; pc = t & ~1u; goto out; }
L_803EABC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EABE: cyc -= 2; r14 = 0x803EAC2u;
L_803EAC0: cyc -= 2; { u32 t = r14 + 730; r14 = 0x803EAC3u; pc = t & ~1u; goto out; }
L_803EAC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EAC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2203(void)
{
    REGS();
    switch (pc) {
    case 0x803EAC4u: goto L_803EAC4;
    case 0x803EAC6u: goto L_803EAC6;
    case 0x803EAC8u: goto L_803EAC8;
    case 0x803EACAu: goto L_803EACA;
    case 0x803EACCu: goto L_803EACC;
    case 0x803EACEu: goto L_803EACE;
    case 0x803EAD0u: goto L_803EAD0;
    case 0x803EAD2u: goto L_803EAD2;
    case 0x803EAD4u: goto L_803EAD4;
    case 0x803EAD6u: goto L_803EAD6;
    case 0x803EAD8u: goto L_803EAD8;
    case 0x803EADAu: goto L_803EADA;
    case 0x803EADCu: goto L_803EADC;
    case 0x803EADEu: goto L_803EADE;
    case 0x803EAE0u: goto L_803EAE0;
    case 0x803EAE2u: goto L_803EAE2;
    case 0x803EAE4u: goto L_803EAE4;
    case 0x803EAE6u: goto L_803EAE6;
    case 0x803EAE8u: goto L_803EAE8;
    case 0x803EAEAu: goto L_803EAEA;
    case 0x803EAECu: goto L_803EAEC;
    case 0x803EAEEu: goto L_803EAEE;
    case 0x803EAF0u: goto L_803EAF0;
    case 0x803EAF2u: goto L_803EAF2;
    case 0x803EAF4u: goto L_803EAF4;
    case 0x803EAF6u: goto L_803EAF6;
    case 0x803EAF8u: goto L_803EAF8;
    case 0x803EAFAu: goto L_803EAFA;
    case 0x803EAFCu: goto L_803EAFC;
    case 0x803EAFEu: goto L_803EAFE;
    case 0x803EB00u: goto L_803EB00;
    case 0x803EB02u: goto L_803EB02;
    case 0x803EB04u: goto L_803EB04;
    case 0x803EB06u: goto L_803EB06;
    case 0x803EB08u: goto L_803EB08;
    case 0x803EB0Au: goto L_803EB0A;
    case 0x803EB0Cu: goto L_803EB0C;
    case 0x803EB0Eu: goto L_803EB0E;
    case 0x803EB10u: goto L_803EB10;
    case 0x803EB12u: goto L_803EB12;
    case 0x803EB14u: goto L_803EB14;
    case 0x803EB16u: goto L_803EB16;
    case 0x803EB18u: goto L_803EB18;
    case 0x803EB1Au: goto L_803EB1A;
    case 0x803EB1Cu: goto L_803EB1C;
    default: goto bad;
    }
L_803EAC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803EAC6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803EAC8: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803EACA: cyc -= 2; r1 = rd8(r0 + 0);
L_803EACC: cyc -= 2; SUBS(r1, r1, 0xAu);
L_803EACE: cyc -= 2; w8(r0 + 0, r1);
L_803EAD0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803EAD2: cyc -= 2; r14 = 0x8049AD6u;
L_803EAD4: cyc -= 2; { u32 t = r14 + 58; r14 = 0x803EAD7u; pc = t & ~1u; goto out; }
L_803EAD6: cyc -= 2; CMP(r0, 0x0u);
L_803EAD8: cyc -= 2; if (fz) goto L_803EAF4;
L_803EADA: cyc -= 2; r0 = 0x20000B0u;
L_803EADC: cyc -= 2; r1 = ldr32(r0 + 0);
L_803EADE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EAE0: cyc -= 2; r14 = 0x8003AE4u;
L_803EAE2: cyc -= 2; { u32 t = r14 + 2936; r14 = 0x803EAE5u; pc = t & ~1u; goto out; }
L_803EAE4: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803EAE6: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803EAE8: cyc -= 2; r0 &= r1; NZ(r0);
L_803EAEA: cyc -= 2; w8(r4 + 21, r0);
L_803EAEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EAEE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803EAF0: cyc -= 2; r14 = 0x803DAF4u;
L_803EAF2: cyc -= 2; { u32 t = r14 + 3432; r14 = 0x803EAF5u; pc = t & ~1u; goto out; }
L_803EAF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EAF6: cyc -= 2; r14 = 0x803DAFAu;
L_803EAF8: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x803EAFBu; pc = t & ~1u; goto out; }
L_803EAFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EAFC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803EAFE: cyc -= 2; r1 = ldr16(r0 + 0);
L_803EB00: cyc -= 2; ADDS(r0, r0, 0x2u);
L_803EB02: cyc -= 2; r2 = ldr16(r0 + 0);
L_803EB04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EB06: cyc -= 2; r3 = 0x2u; NZ(r3);
L_803EB08: cyc -= 2; r14 = 0x806EB0Cu;
L_803EB0A: cyc -= 2; { u32 t = r14 + 3052; r14 = 0x803EB0Du; pc = t & ~1u; goto out; }
L_803EB0C: cyc -= 2; CMP(r0, 0x0u);
L_803EB0E: cyc -= 2; if (!fz) { pc = 0x803EB24u; goto out; }
L_803EB10: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803EB12: cyc -= 2; w8(r4 + 12, r0);
L_803EB14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EB16: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803EB18: cyc -= 2; r14 = 0x803DB1Cu;
L_803EB1A: cyc -= 2; { u32 t = r14 + 3392; r14 = 0x803EB1Du; pc = t & ~1u; goto out; }
L_803EB1C: cyc -= 2; { pc = 0x803EB34u; goto out; }
    pc = 0x803EB1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2204(void)
{
    REGS();
    switch (pc) {
    case 0x803EB24u: goto L_803EB24;
    case 0x803EB26u: goto L_803EB26;
    case 0x803EB28u: goto L_803EB28;
    case 0x803EB2Au: goto L_803EB2A;
    case 0x803EB2Cu: goto L_803EB2C;
    case 0x803EB2Eu: goto L_803EB2E;
    case 0x803EB30u: goto L_803EB30;
    case 0x803EB32u: goto L_803EB32;
    case 0x803EB34u: goto L_803EB34;
    default: goto bad;
    }
L_803EB24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EB26: cyc -= 2; r14 = 0x803EB2Au;
L_803EB28: cyc -= 2; { u32 t = r14 + 774; r14 = 0x803EB2Bu; pc = t & ~1u; goto out; }
L_803EB2A: cyc -= 2; CMP(r0, 0x0u);
L_803EB2C: cyc -= 2; if (!fz) goto L_803EB34;
L_803EB2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EB30: cyc -= 2; r14 = 0x803EB34u;
L_803EB32: cyc -= 2; { u32 t = r14 + 640; r14 = 0x803EB35u; pc = t & ~1u; goto out; }
L_803EB34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EB36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2205(void)
{
    REGS();
    switch (pc) {
    case 0x803EB38u: goto L_803EB38;
    case 0x803EB3Au: goto L_803EB3A;
    case 0x803EB3Cu: goto L_803EB3C;
    case 0x803EB3Eu: goto L_803EB3E;
    case 0x803EB40u: goto L_803EB40;
    case 0x803EB42u: goto L_803EB42;
    case 0x803EB44u: goto L_803EB44;
    case 0x803EB46u: goto L_803EB46;
    case 0x803EB48u: goto L_803EB48;
    case 0x803EB4Au: goto L_803EB4A;
    case 0x803EB4Cu: goto L_803EB4C;
    case 0x803EB4Eu: goto L_803EB4E;
    case 0x803EB50u: goto L_803EB50;
    case 0x803EB52u: goto L_803EB52;
    case 0x803EB54u: goto L_803EB54;
    case 0x803EB56u: goto L_803EB56;
    case 0x803EB58u: goto L_803EB58;
    case 0x803EB5Au: goto L_803EB5A;
    case 0x803EB5Cu: goto L_803EB5C;
    case 0x803EB5Eu: goto L_803EB5E;
    case 0x803EB60u: goto L_803EB60;
    case 0x803EB62u: goto L_803EB62;
    case 0x803EB64u: goto L_803EB64;
    case 0x803EB66u: goto L_803EB66;
    case 0x803EB68u: goto L_803EB68;
    case 0x803EB6Au: goto L_803EB6A;
    case 0x803EB6Cu: goto L_803EB6C;
    case 0x803EB6Eu: goto L_803EB6E;
    case 0x803EB70u: goto L_803EB70;
    case 0x803EB72u: goto L_803EB72;
    case 0x803EB74u: goto L_803EB74;
    default: goto bad;
    }
L_803EB38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803EB3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803EB3C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EB3E: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_803EB40: cyc -= 2; r0 = rd8(r1 + 0);
L_803EB42: cyc -= 2; SUBS(r0, r0, 0x10u);
L_803EB44: cyc -= 2; w8(r1 + 0, r0);
L_803EB46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EB48: cyc -= 2; r14 = 0x803DB4Cu;
L_803EB4A: cyc -= 2; { u32 t = r14 + 3432; r14 = 0x803EB4Du; pc = t & ~1u; goto out; }
L_803EB4C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EB4E: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803EB50: cyc -= 2; r0 = rd8(r1 + 0);
L_803EB52: cyc -= 2; CMP(r0, 0x1Cu);
L_803EB54: cyc -= 2; if (!fc || fz) goto L_803EB5A;
L_803EB56: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803EB58: cyc -= 2; w8(r1 + 0, r0);
L_803EB5A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EB5C: cyc -= 2; ADDS(r1, r1, 0x78u);
L_803EB5E: cyc -= 2; r0 = ldr16(r1 + 0);
L_803EB60: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803EB62: cyc -= 2; w16(r1 + 0, r0);
L_803EB64: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803EB66: cyc -= 2; CMP(r0, 0x0u);
L_803EB68: cyc -= 2; if (!fz) goto L_803EB74;
L_803EB6A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803EB6C: cyc -= 2; w8(r4 + 12, r0);
L_803EB6E: cyc -= 2; ADDS(r1, r1, 0x3u);
L_803EB70: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803EB72: cyc -= 2; w8(r1 + 0, r0);
L_803EB74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EB76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2206(void)
{
    REGS();
    switch (pc) {
    case 0x803EB78u: goto L_803EB78;
    case 0x803EB7Au: goto L_803EB7A;
    case 0x803EB7Cu: goto L_803EB7C;
    case 0x803EB7Eu: goto L_803EB7E;
    case 0x803EB80u: goto L_803EB80;
    case 0x803EB82u: goto L_803EB82;
    case 0x803EB84u: goto L_803EB84;
    case 0x803EB86u: goto L_803EB86;
    case 0x803EB88u: goto L_803EB88;
    case 0x803EB8Au: goto L_803EB8A;
    case 0x803EB8Cu: goto L_803EB8C;
    case 0x803EB8Eu: goto L_803EB8E;
    case 0x803EB90u: goto L_803EB90;
    case 0x803EB92u: goto L_803EB92;
    case 0x803EB94u: goto L_803EB94;
    case 0x803EB96u: goto L_803EB96;
    case 0x803EB98u: goto L_803EB98;
    case 0x803EB9Au: goto L_803EB9A;
    case 0x803EB9Cu: goto L_803EB9C;
    case 0x803EB9Eu: goto L_803EB9E;
    case 0x803EBA0u: goto L_803EBA0;
    case 0x803EBA2u: goto L_803EBA2;
    case 0x803EBA4u: goto L_803EBA4;
    case 0x803EBA6u: goto L_803EBA6;
    case 0x803EBA8u: goto L_803EBA8;
    case 0x803EBAAu: goto L_803EBAA;
    case 0x803EBACu: goto L_803EBAC;
    case 0x803EBAEu: goto L_803EBAE;
    case 0x803EBB0u: goto L_803EBB0;
    case 0x803EBB2u: goto L_803EBB2;
    case 0x803EBB4u: goto L_803EBB4;
    case 0x803EBB6u: goto L_803EBB6;
    case 0x803EBB8u: goto L_803EBB8;
    case 0x803EBBAu: goto L_803EBBA;
    case 0x803EBBCu: goto L_803EBBC;
    case 0x803EBBEu: goto L_803EBBE;
    case 0x803EBC0u: goto L_803EBC0;
    case 0x803EBC2u: goto L_803EBC2;
    case 0x803EBC4u: goto L_803EBC4;
    case 0x803EBC6u: goto L_803EBC6;
    case 0x803EBC8u: goto L_803EBC8;
    case 0x803EBCAu: goto L_803EBCA;
    case 0x803EBCCu: goto L_803EBCC;
    case 0x803EBCEu: goto L_803EBCE;
    case 0x803EBD0u: goto L_803EBD0;
    case 0x803EBD2u: goto L_803EBD2;
    case 0x803EBD4u: goto L_803EBD4;
    case 0x803EBD6u: goto L_803EBD6;
    case 0x803EBD8u: goto L_803EBD8;
    case 0x803EBDAu: goto L_803EBDA;
    case 0x803EBDCu: goto L_803EBDC;
    case 0x803EBDEu: goto L_803EBDE;
    case 0x803EBE0u: goto L_803EBE0;
    case 0x803EBE2u: goto L_803EBE2;
    case 0x803EBE4u: goto L_803EBE4;
    case 0x803EBE6u: goto L_803EBE6;
    case 0x803EBE8u: goto L_803EBE8;
    case 0x803EBEAu: goto L_803EBEA;
    case 0x803EBECu: goto L_803EBEC;
    case 0x803EBEEu: goto L_803EBEE;
    case 0x803EBF0u: goto L_803EBF0;
    case 0x803EBF2u: goto L_803EBF2;
    case 0x803EBF4u: goto L_803EBF4;
    case 0x803EBF6u: goto L_803EBF6;
    case 0x803EBF8u: goto L_803EBF8;
    case 0x803EBFAu: goto L_803EBFA;
    case 0x803EBFCu: goto L_803EBFC;
    case 0x803EBFEu: goto L_803EBFE;
    case 0x803EC00u: goto L_803EC00;
    case 0x803EC02u: goto L_803EC02;
    case 0x803EC04u: goto L_803EC04;
    case 0x803EC06u: goto L_803EC06;
    case 0x803EC08u: goto L_803EC08;
    case 0x803EC0Au: goto L_803EC0A;
    case 0x803EC0Cu: goto L_803EC0C;
    case 0x803EC0Eu: goto L_803EC0E;
    case 0x803EC10u: goto L_803EC10;
    case 0x803EC12u: goto L_803EC12;
    default: goto bad;
    }
L_803EB78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803EB7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803EB7C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EB7E: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_803EB80: cyc -= 2; r0 = rd8(r1 + 0);
L_803EB82: cyc -= 2; SUBS(r0, r0, 0xAu);
L_803EB84: cyc -= 2; w8(r1 + 0, r0);
L_803EB86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EB88: cyc -= 2; r14 = 0x803DB8Cu;
L_803EB8A: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x803EB8Du; pc = t & ~1u; goto out; }
L_803EB8C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EB8E: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803EB90: cyc -= 2; r0 = rd8(r1 + 0);
L_803EB92: cyc -= 2; CMP(r0, 0x27u);
L_803EB94: cyc -= 2; if (fc && !fz) goto L_803EB9C;
L_803EB96: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803EB98: cyc -= 2; w8(r1 + 0, r0);
L_803EB9A: cyc -= 2; goto L_803EBA2;
L_803EB9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EB9E: cyc -= 2; r14 = 0x803EBA2u;
L_803EBA0: cyc -= 2; { u32 t = r14 + 506; r14 = 0x803EBA3u; pc = t & ~1u; goto out; }
L_803EBA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803EBA4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803EBA6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803EBA8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EBAA: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_803EBAC: cyc -= 2; r0 = rd8(r1 + 0);
L_803EBAE: cyc -= 2; SUBS(r0, r0, 0xAu);
L_803EBB0: cyc -= 2; w8(r1 + 0, r0);
L_803EBB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EBB4: cyc -= 2; r14 = 0x803DBB8u;
L_803EBB6: cyc -= 2; { u32 t = r14 + 3324; r14 = 0x803EBB9u; pc = t & ~1u; goto out; }
L_803EBB8: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803EBBA: cyc -= 2; ADDS(r5, r5, 0x80u);
L_803EBBC: cyc -= 2; r1 = ldr16(r5 + 0);
L_803EBBE: cyc -= 2; ADDS(r6, r4, 0x0u);
L_803EBC0: cyc -= 2; ADDS(r6, r6, 0x82u);
L_803EBC2: cyc -= 2; r2 = ldr16(r6 + 0);
L_803EBC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EBC6: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803EBC8: cyc -= 2; r14 = 0x806EBCCu;
L_803EBCA: cyc -= 2; { u32 t = r14 + 2860; r14 = 0x803EBCDu; pc = t & ~1u; goto out; }
L_803EBCC: cyc -= 2; CMP(r0, 0x0u);
L_803EBCE: cyc -= 2; if (fz) goto L_803EBE8;
L_803EBD0: cyc -= 2; r0 = ldr16(r5 + 0);
L_803EBD2: cyc -= 2; w16(r4 + 46, r0);
L_803EBD4: cyc -= 2; r0 = ldr16(r6 + 0);
L_803EBD6: cyc -= 2; w16(r4 + 50, r0);
L_803EBD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EBDA: cyc -= 2; r14 = 0x803EBDEu;
L_803EBDC: cyc -= 2; { u32 t = r14 + 446; r14 = 0x803EBDFu; pc = t & ~1u; goto out; }
L_803EBDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EBE0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803EBE2: cyc -= 2; r14 = 0x803DBE6u;
L_803EBE4: cyc -= 2; { u32 t = r14 + 3190; r14 = 0x803EBE7u; pc = t & ~1u; goto out; }
L_803EBE6: cyc -= 2; goto L_803EC12;
L_803EBE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EBEA: cyc -= 2; ADDS(r0, r0, 0x42u);
L_803EBEC: cyc -= 2; r0 = rd8(r0 + 0);
L_803EBEE: cyc -= 2; CMP(r0, 0x0u);
L_803EBF0: cyc -= 2; if (!fz) goto L_803EC12;
L_803EBF2: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_803EBF4: cyc -= 2; r0 = ldrsh(r4 + r1);
L_803EBF6: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803EBF8: cyc -= 2; r1 = ldrsh(r4 + r2);
L_803EBFA: cyc -= 2; r2 = ldr16(r5 + 0);
L_803EBFC: cyc -= 2; r3 = ldr16(r6 + 0);
L_803EBFE: cyc -= 2; r14 = 0x8003C02u;
L_803EC00: cyc -= 2; { u32 t = r14 + 2666; r14 = 0x803EC03u; pc = t & ~1u; goto out; }
L_803EC02: cyc -= 2; w8(r4 + 21, r0);
L_803EC04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EC06: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803EC08: cyc -= 2; r14 = 0x803DC0Cu;
L_803EC0A: cyc -= 2; { u32 t = r14 + 3152; r14 = 0x803EC0Du; pc = t & ~1u; goto out; }
L_803EC0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EC0E: cyc -= 2; r14 = 0x80ADC12u;
L_803EC10: cyc -= 2; { u32 t = r14 + 2262; r14 = 0x803EC13u; pc = t & ~1u; goto out; }
L_803EC12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EC14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2207(void)
{
    REGS();
    switch (pc) {
    case 0x803EC14u: goto L_803EC14;
    case 0x803EC16u: goto L_803EC16;
    case 0x803EC18u: goto L_803EC18;
    case 0x803EC1Au: goto L_803EC1A;
    case 0x803EC1Cu: goto L_803EC1C;
    case 0x803EC1Eu: goto L_803EC1E;
    case 0x803EC20u: goto L_803EC20;
    case 0x803EC22u: goto L_803EC22;
    case 0x803EC24u: goto L_803EC24;
    case 0x803EC26u: goto L_803EC26;
    case 0x803EC28u: goto L_803EC28;
    case 0x803EC2Au: goto L_803EC2A;
    case 0x803EC2Cu: goto L_803EC2C;
    case 0x803EC2Eu: goto L_803EC2E;
    case 0x803EC30u: goto L_803EC30;
    case 0x803EC32u: goto L_803EC32;
    case 0x803EC34u: goto L_803EC34;
    case 0x803EC36u: goto L_803EC36;
    case 0x803EC38u: goto L_803EC38;
    case 0x803EC3Au: goto L_803EC3A;
    case 0x803EC3Cu: goto L_803EC3C;
    case 0x803EC3Eu: goto L_803EC3E;
    case 0x803EC40u: goto L_803EC40;
    case 0x803EC42u: goto L_803EC42;
    case 0x803EC44u: goto L_803EC44;
    case 0x803EC46u: goto L_803EC46;
    case 0x803EC48u: goto L_803EC48;
    case 0x803EC4Au: goto L_803EC4A;
    case 0x803EC4Cu: goto L_803EC4C;
    default: goto bad;
    }
L_803EC14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803EC16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803EC18: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803EC1A: cyc -= 2; r1 = rd8(r0 + 0);
L_803EC1C: cyc -= 2; SUBS(r1, r1, 0xCu);
L_803EC1E: cyc -= 2; w8(r0 + 0, r1);
L_803EC20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EC22: cyc -= 2; r14 = 0x803DC26u;
L_803EC24: cyc -= 2; { u32 t = r14 + 3214; r14 = 0x803EC27u; pc = t & ~1u; goto out; }
L_803EC26: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EC28: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803EC2A: cyc -= 2; r0 = rd8(r1 + 0);
L_803EC2C: cyc -= 2; SUBS(r0, r0, 0x4u);
L_803EC2E: cyc -= 2; w8(r1 + 0, r0);
L_803EC30: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803EC32: cyc -= 2; CMP(r0, 0x0u);
L_803EC34: cyc -= 2; if (!fz && fn == fv) goto L_803EC4C;
L_803EC36: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803EC38: cyc -= 2; w8(r1 + 0, r0);
L_803EC3A: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803EC3C: cyc -= 2; w8(r4 + 12, r0);
L_803EC3E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_803EC40: cyc -= 2; w8(r4 + 14, r0);
L_803EC42: cyc -= 2; r1 = rd8(r4 + 20);
L_803EC44: cyc -= 2; ADDS(r1, r1, 0x20u);
L_803EC46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EC48: cyc -= 2; r14 = 0x8003C4Cu;
L_803EC4A: cyc -= 2; { u32 t = r14 + 1784; r14 = 0x803EC4Du; pc = t & ~1u; goto out; }
L_803EC4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EC4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2208(void)
{
    REGS();
    switch (pc) {
    case 0x803EC50u: goto L_803EC50;
    case 0x803EC52u: goto L_803EC52;
    case 0x803EC54u: goto L_803EC54;
    case 0x803EC56u: goto L_803EC56;
    case 0x803EC58u: goto L_803EC58;
    case 0x803EC5Au: goto L_803EC5A;
    case 0x803EC5Cu: goto L_803EC5C;
    case 0x803EC5Eu: goto L_803EC5E;
    case 0x803EC60u: goto L_803EC60;
    case 0x803EC62u: goto L_803EC62;
    case 0x803EC64u: goto L_803EC64;
    case 0x803EC66u: goto L_803EC66;
    case 0x803EC68u: goto L_803EC68;
    case 0x803EC6Au: goto L_803EC6A;
    case 0x803EC6Cu: goto L_803EC6C;
    case 0x803EC6Eu: goto L_803EC6E;
    case 0x803EC70u: goto L_803EC70;
    case 0x803EC72u: goto L_803EC72;
    case 0x803EC74u: goto L_803EC74;
    case 0x803EC76u: goto L_803EC76;
    case 0x803EC78u: goto L_803EC78;
    case 0x803EC7Au: goto L_803EC7A;
    case 0x803EC7Cu: goto L_803EC7C;
    case 0x803EC7Eu: goto L_803EC7E;
    case 0x803EC80u: goto L_803EC80;
    case 0x803EC82u: goto L_803EC82;
    case 0x803EC84u: goto L_803EC84;
    default: goto bad;
    }
L_803EC50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803EC52: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803EC54: cyc -= 2; r0 = rd8(r2 + 14);
L_803EC56: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803EC58: cyc -= 2; w8(r2 + 14, r0);
L_803EC5A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803EC5C: cyc -= 2; CMP(r0, 0x0u);
L_803EC5E: cyc -= 2; if (!fz) goto L_803EC84;
L_803EC60: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803EC62: cyc -= 2; w8(r2 + 12, r0);
L_803EC64: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803EC66: cyc -= 2; w8(r2 + 14, r0);
L_803EC68: cyc -= 2; r1 = 0x80CFFF0u;
L_803EC6A: cyc -= 2; r0 = rd8(r2 + 20);
L_803EC6C: cyc -= 2; ADDS(r0, r0, r1);
L_803EC6E: cyc -= 2; r1 = rd8(r0 + 0);
L_803EC70: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803EC72: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803EC74: cyc -= 2; w8(r0 + 0, r1);
L_803EC76: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803EC78: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_803EC7A: cyc -= 2; r0 = 0xF6u; NZ(r0);
L_803EC7C: cyc -= 2; w8(r1 + 0, r0);
L_803EC7E: cyc -= 2; ADDS(r0, r0, 0x65u);
L_803EC80: cyc -= 2; r14 = 0x8003C84u;
L_803EC82: cyc -= 2; { u32 t = r14 + 2204; r14 = 0x803EC85u; pc = t & ~1u; goto out; }
L_803EC84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EC86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2209(void)
{
    REGS();
    switch (pc) {
    case 0x803EC8Cu: goto L_803EC8C;
    case 0x803EC8Eu: goto L_803EC8E;
    case 0x803EC90u: goto L_803EC90;
    case 0x803EC92u: goto L_803EC92;
    case 0x803EC94u: goto L_803EC94;
    case 0x803EC96u: goto L_803EC96;
    case 0x803EC98u: goto L_803EC98;
    case 0x803EC9Au: goto L_803EC9A;
    case 0x803EC9Cu: goto L_803EC9C;
    case 0x803EC9Eu: goto L_803EC9E;
    case 0x803ECA0u: goto L_803ECA0;
    case 0x803ECA2u: goto L_803ECA2;
    case 0x803ECA4u: goto L_803ECA4;
    case 0x803ECA6u: goto L_803ECA6;
    case 0x803ECA8u: goto L_803ECA8;
    case 0x803ECAAu: goto L_803ECAA;
    case 0x803ECACu: goto L_803ECAC;
    case 0x803ECAEu: goto L_803ECAE;
    case 0x803ECB0u: goto L_803ECB0;
    case 0x803ECB2u: goto L_803ECB2;
    case 0x803ECB4u: goto L_803ECB4;
    case 0x803ECB6u: goto L_803ECB6;
    case 0x803ECB8u: goto L_803ECB8;
    case 0x803ECBAu: goto L_803ECBA;
    case 0x803ECBCu: goto L_803ECBC;
    case 0x803ECBEu: goto L_803ECBE;
    case 0x803ECC0u: goto L_803ECC0;
    case 0x803ECC2u: goto L_803ECC2;
    case 0x803ECC4u: goto L_803ECC4;
    case 0x803ECC6u: goto L_803ECC6;
    case 0x803ECC8u: goto L_803ECC8;
    case 0x803ECCAu: goto L_803ECCA;
    case 0x803ECCCu: goto L_803ECCC;
    case 0x803ECCEu: goto L_803ECCE;
    case 0x803ECD0u: goto L_803ECD0;
    case 0x803ECD2u: goto L_803ECD2;
    case 0x803ECD4u: goto L_803ECD4;
    case 0x803ECD6u: goto L_803ECD6;
    case 0x803ECD8u: goto L_803ECD8;
    case 0x803ECDAu: goto L_803ECDA;
    case 0x803ECDCu: goto L_803ECDC;
    case 0x803ECDEu: goto L_803ECDE;
    case 0x803ECE0u: goto L_803ECE0;
    default: goto bad;
    }
L_803EC8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803EC8E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803EC90: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803EC92: cyc -= 2; r1 = rd8(r0 + 0);
L_803EC94: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803EC96: cyc -= 2; r0 &= r1; NZ(r0);
L_803EC98: cyc -= 2; CMP(r0, 0x0u);
L_803EC9A: cyc -= 2; if (!fz) goto L_803ECA4;
L_803EC9C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803EC9E: cyc -= 2; r14 = 0x8003CA2u;
L_803ECA0: cyc -= 2; { u32 t = r14 + 1710; r14 = 0x803ECA3u; pc = t & ~1u; goto out; }
L_803ECA2: cyc -= 2; goto L_803ECE0;
L_803ECA4: cyc -= 2; r0 = rd8(r2 + 14);
L_803ECA6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803ECA8: cyc -= 2; w8(r2 + 14, r0);
L_803ECAA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803ECAC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803ECAE: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_803ECB0: cyc -= 2; CMP(r0, 0x0u);
L_803ECB2: cyc -= 2; if (!fz) goto L_803ECBE;
L_803ECB4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803ECB6: cyc -= 2; w8(r2 + 14, r0);
L_803ECB8: cyc -= 2; r0 = rd8(r1 + 0);
L_803ECBA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803ECBC: cyc -= 2; w8(r1 + 0, r0);
L_803ECBE: cyc -= 2; r0 = rd8(r1 + 0);
L_803ECC0: cyc -= 2; CMP(r0, 0x0u);
L_803ECC2: cyc -= 2; if (fz) goto L_803ECD0;
L_803ECC4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803ECC6: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803ECC8: cyc -= 2; r0 = rd8(r1 + 0);
L_803ECCA: cyc -= 2; ADDS(r0, r0, 0x5u);
L_803ECCC: cyc -= 2; w8(r1 + 0, r0);
L_803ECCE: cyc -= 2; goto L_803ECE0;
L_803ECD0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803ECD2: cyc -= 2; w8(r2 + 12, r0);
L_803ECD4: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803ECD6: cyc -= 2; w8(r2 + 14, r0);
L_803ECD8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803ECDA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803ECDC: cyc -= 2; r14 = 0x807FCE0u;
L_803ECDE: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x803ECE1u; pc = t & ~1u; goto out; }
L_803ECE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803ECE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2210(void)
{
    REGS();
    switch (pc) {
    case 0x803ECE4u: goto L_803ECE4;
    case 0x803ECE6u: goto L_803ECE6;
    case 0x803ECE8u: goto L_803ECE8;
    case 0x803ECEAu: goto L_803ECEA;
    case 0x803ECECu: goto L_803ECEC;
    case 0x803ECEEu: goto L_803ECEE;
    case 0x803ECF0u: goto L_803ECF0;
    case 0x803ECF2u: goto L_803ECF2;
    case 0x803ECF4u: goto L_803ECF4;
    case 0x803ECF6u: goto L_803ECF6;
    case 0x803ECF8u: goto L_803ECF8;
    default: goto bad;
    }
L_803ECE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803ECE6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803ECE8: cyc -= 2; r0 = rd8(r1 + 14);
L_803ECEA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803ECEC: cyc -= 2; w8(r1 + 14, r0);
L_803ECEE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803ECF0: cyc -= 2; CMP(r0, 0x0u);
L_803ECF2: cyc -= 2; if (!fz) goto L_803ECF8;
L_803ECF4: cyc -= 2; r0 = 0x9u; NZ(r0);
L_803ECF6: cyc -= 2; w8(r1 + 12, r0);
L_803ECF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803ECFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2211(void)
{
    REGS();
    switch (pc) {
    case 0x803ECFCu: goto L_803ECFC;
    case 0x803ECFEu: goto L_803ECFE;
    case 0x803ED00u: goto L_803ED00;
    case 0x803ED02u: goto L_803ED02;
    case 0x803ED04u: goto L_803ED04;
    case 0x803ED06u: goto L_803ED06;
    case 0x803ED08u: goto L_803ED08;
    case 0x803ED0Au: goto L_803ED0A;
    case 0x803ED0Cu: goto L_803ED0C;
    case 0x803ED0Eu: goto L_803ED0E;
    case 0x803ED10u: goto L_803ED10;
    case 0x803ED12u: goto L_803ED12;
    case 0x803ED14u: goto L_803ED14;
    case 0x803ED16u: goto L_803ED16;
    case 0x803ED18u: goto L_803ED18;
    case 0x803ED1Au: goto L_803ED1A;
    case 0x803ED1Cu: goto L_803ED1C;
    case 0x803ED1Eu: goto L_803ED1E;
    case 0x803ED20u: goto L_803ED20;
    case 0x803ED22u: goto L_803ED22;
    case 0x803ED24u: goto L_803ED24;
    case 0x803ED26u: goto L_803ED26;
    case 0x803ED28u: goto L_803ED28;
    case 0x803ED2Au: goto L_803ED2A;
    case 0x803ED2Cu: goto L_803ED2C;
    case 0x803ED2Eu: goto L_803ED2E;
    case 0x803ED30u: goto L_803ED30;
    case 0x803ED32u: goto L_803ED32;
    case 0x803ED34u: goto L_803ED34;
    case 0x803ED36u: goto L_803ED36;
    case 0x803ED38u: goto L_803ED38;
    case 0x803ED3Au: goto L_803ED3A;
    case 0x803ED3Cu: goto L_803ED3C;
    case 0x803ED3Eu: goto L_803ED3E;
    case 0x803ED40u: goto L_803ED40;
    case 0x803ED42u: goto L_803ED42;
    case 0x803ED44u: goto L_803ED44;
    default: goto bad;
    }
L_803ECFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803ECFE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803ED00: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803ED02: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803ED04: cyc -= 2; r0 = rd8(r1 + 0);
L_803ED06: cyc -= 2; SUBS(r0, r0, 0x2u);
L_803ED08: cyc -= 2; w8(r1 + 0, r0);
L_803ED0A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803ED0C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803ED0E: cyc -= 2; CMP(r0, 0xAu);
L_803ED10: cyc -= 2; if (fc && !fz) goto L_803ED36;
L_803ED12: cyc -= 2; r0 = 0xAu; NZ(r0);
L_803ED14: cyc -= 2; w8(r2 + 12, r0);
L_803ED16: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_803ED18: cyc -= 2; w8(r2 + 14, r0);
L_803ED1A: cyc -= 2; r0 = rd8(r2 + 20);
L_803ED1C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_803ED1E: cyc -= 2; w8(r2 + 21, r0);
L_803ED20: cyc -= 2; SUBS(r1, r1, 0x2u);
L_803ED22: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803ED24: cyc -= 2; w8(r1 + 0, r0);
L_803ED26: cyc -= 2; ADDS(r1, r1, 0x3u);
L_803ED28: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_803ED2A: cyc -= 2; w8(r1 + 0, r0);
L_803ED2C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803ED2E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803ED30: cyc -= 2; r14 = 0x803DD34u;
L_803ED32: cyc -= 2; { u32 t = r14 + 2856; r14 = 0x803ED35u; pc = t & ~1u; goto out; }
L_803ED34: cyc -= 2; goto L_803ED44;
L_803ED36: cyc -= 2; CMP(r0, 0x12u);
L_803ED38: cyc -= 2; if (fc && !fz) goto L_803ED44;
L_803ED3A: cyc -= 2; r2 = ldr32(r2 + 84);
L_803ED3C: cyc -= 2; r1 = rd8(r2 + 16);
L_803ED3E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803ED40: cyc -= 2; r0 &= r1; NZ(r0);
L_803ED42: cyc -= 2; w8(r2 + 16, r0);
L_803ED44: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803ED46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2212(void)
{
    REGS();
    switch (pc) {
    case 0x803ED48u: goto L_803ED48;
    case 0x803ED4Au: goto L_803ED4A;
    case 0x803ED4Cu: goto L_803ED4C;
    case 0x803ED4Eu: goto L_803ED4E;
    case 0x803ED50u: goto L_803ED50;
    case 0x803ED52u: goto L_803ED52;
    case 0x803ED54u: goto L_803ED54;
    case 0x803ED56u: goto L_803ED56;
    case 0x803ED58u: goto L_803ED58;
    case 0x803ED5Au: goto L_803ED5A;
    case 0x803ED5Cu: goto L_803ED5C;
    case 0x803ED5Eu: goto L_803ED5E;
    case 0x803ED60u: goto L_803ED60;
    case 0x803ED62u: goto L_803ED62;
    case 0x803ED64u: goto L_803ED64;
    case 0x803ED66u: goto L_803ED66;
    case 0x803ED68u: goto L_803ED68;
    case 0x803ED6Au: goto L_803ED6A;
    case 0x803ED6Cu: goto L_803ED6C;
    case 0x803ED6Eu: goto L_803ED6E;
    case 0x803ED70u: goto L_803ED70;
    case 0x803ED72u: goto L_803ED72;
    case 0x803ED74u: goto L_803ED74;
    case 0x803ED76u: goto L_803ED76;
    case 0x803ED78u: goto L_803ED78;
    case 0x803ED7Au: goto L_803ED7A;
    case 0x803ED7Cu: goto L_803ED7C;
    case 0x803ED7Eu: goto L_803ED7E;
    case 0x803ED80u: goto L_803ED80;
    case 0x803ED82u: goto L_803ED82;
    case 0x803ED84u: goto L_803ED84;
    case 0x803ED86u: goto L_803ED86;
    case 0x803ED88u: goto L_803ED88;
    case 0x803ED8Au: goto L_803ED8A;
    case 0x803ED8Cu: goto L_803ED8C;
    case 0x803ED8Eu: goto L_803ED8E;
    case 0x803ED90u: goto L_803ED90;
    case 0x803ED92u: goto L_803ED92;
    case 0x803ED94u: goto L_803ED94;
    case 0x803ED96u: goto L_803ED96;
    case 0x803ED98u: goto L_803ED98;
    default: goto bad;
    }
L_803ED48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803ED4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803ED4C: cyc -= 2; r0 = rd8(r4 + 14);
L_803ED4E: cyc -= 2; CMP(r0, 0x0u);
L_803ED50: cyc -= 2; if (fz) goto L_803ED70;
L_803ED52: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803ED54: cyc -= 2; w8(r4 + 14, r0);
L_803ED56: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803ED58: cyc -= 2; CMP(r0, 0x0u);
L_803ED5A: cyc -= 2; if (!fz) goto L_803ED98;
L_803ED5C: cyc -= 2; r0 = ldr32(r4 + 84);
L_803ED5E: cyc -= 2; r1 = rd8(r0 + 16);
L_803ED60: cyc -= 2; r2 = 0x80u; NZ(r2);
L_803ED62: cyc -= 2; r1 |= r2; NZ(r1);
L_803ED64: cyc -= 2; w8(r0 + 16, r1);
L_803ED66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803ED68: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803ED6A: cyc -= 2; r14 = 0x803DD6Eu;
L_803ED6C: cyc -= 2; { u32 t = r14 + 2798; r14 = 0x803ED6Fu; pc = t & ~1u; goto out; }
L_803ED6E: cyc -= 2; goto L_803ED98;
L_803ED70: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803ED72: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_803ED74: cyc -= 2; r0 = rd8(r1 + 0);
L_803ED76: cyc -= 2; SUBS(r0, r0, 0xAu);
L_803ED78: cyc -= 2; w8(r1 + 0, r0);
L_803ED7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803ED7C: cyc -= 2; r14 = 0x803DD80u;
L_803ED7E: cyc -= 2; { u32 t = r14 + 2868; r14 = 0x803ED81u; pc = t & ~1u; goto out; }
L_803ED80: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803ED82: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803ED84: cyc -= 2; r0 = rd8(r1 + 0);
L_803ED86: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803ED88: cyc -= 2; w8(r1 + 0, r0);
L_803ED8A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803ED8C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803ED8E: cyc -= 2; CMP(r0, 0x27u);
L_803ED90: cyc -= 2; if (!fc || fz) goto L_803ED98;
L_803ED92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803ED94: cyc -= 2; r14 = 0x803ED98u;
L_803ED96: cyc -= 2; { u32 t = r14 + 4; r14 = 0x803ED99u; pc = t & ~1u; goto out; }
L_803ED98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803ED9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2213(void)
{
    REGS();
    switch (pc) {
    case 0x803ED9Cu: goto L_803ED9C;
    case 0x803ED9Eu: goto L_803ED9E;
    case 0x803EDA0u: goto L_803EDA0;
    case 0x803EDA2u: goto L_803EDA2;
    case 0x803EDA4u: goto L_803EDA4;
    case 0x803EDA6u: goto L_803EDA6;
    case 0x803EDA8u: goto L_803EDA8;
    case 0x803EDAAu: goto L_803EDAA;
    case 0x803EDACu: goto L_803EDAC;
    case 0x803EDAEu: goto L_803EDAE;
    case 0x803EDB0u: goto L_803EDB0;
    default: goto bad;
    }
L_803ED9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803ED9E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803EDA0: cyc -= 2; w8(r0 + 12, r1);
L_803EDA2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803EDA4: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_803EDA6: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_803EDA8: cyc -= 2; w8(r2 + 0, r1);
L_803EDAA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803EDAC: cyc -= 2; r14 = 0x803DDB0u;
L_803EDAE: cyc -= 2; { u32 t = r14 + 2732; r14 = 0x803EDB1u; pc = t & ~1u; goto out; }
L_803EDB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EDB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2214(void)
{
    REGS();
    switch (pc) {
    case 0x803EDB4u: goto L_803EDB4;
    case 0x803EDB6u: goto L_803EDB6;
    case 0x803EDB8u: goto L_803EDB8;
    case 0x803EDBAu: goto L_803EDBA;
    case 0x803EDBCu: goto L_803EDBC;
    case 0x803EDBEu: goto L_803EDBE;
    case 0x803EDC0u: goto L_803EDC0;
    case 0x803EDC2u: goto L_803EDC2;
    case 0x803EDC4u: goto L_803EDC4;
    case 0x803EDC6u: goto L_803EDC6;
    case 0x803EDC8u: goto L_803EDC8;
    case 0x803EDCAu: goto L_803EDCA;
    case 0x803EDCCu: goto L_803EDCC;
    case 0x803EDCEu: goto L_803EDCE;
    case 0x803EDD0u: goto L_803EDD0;
    case 0x803EDD2u: goto L_803EDD2;
    case 0x803EDD4u: goto L_803EDD4;
    case 0x803EDD6u: goto L_803EDD6;
    case 0x803EDD8u: goto L_803EDD8;
    case 0x803EDDAu: goto L_803EDDA;
    case 0x803EDDCu: goto L_803EDDC;
    case 0x803EDDEu: goto L_803EDDE;
    case 0x803EDE0u: goto L_803EDE0;
    case 0x803EDE2u: goto L_803EDE2;
    case 0x803EDE4u: goto L_803EDE4;
    case 0x803EDE6u: goto L_803EDE6;
    case 0x803EDE8u: goto L_803EDE8;
    case 0x803EDEAu: goto L_803EDEA;
    case 0x803EDECu: goto L_803EDEC;
    case 0x803EDEEu: goto L_803EDEE;
    case 0x803EDF0u: goto L_803EDF0;
    case 0x803EDF2u: goto L_803EDF2;
    case 0x803EDF4u: goto L_803EDF4;
    case 0x803EDF6u: goto L_803EDF6;
    case 0x803EDF8u: goto L_803EDF8;
    case 0x803EDFAu: goto L_803EDFA;
    case 0x803EDFCu: goto L_803EDFC;
    case 0x803EDFEu: goto L_803EDFE;
    case 0x803EE00u: goto L_803EE00;
    default: goto bad;
    }
L_803EDB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803EDB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803EDB8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803EDBA: cyc -= 2; r14 = 0x8048DBEu;
L_803EDBC: cyc -= 2; { u32 t = r14 + 3898; r14 = 0x803EDBFu; pc = t & ~1u; goto out; }
L_803EDBE: cyc -= 2; CMP(r0, 0x0u);
L_803EDC0: cyc -= 2; if (fz) { pc = 0x803EE08u; goto out; }
L_803EDC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EDC4: cyc -= 2; r1 = 0x4Eu; NZ(r1);
L_803EDC6: cyc -= 2; r14 = 0x803EDCAu;
L_803EDC8: cyc -= 2; { u32 t = r14 + 74; r14 = 0x803EDCBu; pc = t & ~1u; goto out; }
L_803EDCA: cyc -= 2; CMP(r0, 0x0u);
L_803EDCC: cyc -= 2; if (fz) { pc = 0x803EE08u; goto out; }
L_803EDCE: cyc -= 2; r0 = 0x20000B0u;
L_803EDD0: cyc -= 2; r1 = ldr32(r0 + 0);
L_803EDD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EDD4: cyc -= 2; r2 = 0x12u; NZ(r2);
L_803EDD6: cyc -= 2; r14 = 0x8048DDAu;
L_803EDD8: cyc -= 2; { u32 t = r14 + 3974; r14 = 0x803EDDBu; pc = t & ~1u; goto out; }
L_803EDDA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803EDDC: cyc -= 2; CMP(r2, 0xFFu);
L_803EDDE: cyc -= 2; if (fz) { pc = 0x803EE08u; goto out; }
L_803EDE0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EDE2: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803EDE4: cyc -= 2; r0 = rd8(r1 + 0);
L_803EDE6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803EDE8: cyc -= 2; w8(r1 + 0, r0);
L_803EDEA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803EDEC: cyc -= 2; CMP(r0, 0x0u);
L_803EDEE: cyc -= 2; if (!fz) { pc = 0x803EE10u; goto out; }
L_803EDF0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803EDF2: cyc -= 2; w8(r4 + 12, r0);
L_803EDF4: cyc -= 2; w8(r4 + 21, r2);
L_803EDF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EDF8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803EDFA: cyc -= 2; r14 = 0x803DDFEu;
L_803EDFC: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x803EDFFu; pc = t & ~1u; goto out; }
L_803EDFE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803EE00: cyc -= 2; { pc = 0x803EE12u; goto out; }
    pc = 0x803EE02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2215(void)
{
    REGS();
    switch (pc) {
    case 0x803EE08u: goto L_803EE08;
    case 0x803EE0Au: goto L_803EE0A;
    case 0x803EE0Cu: goto L_803EE0C;
    case 0x803EE0Eu: goto L_803EE0E;
    case 0x803EE10u: goto L_803EE10;
    case 0x803EE12u: goto L_803EE12;
    case 0x803EE14u: goto L_803EE14;
    case 0x803EE16u: goto L_803EE16;
    case 0x803EE18u: goto L_803EE18;
    case 0x803EE1Au: goto L_803EE1A;
    case 0x803EE1Cu: goto L_803EE1C;
    case 0x803EE1Eu: goto L_803EE1E;
    case 0x803EE20u: goto L_803EE20;
    case 0x803EE22u: goto L_803EE22;
    case 0x803EE24u: goto L_803EE24;
    case 0x803EE26u: goto L_803EE26;
    case 0x803EE28u: goto L_803EE28;
    case 0x803EE2Au: goto L_803EE2A;
    default: goto bad;
    }
L_803EE08: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EE0A: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803EE0C: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803EE0E: cyc -= 2; w8(r1 + 0, r0);
L_803EE10: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803EE12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803EE14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803EE16: cyc -= 2; ADDS(r3, r1, 0x0u);
L_803EE18: cyc -= 2; r1 = 0x20000B0u;
L_803EE1A: cyc -= 2; r2 = ldr32(r1 + 0);
L_803EE1C: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_803EE1E: cyc -= 2; r1 = ldrsh(r2 + r4);
L_803EE20: cyc -= 2; r4 = 0x32u; NZ(r4);
L_803EE22: cyc -= 2; r2 = ldrsh(r2 + r4);
L_803EE24: cyc -= 2; SUBS(r2, r2, 0x4u);
L_803EE26: cyc -= 2; r14 = 0x806EE2Au;
L_803EE28: cyc -= 2; { u32 t = r14 + 2254; r14 = 0x803EE2Bu; pc = t & ~1u; goto out; }
L_803EE2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EE2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2216(void)
{
    REGS();
    switch (pc) {
    case 0x803EE30u: goto L_803EE30;
    case 0x803EE32u: goto L_803EE32;
    case 0x803EE34u: goto L_803EE34;
    case 0x803EE36u: goto L_803EE36;
    case 0x803EE38u: goto L_803EE38;
    case 0x803EE3Au: goto L_803EE3A;
    case 0x803EE3Cu: goto L_803EE3C;
    case 0x803EE3Eu: goto L_803EE3E;
    case 0x803EE40u: goto L_803EE40;
    case 0x803EE42u: goto L_803EE42;
    case 0x803EE44u: goto L_803EE44;
    case 0x803EE46u: goto L_803EE46;
    case 0x803EE48u: goto L_803EE48;
    case 0x803EE4Au: goto L_803EE4A;
    case 0x803EE4Cu: goto L_803EE4C;
    case 0x803EE4Eu: goto L_803EE4E;
    case 0x803EE50u: goto L_803EE50;
    case 0x803EE52u: goto L_803EE52;
    case 0x803EE54u: goto L_803EE54;
    case 0x803EE56u: goto L_803EE56;
    case 0x803EE58u: goto L_803EE58;
    case 0x803EE5Au: goto L_803EE5A;
    case 0x803EE5Cu: goto L_803EE5C;
    case 0x803EE5Eu: goto L_803EE5E;
    case 0x803EE60u: goto L_803EE60;
    case 0x803EE62u: goto L_803EE62;
    case 0x803EE64u: goto L_803EE64;
    case 0x803EE66u: goto L_803EE66;
    case 0x803EE68u: goto L_803EE68;
    case 0x803EE6Au: goto L_803EE6A;
    default: goto bad;
    }
L_803EE30: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_803EE32: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803EE34: cyc -= 2; r6 = 0x3003D80u;
L_803EE36: cyc -= 2; r4 = ldr32(r6 + 4);
L_803EE38: cyc -= 2; CMP(r4, r6);
L_803EE3A: cyc -= 2; if (fz) { pc = 0x803EE7Au; goto out; }
L_803EE3C: cyc -= 2; r7 = 0x80CFFF4u;
L_803EE3E: cyc -= 2; r0 = rd8(r4 + 8);
L_803EE40: cyc -= 2; CMP(r0, 0x8u);
L_803EE42: cyc -= 2; if (!fz) { pc = 0x803EE74u; goto out; }
L_803EE44: cyc -= 2; r0 = rd8(r4 + 9);
L_803EE46: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803EE48: cyc -= 2; ADDS(r0, r0, r7);
L_803EE4A: cyc -= 2; r2 = ldr32(r0 + 0);
L_803EE4C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803EE4E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EE50: cyc -= 2; r14 = 0x8000E54u;
L_803EE52: cyc -= 2; { u32 t = r14 + 234; r14 = 0x803EE55u; pc = t & ~1u; goto out; }
L_803EE54: cyc -= 2; CMP(r0, 0x0u);
L_803EE56: cyc -= 2; if (fz) { pc = 0x803EE74u; goto out; }
L_803EE58: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803EE5A: cyc -= 2; w8(r5 + 12, r0);
L_803EE5C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803EE5E: cyc -= 2; ADDS(r1, r1, 0x78u);
L_803EE60: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_803EE62: cyc -= 2; w16(r1 + 0, r0);
L_803EE64: cyc -= 2; ADDS(r1, r1, 0x3u);
L_803EE66: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803EE68: cyc -= 2; w8(r1 + 0, r0);
L_803EE6A: cyc -= 2; { pc = 0x803EE7Cu; goto out; }
    pc = 0x803EE6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2217(void)
{
    REGS();
    switch (pc) {
    case 0x803EE74u: goto L_803EE74;
    case 0x803EE76u: goto L_803EE76;
    case 0x803EE78u: goto L_803EE78;
    case 0x803EE7Au: goto L_803EE7A;
    case 0x803EE7Cu: goto L_803EE7C;
    default: goto bad;
    }
L_803EE74: cyc -= 2; r4 = ldr32(r4 + 4);
L_803EE76: cyc -= 2; CMP(r4, r6);
L_803EE78: cyc -= 2; if (!fz) { pc = 0x803EE3Eu; goto out; }
L_803EE7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803EE7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EE7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2218(void)
{
    REGS();
    switch (pc) {
    case 0x803EE80u: goto L_803EE80;
    case 0x803EE82u: goto L_803EE82;
    case 0x803EE84u: goto L_803EE84;
    case 0x803EE86u: goto L_803EE86;
    case 0x803EE88u: goto L_803EE88;
    case 0x803EE8Au: goto L_803EE8A;
    case 0x803EE8Cu: goto L_803EE8C;
    case 0x803EE8Eu: goto L_803EE8E;
    case 0x803EE90u: goto L_803EE90;
    case 0x803EE92u: goto L_803EE92;
    case 0x803EE94u: goto L_803EE94;
    case 0x803EE96u: goto L_803EE96;
    case 0x803EE98u: goto L_803EE98;
    case 0x803EE9Au: goto L_803EE9A;
    case 0x803EE9Cu: goto L_803EE9C;
    case 0x803EE9Eu: goto L_803EE9E;
    case 0x803EEA0u: goto L_803EEA0;
    case 0x803EEA2u: goto L_803EEA2;
    case 0x803EEA4u: goto L_803EEA4;
    case 0x803EEA6u: goto L_803EEA6;
    case 0x803EEA8u: goto L_803EEA8;
    case 0x803EEAAu: goto L_803EEAA;
    case 0x803EEACu: goto L_803EEAC;
    case 0x803EEAEu: goto L_803EEAE;
    case 0x803EEB0u: goto L_803EEB0;
    case 0x803EEB2u: goto L_803EEB2;
    case 0x803EEB4u: goto L_803EEB4;
    case 0x803EEB6u: goto L_803EEB6;
    case 0x803EEB8u: goto L_803EEB8;
    case 0x803EEBAu: goto L_803EEBA;
    default: goto bad;
    }
L_803EE80: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803EE82: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_803EE84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803EE86: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803EE88: cyc -= 2; ADDS(r4, r1, 0x0u);
L_803EE8A: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_803EE8C: cyc -= 2; r1 = ldrsh(r4 + r0);
L_803EE8E: cyc -= 2; r0 = 0x32u; NZ(r0);
L_803EE90: cyc -= 2; r2 = ldrsh(r4 + r0);
L_803EE92: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803EE94: cyc -= 2; r3 = 0x50u; NZ(r3);
L_803EE96: cyc -= 2; r14 = 0x806EE9Au;
L_803EE98: cyc -= 2; { u32 t = r14 + 2142; r14 = 0x803EE9Bu; pc = t & ~1u; goto out; }
L_803EE9A: cyc -= 2; CMP(r0, 0x0u);
L_803EE9C: cyc -= 2; if (fz) goto L_803EEB8;
L_803EE9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EEA0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803EEA2: cyc -= 2; r14 = 0x8003EA6u;
L_803EEA4: cyc -= 2; { u32 t = r14 + 1974; r14 = 0x803EEA7u; pc = t & ~1u; goto out; }
L_803EEA6: cyc -= 2; r1 = rd8(r4 + 21);
L_803EEA8: cyc -= 2; SUBS(r1, r1, r0);
L_803EEAA: cyc -= 2; ADDS(r1, r1, 0x2u);
L_803EEAC: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_803EEAE: cyc -= 2; r1 &= r0; NZ(r1);
L_803EEB0: cyc -= 2; CMP(r1, 0x4u);
L_803EEB2: cyc -= 2; if (fc && !fz) goto L_803EEB8;
L_803EEB4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803EEB6: cyc -= 2; goto L_803EEBA;
L_803EEB8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803EEBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EEBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2219(void)
{
    REGS();
    switch (pc) {
    case 0x803EEBCu: goto L_803EEBC;
    case 0x803EEBEu: goto L_803EEBE;
    case 0x803EEC0u: goto L_803EEC0;
    case 0x803EEC2u: goto L_803EEC2;
    case 0x803EEC4u: goto L_803EEC4;
    case 0x803EEC6u: goto L_803EEC6;
    case 0x803EEC8u: goto L_803EEC8;
    case 0x803EECAu: goto L_803EECA;
    case 0x803EECCu: goto L_803EECC;
    case 0x803EECEu: goto L_803EECE;
    case 0x803EED0u: goto L_803EED0;
    case 0x803EED2u: goto L_803EED2;
    case 0x803EED4u: goto L_803EED4;
    case 0x803EED6u: goto L_803EED6;
    case 0x803EED8u: goto L_803EED8;
    case 0x803EEDAu: goto L_803EEDA;
    case 0x803EEDCu: goto L_803EEDC;
    case 0x803EEDEu: goto L_803EEDE;
    case 0x803EEE0u: goto L_803EEE0;
    case 0x803EEE2u: goto L_803EEE2;
    case 0x803EEE4u: goto L_803EEE4;
    case 0x803EEE6u: goto L_803EEE6;
    case 0x803EEE8u: goto L_803EEE8;
    default: goto bad;
    }
L_803EEBC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803EEBE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803EEC0: cyc -= 2; ADDS(r4, r1, 0x0u);
L_803EEC2: cyc -= 2; r2 = 0x50u; NZ(r2);
L_803EEC4: cyc -= 2; r3 = 0x50u; NZ(r3);
L_803EEC6: cyc -= 2; r14 = 0x8003ECAu;
L_803EEC8: cyc -= 2; { u32 t = r14 + 878; r14 = 0x803EECBu; pc = t & ~1u; goto out; }
L_803EECA: cyc -= 2; CMP(r0, 0x0u);
L_803EECC: cyc -= 2; if (fz) goto L_803EEE6;
L_803EECE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EED0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803EED2: cyc -= 2; r2 = 0x1Cu; NZ(r2);
L_803EED4: cyc -= 2; r14 = 0x8048ED8u;
L_803EED6: cyc -= 2; { u32 t = r14 + 3720; r14 = 0x803EED9u; pc = t & ~1u; goto out; }
L_803EED8: cyc -= 2; CMP(r0, 0xFFu);
L_803EEDA: cyc -= 2; if (fz) goto L_803EEE6;
L_803EEDC: cyc -= 2; r4 = rd8(r4 + 21);
L_803EEDE: cyc -= 2; CMP(r0, r4);
L_803EEE0: cyc -= 2; if (!fz) goto L_803EEE6;
L_803EEE2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803EEE4: cyc -= 2; goto L_803EEE8;
L_803EEE6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803EEE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EEEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2220(void)
{
    REGS();
    switch (pc) {
    case 0x803EEECu: goto L_803EEEC;
    case 0x803EEEEu: goto L_803EEEE;
    case 0x803EEF0u: goto L_803EEF0;
    case 0x803EEF2u: goto L_803EEF2;
    case 0x803EEF4u: goto L_803EEF4;
    case 0x803EEF6u: goto L_803EEF6;
    case 0x803EEF8u: goto L_803EEF8;
    case 0x803EEFAu: goto L_803EEFA;
    case 0x803EEFCu: goto L_803EEFC;
    case 0x803EEFEu: goto L_803EEFE;
    case 0x803EF00u: goto L_803EF00;
    case 0x803EF02u: goto L_803EF02;
    case 0x803EF04u: goto L_803EF04;
    case 0x803EF06u: goto L_803EF06;
    case 0x803EF08u: goto L_803EF08;
    case 0x803EF0Au: goto L_803EF0A;
    case 0x803EF0Cu: goto L_803EF0C;
    case 0x803EF0Eu: goto L_803EF0E;
    case 0x803EF10u: goto L_803EF10;
    default: goto bad;
    }
L_803EEEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803EEEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803EEF0: cyc -= 2; r5 = 0x80D0050u;
L_803EEF2: cyc -= 2; r14 = 0x8001EF6u;
L_803EEF4: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x803EEF7u; pc = t & ~1u; goto out; }
L_803EEF6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803EEF8: cyc -= 2; ADDS(r0, r0, r5);
L_803EEFA: cyc -= 2; r1 = ldr32(r0 + 0);
L_803EEFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EEFE: cyc -= 2; r14 = 0x8000F02u;
L_803EF00: cyc -= 2; { u32 t = r14 + 58; r14 = 0x803EF03u; pc = t & ~1u; goto out; }
L_803EF02: cyc -= 2; r3 = 0x10u; NZ(r3);
L_803EF04: cyc -= 2; SUBS(r3, 0u, r3);
L_803EF06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EF08: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803EF0A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803EF0C: cyc -= 2; r14 = 0x8049F10u;
L_803EF0E: cyc -= 2; { u32 t = r14 + 1976; r14 = 0x803EF11u; pc = t & ~1u; goto out; }
L_803EF10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EF12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2221(void)
{
    REGS();
    switch (pc) {
    case 0x803EF18u: goto L_803EF18;
    case 0x803EF1Au: goto L_803EF1A;
    case 0x803EF1Cu: goto L_803EF1C;
    case 0x803EF1Eu: goto L_803EF1E;
    case 0x803EF20u: goto L_803EF20;
    case 0x803EF22u: goto L_803EF22;
    case 0x803EF24u: goto L_803EF24;
    case 0x803EF26u: goto L_803EF26;
    case 0x803EF28u: goto L_803EF28;
    case 0x803EF2Au: goto L_803EF2A;
    case 0x803EF2Cu: goto L_803EF2C;
    case 0x803EF2Eu: goto L_803EF2E;
    case 0x803EF30u: goto L_803EF30;
    case 0x803EF32u: goto L_803EF32;
    default: goto bad;
    }
L_803EF18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803EF1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803EF1C: cyc -= 2; r1 = 0x80D0068u;
L_803EF1E: cyc -= 2; r0 = rd8(r4 + 12);
L_803EF20: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803EF22: cyc -= 2; ADDS(r0, r0, r1);
L_803EF24: cyc -= 2; r1 = ldr32(r0 + 0);
L_803EF26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EF28: cyc -= 2; r14 = 0x8000F2Cu;
L_803EF2A: cyc -= 2; { u32 t = r14 + 16; r14 = 0x803EF2Du; pc = t & ~1u; goto out; }
L_803EF2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EF2E: cyc -= 2; r14 = 0x803EF32u;
L_803EF30: cyc -= 2; { u32 t = r14 + 1650; r14 = 0x803EF33u; pc = t & ~1u; goto out; }
L_803EF32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EF34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2222(void)
{
    REGS();
    switch (pc) {
    case 0x803EF38u: goto L_803EF38;
    case 0x803EF3Au: goto L_803EF3A;
    case 0x803EF3Cu: goto L_803EF3C;
    case 0x803EF3Eu: goto L_803EF3E;
    case 0x803EF40u: goto L_803EF40;
    case 0x803EF42u: goto L_803EF42;
    case 0x803EF44u: goto L_803EF44;
    case 0x803EF46u: goto L_803EF46;
    case 0x803EF48u: goto L_803EF48;
    case 0x803EF4Au: goto L_803EF4A;
    case 0x803EF4Cu: goto L_803EF4C;
    case 0x803EF4Eu: goto L_803EF4E;
    case 0x803EF50u: goto L_803EF50;
    case 0x803EF52u: goto L_803EF52;
    case 0x803EF54u: goto L_803EF54;
    case 0x803EF56u: goto L_803EF56;
    case 0x803EF58u: goto L_803EF58;
    case 0x803EF5Au: goto L_803EF5A;
    case 0x803EF5Cu: goto L_803EF5C;
    case 0x803EF5Eu: goto L_803EF5E;
    case 0x803EF60u: goto L_803EF60;
    case 0x803EF62u: goto L_803EF62;
    case 0x803EF64u: goto L_803EF64;
    case 0x803EF66u: goto L_803EF66;
    case 0x803EF68u: goto L_803EF68;
    case 0x803EF6Au: goto L_803EF6A;
    case 0x803EF6Cu: goto L_803EF6C;
    case 0x803EF6Eu: goto L_803EF6E;
    case 0x803EF70u: goto L_803EF70;
    case 0x803EF72u: goto L_803EF72;
    case 0x803EF74u: goto L_803EF74;
    case 0x803EF76u: goto L_803EF76;
    case 0x803EF78u: goto L_803EF78;
    case 0x803EF7Au: goto L_803EF7A;
    case 0x803EF7Cu: goto L_803EF7C;
    case 0x803EF7Eu: goto L_803EF7E;
    case 0x803EF80u: goto L_803EF80;
    case 0x803EF82u: goto L_803EF82;
    case 0x803EF84u: goto L_803EF84;
    case 0x803EF86u: goto L_803EF86;
    case 0x803EF88u: goto L_803EF88;
    case 0x803EF8Au: goto L_803EF8A;
    case 0x803EF8Cu: goto L_803EF8C;
    case 0x803EF8Eu: goto L_803EF8E;
    case 0x803EF90u: goto L_803EF90;
    case 0x803EF92u: goto L_803EF92;
    case 0x803EF94u: goto L_803EF94;
    case 0x803EF96u: goto L_803EF96;
    case 0x803EF98u: goto L_803EF98;
    case 0x803EF9Au: goto L_803EF9A;
    case 0x803EF9Cu: goto L_803EF9C;
    case 0x803EF9Eu: goto L_803EF9E;
    case 0x803EFA0u: goto L_803EFA0;
    case 0x803EFA2u: goto L_803EFA2;
    case 0x803EFA4u: goto L_803EFA4;
    case 0x803EFA6u: goto L_803EFA6;
    case 0x803EFA8u: goto L_803EFA8;
    case 0x803EFAAu: goto L_803EFAA;
    case 0x803EFACu: goto L_803EFAC;
    case 0x803EFAEu: goto L_803EFAE;
    case 0x803EFB0u: goto L_803EFB0;
    case 0x803EFB2u: goto L_803EFB2;
    case 0x803EFB4u: goto L_803EFB4;
    case 0x803EFB6u: goto L_803EFB6;
    case 0x803EFB8u: goto L_803EFB8;
    case 0x803EFBAu: goto L_803EFBA;
    case 0x803EFBCu: goto L_803EFBC;
    case 0x803EFBEu: goto L_803EFBE;
    case 0x803EFC0u: goto L_803EFC0;
    case 0x803EFC2u: goto L_803EFC2;
    case 0x803EFC4u: goto L_803EFC4;
    case 0x803EFC6u: goto L_803EFC6;
    case 0x803EFC8u: goto L_803EFC8;
    case 0x803EFCAu: goto L_803EFCA;
    case 0x803EFCCu: goto L_803EFCC;
    case 0x803EFCEu: goto L_803EFCE;
    case 0x803EFD0u: goto L_803EFD0;
    case 0x803EFD2u: goto L_803EFD2;
    case 0x803EFD4u: goto L_803EFD4;
    case 0x803EFD6u: goto L_803EFD6;
    case 0x803EFD8u: goto L_803EFD8;
    case 0x803EFDAu: goto L_803EFDA;
    case 0x803EFDCu: goto L_803EFDC;
    case 0x803EFDEu: goto L_803EFDE;
    case 0x803EFE0u: goto L_803EFE0;
    case 0x803EFE2u: goto L_803EFE2;
    case 0x803EFE4u: goto L_803EFE4;
    case 0x803EFE6u: goto L_803EFE6;
    case 0x803EFE8u: goto L_803EFE8;
    case 0x803EFEAu: goto L_803EFEA;
    case 0x803EFECu: goto L_803EFEC;
    case 0x803EFEEu: goto L_803EFEE;
    case 0x803EFF0u: goto L_803EFF0;
    case 0x803EFF2u: goto L_803EFF2;
    case 0x803EFF4u: goto L_803EFF4;
    case 0x803EFF6u: goto L_803EFF6;
    case 0x803EFF8u: goto L_803EFF8;
    case 0x803EFFAu: goto L_803EFFA;
    case 0x803EFFCu: goto L_803EFFC;
    default: goto bad;
    }
L_803EF38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803EF3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803EF3C: cyc -= 2; r0 = rd8(r4 + 12);
L_803EF3E: cyc -= 2; SUBS(r0, r0, 0x8u);
L_803EF40: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803EF42: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803EF44: cyc -= 2; CMP(r0, 0x1u);
L_803EF46: cyc -= 2; if (fc && !fz) goto L_803EF6C;
L_803EF48: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803EF4A: cyc -= 2; w8(r4 + 20, r0);
L_803EF4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EF4E: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_803EF50: cyc -= 2; r1 = rd8(r0 + 0);
L_803EF52: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_803EF54: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803EF56: cyc -= 2; r1 ^= r0; NZ(r1);
L_803EF58: cyc -= 2; ADDS(r1, r1, 0x1u);
L_803EF5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EF5C: cyc -= 2; r14 = 0x8003F60u;
L_803EF5E: cyc -= 2; { u32 t = r14 + 920; r14 = 0x803EF61u; pc = t & ~1u; goto out; }
L_803EF60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EF62: cyc -= 2; r14 = 0x803EF66u;
L_803EF64: cyc -= 2; { u32 t = r14 + 1498; r14 = 0x803EF67u; pc = t & ~1u; goto out; }
L_803EF66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EF68: cyc -= 2; r14 = 0x803EF6Cu;
L_803EF6A: cyc -= 2; { u32 t = r14 + 1680; r14 = 0x803EF6Du; pc = t & ~1u; goto out; }
L_803EF6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EF6E: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_803EF70: cyc -= 2; r0 = rd8(r0 + 0);
L_803EF72: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EF74: cyc -= 2; ADDS(r1, r1, 0x41u);
L_803EF76: cyc -= 2; CMP(r0, 0x25u);
L_803EF78: cyc -= 2; if (!fz) goto L_803EF8E;
L_803EF7A: cyc -= 2; r0 = rd8(r1 + 0);
L_803EF7C: cyc -= 2; CMP(r0, 0x80u);
L_803EF7E: cyc -= 2; if (!fz) goto L_803EF8E;
L_803EF80: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803EF82: cyc -= 2; w8(r4 + 12, r0);
L_803EF84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EF86: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803EF88: cyc -= 2; r14 = 0x8003F8Cu;
L_803EF8A: cyc -= 2; { u32 t = r14 + 876; r14 = 0x803EF8Du; pc = t & ~1u; goto out; }
L_803EF8C: cyc -= 2; goto L_803EFF4;
L_803EF8E: cyc -= 2; r0 = rd8(r1 + 0);
L_803EF90: cyc -= 2; CMP(r0, 0x9Du);
L_803EF92: cyc -= 2; if (!fz) goto L_803EF9A;
L_803EF94: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_803EF96: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_803EF98: cyc -= 2; w32(r4 + 32, r0);
L_803EF9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EF9C: cyc -= 2; ADDS(r0, r0, 0x43u);
L_803EF9E: cyc -= 2; r0 = rd8(r0 + 0);
L_803EFA0: cyc -= 2; CMP(r0, 0x0u);
L_803EFA2: cyc -= 2; if (fz) goto L_803EFC0;
L_803EFA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EFA6: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_803EFA8: cyc -= 2; r0 = rd8(r0 + 0);
L_803EFAA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803EFAC: cyc -= 2; w8(r4 + 20, r0);
L_803EFAE: cyc -= 2; r1 = rd8(r4 + 20);
L_803EFB0: cyc -= 2; ADDS(r1, r1, 0x7u);
L_803EFB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EFB4: cyc -= 2; r14 = 0x8003FB8u;
L_803EFB6: cyc -= 2; { u32 t = r14 + 832; r14 = 0x803EFB9u; pc = t & ~1u; goto out; }
L_803EFB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EFBA: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_803EFBC: cyc -= 2; r14 = 0x8049FC0u;
L_803EFBE: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x803EFC1u; pc = t & ~1u; goto out; }
L_803EFC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EFC2: cyc -= 2; ADDS(r0, r0, 0x45u);
L_803EFC4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803EFC6: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803EFC8: cyc -= 2; r0 = rd8(r0 + 0);
L_803EFCA: cyc -= 2; r2 = rd8(r1 + 0);
L_803EFCC: cyc -= 2; CMP(r0, r2);
L_803EFCE: cyc -= 2; if (fz) goto L_803EFF4;
L_803EFD0: cyc -= 2; w8(r1 + 0, r0);
L_803EFD2: cyc -= 2; r0 = rd8(r4 + 12);
L_803EFD4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803EFD6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803EFD8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803EFDA: cyc -= 2; CMP(r0, 0x1u);
L_803EFDC: cyc -= 2; if (fc && !fz) goto L_803EFE4;
L_803EFDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EFE0: cyc -= 2; r14 = 0x803EFE4u;
L_803EFE2: cyc -= 2; { u32 t = r14 + 1096; r14 = 0x803EFE5u; pc = t & ~1u; goto out; }
L_803EFE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EFE6: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_803EFE8: cyc -= 2; r1 = rd8(r0 + 0);
L_803EFEA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_803EFEC: cyc -= 2; ADDS(r1, r1, 0x7u);
L_803EFEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EFF0: cyc -= 2; r14 = 0x8003FF4u;
L_803EFF2: cyc -= 2; { u32 t = r14 + 772; r14 = 0x803EFF5u; pc = t & ~1u; goto out; }
L_803EFF4: cyc -= 2; r1 = 0x80D0050u;
L_803EFF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EFF8: cyc -= 2; r14 = 0x8049FFCu;
L_803EFFA: cyc -= 2; { u32 t = r14 + 1872; r14 = 0x803EFFDu; pc = t & ~1u; goto out; }
L_803EFFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EFFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2223(void)
{
    REGS();
    switch (pc) {
    case 0x803F004u: goto L_803F004;
    case 0x803F006u: goto L_803F006;
    case 0x803F008u: goto L_803F008;
    case 0x803F00Au: goto L_803F00A;
    case 0x803F00Cu: goto L_803F00C;
    case 0x803F00Eu: goto L_803F00E;
    case 0x803F010u: goto L_803F010;
    case 0x803F012u: goto L_803F012;
    case 0x803F014u: goto L_803F014;
    case 0x803F016u: goto L_803F016;
    case 0x803F018u: goto L_803F018;
    case 0x803F01Au: goto L_803F01A;
    case 0x803F01Cu: goto L_803F01C;
    case 0x803F01Eu: goto L_803F01E;
    case 0x803F020u: goto L_803F020;
    case 0x803F022u: goto L_803F022;
    case 0x803F024u: goto L_803F024;
    case 0x803F026u: goto L_803F026;
    case 0x803F028u: goto L_803F028;
    case 0x803F02Au: goto L_803F02A;
    case 0x803F02Cu: goto L_803F02C;
    case 0x803F02Eu: goto L_803F02E;
    case 0x803F030u: goto L_803F030;
    case 0x803F032u: goto L_803F032;
    case 0x803F034u: goto L_803F034;
    case 0x803F036u: goto L_803F036;
    case 0x803F038u: goto L_803F038;
    case 0x803F03Au: goto L_803F03A;
    case 0x803F03Cu: goto L_803F03C;
    case 0x803F03Eu: goto L_803F03E;
    case 0x803F040u: goto L_803F040;
    case 0x803F042u: goto L_803F042;
    case 0x803F044u: goto L_803F044;
    case 0x803F046u: goto L_803F046;
    case 0x803F048u: goto L_803F048;
    case 0x803F04Au: goto L_803F04A;
    case 0x803F04Cu: goto L_803F04C;
    case 0x803F04Eu: goto L_803F04E;
    case 0x803F050u: goto L_803F050;
    case 0x803F052u: goto L_803F052;
    case 0x803F054u: goto L_803F054;
    default: goto bad;
    }
L_803F004: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F006: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F008: cyc -= 2; r14 = 0x800400Cu;
L_803F00A: cyc -= 2; { u32 t = r14 + 768; r14 = 0x803F00Du; pc = t & ~1u; goto out; }
L_803F00C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F00E: cyc -= 2; r14 = 0x8001012u;
L_803F010: cyc -= 2; { u32 t = r14 + 862; r14 = 0x803F013u; pc = t & ~1u; goto out; }
L_803F012: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F014: cyc -= 2; ADDS(r0, r0, 0x42u);
L_803F016: cyc -= 2; r0 = rd8(r0 + 0);
L_803F018: cyc -= 2; CMP(r0, 0x0u);
L_803F01A: cyc -= 2; if (!fz) goto L_803F054;
L_803F01C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F01E: cyc -= 2; ADDS(r0, r0, 0x45u);
L_803F020: cyc -= 2; r0 = rd8(r0 + 0);
L_803F022: cyc -= 2; CMP(r0, 0x0u);
L_803F024: cyc -= 2; if (fz) goto L_803F054;
L_803F026: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F028: cyc -= 2; ADDS(r0, r0, 0x43u);
L_803F02A: cyc -= 2; r0 = rd8(r0 + 0);
L_803F02C: cyc -= 2; CMP(r0, 0x0u);
L_803F02E: cyc -= 2; if (!fz) goto L_803F054;
L_803F030: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803F032: cyc -= 2; w8(r4 + 20, r0);
L_803F034: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F036: cyc -= 2; ADDS(r1, r1, 0x58u);
L_803F038: cyc -= 2; r0 = rd8(r1 + 0);
L_803F03A: cyc -= 2; SUBS(r0, r0, 0x7u);
L_803F03C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F03E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803F040: cyc -= 2; CMP(r0, 0x1u);
L_803F042: cyc -= 2; if (fc && !fz) goto L_803F054;
L_803F044: cyc -= 2; r1 = rd8(r1 + 0);
L_803F046: cyc -= 2; SUBS(r1, r1, 0x7u);
L_803F048: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803F04A: cyc -= 2; r1 ^= r0; NZ(r1);
L_803F04C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_803F04E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F050: cyc -= 2; r14 = 0x8004054u;
L_803F052: cyc -= 2; { u32 t = r14 + 676; r14 = 0x803F055u; pc = t & ~1u; goto out; }
L_803F054: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F056u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2224(void)
{
    REGS();
    switch (pc) {
    case 0x803F058u: goto L_803F058;
    case 0x803F05Au: goto L_803F05A;
    case 0x803F05Cu: goto L_803F05C;
    case 0x803F05Eu: goto L_803F05E;
    case 0x803F060u: goto L_803F060;
    case 0x803F062u: goto L_803F062;
    case 0x803F064u: goto L_803F064;
    case 0x803F066u: goto L_803F066;
    case 0x803F068u: goto L_803F068;
    case 0x803F06Au: goto L_803F06A;
    case 0x803F06Cu: goto L_803F06C;
    case 0x803F06Eu: goto L_803F06E;
    case 0x803F070u: goto L_803F070;
    case 0x803F072u: goto L_803F072;
    case 0x803F074u: goto L_803F074;
    case 0x803F076u: goto L_803F076;
    case 0x803F078u: goto L_803F078;
    case 0x803F07Au: goto L_803F07A;
    case 0x803F07Cu: goto L_803F07C;
    case 0x803F07Eu: goto L_803F07E;
    case 0x803F080u: goto L_803F080;
    case 0x803F082u: goto L_803F082;
    case 0x803F084u: goto L_803F084;
    case 0x803F086u: goto L_803F086;
    case 0x803F088u: goto L_803F088;
    case 0x803F08Au: goto L_803F08A;
    case 0x803F08Cu: goto L_803F08C;
    case 0x803F08Eu: goto L_803F08E;
    case 0x803F090u: goto L_803F090;
    case 0x803F092u: goto L_803F092;
    case 0x803F094u: goto L_803F094;
    case 0x803F096u: goto L_803F096;
    case 0x803F098u: goto L_803F098;
    case 0x803F09Au: goto L_803F09A;
    case 0x803F09Cu: goto L_803F09C;
    case 0x803F09Eu: goto L_803F09E;
    case 0x803F0A0u: goto L_803F0A0;
    case 0x803F0A2u: goto L_803F0A2;
    case 0x803F0A4u: goto L_803F0A4;
    case 0x803F0A6u: goto L_803F0A6;
    case 0x803F0A8u: goto L_803F0A8;
    case 0x803F0AAu: goto L_803F0AA;
    case 0x803F0ACu: goto L_803F0AC;
    case 0x803F0AEu: goto L_803F0AE;
    case 0x803F0B0u: goto L_803F0B0;
    default: goto bad;
    }
L_803F058: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F05A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F05C: cyc -= 2; ADDS(r0, r0, 0x58u);
L_803F05E: cyc -= 2; r0 = rd8(r0 + 0);
L_803F060: cyc -= 2; SUBS(r0, r0, 0x7u);
L_803F062: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F064: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803F066: cyc -= 2; CMP(r0, 0x1u);
L_803F068: cyc -= 2; if (!fc || fz) goto L_803F074;
L_803F06A: cyc -= 2; r1 = rd8(r4 + 20);
L_803F06C: cyc -= 2; ADDS(r1, r1, 0x7u);
L_803F06E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F070: cyc -= 2; r14 = 0x8004074u;
L_803F072: cyc -= 2; { u32 t = r14 + 644; r14 = 0x803F075u; pc = t & ~1u; goto out; }
L_803F074: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F076: cyc -= 2; r14 = 0x800107Au;
L_803F078: cyc -= 2; { u32 t = r14 + 528; r14 = 0x803F07Bu; pc = t & ~1u; goto out; }
L_803F07A: cyc -= 2; r1 = ldr16(r4 + 54);
L_803F07C: cyc -= 2; r2 = 0x36u; NZ(r2);
L_803F07E: cyc -= 2; r0 = ldrsh(r4 + r2);
L_803F080: cyc -= 2; CMP(r0, 0x0u);
L_803F082: cyc -= 2; if (!fz) goto L_803F088;
L_803F084: cyc -= 2; r0 = 0xFFFFu;
L_803F086: cyc -= 2; w16(r4 + 54, r0);
L_803F088: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F08A: cyc -= 2; ADDS(r0, r0, 0x43u);
L_803F08C: cyc -= 2; r0 = rd8(r0 + 0);
L_803F08E: cyc -= 2; CMP(r0, 0x0u);
L_803F090: cyc -= 2; if (!fz) goto L_803F0B0;
L_803F092: cyc -= 2; r0 = rd8(r4 + 20);
L_803F094: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803F096: cyc -= 2; r1 ^= r0; NZ(r1);
L_803F098: cyc -= 2; ADDS(r1, r1, 0x1u);
L_803F09A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F09C: cyc -= 2; r14 = 0x80040A0u;
L_803F09E: cyc -= 2; { u32 t = r14 + 600; r14 = 0x803F0A1u; pc = t & ~1u; goto out; }
L_803F0A0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803F0A2: cyc -= 2; w8(r4 + 21, r0);
L_803F0A4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803F0A6: cyc -= 2; SUBS(r0, 0u, r0);
L_803F0A8: cyc -= 2; w8(r4 + 20, r0);
L_803F0AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F0AC: cyc -= 2; r14 = 0x803F0B0u;
L_803F0AE: cyc -= 2; { u32 t = r14 + 1168; r14 = 0x803F0B1u; pc = t & ~1u; goto out; }
L_803F0B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F0B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2225(void)
{
    REGS();
    switch (pc) {
    case 0x803F0B8u: goto L_803F0B8;
    case 0x803F0BAu: goto L_803F0BA;
    case 0x803F0BCu: goto L_803F0BC;
    case 0x803F0BEu: goto L_803F0BE;
    case 0x803F0C0u: goto L_803F0C0;
    case 0x803F0C2u: goto L_803F0C2;
    case 0x803F0C4u: goto L_803F0C4;
    case 0x803F0C6u: goto L_803F0C6;
    case 0x803F0C8u: goto L_803F0C8;
    case 0x803F0CAu: goto L_803F0CA;
    case 0x803F0CCu: goto L_803F0CC;
    case 0x803F0CEu: goto L_803F0CE;
    case 0x803F0D0u: goto L_803F0D0;
    case 0x803F0D2u: goto L_803F0D2;
    case 0x803F0D4u: goto L_803F0D4;
    default: goto bad;
    }
L_803F0B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F0BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F0BC: cyc -= 2; r14 = 0x806E0C0u;
L_803F0BE: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x803F0C1u; pc = t & ~1u; goto out; }
L_803F0C0: cyc -= 2; CMP(r0, 0x0u);
L_803F0C2: cyc -= 2; if (fz) { pc = 0x803F0DCu; goto out; }
L_803F0C4: cyc -= 2; r0 = 0x80D0090u;
L_803F0C6: cyc -= 2; r1 = rd8(r4 + 13);
L_803F0C8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803F0CA: cyc -= 2; ADDS(r1, r1, r0);
L_803F0CC: cyc -= 2; r1 = ldr32(r1 + 0);
L_803F0CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F0D0: cyc -= 2; r14 = 0x80000D4u;
L_803F0D2: cyc -= 2; { u32 t = r14 + 3688; r14 = 0x803F0D5u; pc = t & ~1u; goto out; }
L_803F0D4: cyc -= 2; { pc = 0x803F0EEu; goto out; }
    pc = 0x803F0D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2226(void)
{
    REGS();
    switch (pc) {
    case 0x803F0DCu: goto L_803F0DC;
    case 0x803F0DEu: goto L_803F0DE;
    case 0x803F0E0u: goto L_803F0E0;
    case 0x803F0E2u: goto L_803F0E2;
    case 0x803F0E4u: goto L_803F0E4;
    case 0x803F0E6u: goto L_803F0E6;
    case 0x803F0E8u: goto L_803F0E8;
    case 0x803F0EAu: goto L_803F0EA;
    case 0x803F0ECu: goto L_803F0EC;
    case 0x803F0EEu: goto L_803F0EE;
    case 0x803F0F0u: goto L_803F0F0;
    case 0x803F0F2u: goto L_803F0F2;
    case 0x803F0F4u: goto L_803F0F4;
    case 0x803F0F6u: goto L_803F0F6;
    case 0x803F0F8u: goto L_803F0F8;
    case 0x803F0FAu: goto L_803F0FA;
    case 0x803F0FCu: goto L_803F0FC;
    case 0x803F0FEu: goto L_803F0FE;
    case 0x803F100u: goto L_803F100;
    case 0x803F102u: goto L_803F102;
    case 0x803F104u: goto L_803F104;
    case 0x803F106u: goto L_803F106;
    default: goto bad;
    }
L_803F0DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F0DE: cyc -= 2; r14 = 0x803F0E2u;
L_803F0E0: cyc -= 2; { u32 t = r14 + 842; r14 = 0x803F0E3u; pc = t & ~1u; goto out; }
L_803F0E2: cyc -= 2; r1 = rd8(r4 + 21);
L_803F0E4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_803F0E6: cyc -= 2; ADDS(r1, r1, 0x1u);
L_803F0E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F0EA: cyc -= 2; r14 = 0x80040EEu;
L_803F0EC: cyc -= 2; { u32 t = r14 + 522; r14 = 0x803F0EFu; pc = t & ~1u; goto out; }
L_803F0EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F0F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803F0F2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803F0F4: cyc -= 2; w8(r0 + 13, r1);
L_803F0F6: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_803F0F8: cyc -= 2; w8(r0 + 29, r1);
L_803F0FA: cyc -= 2; r1 = 0x3001160u;
L_803F0FC: cyc -= 2; r1 = rd8(r1 + 20);
L_803F0FE: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_803F100: cyc -= 2; ADDS(r1, r1, 0x5u);
L_803F102: cyc -= 2; r14 = 0x8004106u;
L_803F104: cyc -= 2; { u32 t = r14 + 498; r14 = 0x803F107u; pc = t & ~1u; goto out; }
L_803F106: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F108u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2227(void)
{
    REGS();
    switch (pc) {
    case 0x803F10Cu: goto L_803F10C;
    case 0x803F10Eu: goto L_803F10E;
    case 0x803F110u: goto L_803F110;
    case 0x803F112u: goto L_803F112;
    case 0x803F114u: goto L_803F114;
    case 0x803F116u: goto L_803F116;
    case 0x803F118u: goto L_803F118;
    case 0x803F11Au: goto L_803F11A;
    case 0x803F11Cu: goto L_803F11C;
    case 0x803F11Eu: goto L_803F11E;
    case 0x803F120u: goto L_803F120;
    case 0x803F122u: goto L_803F122;
    case 0x803F124u: goto L_803F124;
    case 0x803F126u: goto L_803F126;
    case 0x803F128u: goto L_803F128;
    case 0x803F12Au: goto L_803F12A;
    case 0x803F12Cu: goto L_803F12C;
    case 0x803F12Eu: goto L_803F12E;
    case 0x803F130u: goto L_803F130;
    case 0x803F132u: goto L_803F132;
    case 0x803F134u: goto L_803F134;
    case 0x803F136u: goto L_803F136;
    case 0x803F138u: goto L_803F138;
    case 0x803F13Au: goto L_803F13A;
    case 0x803F13Cu: goto L_803F13C;
    case 0x803F13Eu: goto L_803F13E;
    case 0x803F140u: goto L_803F140;
    case 0x803F142u: goto L_803F142;
    case 0x803F144u: goto L_803F144;
    case 0x803F146u: goto L_803F146;
    case 0x803F148u: goto L_803F148;
    case 0x803F14Au: goto L_803F14A;
    case 0x803F14Cu: goto L_803F14C;
    case 0x803F14Eu: goto L_803F14E;
    case 0x803F150u: goto L_803F150;
    case 0x803F152u: goto L_803F152;
    case 0x803F154u: goto L_803F154;
    default: goto bad;
    }
L_803F10C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F10E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F110: cyc -= 2; r14 = 0x8004114u;
L_803F112: cyc -= 2; { u32 t = r14 + 504; r14 = 0x803F115u; pc = t & ~1u; goto out; }
L_803F114: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F116: cyc -= 2; r14 = 0x806E11Au;
L_803F118: cyc -= 2; { u32 t = r14 + 3598; r14 = 0x803F11Bu; pc = t & ~1u; goto out; }
L_803F11A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F11C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F11E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F120: cyc -= 2; r14 = 0x8004124u;
L_803F122: cyc -= 2; { u32 t = r14 + 488; r14 = 0x803F125u; pc = t & ~1u; goto out; }
L_803F124: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F126: cyc -= 2; r14 = 0x806E12Au;
L_803F128: cyc -= 2; { u32 t = r14 + 3322; r14 = 0x803F12Bu; pc = t & ~1u; goto out; }
L_803F12A: cyc -= 2; CMP(r0, 0x0u);
L_803F12C: cyc -= 2; if (fz) goto L_803F154;
L_803F12E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F130: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803F132: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803F134: cyc -= 2; r14 = 0x80A2138u;
L_803F136: cyc -= 2; { u32 t = r14 + 144; r14 = 0x803F139u; pc = t & ~1u; goto out; }
L_803F138: cyc -= 2; CMP(r0, 0x0u);
L_803F13A: cyc -= 2; if (fz) goto L_803F14E;
L_803F13C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803F13E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803F140: cyc -= 2; r1 = rd8(r2 + 0);
L_803F142: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803F144: cyc -= 2; SUBS(r0, 0u, r0);
L_803F146: cyc -= 2; r0 &= r1; NZ(r0);
L_803F148: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803F14A: cyc -= 2; r0 |= r1; NZ(r0);
L_803F14C: cyc -= 2; w8(r2 + 0, r0);
L_803F14E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F150: cyc -= 2; r14 = 0x804A154u;
L_803F152: cyc -= 2; { u32 t = r14 + 924; r14 = 0x803F155u; pc = t & ~1u; goto out; }
L_803F154: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F156u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2228(void)
{
    REGS();
    switch (pc) {
    case 0x803F158u: goto L_803F158;
    case 0x803F15Au: goto L_803F15A;
    case 0x803F15Cu: goto L_803F15C;
    case 0x803F15Eu: goto L_803F15E;
    case 0x803F160u: goto L_803F160;
    case 0x803F162u: goto L_803F162;
    case 0x803F164u: goto L_803F164;
    case 0x803F166u: goto L_803F166;
    case 0x803F168u: goto L_803F168;
    case 0x803F16Au: goto L_803F16A;
    case 0x803F16Cu: goto L_803F16C;
    case 0x803F16Eu: goto L_803F16E;
    case 0x803F170u: goto L_803F170;
    case 0x803F172u: goto L_803F172;
    case 0x803F174u: goto L_803F174;
    case 0x803F176u: goto L_803F176;
    case 0x803F178u: goto L_803F178;
    case 0x803F17Au: goto L_803F17A;
    case 0x803F17Cu: goto L_803F17C;
    case 0x803F17Eu: goto L_803F17E;
    case 0x803F180u: goto L_803F180;
    case 0x803F182u: goto L_803F182;
    case 0x803F184u: goto L_803F184;
    case 0x803F186u: goto L_803F186;
    case 0x803F188u: goto L_803F188;
    case 0x803F18Au: goto L_803F18A;
    case 0x803F18Cu: goto L_803F18C;
    case 0x803F18Eu: goto L_803F18E;
    case 0x803F190u: goto L_803F190;
    case 0x803F192u: goto L_803F192;
    case 0x803F194u: goto L_803F194;
    case 0x803F196u: goto L_803F196;
    case 0x803F198u: goto L_803F198;
    case 0x803F19Au: goto L_803F19A;
    case 0x803F19Cu: goto L_803F19C;
    case 0x803F19Eu: goto L_803F19E;
    case 0x803F1A0u: goto L_803F1A0;
    case 0x803F1A2u: goto L_803F1A2;
    case 0x803F1A4u: goto L_803F1A4;
    case 0x803F1A6u: goto L_803F1A6;
    case 0x803F1A8u: goto L_803F1A8;
    case 0x803F1AAu: goto L_803F1AA;
    case 0x803F1ACu: goto L_803F1AC;
    case 0x803F1AEu: goto L_803F1AE;
    case 0x803F1B0u: goto L_803F1B0;
    default: goto bad;
    }
L_803F158: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F15A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F15C: cyc -= 2; r14 = 0x804A160u;
L_803F15E: cyc -= 2; { u32 t = r14 + 732; r14 = 0x803F161u; pc = t & ~1u; goto out; }
L_803F160: cyc -= 2; r14 = 0x8000164u;
L_803F162: cyc -= 2; { u32 t = r14 + 3380; r14 = 0x803F165u; pc = t & ~1u; goto out; }
L_803F164: cyc -= 2; r2 = 0x1Eu; NZ(r2);
L_803F166: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803F168: cyc -= 2; r1 &= r2; NZ(r1);
L_803F16A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803F16C: cyc -= 2; w8(r4 + 21, r1);
L_803F16E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_803F170: cyc -= 2; w8(r4 + 20, r1);
L_803F172: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803F174: cyc -= 2; w8(r4 + 28, r1);
L_803F176: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F178: cyc -= 2; ADDS(r1, r1, 0x45u);
L_803F17A: cyc -= 2; r1 = rd8(r1 + 0);
L_803F17C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803F17E: cyc -= 2; ADDS(r3, r3, 0x7Au);
L_803F180: cyc -= 2; w8(r3 + 0, r1);
L_803F182: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803F184: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F186: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_803F188: cyc -= 2; w8(r1 + 0, r0);
L_803F18A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F18C: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803F18E: cyc -= 2; w16(r0 + 0, r2);
L_803F190: cyc -= 2; r0 = rd8(r4 + 10);
L_803F192: cyc -= 2; CMP(r0, 0x0u);
L_803F194: cyc -= 2; if (fz) goto L_803F19E;
L_803F196: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F198: cyc -= 2; r14 = 0x803F19Cu;
L_803F19A: cyc -= 2; { u32 t = r14 + 640; r14 = 0x803F19Du; pc = t & ~1u; goto out; }
L_803F19C: cyc -= 2; goto L_803F1B0;
L_803F19E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F1A0: cyc -= 2; r14 = 0x803F1A4u;
L_803F1A2: cyc -= 2; { u32 t = r14 + 648; r14 = 0x803F1A5u; pc = t & ~1u; goto out; }
L_803F1A4: cyc -= 2; r1 = rd8(r4 + 21);
L_803F1A6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_803F1A8: cyc -= 2; ADDS(r1, r1, 0x1u);
L_803F1AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F1AC: cyc -= 2; r14 = 0x80041B0u;
L_803F1AE: cyc -= 2; { u32 t = r14 + 328; r14 = 0x803F1B1u; pc = t & ~1u; goto out; }
L_803F1B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F1B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2229(void)
{
    REGS();
    switch (pc) {
    case 0x803F1B4u: goto L_803F1B4;
    case 0x803F1B6u: goto L_803F1B6;
    case 0x803F1B8u: goto L_803F1B8;
    case 0x803F1BAu: goto L_803F1BA;
    case 0x803F1BCu: goto L_803F1BC;
    case 0x803F1BEu: goto L_803F1BE;
    case 0x803F1C0u: goto L_803F1C0;
    case 0x803F1C2u: goto L_803F1C2;
    case 0x803F1C4u: goto L_803F1C4;
    case 0x803F1C6u: goto L_803F1C6;
    case 0x803F1C8u: goto L_803F1C8;
    case 0x803F1CAu: goto L_803F1CA;
    case 0x803F1CCu: goto L_803F1CC;
    case 0x803F1CEu: goto L_803F1CE;
    case 0x803F1D0u: goto L_803F1D0;
    default: goto bad;
    }
L_803F1B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F1B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F1B8: cyc -= 2; r14 = 0x803F1BCu;
L_803F1BA: cyc -= 2; { u32 t = r14 + 764; r14 = 0x803F1BDu; pc = t & ~1u; goto out; }
L_803F1BC: cyc -= 2; CMP(r0, 0x0u);
L_803F1BE: cyc -= 2; if (fz) goto L_803F1D0;
L_803F1C0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803F1C2: cyc -= 2; w8(r4 + 12, r0);
L_803F1C4: cyc -= 2; r14 = 0x80001C8u;
L_803F1C6: cyc -= 2; { u32 t = r14 + 3280; r14 = 0x803F1C9u; pc = t & ~1u; goto out; }
L_803F1C8: cyc -= 2; r1 = 0x60u; NZ(r1);
L_803F1CA: cyc -= 2; r0 &= r1; NZ(r0);
L_803F1CC: cyc -= 2; ADDS(r0, r0, 0xAu);
L_803F1CE: cyc -= 2; w8(r4 + 14, r0);
L_803F1D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F1D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2230(void)
{
    REGS();
    switch (pc) {
    case 0x803F1D4u: goto L_803F1D4;
    case 0x803F1D6u: goto L_803F1D6;
    case 0x803F1D8u: goto L_803F1D8;
    case 0x803F1DAu: goto L_803F1DA;
    case 0x803F1DCu: goto L_803F1DC;
    case 0x803F1DEu: goto L_803F1DE;
    case 0x803F1E0u: goto L_803F1E0;
    case 0x803F1E2u: goto L_803F1E2;
    case 0x803F1E4u: goto L_803F1E4;
    case 0x803F1E6u: goto L_803F1E6;
    case 0x803F1E8u: goto L_803F1E8;
    case 0x803F1EAu: goto L_803F1EA;
    case 0x803F1ECu: goto L_803F1EC;
    case 0x803F1EEu: goto L_803F1EE;
    case 0x803F1F0u: goto L_803F1F0;
    case 0x803F1F2u: goto L_803F1F2;
    case 0x803F1F4u: goto L_803F1F4;
    case 0x803F1F6u: goto L_803F1F6;
    case 0x803F1F8u: goto L_803F1F8;
    case 0x803F1FAu: goto L_803F1FA;
    case 0x803F1FCu: goto L_803F1FC;
    case 0x803F1FEu: goto L_803F1FE;
    case 0x803F200u: goto L_803F200;
    case 0x803F202u: goto L_803F202;
    case 0x803F204u: goto L_803F204;
    case 0x803F206u: goto L_803F206;
    case 0x803F208u: goto L_803F208;
    case 0x803F20Au: goto L_803F20A;
    case 0x803F20Cu: goto L_803F20C;
    case 0x803F20Eu: goto L_803F20E;
    case 0x803F210u: goto L_803F210;
    default: goto bad;
    }
L_803F1D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F1D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F1D8: cyc -= 2; r14 = 0x803F1DCu;
L_803F1DA: cyc -= 2; { u32 t = r14 + 732; r14 = 0x803F1DDu; pc = t & ~1u; goto out; }
L_803F1DC: cyc -= 2; CMP(r0, 0x0u);
L_803F1DE: cyc -= 2; if (!fz) goto L_803F1E8;
L_803F1E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F1E2: cyc -= 2; r14 = 0x803F1E6u;
L_803F1E4: cyc -= 2; { u32 t = r14 + 566; r14 = 0x803F1E7u; pc = t & ~1u; goto out; }
L_803F1E6: cyc -= 2; { pc = 0x803F232u; goto out; }
L_803F1E8: cyc -= 2; r0 = rd8(r4 + 14);
L_803F1EA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803F1EC: cyc -= 2; w8(r4 + 14, r0);
L_803F1EE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F1F0: cyc -= 2; CMP(r0, 0x0u);
L_803F1F2: cyc -= 2; if (!fz) { pc = 0x803F232u; goto out; }
L_803F1F4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803F1F6: cyc -= 2; w8(r4 + 12, r0);
L_803F1F8: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803F1FA: cyc -= 2; w8(r4 + 14, r0);
L_803F1FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803F1FE: cyc -= 2; r14 = 0x8049202u;
L_803F200: cyc -= 2; { u32 t = r14 + 2318; r14 = 0x803F203u; pc = t & ~1u; goto out; }
L_803F202: cyc -= 2; CMP(r0, 0x0u);
L_803F204: cyc -= 2; if (fz) { pc = 0x803F218u; goto out; }
L_803F206: cyc -= 2; r0 = 0x20000B0u;
L_803F208: cyc -= 2; r1 = ldr32(r0 + 0);
L_803F20A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F20C: cyc -= 2; r14 = 0x8004210u;
L_803F20E: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x803F211u; pc = t & ~1u; goto out; }
L_803F210: cyc -= 2; { pc = 0x803F220u; goto out; }
    pc = 0x803F212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2231(void)
{
    REGS();
    switch (pc) {
    case 0x803F218u: goto L_803F218;
    case 0x803F21Au: goto L_803F21A;
    case 0x803F21Cu: goto L_803F21C;
    case 0x803F21Eu: goto L_803F21E;
    case 0x803F220u: goto L_803F220;
    case 0x803F222u: goto L_803F222;
    case 0x803F224u: goto L_803F224;
    case 0x803F226u: goto L_803F226;
    case 0x803F228u: goto L_803F228;
    case 0x803F22Au: goto L_803F22A;
    case 0x803F22Cu: goto L_803F22C;
    case 0x803F22Eu: goto L_803F22E;
    case 0x803F230u: goto L_803F230;
    case 0x803F232u: goto L_803F232;
    case 0x803F234u: goto L_803F234;
    case 0x803F236u: goto L_803F236;
    case 0x803F238u: goto L_803F238;
    case 0x803F23Au: goto L_803F23A;
    case 0x803F23Cu: goto L_803F23C;
    case 0x803F23Eu: goto L_803F23E;
    case 0x803F240u: goto L_803F240;
    case 0x803F242u: goto L_803F242;
    case 0x803F244u: goto L_803F244;
    case 0x803F246u: goto L_803F246;
    case 0x803F248u: goto L_803F248;
    case 0x803F24Au: goto L_803F24A;
    case 0x803F24Cu: goto L_803F24C;
    case 0x803F24Eu: goto L_803F24E;
    default: goto bad;
    }
L_803F218: cyc -= 2; r14 = 0x800021Cu;
L_803F21A: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x803F21Du; pc = t & ~1u; goto out; }
L_803F21C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_803F21E: cyc -= 2; r0 &= r1; NZ(r0);
L_803F220: cyc -= 2; w8(r4 + 21, r0);
L_803F222: cyc -= 2; r0 = rd8(r4 + 21);
L_803F224: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803F226: cyc -= 2; w8(r4 + 20, r0);
L_803F228: cyc -= 2; r1 = rd8(r4 + 20);
L_803F22A: cyc -= 2; ADDS(r1, r1, 0x1u);
L_803F22C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F22E: cyc -= 2; r14 = 0x8004232u;
L_803F230: cyc -= 2; { u32 t = r14 + 198; r14 = 0x803F233u; pc = t & ~1u; goto out; }
L_803F232: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F234: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F236: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F238: cyc -= 2; r14 = 0x800423Cu;
L_803F23A: cyc -= 2; { u32 t = r14 + 208; r14 = 0x803F23Du; pc = t & ~1u; goto out; }
L_803F23C: cyc -= 2; r0 = rd8(r4 + 14);
L_803F23E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803F240: cyc -= 2; w8(r4 + 14, r0);
L_803F242: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F244: cyc -= 2; CMP(r0, 0x0u);
L_803F246: cyc -= 2; if (!fz) goto L_803F24E;
L_803F248: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F24A: cyc -= 2; r14 = 0x803F24Eu;
L_803F24C: cyc -= 2; { u32 t = r14 + 478; r14 = 0x803F24Fu; pc = t & ~1u; goto out; }
L_803F24E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F250u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2232(void)
{
    REGS();
    switch (pc) {
    case 0x803F250u: goto L_803F250;
    case 0x803F252u: goto L_803F252;
    case 0x803F254u: goto L_803F254;
    case 0x803F256u: goto L_803F256;
    case 0x803F258u: goto L_803F258;
    case 0x803F25Au: goto L_803F25A;
    case 0x803F25Cu: goto L_803F25C;
    case 0x803F25Eu: goto L_803F25E;
    case 0x803F260u: goto L_803F260;
    case 0x803F262u: goto L_803F262;
    case 0x803F264u: goto L_803F264;
    case 0x803F266u: goto L_803F266;
    case 0x803F268u: goto L_803F268;
    case 0x803F26Au: goto L_803F26A;
    case 0x803F26Cu: goto L_803F26C;
    case 0x803F26Eu: goto L_803F26E;
    case 0x803F270u: goto L_803F270;
    case 0x803F272u: goto L_803F272;
    case 0x803F274u: goto L_803F274;
    case 0x803F276u: goto L_803F276;
    case 0x803F278u: goto L_803F278;
    case 0x803F27Au: goto L_803F27A;
    case 0x803F27Cu: goto L_803F27C;
    case 0x803F27Eu: goto L_803F27E;
    case 0x803F280u: goto L_803F280;
    case 0x803F282u: goto L_803F282;
    case 0x803F284u: goto L_803F284;
    case 0x803F286u: goto L_803F286;
    case 0x803F288u: goto L_803F288;
    case 0x803F28Au: goto L_803F28A;
    case 0x803F28Cu: goto L_803F28C;
    case 0x803F28Eu: goto L_803F28E;
    case 0x803F290u: goto L_803F290;
    case 0x803F292u: goto L_803F292;
    case 0x803F294u: goto L_803F294;
    case 0x803F296u: goto L_803F296;
    case 0x803F298u: goto L_803F298;
    case 0x803F29Au: goto L_803F29A;
    case 0x803F29Cu: goto L_803F29C;
    case 0x803F29Eu: goto L_803F29E;
    case 0x803F2A0u: goto L_803F2A0;
    case 0x803F2A2u: goto L_803F2A2;
    case 0x803F2A4u: goto L_803F2A4;
    case 0x803F2A6u: goto L_803F2A6;
    case 0x803F2A8u: goto L_803F2A8;
    case 0x803F2AAu: goto L_803F2AA;
    case 0x803F2ACu: goto L_803F2AC;
    case 0x803F2AEu: goto L_803F2AE;
    case 0x803F2B0u: goto L_803F2B0;
    case 0x803F2B2u: goto L_803F2B2;
    case 0x803F2B4u: goto L_803F2B4;
    case 0x803F2B6u: goto L_803F2B6;
    case 0x803F2B8u: goto L_803F2B8;
    case 0x803F2BAu: goto L_803F2BA;
    case 0x803F2BCu: goto L_803F2BC;
    default: goto bad;
    }
L_803F250: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F252: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F254: cyc -= 2; r14 = 0x803F258u;
L_803F256: cyc -= 2; { u32 t = r14 + 652; r14 = 0x803F259u; pc = t & ~1u; goto out; }
L_803F258: cyc -= 2; CMP(r0, 0x0u);
L_803F25A: cyc -= 2; if (!fz) goto L_803F27A;
L_803F25C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F25E: cyc -= 2; r14 = 0x803F262u;
L_803F260: cyc -= 2; { u32 t = r14 + 570; r14 = 0x803F263u; pc = t & ~1u; goto out; }
L_803F262: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F264: cyc -= 2; r14 = 0x8004268u;
L_803F266: cyc -= 2; { u32 t = r14 + 164; r14 = 0x803F269u; pc = t & ~1u; goto out; }
L_803F268: cyc -= 2; r0 = rd8(r4 + 14);
L_803F26A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803F26C: cyc -= 2; w8(r4 + 14, r0);
L_803F26E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F270: cyc -= 2; CMP(r0, 0x0u);
L_803F272: cyc -= 2; if (!fz) goto L_803F27A;
L_803F274: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F276: cyc -= 2; r14 = 0x803F27Au;
L_803F278: cyc -= 2; { u32 t = r14 + 434; r14 = 0x803F27Bu; pc = t & ~1u; goto out; }
L_803F27A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F27C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F27E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F280: cyc -= 2; r14 = 0x8004284u;
L_803F282: cyc -= 2; { u32 t = r14 + 136; r14 = 0x803F285u; pc = t & ~1u; goto out; }
L_803F284: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F286: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803F288: cyc -= 2; r14 = 0x804928Cu;
L_803F28A: cyc -= 2; { u32 t = r14 + 2580; r14 = 0x803F28Du; pc = t & ~1u; goto out; }
L_803F28C: cyc -= 2; w8(r4 + 21, r0);
L_803F28E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F290: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803F292: cyc -= 2; CMP(r0, 0xFFu);
L_803F294: cyc -= 2; if (fz) goto L_803F2B6;
L_803F296: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F298: cyc -= 2; r14 = 0x803F29Cu;
L_803F29A: cyc -= 2; { u32 t = r14 + 736; r14 = 0x803F29Du; pc = t & ~1u; goto out; }
L_803F29C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F29E: cyc -= 2; ADDS(r1, r1, 0x78u);
L_803F2A0: cyc -= 2; r0 = ldr16(r1 + 0);
L_803F2A2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803F2A4: cyc -= 2; w16(r1 + 0, r0);
L_803F2A6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803F2A8: cyc -= 2; CMP(r0, 0x0u);
L_803F2AA: cyc -= 2; if (!fz) goto L_803F2BC;
L_803F2AC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803F2AE: cyc -= 2; w8(r4 + 12, r0);
L_803F2B0: cyc -= 2; ADDS(r0, r0, 0xFAu);
L_803F2B2: cyc -= 2; w16(r4 + 36, r0);
L_803F2B4: cyc -= 2; goto L_803F2BC;
L_803F2B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F2B8: cyc -= 2; r14 = 0x803F2BCu;
L_803F2BA: cyc -= 2; { u32 t = r14 + 368; r14 = 0x803F2BDu; pc = t & ~1u; goto out; }
L_803F2BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F2BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2233(void)
{
    REGS();
    switch (pc) {
    case 0x803F2C0u: goto L_803F2C0;
    case 0x803F2C2u: goto L_803F2C2;
    case 0x803F2C4u: goto L_803F2C4;
    case 0x803F2C6u: goto L_803F2C6;
    case 0x803F2C8u: goto L_803F2C8;
    case 0x803F2CAu: goto L_803F2CA;
    case 0x803F2CCu: goto L_803F2CC;
    case 0x803F2CEu: goto L_803F2CE;
    case 0x803F2D0u: goto L_803F2D0;
    case 0x803F2D2u: goto L_803F2D2;
    case 0x803F2D4u: goto L_803F2D4;
    case 0x803F2D6u: goto L_803F2D6;
    case 0x803F2D8u: goto L_803F2D8;
    case 0x803F2DAu: goto L_803F2DA;
    case 0x803F2DCu: goto L_803F2DC;
    case 0x803F2DEu: goto L_803F2DE;
    case 0x803F2E0u: goto L_803F2E0;
    case 0x803F2E2u: goto L_803F2E2;
    case 0x803F2E4u: goto L_803F2E4;
    case 0x803F2E6u: goto L_803F2E6;
    case 0x803F2E8u: goto L_803F2E8;
    case 0x803F2EAu: goto L_803F2EA;
    case 0x803F2ECu: goto L_803F2EC;
    case 0x803F2EEu: goto L_803F2EE;
    case 0x803F2F0u: goto L_803F2F0;
    case 0x803F2F2u: goto L_803F2F2;
    case 0x803F2F4u: goto L_803F2F4;
    case 0x803F2F6u: goto L_803F2F6;
    case 0x803F2F8u: goto L_803F2F8;
    case 0x803F2FAu: goto L_803F2FA;
    case 0x803F2FCu: goto L_803F2FC;
    case 0x803F2FEu: goto L_803F2FE;
    case 0x803F300u: goto L_803F300;
    case 0x803F302u: goto L_803F302;
    case 0x803F304u: goto L_803F304;
    case 0x803F306u: goto L_803F306;
    case 0x803F308u: goto L_803F308;
    case 0x803F30Au: goto L_803F30A;
    case 0x803F30Cu: goto L_803F30C;
    case 0x803F30Eu: goto L_803F30E;
    case 0x803F310u: goto L_803F310;
    case 0x803F312u: goto L_803F312;
    case 0x803F314u: goto L_803F314;
    case 0x803F316u: goto L_803F316;
    case 0x803F318u: goto L_803F318;
    default: goto bad;
    }
L_803F2C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F2C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F2C4: cyc -= 2; r14 = 0x803F2C8u;
L_803F2C6: cyc -= 2; { u32 t = r14 + 496; r14 = 0x803F2C9u; pc = t & ~1u; goto out; }
L_803F2C8: cyc -= 2; CMP(r0, 0x0u);
L_803F2CA: cyc -= 2; if (!fz) goto L_803F2D4;
L_803F2CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F2CE: cyc -= 2; r14 = 0x803F2D2u;
L_803F2D0: cyc -= 2; { u32 t = r14 + 346; r14 = 0x803F2D3u; pc = t & ~1u; goto out; }
L_803F2D2: cyc -= 2; { pc = 0x803F32Cu; goto out; }
L_803F2D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803F2D6: cyc -= 2; r14 = 0x80492DAu;
L_803F2D8: cyc -= 2; { u32 t = r14 + 2102; r14 = 0x803F2DBu; pc = t & ~1u; goto out; }
L_803F2DA: cyc -= 2; CMP(r0, 0x0u);
L_803F2DC: cyc -= 2; if (fz) { pc = 0x803F324u; goto out; }
L_803F2DE: cyc -= 2; r1 = rd8(r4 + 14);
L_803F2E0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_803F2E2: cyc -= 2; w8(r4 + 14, r1);
L_803F2E4: cyc -= 2; r2 = 0x80D009Cu;
L_803F2E6: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F2E8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_803F2EA: cyc -= 2; ADDS(r0, r0, r2);
L_803F2EC: cyc -= 2; r0 = rd8(r0 + 0);
L_803F2EE: cyc -= 2; r1 &= r0; NZ(r1);
L_803F2F0: cyc -= 2; CMP(r1, 0x0u);
L_803F2F2: cyc -= 2; if (!fz) goto L_803F306;
L_803F2F4: cyc -= 2; r0 = 0x20000B0u;
L_803F2F6: cyc -= 2; r1 = ldr32(r0 + 0);
L_803F2F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F2FA: cyc -= 2; r14 = 0x80042FEu;
L_803F2FC: cyc -= 2; { u32 t = r14 + 862; r14 = 0x803F2FFu; pc = t & ~1u; goto out; }
L_803F2FE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803F300: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F302: cyc -= 2; r14 = 0x8004306u;
L_803F304: cyc -= 2; { u32 t = r14 + 808; r14 = 0x803F307u; pc = t & ~1u; goto out; }
L_803F306: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F308: cyc -= 2; r14 = 0x803F30Cu;
L_803F30A: cyc -= 2; { u32 t = r14 + 624; r14 = 0x803F30Du; pc = t & ~1u; goto out; }
L_803F30C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F30E: cyc -= 2; r14 = 0x80AE312u;
L_803F310: cyc -= 2; { u32 t = r14 + 514; r14 = 0x803F313u; pc = t & ~1u; goto out; }
L_803F312: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F314: cyc -= 2; r14 = 0x8003318u;
L_803F316: cyc -= 2; { u32 t = r14 + 4084; r14 = 0x803F319u; pc = t & ~1u; goto out; }
L_803F318: cyc -= 2; { pc = 0x803F32Cu; goto out; }
    pc = 0x803F31Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2234(void)
{
    REGS();
    switch (pc) {
    case 0x803F324u: goto L_803F324;
    case 0x803F326u: goto L_803F326;
    case 0x803F328u: goto L_803F328;
    case 0x803F32Au: goto L_803F32A;
    case 0x803F32Cu: goto L_803F32C;
    default: goto bad;
    }
L_803F324: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803F326: cyc -= 2; w8(r4 + 12, r0);
L_803F328: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803F32A: cyc -= 2; w8(r4 + 14, r0);
L_803F32C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F32Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2235(void)
{
    REGS();
    switch (pc) {
    case 0x803F330u: goto L_803F330;
    case 0x803F332u: goto L_803F332;
    case 0x803F334u: goto L_803F334;
    case 0x803F336u: goto L_803F336;
    case 0x803F338u: goto L_803F338;
    case 0x803F33Au: goto L_803F33A;
    case 0x803F33Cu: goto L_803F33C;
    case 0x803F33Eu: goto L_803F33E;
    case 0x803F340u: goto L_803F340;
    case 0x803F342u: goto L_803F342;
    case 0x803F344u: goto L_803F344;
    case 0x803F346u: goto L_803F346;
    case 0x803F348u: goto L_803F348;
    case 0x803F34Au: goto L_803F34A;
    case 0x803F34Cu: goto L_803F34C;
    case 0x803F34Eu: goto L_803F34E;
    case 0x803F350u: goto L_803F350;
    case 0x803F352u: goto L_803F352;
    case 0x803F354u: goto L_803F354;
    case 0x803F356u: goto L_803F356;
    case 0x803F358u: goto L_803F358;
    case 0x803F35Au: goto L_803F35A;
    case 0x803F35Cu: goto L_803F35C;
    case 0x803F35Eu: goto L_803F35E;
    case 0x803F360u: goto L_803F360;
    case 0x803F362u: goto L_803F362;
    case 0x803F364u: goto L_803F364;
    case 0x803F366u: goto L_803F366;
    case 0x803F368u: goto L_803F368;
    case 0x803F36Au: goto L_803F36A;
    case 0x803F36Cu: goto L_803F36C;
    case 0x803F36Eu: goto L_803F36E;
    case 0x803F370u: goto L_803F370;
    case 0x803F372u: goto L_803F372;
    case 0x803F374u: goto L_803F374;
    case 0x803F376u: goto L_803F376;
    case 0x803F378u: goto L_803F378;
    case 0x803F37Au: goto L_803F37A;
    case 0x803F37Cu: goto L_803F37C;
    case 0x803F37Eu: goto L_803F37E;
    case 0x803F380u: goto L_803F380;
    case 0x803F382u: goto L_803F382;
    case 0x803F384u: goto L_803F384;
    default: goto bad;
    }
L_803F330: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F332: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F334: cyc -= 2; r14 = 0x8003338u;
L_803F336: cyc -= 2; { u32 t = r14 + 4052; r14 = 0x803F339u; pc = t & ~1u; goto out; }
L_803F338: cyc -= 2; r0 = rd8(r4 + 14);
L_803F33A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803F33C: cyc -= 2; w8(r4 + 14, r0);
L_803F33E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F340: cyc -= 2; CMP(r0, 0x0u);
L_803F342: cyc -= 2; if (!fz) goto L_803F34A;
L_803F344: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F346: cyc -= 2; r14 = 0x803F34Au;
L_803F348: cyc -= 2; { u32 t = r14 + 226; r14 = 0x803F34Bu; pc = t & ~1u; goto out; }
L_803F34A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F34C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F34E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F350: cyc -= 2; r14 = 0x803F354u;
L_803F352: cyc -= 2; { u32 t = r14 + 756; r14 = 0x803F355u; pc = t & ~1u; goto out; }
L_803F354: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F356: cyc -= 2; r14 = 0x800335Au;
L_803F358: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x803F35Bu; pc = t & ~1u; goto out; }
L_803F35A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F35C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803F35E: cyc -= 2; r1 = rd8(r0 + 0);
L_803F360: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803F362: cyc -= 2; r0 &= r1; NZ(r0);
L_803F364: cyc -= 2; CMP(r0, 0x0u);
L_803F366: cyc -= 2; if (fz) goto L_803F384;
L_803F368: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803F36A: cyc -= 2; r0 = 0x9u; NZ(r0);
L_803F36C: cyc -= 2; w8(r4 + 12, r0);
L_803F36E: cyc -= 2; r1 = rd8(r4 + 16);
L_803F370: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803F372: cyc -= 2; r0 |= r1; NZ(r0);
L_803F374: cyc -= 2; w8(r4 + 16, r0);
L_803F376: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F378: cyc -= 2; ADDS(r0, r0, 0x78u);
L_803F37A: cyc -= 2; w16(r0 + 0, r2);
L_803F37C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F37E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803F380: cyc -= 2; r14 = 0x8003384u;
L_803F382: cyc -= 2; { u32 t = r14 + 3956; r14 = 0x803F385u; pc = t & ~1u; goto out; }
L_803F384: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2236(void)
{
    REGS();
    switch (pc) {
    case 0x803F388u: goto L_803F388;
    case 0x803F38Au: goto L_803F38A;
    case 0x803F38Cu: goto L_803F38C;
    case 0x803F38Eu: goto L_803F38E;
    case 0x803F390u: goto L_803F390;
    case 0x803F392u: goto L_803F392;
    case 0x803F394u: goto L_803F394;
    case 0x803F396u: goto L_803F396;
    case 0x803F398u: goto L_803F398;
    case 0x803F39Au: goto L_803F39A;
    case 0x803F39Cu: goto L_803F39C;
    case 0x803F39Eu: goto L_803F39E;
    case 0x803F3A0u: goto L_803F3A0;
    case 0x803F3A2u: goto L_803F3A2;
    case 0x803F3A4u: goto L_803F3A4;
    case 0x803F3A6u: goto L_803F3A6;
    case 0x803F3A8u: goto L_803F3A8;
    case 0x803F3AAu: goto L_803F3AA;
    case 0x803F3ACu: goto L_803F3AC;
    case 0x803F3AEu: goto L_803F3AE;
    case 0x803F3B0u: goto L_803F3B0;
    case 0x803F3B2u: goto L_803F3B2;
    case 0x803F3B4u: goto L_803F3B4;
    case 0x803F3B6u: goto L_803F3B6;
    case 0x803F3B8u: goto L_803F3B8;
    case 0x803F3BAu: goto L_803F3BA;
    case 0x803F3BCu: goto L_803F3BC;
    case 0x803F3BEu: goto L_803F3BE;
    case 0x803F3C0u: goto L_803F3C0;
    case 0x803F3C2u: goto L_803F3C2;
    case 0x803F3C4u: goto L_803F3C4;
    case 0x803F3C6u: goto L_803F3C6;
    case 0x803F3C8u: goto L_803F3C8;
    case 0x803F3CAu: goto L_803F3CA;
    case 0x803F3CCu: goto L_803F3CC;
    case 0x803F3CEu: goto L_803F3CE;
    case 0x803F3D0u: goto L_803F3D0;
    case 0x803F3D2u: goto L_803F3D2;
    case 0x803F3D4u: goto L_803F3D4;
    case 0x803F3D6u: goto L_803F3D6;
    case 0x803F3D8u: goto L_803F3D8;
    case 0x803F3DAu: goto L_803F3DA;
    case 0x803F3DCu: goto L_803F3DC;
    case 0x803F3DEu: goto L_803F3DE;
    case 0x803F3E0u: goto L_803F3E0;
    case 0x803F3E2u: goto L_803F3E2;
    case 0x803F3E4u: goto L_803F3E4;
    case 0x803F3E6u: goto L_803F3E6;
    case 0x803F3E8u: goto L_803F3E8;
    case 0x803F3EAu: goto L_803F3EA;
    case 0x803F3ECu: goto L_803F3EC;
    case 0x803F3EEu: goto L_803F3EE;
    case 0x803F3F0u: goto L_803F3F0;
    case 0x803F3F2u: goto L_803F3F2;
    case 0x803F3F4u: goto L_803F3F4;
    case 0x803F3F6u: goto L_803F3F6;
    case 0x803F3F8u: goto L_803F3F8;
    case 0x803F3FAu: goto L_803F3FA;
    case 0x803F3FCu: goto L_803F3FC;
    case 0x803F3FEu: goto L_803F3FE;
    case 0x803F400u: goto L_803F400;
    case 0x803F402u: goto L_803F402;
    case 0x803F404u: goto L_803F404;
    case 0x803F406u: goto L_803F406;
    case 0x803F408u: goto L_803F408;
    case 0x803F40Au: goto L_803F40A;
    case 0x803F40Cu: goto L_803F40C;
    case 0x803F40Eu: goto L_803F40E;
    default: goto bad;
    }
L_803F388: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F38A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F38C: cyc -= 2; r14 = 0x8003390u;
L_803F38E: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x803F391u; pc = t & ~1u; goto out; }
L_803F390: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F392: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803F394: cyc -= 2; r1 = rd8(r0 + 0);
L_803F396: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803F398: cyc -= 2; r0 &= r1; NZ(r0);
L_803F39A: cyc -= 2; CMP(r0, 0x0u);
L_803F39C: cyc -= 2; if (fz) goto L_803F3A4;
L_803F39E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F3A0: cyc -= 2; r14 = 0x803F3A4u;
L_803F3A2: cyc -= 2; { u32 t = r14 + 556; r14 = 0x803F3A5u; pc = t & ~1u; goto out; }
L_803F3A4: cyc -= 2; r14 = 0x80783A8u;
L_803F3A6: cyc -= 2; { u32 t = r14 + 3008; r14 = 0x803F3A9u; pc = t & ~1u; goto out; }
L_803F3A8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F3AA: cyc -= 2; ADDS(r1, r1, 0x78u);
L_803F3AC: cyc -= 2; CMP(r0, 0x0u);
L_803F3AE: cyc -= 2; if (fz) goto L_803F3B6;
L_803F3B0: cyc -= 2; r0 = ldr16(r1 + 0);
L_803F3B2: cyc -= 2; ADDS(r0, r0, 0xCu);
L_803F3B4: cyc -= 2; w16(r1 + 0, r0);
L_803F3B6: cyc -= 2; r2 = 0x3001160u;
L_803F3B8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803F3BA: cyc -= 2; ADDS(r0, r0, 0x45u);
L_803F3BC: cyc -= 2; r0 = rd8(r0 + 0);
L_803F3BE: cyc -= 2; CMP(r0, 0x0u);
L_803F3C0: cyc -= 2; if (!fz) goto L_803F3C6;
L_803F3C2: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_803F3C4: cyc -= 2; w16(r1 + 0, r0);
L_803F3C6: cyc -= 2; r0 = ldr16(r1 + 0);
L_803F3C8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803F3CA: cyc -= 2; w16(r1 + 0, r0);
L_803F3CC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803F3CE: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_803F3D0: cyc -= 2; CMP(r0, 0xDFu);
L_803F3D2: cyc -= 2; if (!fc || fz) { pc = 0x803F414u; goto out; }
L_803F3D4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F3D6: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_803F3D8: cyc -= 2; r0 = 0x78u; NZ(r0);
L_803F3DA: cyc -= 2; w16(r1 + 0, r0);
L_803F3DC: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803F3DE: cyc -= 2; w8(r4 + 20, r0);
L_803F3E0: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_803F3E2: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_803F3E4: cyc -= 2; w8(r1 + 0, r0);
L_803F3E6: cyc -= 2; ADDS(r1, r1, 0x5u);
L_803F3E8: cyc -= 2; r0 = 0x14u; NZ(r0);
L_803F3EA: cyc -= 2; w8(r1 + 0, r0);
L_803F3EC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_803F3EE: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_803F3F0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803F3F2: cyc -= 2; w16(r1 + 0, r0);
L_803F3F4: cyc -= 2; r0 = rd8(r2 + 20);
L_803F3F6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803F3F8: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803F3FA: cyc -= 2; r0 ^= r1; NZ(r0);
L_803F3FC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F3FE: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_803F400: cyc -= 2; w8(r1 + 0, r0);
L_803F402: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F404: cyc -= 2; r14 = 0x803F408u;
L_803F406: cyc -= 2; { u32 t = r14 + 36; r14 = 0x803F409u; pc = t & ~1u; goto out; }
L_803F408: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F40A: cyc -= 2; r14 = 0x803F40Eu;
L_803F40C: cyc -= 2; { u32 t = r14 + 494; r14 = 0x803F40Fu; pc = t & ~1u; goto out; }
L_803F40E: cyc -= 2; { pc = 0x803F41Au; goto out; }
    pc = 0x803F410u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2237(void)
{
    REGS();
    switch (pc) {
    case 0x803F414u: goto L_803F414;
    case 0x803F416u: goto L_803F416;
    case 0x803F418u: goto L_803F418;
    case 0x803F41Au: goto L_803F41A;
    case 0x803F41Cu: goto L_803F41C;
    case 0x803F41Eu: goto L_803F41E;
    case 0x803F420u: goto L_803F420;
    case 0x803F422u: goto L_803F422;
    case 0x803F424u: goto L_803F424;
    case 0x803F426u: goto L_803F426;
    case 0x803F428u: goto L_803F428;
    default: goto bad;
    }
L_803F414: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F416: cyc -= 2; r14 = 0x803F41Au;
L_803F418: cyc -= 2; { u32 t = r14 + 558; r14 = 0x803F41Bu; pc = t & ~1u; goto out; }
L_803F41A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F41C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803F41E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803F420: cyc -= 2; w8(r0 + 12, r1);
L_803F422: cyc -= 2; r1 = 0x9u; NZ(r1);
L_803F424: cyc -= 2; r14 = 0x8003428u;
L_803F426: cyc -= 2; { u32 t = r14 + 3792; r14 = 0x803F429u; pc = t & ~1u; goto out; }
L_803F428: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F42Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2238(void)
{
    REGS();
    switch (pc) {
    case 0x803F42Cu: goto L_803F42C;
    case 0x803F42Eu: goto L_803F42E;
    case 0x803F430u: goto L_803F430;
    case 0x803F432u: goto L_803F432;
    case 0x803F434u: goto L_803F434;
    case 0x803F436u: goto L_803F436;
    case 0x803F438u: goto L_803F438;
    case 0x803F43Au: goto L_803F43A;
    case 0x803F43Cu: goto L_803F43C;
    case 0x803F43Eu: goto L_803F43E;
    case 0x803F440u: goto L_803F440;
    case 0x803F442u: goto L_803F442;
    case 0x803F444u: goto L_803F444;
    case 0x803F446u: goto L_803F446;
    case 0x803F448u: goto L_803F448;
    case 0x803F44Au: goto L_803F44A;
    case 0x803F44Cu: goto L_803F44C;
    case 0x803F44Eu: goto L_803F44E;
    case 0x803F450u: goto L_803F450;
    case 0x803F452u: goto L_803F452;
    case 0x803F454u: goto L_803F454;
    case 0x803F456u: goto L_803F456;
    case 0x803F458u: goto L_803F458;
    case 0x803F45Au: goto L_803F45A;
    case 0x803F45Cu: goto L_803F45C;
    case 0x803F45Eu: goto L_803F45E;
    case 0x803F460u: goto L_803F460;
    case 0x803F462u: goto L_803F462;
    case 0x803F464u: goto L_803F464;
    default: goto bad;
    }
L_803F42C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803F42E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803F430: cyc -= 2; w8(r0 + 12, r1);
L_803F432: cyc -= 2; r14 = 0x803F436u;
L_803F434: cyc -= 2; { u32 t = r14 + 2; r14 = 0x803F437u; pc = t & ~1u; goto out; }
L_803F436: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F438: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803F43A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F43C: cyc -= 2; r14 = 0x8000440u;
L_803F43E: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x803F441u; pc = t & ~1u; goto out; }
L_803F440: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803F442: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803F444: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803F446: cyc -= 2; r1 &= r0; NZ(r1);
L_803F448: cyc -= 2; ADDS(r1, r1, 0x8u);
L_803F44A: cyc -= 2; w8(r4 + 14, r1);
L_803F44C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F44E: cyc -= 2; r14 = 0x8049452u;
L_803F450: cyc -= 2; { u32 t = r14 + 2154; r14 = 0x803F453u; pc = t & ~1u; goto out; }
L_803F452: cyc -= 2; CMP(r0, 0x0u);
L_803F454: cyc -= 2; if (fz) { pc = 0x803F46Cu; goto out; }
L_803F456: cyc -= 2; r1 = 0x80D00A4u;
L_803F458: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803F45A: cyc -= 2; r0 &= r5; NZ(r0);
L_803F45C: cyc -= 2; ADDS(r0, r0, r1);
L_803F45E: cyc -= 2; r0 = rd8(r0 + 0);
L_803F460: cyc -= 2; r1 = rd8(r4 + 21);
L_803F462: cyc -= 2; ADDS(r0, r0, r1);
L_803F464: cyc -= 2; { pc = 0x803F472u; goto out; }
    pc = 0x803F466u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2239(void)
{
    REGS();
    switch (pc) {
    case 0x803F46Cu: goto L_803F46C;
    case 0x803F46Eu: goto L_803F46E;
    case 0x803F470u: goto L_803F470;
    case 0x803F472u: goto L_803F472;
    case 0x803F474u: goto L_803F474;
    case 0x803F476u: goto L_803F476;
    case 0x803F478u: goto L_803F478;
    case 0x803F47Au: goto L_803F47A;
    case 0x803F47Cu: goto L_803F47C;
    case 0x803F47Eu: goto L_803F47E;
    case 0x803F480u: goto L_803F480;
    case 0x803F482u: goto L_803F482;
    case 0x803F484u: goto L_803F484;
    case 0x803F486u: goto L_803F486;
    case 0x803F488u: goto L_803F488;
    case 0x803F48Au: goto L_803F48A;
    case 0x803F48Cu: goto L_803F48C;
    case 0x803F48Eu: goto L_803F48E;
    case 0x803F490u: goto L_803F490;
    case 0x803F492u: goto L_803F492;
    case 0x803F494u: goto L_803F494;
    default: goto bad;
    }
L_803F46C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F46E: cyc -= 2; r14 = 0x8049472u;
L_803F470: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x803F473u; pc = t & ~1u; goto out; }
L_803F472: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_803F474: cyc -= 2; r0 &= r1; NZ(r0);
L_803F476: cyc -= 2; w8(r4 + 21, r0);
L_803F478: cyc -= 2; r2 = 0x80D00A0u;
L_803F47A: cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803F47C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803F47E: cyc -= 2; r0 &= r1; NZ(r0);
L_803F480: cyc -= 2; ADDS(r0, r0, r2);
L_803F482: cyc -= 2; r0 = rd8(r0 + 0);
L_803F484: cyc -= 2; w16(r4 + 36, r0);
L_803F486: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F488: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803F48A: cyc -= 2; r0 = 0x24u; NZ(r0);
L_803F48C: cyc -= 2; w8(r1 + 0, r0);
L_803F48E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F490: cyc -= 2; r14 = 0x803F494u;
L_803F492: cyc -= 2; { u32 t = r14 + 232; r14 = 0x803F495u; pc = t & ~1u; goto out; }
L_803F494: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F496u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2240(void)
{
    REGS();
    switch (pc) {
    case 0x803F49Cu: goto L_803F49C;
    case 0x803F49Eu: goto L_803F49E;
    case 0x803F4A0u: goto L_803F4A0;
    case 0x803F4A2u: goto L_803F4A2;
    case 0x803F4A4u: goto L_803F4A4;
    case 0x803F4A6u: goto L_803F4A6;
    case 0x803F4A8u: goto L_803F4A8;
    case 0x803F4AAu: goto L_803F4AA;
    case 0x803F4ACu: goto L_803F4AC;
    case 0x803F4AEu: goto L_803F4AE;
    case 0x803F4B0u: goto L_803F4B0;
    case 0x803F4B2u: goto L_803F4B2;
    case 0x803F4B4u: goto L_803F4B4;
    default: goto bad;
    }
L_803F49C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803F49E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803F4A0: cyc -= 2; r4 = ldr32(r5 + 48);
L_803F4A2: cyc -= 2; r14 = 0x80AE4A6u;
L_803F4A4: cyc -= 2; { u32 t = r14 + 110; r14 = 0x803F4A7u; pc = t & ~1u; goto out; }
L_803F4A6: cyc -= 2; r1 = ldr32(r5 + 48);
L_803F4A8: cyc -= 2; SUBS(r4, r1, r4);
L_803F4AA: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_803F4AC: cyc -= 2; ADDS(r4, r4, r0);
L_803F4AE: cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = (u32)((s32)v >> 1); NZ(r4); }
L_803F4B0: cyc -= 2; SUBS(r1, r1, r4);
L_803F4B2: cyc -= 2; w32(r5 + 48, r1);
L_803F4B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F4B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2241(void)
{
    REGS();
    switch (pc) {
    case 0x803F4B8u: goto L_803F4B8;
    case 0x803F4BAu: goto L_803F4BA;
    case 0x803F4BCu: goto L_803F4BC;
    case 0x803F4BEu: goto L_803F4BE;
    case 0x803F4C0u: goto L_803F4C0;
    case 0x803F4C2u: goto L_803F4C2;
    case 0x803F4C4u: goto L_803F4C4;
    case 0x803F4C6u: goto L_803F4C6;
    case 0x803F4C8u: goto L_803F4C8;
    case 0x803F4CAu: goto L_803F4CA;
    case 0x803F4CCu: goto L_803F4CC;
    case 0x803F4CEu: goto L_803F4CE;
    case 0x803F4D0u: goto L_803F4D0;
    case 0x803F4D2u: goto L_803F4D2;
    case 0x803F4D4u: goto L_803F4D4;
    case 0x803F4D6u: goto L_803F4D6;
    case 0x803F4D8u: goto L_803F4D8;
    case 0x803F4DAu: goto L_803F4DA;
    default: goto bad;
    }
L_803F4B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F4BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F4BC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803F4BE: cyc -= 2; r14 = 0x80494C2u;
L_803F4C0: cyc -= 2; { u32 t = r14 + 2102; r14 = 0x803F4C3u; pc = t & ~1u; goto out; }
L_803F4C2: cyc -= 2; CMP(r0, 0x0u);
L_803F4C4: cyc -= 2; if (!fz) goto L_803F4CA;
L_803F4C6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803F4C8: cyc -= 2; { pc = 0x803F4E2u; goto out; }
L_803F4CA: cyc -= 2; r0 = 0x2033A90u;
L_803F4CC: cyc -= 2; r1 = 0xAu; NZ(r1);
L_803F4CE: cyc -= 2; r0 = ldrsh(r0 + r1);
L_803F4D0: cyc -= 2; CMP(r0, 0xFu);
L_803F4D2: cyc -= 2; if (!fz && fn == fv) { pc = 0x803F4E0u; goto out; }
L_803F4D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F4D6: cyc -= 2; r14 = 0x806F4DAu;
L_803F4D8: cyc -= 2; { u32 t = r14 + 698; r14 = 0x803F4DBu; pc = t & ~1u; goto out; }
L_803F4DA: cyc -= 2; { pc = 0x803F4E2u; goto out; }
    pc = 0x803F4DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2242(void)
{
    REGS();
    switch (pc) {
    case 0x803F4E0u: goto L_803F4E0;
    case 0x803F4E2u: goto L_803F4E2;
    case 0x803F4E4u: goto L_803F4E4;
    case 0x803F4E6u: goto L_803F4E6;
    case 0x803F4E8u: goto L_803F4E8;
    case 0x803F4EAu: goto L_803F4EA;
    case 0x803F4ECu: goto L_803F4EC;
    case 0x803F4EEu: goto L_803F4EE;
    case 0x803F4F0u: goto L_803F4F0;
    case 0x803F4F2u: goto L_803F4F2;
    case 0x803F4F4u: goto L_803F4F4;
    case 0x803F4F6u: goto L_803F4F6;
    case 0x803F4F8u: goto L_803F4F8;
    case 0x803F4FAu: goto L_803F4FA;
    case 0x803F4FCu: goto L_803F4FC;
    case 0x803F4FEu: goto L_803F4FE;
    case 0x803F500u: goto L_803F500;
    case 0x803F502u: goto L_803F502;
    case 0x803F504u: goto L_803F504;
    case 0x803F506u: goto L_803F506;
    case 0x803F508u: goto L_803F508;
    case 0x803F50Au: goto L_803F50A;
    case 0x803F50Cu: goto L_803F50C;
    case 0x803F50Eu: goto L_803F50E;
    case 0x803F510u: goto L_803F510;
    case 0x803F512u: goto L_803F512;
    case 0x803F514u: goto L_803F514;
    case 0x803F516u: goto L_803F516;
    case 0x803F518u: goto L_803F518;
    case 0x803F51Au: goto L_803F51A;
    case 0x803F51Cu: goto L_803F51C;
    case 0x803F51Eu: goto L_803F51E;
    case 0x803F520u: goto L_803F520;
    case 0x803F522u: goto L_803F522;
    case 0x803F524u: goto L_803F524;
    case 0x803F526u: goto L_803F526;
    case 0x803F528u: goto L_803F528;
    case 0x803F52Au: goto L_803F52A;
    case 0x803F52Cu: goto L_803F52C;
    case 0x803F52Eu: goto L_803F52E;
    case 0x803F530u: goto L_803F530;
    case 0x803F532u: goto L_803F532;
    default: goto bad;
    }
L_803F4E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803F4E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F4E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F4E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F4E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F4EA: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_803F4EC: cyc -= 2; r0 = ldr16(r1 + 0);
L_803F4EE: cyc -= 2; CMP(r0, 0x0u);
L_803F4F0: cyc -= 2; if (fz) goto L_803F4F8;
L_803F4F2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803F4F4: cyc -= 2; w16(r1 + 0, r0);
L_803F4F6: cyc -= 2; { pc = 0x803F53Cu; goto out; }
L_803F4F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F4FA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803F4FC: cyc -= 2; r14 = 0x8049500u;
L_803F4FE: cyc -= 2; { u32 t = r14 + 2040; r14 = 0x803F501u; pc = t & ~1u; goto out; }
L_803F500: cyc -= 2; CMP(r0, 0x0u);
L_803F502: cyc -= 2; if (fz) { pc = 0x803F53Cu; goto out; }
L_803F504: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F506: cyc -= 2; r14 = 0x806F50Au;
L_803F508: cyc -= 2; { u32 t = r14 + 650; r14 = 0x803F50Bu; pc = t & ~1u; goto out; }
L_803F50A: cyc -= 2; CMP(r0, 0x0u);
L_803F50C: cyc -= 2; if (!fz) goto L_803F52A;
L_803F50E: cyc -= 2; r0 = 0x2033A90u;
L_803F510: cyc -= 2; r1 = 0xAu; NZ(r1);
L_803F512: cyc -= 2; r0 = ldrsh(r0 + r1);
L_803F514: cyc -= 2; CMP(r0, 0xFu);
L_803F516: cyc -= 2; if (fz || fn != fv) { pc = 0x803F53Cu; goto out; }
L_803F518: cyc -= 2; r0 = 0x20000B0u;
L_803F51A: cyc -= 2; r1 = ldr32(r0 + 0);
L_803F51C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F51E: cyc -= 2; r2 = 0x70u; NZ(r2);
L_803F520: cyc -= 2; r3 = 0x48u; NZ(r3);
L_803F522: cyc -= 2; r14 = 0x8003526u;
L_803F524: cyc -= 2; { u32 t = r14 + 3346; r14 = 0x803F527u; pc = t & ~1u; goto out; }
L_803F526: cyc -= 2; CMP(r0, 0x0u);
L_803F528: cyc -= 2; if (fz) { pc = 0x803F53Cu; goto out; }
L_803F52A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F52C: cyc -= 2; r14 = 0x803F530u;
L_803F52E: cyc -= 2; { u32 t = r14 + 16; r14 = 0x803F531u; pc = t & ~1u; goto out; }
L_803F530: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803F532: cyc -= 2; { pc = 0x803F53Eu; goto out; }
    pc = 0x803F534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2243(void)
{
    REGS();
    switch (pc) {
    case 0x803F53Cu: goto L_803F53C;
    case 0x803F53Eu: goto L_803F53E;
    case 0x803F540u: goto L_803F540;
    case 0x803F542u: goto L_803F542;
    case 0x803F544u: goto L_803F544;
    case 0x803F546u: goto L_803F546;
    case 0x803F548u: goto L_803F548;
    case 0x803F54Au: goto L_803F54A;
    case 0x803F54Cu: goto L_803F54C;
    case 0x803F54Eu: goto L_803F54E;
    case 0x803F550u: goto L_803F550;
    case 0x803F552u: goto L_803F552;
    case 0x803F554u: goto L_803F554;
    case 0x803F556u: goto L_803F556;
    case 0x803F558u: goto L_803F558;
    case 0x803F55Au: goto L_803F55A;
    case 0x803F55Cu: goto L_803F55C;
    case 0x803F55Eu: goto L_803F55E;
    case 0x803F560u: goto L_803F560;
    case 0x803F562u: goto L_803F562;
    case 0x803F564u: goto L_803F564;
    case 0x803F566u: goto L_803F566;
    case 0x803F568u: goto L_803F568;
    case 0x803F56Au: goto L_803F56A;
    case 0x803F56Cu: goto L_803F56C;
    case 0x803F56Eu: goto L_803F56E;
    case 0x803F570u: goto L_803F570;
    case 0x803F572u: goto L_803F572;
    default: goto bad;
    }
L_803F53C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803F53E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F540: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803F542: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F544: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803F546: cyc -= 2; w8(r4 + 12, r0);
L_803F548: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F54A: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803F54C: cyc -= 2; r0 = 0x25u; NZ(r0);
L_803F54E: cyc -= 2; w8(r1 + 0, r0);
L_803F550: cyc -= 2; r5 = 0x0u; NZ(r5);
L_803F552: cyc -= 2; r0 = 0x3004040u;
L_803F554: cyc -= 2; r0 = ldr32(r0 + 0);
L_803F556: cyc -= 2; CMP(r0, 0x0u);
L_803F558: cyc -= 2; if (fz) goto L_803F55C;
L_803F55A: cyc -= 2; r5 = 0x3Cu; NZ(r5);
L_803F55C: cyc -= 2; r14 = 0x8000560u;
L_803F55E: cyc -= 2; { u32 t = r14 + 2360; r14 = 0x803F561u; pc = t & ~1u; goto out; }
L_803F560: cyc -= 2; r2 = 0x80D00ACu;
L_803F562: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803F564: cyc -= 2; r1 &= r0; NZ(r1);
L_803F566: cyc -= 2; ADDS(r1, r1, r2);
L_803F568: cyc -= 2; r0 = rd8(r1 + 0);
L_803F56A: cyc -= 2; ADDS(r0, r0, r5);
L_803F56C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F56E: cyc -= 2; ADDS(r1, r1, 0x78u);
L_803F570: cyc -= 2; w16(r1 + 0, r0);
L_803F572: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F574u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2244(void)
{
    REGS();
    switch (pc) {
    case 0x803F57Cu: goto L_803F57C;
    case 0x803F57Eu: goto L_803F57E;
    case 0x803F580u: goto L_803F580;
    case 0x803F582u: goto L_803F582;
    case 0x803F584u: goto L_803F584;
    case 0x803F586u: goto L_803F586;
    case 0x803F588u: goto L_803F588;
    case 0x803F58Au: goto L_803F58A;
    case 0x803F58Cu: goto L_803F58C;
    case 0x803F58Eu: goto L_803F58E;
    case 0x803F590u: goto L_803F590;
    case 0x803F592u: goto L_803F592;
    case 0x803F594u: goto L_803F594;
    case 0x803F596u: goto L_803F596;
    case 0x803F598u: goto L_803F598;
    case 0x803F59Au: goto L_803F59A;
    case 0x803F59Cu: goto L_803F59C;
    case 0x803F59Eu: goto L_803F59E;
    case 0x803F5A0u: goto L_803F5A0;
    case 0x803F5A2u: goto L_803F5A2;
    case 0x803F5A4u: goto L_803F5A4;
    case 0x803F5A6u: goto L_803F5A6;
    case 0x803F5A8u: goto L_803F5A8;
    case 0x803F5AAu: goto L_803F5AA;
    case 0x803F5ACu: goto L_803F5AC;
    case 0x803F5AEu: goto L_803F5AE;
    case 0x803F5B0u: goto L_803F5B0;
    case 0x803F5B2u: goto L_803F5B2;
    case 0x803F5B4u: goto L_803F5B4;
    case 0x803F5B6u: goto L_803F5B6;
    case 0x803F5B8u: goto L_803F5B8;
    case 0x803F5BAu: goto L_803F5BA;
    case 0x803F5BCu: goto L_803F5BC;
    case 0x803F5BEu: goto L_803F5BE;
    case 0x803F5C0u: goto L_803F5C0;
    case 0x803F5C2u: goto L_803F5C2;
    case 0x803F5C4u: goto L_803F5C4;
    case 0x803F5C6u: goto L_803F5C6;
    case 0x803F5C8u: goto L_803F5C8;
    default: goto bad;
    }
L_803F57C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803F57E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803F580: cyc -= 2; r1 = rd8(r2 + 21);
L_803F582: cyc -= 2; r0 = 0xFu; NZ(r0);
L_803F584: cyc -= 2; r0 &= r1; NZ(r0);
L_803F586: cyc -= 2; CMP(r0, 0x0u);
L_803F588: cyc -= 2; if (!fz) goto L_803F590;
L_803F58A: cyc -= 2; r0 = rd8(r2 + 20);
L_803F58C: cyc -= 2; CMP(r0, 0xFFu);
L_803F58E: cyc -= 2; if (!fz) goto L_803F5A2;
L_803F590: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803F592: cyc -= 2; r1 = rd8(r2 + 20);
L_803F594: cyc -= 2; CMP(r0, r1);
L_803F596: cyc -= 2; if (fz) goto L_803F5A2;
L_803F598: cyc -= 2; w8(r2 + 20, r0);
L_803F59A: cyc -= 2; ADDS(r1, r0, 0x1u);
L_803F59C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803F59E: cyc -= 2; r14 = 0x80035A2u;
L_803F5A0: cyc -= 2; { u32 t = r14 + 3414; r14 = 0x803F5A3u; pc = t & ~1u; goto out; }
L_803F5A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F5A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F5A6: cyc -= 2; r3 = 0x80D00B0u;
L_803F5A8: cyc -= 2; r1 = 0x7Bu; NZ(r1);
L_803F5AA: cyc -= 2; ADDS(r1, r1, r0);
L_803F5AC: cyc -= 2; r12 = r1;
L_803F5AE: cyc -= 2; r1 = rd8(r1 + 0);
L_803F5B0: cyc -= 2; ADDS(r2, r1, 0x1u);
L_803F5B2: cyc -= 2; r4 = r12;
L_803F5B4: cyc -= 2; w8(r4 + 0, r2);
L_803F5B6: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_803F5B8: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
L_803F5BA: cyc -= 2; r2 = 0x3u; NZ(r2);
L_803F5BC: cyc -= 2; r1 &= r2; NZ(r1);
L_803F5BE: cyc -= 2; ADDS(r1, r1, r3);
L_803F5C0: cyc -= 2; r1 = rd8(r1 + 0);
L_803F5C2: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_803F5C4: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_803F5C6: cyc -= 2; w16(r0 + 54, r1);
L_803F5C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F5CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2245(void)
{
    REGS();
    switch (pc) {
    case 0x803F5D0u: goto L_803F5D0;
    case 0x803F5D2u: goto L_803F5D2;
    case 0x803F5D4u: goto L_803F5D4;
    case 0x803F5D6u: goto L_803F5D6;
    case 0x803F5D8u: goto L_803F5D8;
    case 0x803F5DAu: goto L_803F5DA;
    case 0x803F5DCu: goto L_803F5DC;
    case 0x803F5DEu: goto L_803F5DE;
    case 0x803F5E0u: goto L_803F5E0;
    case 0x803F5E2u: goto L_803F5E2;
    case 0x803F5E4u: goto L_803F5E4;
    case 0x803F5E6u: goto L_803F5E6;
    case 0x803F5E8u: goto L_803F5E8;
    case 0x803F5EAu: goto L_803F5EA;
    case 0x803F5ECu: goto L_803F5EC;
    case 0x803F5EEu: goto L_803F5EE;
    case 0x803F5F0u: goto L_803F5F0;
    case 0x803F5F2u: goto L_803F5F2;
    case 0x803F5F4u: goto L_803F5F4;
    default: goto bad;
    }
L_803F5D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F5D2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803F5D4: cyc -= 2; r2 = rd8(r0 + 0);
L_803F5D6: cyc -= 2; r1 = 0xFEu; NZ(r1);
L_803F5D8: cyc -= 2; r1 &= r2; NZ(r1);
L_803F5DA: cyc -= 2; w8(r0 + 0, r1);
L_803F5DC: cyc -= 2; r4 = 0x3001160u;
L_803F5DE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F5E0: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_803F5E2: cyc -= 2; r0 = 0xCu; NZ(r0);
L_803F5E4: cyc -= 2; w8(r1 + 0, r0);
L_803F5E6: cyc -= 2; SUBS(r0, r0, 0x10u);
L_803F5E8: cyc -= 2; r14 = 0x80515ECu;
L_803F5EA: cyc -= 2; { u32 t = r14 + 3280; r14 = 0x803F5EDu; pc = t & ~1u; goto out; }
L_803F5EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F5EE: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_803F5F0: cyc -= 2; r14 = 0x80035F4u;
L_803F5F2: cyc -= 2; { u32 t = r14 + 3904; r14 = 0x803F5F5u; pc = t & ~1u; goto out; }
L_803F5F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F5F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2246(void)
{
    REGS();
    switch (pc) {
    case 0x803F5FCu: goto L_803F5FC;
    case 0x803F5FEu: goto L_803F5FE;
    case 0x803F600u: goto L_803F600;
    case 0x803F602u: goto L_803F602;
    case 0x803F604u: goto L_803F604;
    case 0x803F606u: goto L_803F606;
    case 0x803F608u: goto L_803F608;
    case 0x803F60Au: goto L_803F60A;
    case 0x803F60Cu: goto L_803F60C;
    case 0x803F60Eu: goto L_803F60E;
    case 0x803F610u: goto L_803F610;
    case 0x803F612u: goto L_803F612;
    case 0x803F614u: goto L_803F614;
    case 0x803F616u: goto L_803F616;
    case 0x803F618u: goto L_803F618;
    case 0x803F61Au: goto L_803F61A;
    case 0x803F61Cu: goto L_803F61C;
    case 0x803F61Eu: goto L_803F61E;
    case 0x803F620u: goto L_803F620;
    case 0x803F622u: goto L_803F622;
    case 0x803F624u: goto L_803F624;
    case 0x803F626u: goto L_803F626;
    case 0x803F628u: goto L_803F628;
    case 0x803F62Au: goto L_803F62A;
    case 0x803F62Cu: goto L_803F62C;
    case 0x803F62Eu: goto L_803F62E;
    case 0x803F630u: goto L_803F630;
    case 0x803F632u: goto L_803F632;
    case 0x803F634u: goto L_803F634;
    case 0x803F636u: goto L_803F636;
    case 0x803F638u: goto L_803F638;
    case 0x803F63Au: goto L_803F63A;
    default: goto bad;
    }
L_803F5FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803F5FE: cyc -= 2; r2 = 0x3001160u;
L_803F600: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803F602: cyc -= 2; ADDS(r0, r0, 0x45u);
L_803F604: cyc -= 2; r0 = rd8(r0 + 0);
L_803F606: cyc -= 2; r3 = 0x3003F80u;
L_803F608: cyc -= 2; CMP(r0, 0x0u);
L_803F60A: cyc -= 2; if (fz) goto L_803F630;
L_803F60C: cyc -= 2; r1 = rd8(r2 + 16);
L_803F60E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803F610: cyc -= 2; r0 |= r1; NZ(r0);
L_803F612: cyc -= 2; w8(r2 + 16, r0);
L_803F614: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_803F616: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_803F618: cyc -= 2; w32(r2 + 32, r0);
L_803F61A: cyc -= 2; r0 = 0xFFFEu;
L_803F61C: cyc -= 2; w16(r2 + 54, r0);
L_803F61E: cyc -= 2; r0 = rd8(r2 + 20);
L_803F620: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803F622: cyc -= 2; w8(r2 + 21, r0);
L_803F624: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803F626: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_803F628: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_803F62A: cyc -= 2; w8(r1 + 0, r0);
L_803F62C: cyc -= 2; r0 = 0x41u; NZ(r0);
L_803F62E: cyc -= 2; w8(r3 + 2, r0);
L_803F630: cyc -= 2; r0 = ldr32(r3 + 48);
L_803F632: cyc -= 2; r1 = 0x11u; NZ(r1);
L_803F634: cyc -= 2; SUBS(r1, 0u, r1);
L_803F636: cyc -= 2; r0 &= r1; NZ(r0);
L_803F638: cyc -= 2; w32(r3 + 48, r0);
L_803F63A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F63Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2247(void)
{
    REGS();
    switch (pc) {
    case 0x803F648u: goto L_803F648;
    case 0x803F64Au: goto L_803F64A;
    case 0x803F64Cu: goto L_803F64C;
    case 0x803F64Eu: goto L_803F64E;
    case 0x803F650u: goto L_803F650;
    case 0x803F652u: goto L_803F652;
    case 0x803F654u: goto L_803F654;
    case 0x803F656u: goto L_803F656;
    case 0x803F658u: goto L_803F658;
    case 0x803F65Au: goto L_803F65A;
    case 0x803F65Cu: goto L_803F65C;
    case 0x803F65Eu: goto L_803F65E;
    case 0x803F660u: goto L_803F660;
    case 0x803F662u: goto L_803F662;
    case 0x803F664u: goto L_803F664;
    case 0x803F666u: goto L_803F666;
    case 0x803F668u: goto L_803F668;
    case 0x803F66Au: goto L_803F66A;
    case 0x803F66Cu: goto L_803F66C;
    case 0x803F66Eu: goto L_803F66E;
    case 0x803F670u: goto L_803F670;
    case 0x803F672u: goto L_803F672;
    case 0x803F674u: goto L_803F674;
    default: goto bad;
    }
L_803F648: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F64A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F64C: cyc -= 2; r14 = 0x8076650u;
L_803F64E: cyc -= 2; { u32 t = r14 + 3848; r14 = 0x803F651u; pc = t & ~1u; goto out; }
L_803F650: cyc -= 2; r2 = 0x3003F80u;
L_803F652: cyc -= 2; r1 = rd8(r2 + 26);
L_803F654: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803F656: cyc -= 2; r1 |= r0; NZ(r1);
L_803F658: cyc -= 2; w8(r2 + 26, r1);
L_803F65A: cyc -= 2; r1 = rd8(r2 + 10);
L_803F65C: cyc -= 2; r0 |= r1; NZ(r0);
L_803F65E: cyc -= 2; w8(r2 + 10, r0);
L_803F660: cyc -= 2; r0 = 0x3001160u;
L_803F662: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F664: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803F666: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803F668: cyc -= 2; r14 = 0x806E66Cu;
L_803F66A: cyc -= 2; { u32 t = r14 + 3684; r14 = 0x803F66Du; pc = t & ~1u; goto out; }
L_803F66C: cyc -= 2; ADDS(r4, r4, 0x63u);
L_803F66E: cyc -= 2; r0 = rd8(r4 + 0);
L_803F670: cyc -= 2; SUBS(r0, r0, 0x2u);
L_803F672: cyc -= 2; w8(r4 + 0, r0);
L_803F674: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2248(void)
{
    REGS();
    switch (pc) {
    case 0x803F680u: goto L_803F680;
    case 0x803F682u: goto L_803F682;
    case 0x803F684u: goto L_803F684;
    case 0x803F686u: goto L_803F686;
    case 0x803F688u: goto L_803F688;
    case 0x803F68Au: goto L_803F68A;
    case 0x803F68Cu: goto L_803F68C;
    case 0x803F68Eu: goto L_803F68E;
    case 0x803F690u: goto L_803F690;
    case 0x803F692u: goto L_803F692;
    default: goto bad;
    }
L_803F680: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803F682: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803F684: cyc -= 2; r0 = rd8(r4 + 10);
L_803F686: cyc -= 2; CMP(r0, 0x5u);
L_803F688: cyc -= 2; if (fc && !fz) { pc = 0x803F720u; goto out; }
L_803F68A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803F68C: cyc -= 2; r1 = 0x803F698u;
L_803F68E: cyc -= 2; ADDS(r0, r0, r1);
L_803F690: cyc -= 2; r0 = ldr32(r0 + 0);
L_803F692: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803F694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2249(void)
{
    REGS();
    switch (pc) {
    case 0x803F6B0u: goto L_803F6B0;
    case 0x803F6B2u: goto L_803F6B2;
    case 0x803F6B4u: goto L_803F6B4;
    case 0x803F6B6u: goto L_803F6B6;
    case 0x803F6B8u: goto L_803F6B8;
    case 0x803F6BAu: goto L_803F6BA;
    case 0x803F6BCu: goto L_803F6BC;
    case 0x803F6BEu: goto L_803F6BE;
    case 0x803F6C0u: goto L_803F6C0;
    case 0x803F6C2u: goto L_803F6C2;
    case 0x803F6C4u: goto L_803F6C4;
    case 0x803F6C6u: goto L_803F6C6;
    case 0x803F6C8u: goto L_803F6C8;
    case 0x803F6CAu: goto L_803F6CA;
    case 0x803F6CCu: goto L_803F6CC;
    case 0x803F6CEu: goto L_803F6CE;
    case 0x803F6D0u: goto L_803F6D0;
    case 0x803F6D2u: goto L_803F6D2;
    case 0x803F6D4u: goto L_803F6D4;
    case 0x803F6D6u: goto L_803F6D6;
    case 0x803F6D8u: goto L_803F6D8;
    case 0x803F6DAu: goto L_803F6DA;
    default: goto bad;
    }
L_803F6B0: cyc -= 2; r0 = rd8(r4 + 12);
L_803F6B2: cyc -= 2; CMP(r0, 0x0u);
L_803F6B4: cyc -= 2; if (fz) goto L_803F6D8;
L_803F6B6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F6B8: cyc -= 2; ADDS(r1, r1, 0x78u);
L_803F6BA: cyc -= 2; r0 = ldr16(r1 + 0);
L_803F6BC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803F6BE: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_803F6C0: cyc -= 2; w16(r2 + 0, r0);
L_803F6C2: cyc -= 2; r0 = ldr16(r4 + 46);
L_803F6C4: cyc -= 2; w16(r1 + 0, r0);
L_803F6C6: cyc -= 2; ADDS(r1, r1, 0x4u);
L_803F6C8: cyc -= 2; r0 = ldr16(r1 + 0);
L_803F6CA: cyc -= 2; ADDS(r2, r2, 0x4u);
L_803F6CC: cyc -= 2; w16(r2 + 0, r0);
L_803F6CE: cyc -= 2; r0 = ldr16(r4 + 50);
L_803F6D0: cyc -= 2; w16(r1 + 0, r0);
L_803F6D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F6D4: cyc -= 2; r14 = 0x80406D8u;
L_803F6D6: cyc -= 2; { u32 t = r14 + 472; r14 = 0x803F6D9u; pc = t & ~1u; goto out; }
L_803F6D8: cyc -= 2; r0 = 0x80D01F4u;
L_803F6DA: cyc -= 2; { pc = 0x803F6FAu; goto out; }
    pc = 0x803F6DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2250(void)
{
    REGS();
    switch (pc) {
    case 0x803F6E0u: goto L_803F6E0;
    case 0x803F6E2u: goto L_803F6E2;
    default: goto bad;
    }
L_803F6E0: cyc -= 2; r0 = 0x80D0214u;
L_803F6E2: cyc -= 2; { pc = 0x803F6FAu; goto out; }
    pc = 0x803F6E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2251(void)
{
    REGS();
    switch (pc) {
    case 0x803F6E8u: goto L_803F6E8;
    case 0x803F6EAu: goto L_803F6EA;
    default: goto bad;
    }
L_803F6E8: cyc -= 2; r0 = 0x80D021Cu;
L_803F6EA: cyc -= 2; { pc = 0x803F6FAu; goto out; }
    pc = 0x803F6ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2252(void)
{
    REGS();
    switch (pc) {
    case 0x803F6F0u: goto L_803F6F0;
    case 0x803F6F2u: goto L_803F6F2;
    default: goto bad;
    }
L_803F6F0: cyc -= 2; r0 = 0x80D0228u;
L_803F6F2: cyc -= 2; { pc = 0x803F6FAu; goto out; }
    pc = 0x803F6F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2253(void)
{
    REGS();
    switch (pc) {
    case 0x803F6F8u: goto L_803F6F8;
    case 0x803F6FAu: goto L_803F6FA;
    case 0x803F6FCu: goto L_803F6FC;
    case 0x803F6FEu: goto L_803F6FE;
    case 0x803F700u: goto L_803F700;
    case 0x803F702u: goto L_803F702;
    case 0x803F704u: goto L_803F704;
    case 0x803F706u: goto L_803F706;
    case 0x803F708u: goto L_803F708;
    default: goto bad;
    }
L_803F6F8: cyc -= 2; r0 = 0x80D0230u;
L_803F6FA: cyc -= 2; r1 = rd8(r4 + 12);
L_803F6FC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803F6FE: cyc -= 2; ADDS(r1, r1, r0);
L_803F700: cyc -= 2; r1 = ldr32(r1 + 0);
L_803F702: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F704: cyc -= 2; r14 = 0x8000708u;
L_803F706: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x803F709u; pc = t & ~1u; goto out; }
L_803F708: cyc -= 2; { pc = 0x803F720u; goto out; }
    pc = 0x803F70Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2254(void)
{
    REGS();
    switch (pc) {
    case 0x803F710u: goto L_803F710;
    case 0x803F712u: goto L_803F712;
    case 0x803F714u: goto L_803F714;
    case 0x803F716u: goto L_803F716;
    case 0x803F718u: goto L_803F718;
    case 0x803F71Au: goto L_803F71A;
    case 0x803F71Cu: goto L_803F71C;
    case 0x803F71Eu: goto L_803F71E;
    case 0x803F720u: goto L_803F720;
    default: goto bad;
    }
L_803F710: cyc -= 2; r0 = 0x80D0238u;
L_803F712: cyc -= 2; r1 = rd8(r4 + 12);
L_803F714: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803F716: cyc -= 2; ADDS(r1, r1, r0);
L_803F718: cyc -= 2; r1 = ldr32(r1 + 0);
L_803F71A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803F71C: cyc -= 2; r14 = 0x8000720u;
L_803F71E: cyc -= 2; { u32 t = r14 + 2076; r14 = 0x803F721u; pc = t & ~1u; goto out; }
L_803F720: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2255(void)
{
    REGS();
    switch (pc) {
    case 0x803F728u: goto L_803F728;
    case 0x803F72Au: goto L_803F72A;
    case 0x803F72Cu: goto L_803F72C;
    case 0x803F72Eu: goto L_803F72E;
    case 0x803F730u: goto L_803F730;
    case 0x803F732u: goto L_803F732;
    case 0x803F734u: goto L_803F734;
    case 0x803F736u: goto L_803F736;
    case 0x803F738u: goto L_803F738;
    case 0x803F73Au: goto L_803F73A;
    case 0x803F73Cu: goto L_803F73C;
    case 0x803F73Eu: goto L_803F73E;
    case 0x803F740u: goto L_803F740;
    case 0x803F742u: goto L_803F742;
    case 0x803F744u: goto L_803F744;
    case 0x803F746u: goto L_803F746;
    case 0x803F748u: goto L_803F748;
    case 0x803F74Au: goto L_803F74A;
    case 0x803F74Cu: goto L_803F74C;
    case 0x803F74Eu: goto L_803F74E;
    case 0x803F750u: goto L_803F750;
    case 0x803F752u: goto L_803F752;
    case 0x803F754u: goto L_803F754;
    case 0x803F756u: goto L_803F756;
    case 0x803F758u: goto L_803F758;
    case 0x803F75Au: goto L_803F75A;
    case 0x803F75Cu: goto L_803F75C;
    case 0x803F75Eu: goto L_803F75E;
    case 0x803F760u: goto L_803F760;
    case 0x803F762u: goto L_803F762;
    case 0x803F764u: goto L_803F764;
    case 0x803F766u: goto L_803F766;
    case 0x803F768u: goto L_803F768;
    case 0x803F76Au: goto L_803F76A;
    case 0x803F76Cu: goto L_803F76C;
    case 0x803F76Eu: goto L_803F76E;
    case 0x803F770u: goto L_803F770;
    case 0x803F772u: goto L_803F772;
    case 0x803F774u: goto L_803F774;
    case 0x803F776u: goto L_803F776;
    case 0x803F778u: goto L_803F778;
    case 0x803F77Au: goto L_803F77A;
    case 0x803F77Cu: goto L_803F77C;
    case 0x803F77Eu: goto L_803F77E;
    case 0x803F780u: goto L_803F780;
    case 0x803F782u: goto L_803F782;
    case 0x803F784u: goto L_803F784;
    case 0x803F786u: goto L_803F786;
    case 0x803F788u: goto L_803F788;
    case 0x803F78Au: goto L_803F78A;
    case 0x803F78Cu: goto L_803F78C;
    case 0x803F78Eu: goto L_803F78E;
    case 0x803F790u: goto L_803F790;
    case 0x803F792u: goto L_803F792;
    case 0x803F794u: goto L_803F794;
    case 0x803F796u: goto L_803F796;
    case 0x803F798u: goto L_803F798;
    case 0x803F79Au: goto L_803F79A;
    case 0x803F79Cu: goto L_803F79C;
    case 0x803F79Eu: goto L_803F79E;
    case 0x803F7A0u: goto L_803F7A0;
    case 0x803F7A2u: goto L_803F7A2;
    case 0x803F7A4u: goto L_803F7A4;
    case 0x803F7A6u: goto L_803F7A6;
    case 0x803F7A8u: goto L_803F7A8;
    case 0x803F7AAu: goto L_803F7AA;
    case 0x803F7ACu: goto L_803F7AC;
    case 0x803F7AEu: goto L_803F7AE;
    case 0x803F7B0u: goto L_803F7B0;
    case 0x803F7B2u: goto L_803F7B2;
    case 0x803F7B4u: goto L_803F7B4;
    case 0x803F7B6u: goto L_803F7B6;
    case 0x803F7B8u: goto L_803F7B8;
    case 0x803F7BAu: goto L_803F7BA;
    case 0x803F7BCu: goto L_803F7BC;
    case 0x803F7BEu: goto L_803F7BE;
    case 0x803F7C0u: goto L_803F7C0;
    case 0x803F7C2u: goto L_803F7C2;
    case 0x803F7C4u: goto L_803F7C4;
    case 0x803F7C6u: goto L_803F7C6;
    case 0x803F7C8u: goto L_803F7C8;
    case 0x803F7CAu: goto L_803F7CA;
    case 0x803F7CCu: goto L_803F7CC;
    case 0x803F7CEu: goto L_803F7CE;
    case 0x803F7D0u: goto L_803F7D0;
    case 0x803F7D2u: goto L_803F7D2;
    case 0x803F7D4u: goto L_803F7D4;
    case 0x803F7D6u: goto L_803F7D6;
    case 0x803F7D8u: goto L_803F7D8;
    case 0x803F7DAu: goto L_803F7DA;
    case 0x803F7DCu: goto L_803F7DC;
    case 0x803F7DEu: goto L_803F7DE;
    case 0x803F7E0u: goto L_803F7E0;
    case 0x803F7E2u: goto L_803F7E2;
    case 0x803F7E4u: goto L_803F7E4;
    case 0x803F7E6u: goto L_803F7E6;
    case 0x803F7E8u: goto L_803F7E8;
    case 0x803F7EAu: goto L_803F7EA;
    case 0x803F7ECu: goto L_803F7EC;
    case 0x803F7EEu: goto L_803F7EE;
    case 0x803F7F0u: goto L_803F7F0;
    case 0x803F7F2u: goto L_803F7F2;
    case 0x803F7F4u: goto L_803F7F4;
    case 0x803F7F6u: goto L_803F7F6;
    case 0x803F7F8u: goto L_803F7F8;
    case 0x803F7FAu: goto L_803F7FA;
    case 0x803F7FCu: goto L_803F7FC;
    case 0x803F7FEu: goto L_803F7FE;
    case 0x803F800u: goto L_803F800;
    case 0x803F802u: goto L_803F802;
    case 0x803F804u: goto L_803F804;
    case 0x803F806u: goto L_803F806;
    case 0x803F808u: goto L_803F808;
    default: goto bad;
    }
L_803F728: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_803F72A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803F72C: cyc -= 2; r14 = 0x8049730u;
L_803F72E: cyc -= 2; { u32 t = r14 + 3340; r14 = 0x803F731u; pc = t & ~1u; goto out; }
L_803F730: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803F732: cyc -= 2; r14 = 0x807B736u;
L_803F734: cyc -= 2; { u32 t = r14 + 3882; r14 = 0x803F737u; pc = t & ~1u; goto out; }
L_803F736: cyc -= 2; CMP(r0, 0x0u);
L_803F738: cyc -= 2; if (fz) { pc = 0x803F820u; goto out; }
L_803F73A: cyc -= 2; r0 = 0x3003DBCu;
L_803F73C: cyc -= 2; r0 = rd8(r0 + 0);
L_803F73E: cyc -= 2; CMP(r0, 0x50u);
L_803F740: cyc -= 2; if (fc && !fz) { pc = 0x803F820u; goto out; }
L_803F742: cyc -= 2; r4 = 0x0u; NZ(r4);
L_803F744: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803F746: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803F748: cyc -= 2; w8(r5 + 12, r0);
L_803F74A: cyc -= 2; r1 = rd8(r5 + 24);
L_803F74C: cyc -= 2; SUBS(r0, r0, 0x5u);
L_803F74E: cyc -= 2; r0 &= r1; NZ(r0);
L_803F750: cyc -= 2; r0 |= r2; NZ(r0);
L_803F752: cyc -= 2; w8(r5 + 24, r0);
L_803F754: cyc -= 2; ADDS(r3, r5, 0x0u);
L_803F756: cyc -= 2; ADDS(r3, r3, 0x29u);
L_803F758: cyc -= 2; r1 = rd8(r3 + 0);
L_803F75A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803F75C: cyc -= 2; SUBS(r0, 0u, r0);
L_803F75E: cyc -= 2; r0 &= r1; NZ(r0);
L_803F760: cyc -= 2; r1 = 0x5u; NZ(r1);
L_803F762: cyc -= 2; r0 |= r1; NZ(r0);
L_803F764: cyc -= 2; w8(r3 + 0, r0);
L_803F766: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803F768: cyc -= 2; ADDS(r1, r1, 0x6Du);
L_803F76A: cyc -= 2; r0 = rd8(r1 + 0);
L_803F76C: cyc -= 2; r2 |= r0; NZ(r2);
L_803F76E: cyc -= 2; w8(r1 + 0, r2);
L_803F770: cyc -= 2; r14 = 0x8000774u;
L_803F772: cyc -= 2; { u32 t = r14 + 1828; r14 = 0x803F775u; pc = t & ~1u; goto out; }
L_803F774: cyc -= 2; r1 = 0x17u; NZ(r1);
L_803F776: cyc -= 2; r0 &= r1; NZ(r0);
L_803F778: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803F77A: cyc -= 2; w8(r5 + 21, r0);
L_803F77C: cyc -= 2; r0 = 0x30u; NZ(r0);
L_803F77E: cyc -= 2; w8(r5 + 14, r0);
L_803F780: cyc -= 2; r0 = 0xCu; NZ(r0);
L_803F782: cyc -= 2; w8(r5 + 15, r0);
L_803F784: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803F786: cyc -= 2; ADDS(r1, r1, 0x82u);
L_803F788: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803F78A: cyc -= 2; w8(r1 + 0, r0);
L_803F78C: cyc -= 2; SUBS(r1, r1, 0x2u);
L_803F78E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803F790: cyc -= 2; w8(r1 + 0, r0);
L_803F792: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803F794: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803F796: cyc -= 2; w8(r0 + 0, r4);
L_803F798: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803F79A: cyc -= 2; w8(r0 + 0, r4);
L_803F79C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_803F79E: cyc -= 2; r0 = 0x9u; NZ(r0);
L_803F7A0: cyc -= 2; w8(r1 + 0, r0);
L_803F7A2: cyc -= 2; w8(r5 + 20, r4);
L_803F7A4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803F7A6: cyc -= 2; ADDS(r0, r0, 0x86u);
L_803F7A8: cyc -= 2; w8(r0 + 0, r4);
L_803F7AA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803F7AC: cyc -= 2; w8(r0 + 0, r4);
L_803F7AE: cyc -= 2; r1 = ldr16(r5 + 46);
L_803F7B0: cyc -= 2; SUBS(r0, r0, 0xFu);
L_803F7B2: cyc -= 2; w16(r0 + 0, r1);
L_803F7B4: cyc -= 2; r0 = ldr16(r5 + 46);
L_803F7B6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803F7B8: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_803F7BA: cyc -= 2; w16(r1 + 0, r0);
L_803F7BC: cyc -= 2; r1 = ldr16(r5 + 50);
L_803F7BE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803F7C0: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803F7C2: cyc -= 2; w16(r0 + 0, r1);
L_803F7C4: cyc -= 2; r0 = ldr16(r5 + 50);
L_803F7C6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803F7C8: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803F7CA: cyc -= 2; w16(r1 + 0, r0);
L_803F7CC: cyc -= 2; r4 = 0x1u; NZ(r4);
L_803F7CE: cyc -= 2; ADDS(r7, r5, 0x0u);
L_803F7D0: cyc -= 2; ADDS(r7, r7, 0x75u);
L_803F7D2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803F7D4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803F7D6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803F7D8: cyc -= 2; r14 = 0x803F7DCu;
L_803F7DA: cyc -= 2; { u32 t = r14 + 3436; r14 = 0x803F7DDu; pc = t & ~1u; goto out; }
L_803F7DC: cyc -= 2; ADDS(r4, r4, 0x1u);
L_803F7DE: cyc -= 2; CMP(r4, 0x5u);
L_803F7E0: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x803F7D2u; goto out; } goto L_803F7D2; }
L_803F7E2: cyc -= 2; r14 = 0x80007E6u;
L_803F7E4: cyc -= 2; { u32 t = r14 + 1714; r14 = 0x803F7E7u; pc = t & ~1u; goto out; }
L_803F7E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803F7E8: cyc -= 2; r14 = 0x80407ECu;
L_803F7EA: cyc -= 2; { u32 t = r14 + 0; r14 = 0x803F7EDu; pc = t & ~1u; goto out; }
L_803F7EC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_803F7EE: cyc -= 2; r6 = 0x1u; NZ(r6);
L_803F7F0: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_803F7F2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803F7F4: cyc -= 2; r14 = 0x80497F8u;
L_803F7F6: cyc -= 2; { u32 t = r14 + 3972; r14 = 0x803F7F9u; pc = t & ~1u; goto out; }
L_803F7F8: cyc -= 2; w32(r0 + 80, r5);
L_803F7FA: cyc -= 2; w8(r0 + 11, r4);
L_803F7FC: cyc -= 2; r1 = rd8(r7 + 0);
L_803F7FE: cyc -= 2; r1 = asr_r(r1, r4 & 255, &fc); NZ(r1);
L_803F800: cyc -= 2; r1 &= r6; NZ(r1);
L_803F802: cyc -= 2; CMP(r1, 0x0u);
L_803F804: cyc -= 2; if (fz) { pc = 0x803F810u; goto out; }
L_803F806: cyc -= 2; w8(r0 + 14, r6);
L_803F808: cyc -= 2; { pc = 0x803F812u; goto out; }
    pc = 0x803F80Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2256(void)
{
    REGS();
    switch (pc) {
    case 0x803F810u: goto L_803F810;
    case 0x803F812u: goto L_803F812;
    case 0x803F814u: goto L_803F814;
    case 0x803F816u: goto L_803F816;
    case 0x803F818u: goto L_803F818;
    case 0x803F81Au: goto L_803F81A;
    case 0x803F81Cu: goto L_803F81C;
    case 0x803F81Eu: goto L_803F81E;
    case 0x803F820u: goto L_803F820;
    default: goto bad;
    }
L_803F810: cyc -= 2; w8(r0 + 14, r1);
L_803F812: cyc -= 2; ADDS(r4, r4, 0x1u);
L_803F814: cyc -= 2; CMP(r4, 0x7u);
L_803F816: cyc -= 2; if (!fc || fz) { pc = 0x803F7F0u; goto out; }
L_803F818: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803F81A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803F81C: cyc -= 2; r14 = 0x8003820u;
L_803F81E: cyc -= 2; { u32 t = r14 + 2852; r14 = 0x803F821u; pc = t & ~1u; goto out; }
L_803F820: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F822u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2257(void)
{
    REGS();
    switch (pc) {
    case 0x803F824u: goto L_803F824;
    case 0x803F826u: goto L_803F826;
    case 0x803F828u: goto L_803F828;
    case 0x803F82Au: goto L_803F82A;
    case 0x803F82Cu: goto L_803F82C;
    case 0x803F82Eu: goto L_803F82E;
    case 0x803F830u: goto L_803F830;
    case 0x803F832u: goto L_803F832;
    case 0x803F834u: goto L_803F834;
    case 0x803F836u: goto L_803F836;
    case 0x803F838u: goto L_803F838;
    case 0x803F83Au: goto L_803F83A;
    case 0x803F83Cu: goto L_803F83C;
    case 0x803F83Eu: goto L_803F83E;
    case 0x803F840u: goto L_803F840;
    case 0x803F842u: goto L_803F842;
    case 0x803F844u: goto L_803F844;
    case 0x803F846u: goto L_803F846;
    case 0x803F848u: goto L_803F848;
    case 0x803F84Au: goto L_803F84A;
    case 0x803F84Cu: goto L_803F84C;
    case 0x803F84Eu: goto L_803F84E;
    case 0x803F850u: goto L_803F850;
    case 0x803F852u: goto L_803F852;
    case 0x803F854u: goto L_803F854;
    case 0x803F856u: goto L_803F856;
    case 0x803F858u: goto L_803F858;
    case 0x803F85Au: goto L_803F85A;
    case 0x803F85Cu: goto L_803F85C;
    case 0x803F85Eu: goto L_803F85E;
    case 0x803F860u: goto L_803F860;
    case 0x803F862u: goto L_803F862;
    case 0x803F864u: goto L_803F864;
    case 0x803F866u: goto L_803F866;
    case 0x803F868u: goto L_803F868;
    case 0x803F86Au: goto L_803F86A;
    case 0x803F86Cu: goto L_803F86C;
    case 0x803F86Eu: goto L_803F86E;
    case 0x803F870u: goto L_803F870;
    case 0x803F872u: goto L_803F872;
    case 0x803F874u: goto L_803F874;
    case 0x803F876u: goto L_803F876;
    case 0x803F878u: goto L_803F878;
    case 0x803F87Au: goto L_803F87A;
    case 0x803F87Cu: goto L_803F87C;
    case 0x803F87Eu: goto L_803F87E;
    case 0x803F880u: goto L_803F880;
    case 0x803F882u: goto L_803F882;
    case 0x803F884u: goto L_803F884;
    case 0x803F886u: goto L_803F886;
    case 0x803F888u: goto L_803F888;
    case 0x803F88Au: goto L_803F88A;
    case 0x803F88Cu: goto L_803F88C;
    case 0x803F88Eu: goto L_803F88E;
    case 0x803F890u: goto L_803F890;
    case 0x803F892u: goto L_803F892;
    case 0x803F894u: goto L_803F894;
    case 0x803F896u: goto L_803F896;
    case 0x803F898u: goto L_803F898;
    case 0x803F89Au: goto L_803F89A;
    case 0x803F89Cu: goto L_803F89C;
    case 0x803F89Eu: goto L_803F89E;
    case 0x803F8A0u: goto L_803F8A0;
    case 0x803F8A2u: goto L_803F8A2;
    case 0x803F8A4u: goto L_803F8A4;
    case 0x803F8A6u: goto L_803F8A6;
    case 0x803F8A8u: goto L_803F8A8;
    case 0x803F8AAu: goto L_803F8AA;
    case 0x803F8ACu: goto L_803F8AC;
    case 0x803F8AEu: goto L_803F8AE;
    case 0x803F8B0u: goto L_803F8B0;
    case 0x803F8B2u: goto L_803F8B2;
    case 0x803F8B4u: goto L_803F8B4;
    case 0x803F8B6u: goto L_803F8B6;
    case 0x803F8B8u: goto L_803F8B8;
    case 0x803F8BAu: goto L_803F8BA;
    case 0x803F8BCu: goto L_803F8BC;
    case 0x803F8BEu: goto L_803F8BE;
    case 0x803F8C0u: goto L_803F8C0;
    case 0x803F8C2u: goto L_803F8C2;
    case 0x803F8C4u: goto L_803F8C4;
    case 0x803F8C6u: goto L_803F8C6;
    case 0x803F8C8u: goto L_803F8C8;
    case 0x803F8CAu: goto L_803F8CA;
    case 0x803F8CCu: goto L_803F8CC;
    case 0x803F8CEu: goto L_803F8CE;
    case 0x803F8D0u: goto L_803F8D0;
    case 0x803F8D2u: goto L_803F8D2;
    case 0x803F8D4u: goto L_803F8D4;
    case 0x803F8D6u: goto L_803F8D6;
    case 0x803F8D8u: goto L_803F8D8;
    case 0x803F8DAu: goto L_803F8DA;
    case 0x803F8DCu: goto L_803F8DC;
    case 0x803F8DEu: goto L_803F8DE;
    case 0x803F8E0u: goto L_803F8E0;
    case 0x803F8E2u: goto L_803F8E2;
    case 0x803F8E4u: goto L_803F8E4;
    case 0x803F8E6u: goto L_803F8E6;
    case 0x803F8E8u: goto L_803F8E8;
    case 0x803F8EAu: goto L_803F8EA;
    case 0x803F8ECu: goto L_803F8EC;
    case 0x803F8EEu: goto L_803F8EE;
    case 0x803F8F0u: goto L_803F8F0;
    case 0x803F8F2u: goto L_803F8F2;
    case 0x803F8F4u: goto L_803F8F4;
    case 0x803F8F6u: goto L_803F8F6;
    case 0x803F8F8u: goto L_803F8F8;
    case 0x803F8FAu: goto L_803F8FA;
    case 0x803F8FCu: goto L_803F8FC;
    case 0x803F8FEu: goto L_803F8FE;
    case 0x803F900u: goto L_803F900;
    case 0x803F902u: goto L_803F902;
    case 0x803F904u: goto L_803F904;
    case 0x803F906u: goto L_803F906;
    case 0x803F908u: goto L_803F908;
    case 0x803F90Au: goto L_803F90A;
    case 0x803F90Cu: goto L_803F90C;
    case 0x803F90Eu: goto L_803F90E;
    case 0x803F910u: goto L_803F910;
    case 0x803F912u: goto L_803F912;
    default: goto bad;
    }
L_803F824: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_803F826: cyc -= 2; r13 -= 4;
L_803F828: cyc -= 2; ADDS(r7, r0, 0x0u);
L_803F82A: cyc -= 2; ADDS(r4, r7, 0x0u);
L_803F82C: cyc -= 2; ADDS(r4, r4, 0x80u);
L_803F82E: cyc -= 2; r0 = rd8(r4 + 0);
L_803F830: cyc -= 2; CMP(r0, 0x2u);
L_803F832: cyc -= 2; if (fz) goto L_803F8A8;
L_803F834: cyc -= 2; CMP(r0, 0x2u);
L_803F836: cyc -= 2; if (!fz && fn == fv) goto L_803F842;
L_803F838: cyc -= 2; CMP(r0, 0x0u);
L_803F83A: cyc -= 2; if (fz) goto L_803F86A;
L_803F83C: cyc -= 2; CMP(r0, 0x1u);
L_803F83E: cyc -= 2; if (fz) goto L_803F88A;
L_803F840: cyc -= 2; { pc = 0x803F950u; goto out; }
L_803F842: cyc -= 2; CMP(r0, 0x4u);
L_803F844: cyc -= 2; if (!fz) goto L_803F848;
L_803F846: cyc -= 2; { pc = 0x803F94Au; goto out; }
L_803F848: cyc -= 2; CMP(r0, 0x4u);
L_803F84A: cyc -= 2; if (fn != fv) goto L_803F8DE;
L_803F84C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803F84E: cyc -= 2; CMP(r0, 0xFFu);
L_803F850: cyc -= 2; if (fz) goto L_803F854;
L_803F852: cyc -= 2; { pc = 0x803F952u; goto out; }
L_803F854: cyc -= 2; r0 = rd8(r7 + 14);
L_803F856: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803F858: cyc -= 2; w8(r7 + 14, r0);
L_803F85A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F85C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803F85E: cyc -= 2; CMP(r0, 0x0u);
L_803F860: cyc -= 2; if (!fz) { pc = 0x803F952u; goto out; }
L_803F862: cyc -= 2; w8(r3 + 0, r0);
L_803F864: cyc -= 2; r0 = 0xBu; NZ(r0);
L_803F866: cyc -= 2; w8(r7 + 14, r0);
L_803F868: cyc -= 2; { pc = 0x803F952u; goto out; }
L_803F86A: cyc -= 2; r0 = rd8(r7 + 14);
L_803F86C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803F86E: cyc -= 2; w8(r7 + 14, r0);
L_803F870: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F872: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803F874: cyc -= 2; CMP(r0, 0x0u);
L_803F876: cyc -= 2; if (!fz) { pc = 0x803F952u; goto out; }
L_803F878: cyc -= 2; r0 = rd8(r3 + 0);
L_803F87A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803F87C: cyc -= 2; w8(r3 + 0, r0);
L_803F87E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_803F880: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803F882: cyc -= 2; w16(r7 + 36, r0);
L_803F884: cyc -= 2; r0 = 0x14u; NZ(r0);
L_803F886: cyc -= 2; w8(r7 + 14, r0);
L_803F888: cyc -= 2; { pc = 0x803F952u; goto out; }
L_803F88A: cyc -= 2; r0 = rd8(r7 + 14);
L_803F88C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803F88E: cyc -= 2; w8(r7 + 14, r0);
L_803F890: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F892: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803F894: cyc -= 2; CMP(r0, 0x0u);
L_803F896: cyc -= 2; if (!fz) { pc = 0x803F952u; goto out; }
L_803F898: cyc -= 2; r0 = rd8(r3 + 0);
L_803F89A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803F89C: cyc -= 2; w8(r3 + 0, r0);
L_803F89E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_803F8A0: cyc -= 2; w16(r7 + 36, r0);
L_803F8A2: cyc -= 2; r0 = 0xCu; NZ(r0);
L_803F8A4: cyc -= 2; w8(r7 + 14, r0);
L_803F8A6: cyc -= 2; { pc = 0x803F952u; goto out; }
L_803F8A8: cyc -= 2; r0 = rd8(r7 + 14);
L_803F8AA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803F8AC: cyc -= 2; w8(r7 + 14, r0);
L_803F8AE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F8B0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_803F8B2: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803F8B4: cyc -= 2; CMP(r1, 0x0u);
L_803F8B6: cyc -= 2; if (!fz) { pc = 0x803F952u; goto out; }
L_803F8B8: cyc -= 2; r0 = rd8(r3 + 0);
L_803F8BA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803F8BC: cyc -= 2; w8(r3 + 0, r0);
L_803F8BE: cyc -= 2; w16(r7 + 36, r1);
L_803F8C0: cyc -= 2; r0 = rd8(r7 + 20);
L_803F8C2: cyc -= 2; CMP(r0, 0x1u);
L_803F8C4: cyc -= 2; if (fc && !fz) goto L_803F8D8;
L_803F8C6: cyc -= 2; w32(r13 + 0, r3);
L_803F8C8: cyc -= 2; r14 = 0x80008CCu;
L_803F8CA: cyc -= 2; { u32 t = r14 + 1484; r14 = 0x803F8CDu; pc = t & ~1u; goto out; }
L_803F8CC: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_803F8CE: cyc -= 2; r0 &= r1; NZ(r0);
L_803F8D0: cyc -= 2; ADDS(r0, r0, 0x40u);
L_803F8D2: cyc -= 2; w8(r7 + 14, r0);
L_803F8D4: cyc -= 2; r3 = ldr32(r13 + 0);
L_803F8D6: cyc -= 2; { pc = 0x803F952u; goto out; }
L_803F8D8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803F8DA: cyc -= 2; w8(r7 + 14, r0);
L_803F8DC: cyc -= 2; { pc = 0x803F952u; goto out; }
L_803F8DE: cyc -= 2; r0 = rd8(r7 + 14);
L_803F8E0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803F8E2: cyc -= 2; w8(r7 + 14, r0);
L_803F8E4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F8E6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_803F8E8: cyc -= 2; CMP(r1, 0x0u);
L_803F8EA: cyc -= 2; if (!fz) { pc = 0x803F942u; goto out; }
L_803F8EC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803F8EE: cyc -= 2; w16(r7 + 54, r1);
L_803F8F0: cyc -= 2; w8(r4 + 0, r0);
L_803F8F2: cyc -= 2; r1 = 0x80D01EBu;
L_803F8F4: cyc -= 2; r0 = rd8(r7 + 20);
L_803F8F6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803F8F8: cyc -= 2; ADDS(r0, r0, r1);
L_803F8FA: cyc -= 2; r0 = rd8(r0 + 0);
L_803F8FC: cyc -= 2; w8(r7 + 14, r0);
L_803F8FE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803F900: cyc -= 2; r14 = 0x803F904u;
L_803F902: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x803F905u; pc = t & ~1u; goto out; }
L_803F904: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803F906: cyc -= 2; CMP(r1, 0x2u);
L_803F908: cyc -= 2; if (fz) { pc = 0x803F92Au; goto out; }
L_803F90A: cyc -= 2; CMP(r1, 0x2u);
L_803F90C: cyc -= 2; if (fc && !fz) { pc = 0x803F918u; goto out; }
L_803F90E: cyc -= 2; CMP(r1, 0x1u);
L_803F910: cyc -= 2; if (fz) { pc = 0x803F91Eu; goto out; }
L_803F912: cyc -= 2; { pc = 0x803F936u; goto out; }
    pc = 0x803F914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2258(void)
{
    REGS();
    switch (pc) {
    case 0x803F918u: goto L_803F918;
    case 0x803F91Au: goto L_803F91A;
    case 0x803F91Cu: goto L_803F91C;
    case 0x803F91Eu: goto L_803F91E;
    case 0x803F920u: goto L_803F920;
    case 0x803F922u: goto L_803F922;
    case 0x803F924u: goto L_803F924;
    case 0x803F926u: goto L_803F926;
    case 0x803F928u: goto L_803F928;
    case 0x803F92Au: goto L_803F92A;
    case 0x803F92Cu: goto L_803F92C;
    case 0x803F92Eu: goto L_803F92E;
    case 0x803F930u: goto L_803F930;
    case 0x803F932u: goto L_803F932;
    case 0x803F934u: goto L_803F934;
    case 0x803F936u: goto L_803F936;
    case 0x803F938u: goto L_803F938;
    case 0x803F93Au: goto L_803F93A;
    case 0x803F93Cu: goto L_803F93C;
    case 0x803F93Eu: goto L_803F93E;
    case 0x803F940u: goto L_803F940;
    case 0x803F942u: goto L_803F942;
    case 0x803F944u: goto L_803F944;
    case 0x803F946u: goto L_803F946;
    case 0x803F948u: goto L_803F948;
    case 0x803F94Au: goto L_803F94A;
    case 0x803F94Cu: goto L_803F94C;
    case 0x803F94Eu: goto L_803F94E;
    case 0x803F950u: goto L_803F950;
    case 0x803F952u: goto L_803F952;
    case 0x803F954u: goto L_803F954;
    case 0x803F956u: goto L_803F956;
    case 0x803F958u: goto L_803F958;
    case 0x803F95Au: goto L_803F95A;
    case 0x803F95Cu: goto L_803F95C;
    case 0x803F95Eu: goto L_803F95E;
    case 0x803F960u: goto L_803F960;
    case 0x803F962u: goto L_803F962;
    case 0x803F964u: goto L_803F964;
    case 0x803F966u: goto L_803F966;
    case 0x803F968u: goto L_803F968;
    case 0x803F96Au: goto L_803F96A;
    case 0x803F96Cu: goto L_803F96C;
    case 0x803F96Eu: goto L_803F96E;
    case 0x803F970u: goto L_803F970;
    case 0x803F972u: goto L_803F972;
    case 0x803F974u: goto L_803F974;
    case 0x803F976u: goto L_803F976;
    case 0x803F978u: goto L_803F978;
    case 0x803F97Au: goto L_803F97A;
    case 0x803F97Cu: goto L_803F97C;
    case 0x803F97Eu: goto L_803F97E;
    case 0x803F980u: goto L_803F980;
    case 0x803F982u: goto L_803F982;
    case 0x803F984u: goto L_803F984;
    case 0x803F986u: goto L_803F986;
    case 0x803F988u: goto L_803F988;
    case 0x803F98Au: goto L_803F98A;
    case 0x803F98Cu: goto L_803F98C;
    case 0x803F98Eu: goto L_803F98E;
    case 0x803F990u: goto L_803F990;
    case 0x803F992u: goto L_803F992;
    case 0x803F994u: goto L_803F994;
    case 0x803F996u: goto L_803F996;
    case 0x803F998u: goto L_803F998;
    case 0x803F99Au: goto L_803F99A;
    case 0x803F99Cu: goto L_803F99C;
    case 0x803F99Eu: goto L_803F99E;
    case 0x803F9A0u: goto L_803F9A0;
    case 0x803F9A2u: goto L_803F9A2;
    case 0x803F9A4u: goto L_803F9A4;
    case 0x803F9A6u: goto L_803F9A6;
    case 0x803F9A8u: goto L_803F9A8;
    case 0x803F9AAu: goto L_803F9AA;
    case 0x803F9ACu: goto L_803F9AC;
    case 0x803F9AEu: goto L_803F9AE;
    case 0x803F9B0u: goto L_803F9B0;
    case 0x803F9B2u: goto L_803F9B2;
    case 0x803F9B4u: goto L_803F9B4;
    case 0x803F9B6u: goto L_803F9B6;
    case 0x803F9B8u: goto L_803F9B8;
    case 0x803F9BAu: goto L_803F9BA;
    case 0x803F9BCu: goto L_803F9BC;
    case 0x803F9BEu: goto L_803F9BE;
    case 0x803F9C0u: goto L_803F9C0;
    case 0x803F9C2u: goto L_803F9C2;
    case 0x803F9C4u: goto L_803F9C4;
    case 0x803F9C6u: goto L_803F9C6;
    case 0x803F9C8u: goto L_803F9C8;
    case 0x803F9CAu: goto L_803F9CA;
    case 0x803F9CCu: goto L_803F9CC;
    case 0x803F9CEu: goto L_803F9CE;
    case 0x803F9D0u: goto L_803F9D0;
    default: goto bad;
    }
L_803F918: cyc -= 2; CMP(r1, 0x3u);
L_803F91A: cyc -= 2; if (fz) goto L_803F930;
L_803F91C: cyc -= 2; goto L_803F936;
L_803F91E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803F920: cyc -= 2; w8(r7 + 12, r0);
L_803F922: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803F924: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803F926: cyc -= 2; w8(r0 + 0, r1);
L_803F928: cyc -= 2; goto L_803F950;
L_803F92A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803F92C: cyc -= 2; w8(r7 + 12, r0);
L_803F92E: cyc -= 2; goto L_803F950;
L_803F930: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803F932: cyc -= 2; w8(r7 + 12, r0);
L_803F934: cyc -= 2; goto L_803F950;
L_803F936: cyc -= 2; ADDS(r1, r7, 0x0u);
L_803F938: cyc -= 2; ADDS(r1, r1, 0x80u);
L_803F93A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803F93C: cyc -= 2; w8(r1 + 0, r0);
L_803F93E: cyc -= 2; ADDS(r3, r1, 0x0u);
L_803F940: cyc -= 2; goto L_803F952;
L_803F942: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803F944: cyc -= 2; r14 = 0x8040948u;
L_803F946: cyc -= 2; { u32 t = r14 + 140; r14 = 0x803F949u; pc = t & ~1u; goto out; }
L_803F948: cyc -= 2; goto L_803F950;
L_803F94A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803F94C: cyc -= 2; r14 = 0x803F950u;
L_803F94E: cyc -= 2; { u32 t = r14 + 3104; r14 = 0x803F951u; pc = t & ~1u; goto out; }
L_803F950: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803F952: cyc -= 2; ADDS(r1, r7, 0x0u);
L_803F954: cyc -= 2; ADDS(r1, r1, 0x82u);
L_803F956: cyc -= 2; r0 = rd8(r1 + 0);
L_803F958: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803F95A: cyc -= 2; w8(r1 + 0, r0);
L_803F95C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F95E: cyc -= 2; CMP(r0, 0x0u);
L_803F960: cyc -= 2; if (!fz) goto L_803F9BC;
L_803F962: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803F964: cyc -= 2; w8(r1 + 0, r0);
L_803F966: cyc -= 2; r2 = rd8(r7 + 21);
L_803F968: cyc -= 2; ADDS(r2, r2, 0x12u);
L_803F96A: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_803F96C: cyc -= 2; r2 &= r0; NZ(r2);
L_803F96E: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = (u32)((s32)v >> 2); NZ(r2); }
L_803F970: cyc -= 2; r0 = 0x9Bu; NZ(r0);
L_803F972: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803F974: cyc -= 2; w32(r13 + 0, r3);
L_803F976: cyc -= 2; r14 = 0x80A197Au;
L_803F978: cyc -= 2; { u32 t = r14 + 2050; r14 = 0x803F97Bu; pc = t & ~1u; goto out; }
L_803F97A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_803F97C: cyc -= 2; r3 = ldr32(r13 + 0);
L_803F97E: cyc -= 2; CMP(r6, 0x0u);
L_803F980: cyc -= 2; if (fz) goto L_803F9BC;
L_803F982: cyc -= 2; w32(r6 + 80, r7);
L_803F984: cyc -= 2; w32(r13 + 0, r3);
L_803F986: cyc -= 2; r14 = 0x800098Au;
L_803F988: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x803F98Bu; pc = t & ~1u; goto out; }
L_803F98A: cyc -= 2; r5 = 0xFu; NZ(r5);
L_803F98C: cyc -= 2; r0 &= r5; NZ(r0);
L_803F98E: cyc -= 2; r1 = 0xFFF9u;
L_803F990: cyc -= 2; ADDS(r4, r1, 0x0u);
L_803F992: cyc -= 2; ADDS(r0, r4, r0);
L_803F994: cyc -= 2; r1 = ldr16(r6 + 46);
L_803F996: cyc -= 2; ADDS(r0, r0, r1);
L_803F998: cyc -= 2; w16(r6 + 46, r0);
L_803F99A: cyc -= 2; r14 = 0x800099Eu;
L_803F99C: cyc -= 2; { u32 t = r14 + 1274; r14 = 0x803F99Fu; pc = t & ~1u; goto out; }
L_803F99E: cyc -= 2; r0 &= r5; NZ(r0);
L_803F9A0: cyc -= 2; ADDS(r4, r4, r0);
L_803F9A2: cyc -= 2; r0 = ldr16(r6 + 50);
L_803F9A4: cyc -= 2; ADDS(r4, r4, r0);
L_803F9A6: cyc -= 2; w16(r6 + 50, r4);
L_803F9A8: cyc -= 2; ADDS(r2, r6, 0x0u);
L_803F9AA: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803F9AC: cyc -= 2; r1 = rd8(r2 + 0);
L_803F9AE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803F9B0: cyc -= 2; SUBS(r0, 0u, r0);
L_803F9B2: cyc -= 2; r0 &= r1; NZ(r0);
L_803F9B4: cyc -= 2; r1 = 0x6u; NZ(r1);
L_803F9B6: cyc -= 2; r0 |= r1; NZ(r0);
L_803F9B8: cyc -= 2; w8(r2 + 0, r0);
L_803F9BA: cyc -= 2; r3 = ldr32(r13 + 0);
L_803F9BC: cyc -= 2; r0 = rd8(r3 + 0);
L_803F9BE: cyc -= 2; CMP(r0, 0xFFu);
L_803F9C0: cyc -= 2; if (fz) goto L_803F9C8;
L_803F9C2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803F9C4: cyc -= 2; r14 = 0x80AD9C8u;
L_803F9C6: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x803F9C9u; pc = t & ~1u; goto out; }
L_803F9C8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803F9CA: cyc -= 2; r14 = 0x80039CEu;
L_803F9CC: cyc -= 2; { u32 t = r14 + 2434; r14 = 0x803F9CFu; pc = t & ~1u; goto out; }
L_803F9CE: cyc -= 2; r13 += 4;
L_803F9D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F9D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2259(void)
{
    REGS();
    switch (pc) {
    case 0x803F9D8u: goto L_803F9D8;
    case 0x803F9DAu: goto L_803F9DA;
    case 0x803F9DCu: goto L_803F9DC;
    case 0x803F9DEu: goto L_803F9DE;
    case 0x803F9E0u: goto L_803F9E0;
    case 0x803F9E2u: goto L_803F9E2;
    case 0x803F9E4u: goto L_803F9E4;
    case 0x803F9E6u: goto L_803F9E6;
    case 0x803F9E8u: goto L_803F9E8;
    case 0x803F9EAu: goto L_803F9EA;
    case 0x803F9ECu: goto L_803F9EC;
    case 0x803F9EEu: goto L_803F9EE;
    case 0x803F9F0u: goto L_803F9F0;
    case 0x803F9F2u: goto L_803F9F2;
    case 0x803F9F4u: goto L_803F9F4;
    case 0x803F9F6u: goto L_803F9F6;
    default: goto bad;
    }
L_803F9D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803F9DA: cyc -= 2; r14 = 0x80039DEu;
L_803F9DC: cyc -= 2; { u32 t = r14 + 2418; r14 = 0x803F9DFu; pc = t & ~1u; goto out; }
L_803F9DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F9E0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_803F9E2: cyc -= 2; ADDS(r7, r0, 0x0u);
L_803F9E4: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803F9E6: cyc -= 2; r0 = rd8(r0 + 0);
L_803F9E8: cyc -= 2; CMP(r0, 0x5u);
L_803F9EA: cyc -= 2; if (!fc || fz) goto L_803F9EE;
L_803F9EC: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803F9EE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803F9F0: cyc -= 2; r1 = 0x803F9FCu;
L_803F9F2: cyc -= 2; ADDS(r0, r0, r1);
L_803F9F4: cyc -= 2; r0 = ldr32(r0 + 0);
L_803F9F6: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803F9F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2260(void)
{
    REGS();
    switch (pc) {
    case 0x803FA14u: goto L_803FA14;
    case 0x803FA16u: goto L_803FA16;
    case 0x803FA18u: goto L_803FA18;
    case 0x803FA1Au: goto L_803FA1A;
    case 0x803FA1Cu: goto L_803FA1C;
    case 0x803FA1Eu: goto L_803FA1E;
    case 0x803FA20u: goto L_803FA20;
    case 0x803FA22u: goto L_803FA22;
    case 0x803FA24u: goto L_803FA24;
    case 0x803FA26u: goto L_803FA26;
    case 0x803FA28u: goto L_803FA28;
    case 0x803FA2Au: goto L_803FA2A;
    case 0x803FA2Cu: goto L_803FA2C;
    case 0x803FA2Eu: goto L_803FA2E;
    case 0x803FA30u: goto L_803FA30;
    case 0x803FA32u: goto L_803FA32;
    case 0x803FA34u: goto L_803FA34;
    case 0x803FA36u: goto L_803FA36;
    case 0x803FA38u: goto L_803FA38;
    case 0x803FA3Au: goto L_803FA3A;
    case 0x803FA3Cu: goto L_803FA3C;
    case 0x803FA3Eu: goto L_803FA3E;
    case 0x803FA40u: goto L_803FA40;
    case 0x803FA42u: goto L_803FA42;
    case 0x803FA44u: goto L_803FA44;
    case 0x803FA46u: goto L_803FA46;
    case 0x803FA48u: goto L_803FA48;
    case 0x803FA4Au: goto L_803FA4A;
    case 0x803FA4Cu: goto L_803FA4C;
    case 0x803FA4Eu: goto L_803FA4E;
    case 0x803FA50u: goto L_803FA50;
    case 0x803FA52u: goto L_803FA52;
    case 0x803FA54u: goto L_803FA54;
    case 0x803FA56u: goto L_803FA56;
    case 0x803FA58u: goto L_803FA58;
    case 0x803FA5Au: goto L_803FA5A;
    case 0x803FA5Cu: goto L_803FA5C;
    case 0x803FA5Eu: goto L_803FA5E;
    case 0x803FA60u: goto L_803FA60;
    case 0x803FA62u: goto L_803FA62;
    case 0x803FA64u: goto L_803FA64;
    case 0x803FA66u: goto L_803FA66;
    case 0x803FA68u: goto L_803FA68;
    case 0x803FA6Au: goto L_803FA6A;
    case 0x803FA6Cu: goto L_803FA6C;
    case 0x803FA6Eu: goto L_803FA6E;
    case 0x803FA70u: goto L_803FA70;
    case 0x803FA72u: goto L_803FA72;
    case 0x803FA74u: goto L_803FA74;
    case 0x803FA76u: goto L_803FA76;
    case 0x803FA78u: goto L_803FA78;
    case 0x803FA7Au: goto L_803FA7A;
    case 0x803FA7Cu: goto L_803FA7C;
    case 0x803FA7Eu: goto L_803FA7E;
    default: goto bad;
    }
L_803FA14: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_803FA16: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_803FA18: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FA1A: cyc -= 2; r14 = 0x8003A1Eu;
L_803FA1C: cyc -= 2; { u32 t = r14 + 2918; r14 = 0x803FA1Fu; pc = t & ~1u; goto out; }
L_803FA1E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803FA20: cyc -= 2; CMP(r1, 0x1u);
L_803FA22: cyc -= 2; if (fz) goto L_803FA26;
L_803FA24: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FA26: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FA28: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803FA2A: cyc -= 2; w8(r0 + 0, r1);
L_803FA2C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_803FA2E: cyc -= 2; w8(r7 + 14, r0);
L_803FA30: cyc -= 2; r1 = rd8(r7 + 16);
L_803FA32: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803FA34: cyc -= 2; r0 |= r1; NZ(r0);
L_803FA36: cyc -= 2; w8(r7 + 16, r0);
L_803FA38: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_803FA3A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803FA3C: cyc -= 2; r14 = 0x80A2A40u;
L_803FA3E: cyc -= 2; { u32 t = r14 + 64; r14 = 0x803FA41u; pc = t & ~1u; goto out; }
L_803FA40: cyc -= 2; r0 = 0x14u; NZ(r0);
L_803FA42: cyc -= 2; { pc = 0x803FB5Au; goto out; }
L_803FA44: cyc -= 2; r0 = rd8(r7 + 14);
L_803FA46: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803FA48: cyc -= 2; w8(r7 + 14, r0);
L_803FA4A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FA4C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_803FA4E: cyc -= 2; ADDS(r3, r7, 0x0u);
L_803FA50: cyc -= 2; ADDS(r3, r3, 0x80u);
L_803FA52: cyc -= 2; CMP(r2, 0x0u);
L_803FA54: cyc -= 2; if (!fz) goto L_803FA68;
L_803FA56: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803FA58: cyc -= 2; w8(r3 + 0, r0);
L_803FA5A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_803FA5C: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803FA5E: cyc -= 2; r0 = 0x35u; NZ(r0);
L_803FA60: cyc -= 2; w8(r1 + 0, r0);
L_803FA62: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FA64: cyc -= 2; ADDS(r0, r0, 0x62u);
L_803FA66: cyc -= 2; w8(r0 + 0, r2);
L_803FA68: cyc -= 2; ADDS(r2, r7, 0x0u);
L_803FA6A: cyc -= 2; ADDS(r2, r2, 0x45u);
L_803FA6C: cyc -= 2; r0 = 0x80D01E8u;
L_803FA6E: cyc -= 2; r1 = rd8(r7 + 20);
L_803FA70: cyc -= 2; ADDS(r1, r1, r0);
L_803FA72: cyc -= 2; r0 = rd8(r2 + 0);
L_803FA74: cyc -= 2; r1 = rd8(r1 + 0);
L_803FA76: cyc -= 2; CMP(r0, r1);
L_803FA78: cyc -= 2; if (fc) { pc = 0x803FA84u; goto out; }
L_803FA7A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803FA7C: cyc -= 2; w8(r7 + 14, r0);
L_803FA7E: cyc -= 2; { pc = 0x803FA86u; goto out; }
    pc = 0x803FA80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2261(void)
{
    REGS();
    switch (pc) {
    case 0x803FA84u: goto L_803FA84;
    case 0x803FA86u: goto L_803FA86;
    case 0x803FA88u: goto L_803FA88;
    case 0x803FA8Au: goto L_803FA8A;
    case 0x803FA8Cu: goto L_803FA8C;
    case 0x803FA8Eu: goto L_803FA8E;
    case 0x803FA90u: goto L_803FA90;
    case 0x803FA92u: goto L_803FA92;
    case 0x803FA94u: goto L_803FA94;
    case 0x803FA96u: goto L_803FA96;
    case 0x803FA98u: goto L_803FA98;
    case 0x803FA9Au: goto L_803FA9A;
    case 0x803FA9Cu: goto L_803FA9C;
    case 0x803FA9Eu: goto L_803FA9E;
    case 0x803FAA0u: goto L_803FAA0;
    case 0x803FAA2u: goto L_803FAA2;
    case 0x803FAA4u: goto L_803FAA4;
    case 0x803FAA6u: goto L_803FAA6;
    case 0x803FAA8u: goto L_803FAA8;
    case 0x803FAAAu: goto L_803FAAA;
    case 0x803FAACu: goto L_803FAAC;
    case 0x803FAAEu: goto L_803FAAE;
    case 0x803FAB0u: goto L_803FAB0;
    case 0x803FAB2u: goto L_803FAB2;
    case 0x803FAB4u: goto L_803FAB4;
    case 0x803FAB6u: goto L_803FAB6;
    case 0x803FAB8u: goto L_803FAB8;
    case 0x803FABAu: goto L_803FABA;
    case 0x803FABCu: goto L_803FABC;
    case 0x803FABEu: goto L_803FABE;
    case 0x803FAC0u: goto L_803FAC0;
    case 0x803FAC2u: goto L_803FAC2;
    default: goto bad;
    }
L_803FA84: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803FA86: cyc -= 2; CMP(r0, 0x0u);
L_803FA88: cyc -= 2; if (!fz) goto L_803FA8C;
L_803FA8A: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FA8C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803FA8E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803FA90: cyc -= 2; w8(r3 + 0, r0);
L_803FA92: cyc -= 2; ADDS(r2, r7, 0x0u);
L_803FA94: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_803FA96: cyc -= 2; r0 = 0x35u; NZ(r0);
L_803FA98: cyc -= 2; w8(r2 + 0, r0);
L_803FA9A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FA9C: cyc -= 2; ADDS(r0, r0, 0x62u);
L_803FA9E: cyc -= 2; w8(r0 + 0, r1);
L_803FAA0: cyc -= 2; r0 = rd8(r7 + 20);
L_803FAA2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803FAA4: cyc -= 2; w8(r7 + 20, r0);
L_803FAA6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FAA8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803FAAA: cyc -= 2; CMP(r0, 0x2u);
L_803FAAC: cyc -= 2; if (fc && !fz) goto L_803FAB0;
L_803FAAE: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FAB0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803FAB2: cyc -= 2; w8(r7 + 12, r0);
L_803FAB4: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_803FAB6: cyc -= 2; w8(r7 + 14, r0);
L_803FAB8: cyc -= 2; r14 = 0x8079ABCu;
L_803FABA: cyc -= 2; { u32 t = r14 + 120; r14 = 0x803FABDu; pc = t & ~1u; goto out; }
L_803FABC: cyc -= 2; r0 = 0x127u;
L_803FABE: cyc -= 2; r14 = 0x80A1AC2u;
L_803FAC0: cyc -= 2; { u32 t = r14 + 4030; r14 = 0x803FAC3u; pc = t & ~1u; goto out; }
L_803FAC2: cyc -= 2; { pc = 0x803FC5Eu; goto out; }
    pc = 0x803FAC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2262(void)
{
    REGS();
    switch (pc) {
    case 0x803FAC8u: goto L_803FAC8;
    case 0x803FACAu: goto L_803FACA;
    case 0x803FACCu: goto L_803FACC;
    case 0x803FACEu: goto L_803FACE;
    case 0x803FAD0u: goto L_803FAD0;
    case 0x803FAD2u: goto L_803FAD2;
    case 0x803FAD4u: goto L_803FAD4;
    case 0x803FAD6u: goto L_803FAD6;
    case 0x803FAD8u: goto L_803FAD8;
    case 0x803FADAu: goto L_803FADA;
    case 0x803FADCu: goto L_803FADC;
    case 0x803FADEu: goto L_803FADE;
    case 0x803FAE0u: goto L_803FAE0;
    case 0x803FAE2u: goto L_803FAE2;
    case 0x803FAE4u: goto L_803FAE4;
    case 0x803FAE6u: goto L_803FAE6;
    case 0x803FAE8u: goto L_803FAE8;
    case 0x803FAEAu: goto L_803FAEA;
    case 0x803FAECu: goto L_803FAEC;
    case 0x803FAEEu: goto L_803FAEE;
    case 0x803FAF0u: goto L_803FAF0;
    case 0x803FAF2u: goto L_803FAF2;
    case 0x803FAF4u: goto L_803FAF4;
    case 0x803FAF6u: goto L_803FAF6;
    case 0x803FAF8u: goto L_803FAF8;
    case 0x803FAFAu: goto L_803FAFA;
    case 0x803FAFCu: goto L_803FAFC;
    case 0x803FAFEu: goto L_803FAFE;
    case 0x803FB00u: goto L_803FB00;
    case 0x803FB02u: goto L_803FB02;
    case 0x803FB04u: goto L_803FB04;
    case 0x803FB06u: goto L_803FB06;
    case 0x803FB08u: goto L_803FB08;
    case 0x803FB0Au: goto L_803FB0A;
    case 0x803FB0Cu: goto L_803FB0C;
    case 0x803FB0Eu: goto L_803FB0E;
    case 0x803FB10u: goto L_803FB10;
    case 0x803FB12u: goto L_803FB12;
    case 0x803FB14u: goto L_803FB14;
    case 0x803FB16u: goto L_803FB16;
    case 0x803FB18u: goto L_803FB18;
    case 0x803FB1Au: goto L_803FB1A;
    case 0x803FB1Cu: goto L_803FB1C;
    case 0x803FB1Eu: goto L_803FB1E;
    case 0x803FB20u: goto L_803FB20;
    case 0x803FB22u: goto L_803FB22;
    case 0x803FB24u: goto L_803FB24;
    case 0x803FB26u: goto L_803FB26;
    case 0x803FB28u: goto L_803FB28;
    case 0x803FB2Au: goto L_803FB2A;
    case 0x803FB2Cu: goto L_803FB2C;
    case 0x803FB2Eu: goto L_803FB2E;
    case 0x803FB30u: goto L_803FB30;
    case 0x803FB32u: goto L_803FB32;
    case 0x803FB34u: goto L_803FB34;
    case 0x803FB36u: goto L_803FB36;
    case 0x803FB38u: goto L_803FB38;
    case 0x803FB3Au: goto L_803FB3A;
    case 0x803FB3Cu: goto L_803FB3C;
    case 0x803FB3Eu: goto L_803FB3E;
    case 0x803FB40u: goto L_803FB40;
    case 0x803FB42u: goto L_803FB42;
    case 0x803FB44u: goto L_803FB44;
    case 0x803FB46u: goto L_803FB46;
    case 0x803FB48u: goto L_803FB48;
    case 0x803FB4Au: goto L_803FB4A;
    case 0x803FB4Cu: goto L_803FB4C;
    case 0x803FB4Eu: goto L_803FB4E;
    case 0x803FB50u: goto L_803FB50;
    case 0x803FB52u: goto L_803FB52;
    case 0x803FB54u: goto L_803FB54;
    case 0x803FB56u: goto L_803FB56;
    case 0x803FB58u: goto L_803FB58;
    case 0x803FB5Au: goto L_803FB5A;
    case 0x803FB5Cu: goto L_803FB5C;
    case 0x803FB5Eu: goto L_803FB5E;
    case 0x803FB60u: goto L_803FB60;
    case 0x803FB62u: goto L_803FB62;
    case 0x803FB64u: goto L_803FB64;
    case 0x803FB66u: goto L_803FB66;
    case 0x803FB68u: goto L_803FB68;
    case 0x803FB6Au: goto L_803FB6A;
    case 0x803FB6Cu: goto L_803FB6C;
    case 0x803FB6Eu: goto L_803FB6E;
    case 0x803FB70u: goto L_803FB70;
    case 0x803FB72u: goto L_803FB72;
    case 0x803FB74u: goto L_803FB74;
    case 0x803FB76u: goto L_803FB76;
    case 0x803FB78u: goto L_803FB78;
    case 0x803FB7Au: goto L_803FB7A;
    case 0x803FB7Cu: goto L_803FB7C;
    case 0x803FB7Eu: goto L_803FB7E;
    case 0x803FB80u: goto L_803FB80;
    case 0x803FB82u: goto L_803FB82;
    case 0x803FB84u: goto L_803FB84;
    case 0x803FB86u: goto L_803FB86;
    case 0x803FB88u: goto L_803FB88;
    case 0x803FB8Au: goto L_803FB8A;
    default: goto bad;
    }
L_803FAC8: cyc -= 2; r0 = ldr32(r7 + 84);
L_803FACA: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803FACC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803FACE: cyc -= 2; w8(r0 + 0, r1);
L_803FAD0: cyc -= 2; r0 = rd8(r7 + 14);
L_803FAD2: cyc -= 2; CMP(r0, 0x0u);
L_803FAD4: cyc -= 2; if (fz) goto L_803FAE4;
L_803FAD6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FAD8: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803FADA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803FADC: cyc -= 2; w8(r0 + 0, r1);
L_803FADE: cyc -= 2; r0 = 0x40u; NZ(r0);
L_803FAE0: cyc -= 2; w8(r7 + 14, r0);
L_803FAE2: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FAE4: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FAE6: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803FAE8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803FAEA: cyc -= 2; w8(r0 + 0, r1);
L_803FAEC: cyc -= 2; r0 = 0x50u; NZ(r0);
L_803FAEE: cyc -= 2; w8(r7 + 14, r0);
L_803FAF0: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FAF2: cyc -= 2; r0 = rd8(r7 + 14);
L_803FAF4: cyc -= 2; CMP(r0, 0x0u);
L_803FAF6: cyc -= 2; if (fz) goto L_803FB18;
L_803FAF8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803FAFA: cyc -= 2; w8(r7 + 14, r0);
L_803FAFC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FAFE: cyc -= 2; CMP(r0, 0x0u);
L_803FB00: cyc -= 2; if (fz) goto L_803FB04;
L_803FB02: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FB04: cyc -= 2; r1 = rd8(r7 + 16);
L_803FB06: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803FB08: cyc -= 2; r0 &= r1; NZ(r0);
L_803FB0A: cyc -= 2; w8(r7 + 16, r0);
L_803FB0C: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_803FB0E: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_803FB10: cyc -= 2; w32(r7 + 32, r0);
L_803FB12: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803FB14: cyc -= 2; w8(r7 + 15, r0);
L_803FB16: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FB18: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_803FB1A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_803FB1C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FB1E: cyc -= 2; r14 = 0x8003B22u;
L_803FB20: cyc -= 2; { u32 t = r14 + 1338; r14 = 0x803FB23u; pc = t & ~1u; goto out; }
L_803FB22: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803FB24: cyc -= 2; CMP(r2, 0x0u);
L_803FB26: cyc -= 2; if (!fz) goto L_803FB62;
L_803FB28: cyc -= 2; ADDS(r1, r7, 0x0u);
L_803FB2A: cyc -= 2; ADDS(r1, r1, 0x80u);
L_803FB2C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803FB2E: cyc -= 2; w8(r1 + 0, r0);
L_803FB30: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803FB32: cyc -= 2; w8(r7 + 14, r0);
L_803FB34: cyc -= 2; r1 = rd8(r7 + 16);
L_803FB36: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803FB38: cyc -= 2; r0 |= r1; NZ(r0);
L_803FB3A: cyc -= 2; w8(r7 + 16, r0);
L_803FB3C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_803FB3E: cyc -= 2; ADDS(r1, r1, 0x45u);
L_803FB40: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803FB42: cyc -= 2; w8(r1 + 0, r0);
L_803FB44: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FB46: cyc -= 2; ADDS(r0, r0, 0x86u);
L_803FB48: cyc -= 2; w8(r0 + 0, r2);
L_803FB4A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FB4C: cyc -= 2; r14 = 0x803FB50u;
L_803FB4E: cyc -= 2; { u32 t = r14 + 3228; r14 = 0x803FB51u; pc = t & ~1u; goto out; }
L_803FB50: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_803FB52: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803FB54: cyc -= 2; r14 = 0x80A1B58u;
L_803FB56: cyc -= 2; { u32 t = r14 + 3880; r14 = 0x803FB59u; pc = t & ~1u; goto out; }
L_803FB58: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803FB5A: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803FB5C: cyc -= 2; r14 = 0x807FB60u;
L_803FB5E: cyc -= 2; { u32 t = r14 + 2020; r14 = 0x803FB61u; pc = t & ~1u; goto out; }
L_803FB60: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FB62: cyc -= 2; r0 = rd8(r7 + 15);
L_803FB64: cyc -= 2; CMP(r0, 0x0u);
L_803FB66: cyc -= 2; if (fz) { pc = 0x803FC42u; goto out; }
L_803FB68: cyc -= 2; SUBS(r1, r0, 0x1u);
L_803FB6A: cyc -= 2; w8(r7 + 15, r1);
L_803FB6C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FB6E: cyc -= 2; CMP(r0, 0x0u);
L_803FB70: cyc -= 2; if (!fz) goto L_803FB7C;
L_803FB72: cyc -= 2; r0 = 0xD8u; NZ(r0);
L_803FB74: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803FB76: cyc -= 2; r14 = 0x80A1B7Au;
L_803FB78: cyc -= 2; { u32 t = r14 + 3846; r14 = 0x803FB7Bu; pc = t & ~1u; goto out; }
L_803FB7A: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FB7C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803FB7E: cyc -= 2; r1 &= r0; NZ(r1);
L_803FB80: cyc -= 2; CMP(r1, 0x0u);
L_803FB82: cyc -= 2; if (!fz) { pc = 0x803FC42u; goto out; }
L_803FB84: cyc -= 2; r0 = 0x149u;
L_803FB86: cyc -= 2; r14 = 0x80A1B8Au;
L_803FB88: cyc -= 2; { u32 t = r14 + 3830; r14 = 0x803FB8Bu; pc = t & ~1u; goto out; }
L_803FB8A: cyc -= 2; { pc = 0x803FC42u; goto out; }
    pc = 0x803FB8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2263(void)
{
    REGS();
    switch (pc) {
    case 0x803FB90u: goto L_803FB90;
    case 0x803FB92u: goto L_803FB92;
    case 0x803FB94u: goto L_803FB94;
    case 0x803FB96u: goto L_803FB96;
    case 0x803FB98u: goto L_803FB98;
    case 0x803FB9Au: goto L_803FB9A;
    case 0x803FB9Cu: goto L_803FB9C;
    case 0x803FB9Eu: goto L_803FB9E;
    case 0x803FBA0u: goto L_803FBA0;
    case 0x803FBA2u: goto L_803FBA2;
    case 0x803FBA4u: goto L_803FBA4;
    case 0x803FBA6u: goto L_803FBA6;
    case 0x803FBA8u: goto L_803FBA8;
    case 0x803FBAAu: goto L_803FBAA;
    case 0x803FBACu: goto L_803FBAC;
    case 0x803FBAEu: goto L_803FBAE;
    case 0x803FBB0u: goto L_803FBB0;
    case 0x803FBB2u: goto L_803FBB2;
    case 0x803FBB4u: goto L_803FBB4;
    case 0x803FBB6u: goto L_803FBB6;
    case 0x803FBB8u: goto L_803FBB8;
    case 0x803FBBAu: goto L_803FBBA;
    case 0x803FBBCu: goto L_803FBBC;
    case 0x803FBBEu: goto L_803FBBE;
    case 0x803FBC0u: goto L_803FBC0;
    case 0x803FBC2u: goto L_803FBC2;
    case 0x803FBC4u: goto L_803FBC4;
    case 0x803FBC6u: goto L_803FBC6;
    case 0x803FBC8u: goto L_803FBC8;
    case 0x803FBCAu: goto L_803FBCA;
    case 0x803FBCCu: goto L_803FBCC;
    case 0x803FBCEu: goto L_803FBCE;
    case 0x803FBD0u: goto L_803FBD0;
    case 0x803FBD2u: goto L_803FBD2;
    case 0x803FBD4u: goto L_803FBD4;
    case 0x803FBD6u: goto L_803FBD6;
    case 0x803FBD8u: goto L_803FBD8;
    case 0x803FBDAu: goto L_803FBDA;
    case 0x803FBDCu: goto L_803FBDC;
    case 0x803FBDEu: goto L_803FBDE;
    case 0x803FBE0u: goto L_803FBE0;
    case 0x803FBE2u: goto L_803FBE2;
    case 0x803FBE4u: goto L_803FBE4;
    case 0x803FBE6u: goto L_803FBE6;
    case 0x803FBE8u: goto L_803FBE8;
    case 0x803FBEAu: goto L_803FBEA;
    case 0x803FBECu: goto L_803FBEC;
    case 0x803FBEEu: goto L_803FBEE;
    case 0x803FBF0u: goto L_803FBF0;
    case 0x803FBF2u: goto L_803FBF2;
    case 0x803FBF4u: goto L_803FBF4;
    case 0x803FBF6u: goto L_803FBF6;
    case 0x803FBF8u: goto L_803FBF8;
    case 0x803FBFAu: goto L_803FBFA;
    case 0x803FBFCu: goto L_803FBFC;
    case 0x803FBFEu: goto L_803FBFE;
    case 0x803FC00u: goto L_803FC00;
    case 0x803FC02u: goto L_803FC02;
    case 0x803FC04u: goto L_803FC04;
    case 0x803FC06u: goto L_803FC06;
    case 0x803FC08u: goto L_803FC08;
    case 0x803FC0Au: goto L_803FC0A;
    case 0x803FC0Cu: goto L_803FC0C;
    case 0x803FC0Eu: goto L_803FC0E;
    case 0x803FC10u: goto L_803FC10;
    case 0x803FC12u: goto L_803FC12;
    case 0x803FC14u: goto L_803FC14;
    case 0x803FC16u: goto L_803FC16;
    default: goto bad;
    }
L_803FB90: cyc -= 2; r0 = rd8(r7 + 14);
L_803FB92: cyc -= 2; SUBS(r1, r0, 0x1u);
L_803FB94: cyc -= 2; w8(r7 + 14, r1);
L_803FB96: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FB98: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_803FB9A: cyc -= 2; CMP(r2, 0x0u);
L_803FB9C: cyc -= 2; if (!fz) goto L_803FBB8;
L_803FB9E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FBA0: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803FBA2: cyc -= 2; r1 = 0x5u; NZ(r1);
L_803FBA4: cyc -= 2; w8(r0 + 0, r1);
L_803FBA6: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803FBA8: cyc -= 2; w8(r7 + 14, r0);
L_803FBAA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FBAC: cyc -= 2; ADDS(r0, r0, 0x86u);
L_803FBAE: cyc -= 2; w8(r0 + 0, r2);
L_803FBB0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FBB2: cyc -= 2; r14 = 0x803FBB6u;
L_803FBB4: cyc -= 2; { u32 t = r14 + 3126; r14 = 0x803FBB7u; pc = t & ~1u; goto out; }
L_803FBB6: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FBB8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803FBBA: cyc -= 2; r1 &= r0; NZ(r1);
L_803FBBC: cyc -= 2; CMP(r1, 0x0u);
L_803FBBE: cyc -= 2; if (fz) { pc = 0x803FC42u; goto out; }
L_803FBC0: cyc -= 2; r0 = 0x9Bu; NZ(r0);
L_803FBC2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803FBC4: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_803FBC6: cyc -= 2; r14 = 0x80A1BCAu;
L_803FBC8: cyc -= 2; { u32 t = r14 + 1458; r14 = 0x803FBCBu; pc = t & ~1u; goto out; }
L_803FBCA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_803FBCC: cyc -= 2; CMP(r6, 0x0u);
L_803FBCE: cyc -= 2; if (fz) { pc = 0x803FC42u; goto out; }
L_803FBD0: cyc -= 2; w32(r6 + 80, r7);
L_803FBD2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FBD4: cyc -= 2; ADDS(r1, r6, 0x0u);
L_803FBD6: cyc -= 2; r14 = 0x806EBDAu;
L_803FBD8: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x803FBDBu; pc = t & ~1u; goto out; }
L_803FBDA: cyc -= 2; r14 = 0x8000BDEu;
L_803FBDC: cyc -= 2; { u32 t = r14 + 698; r14 = 0x803FBDFu; pc = t & ~1u; goto out; }
L_803FBDE: cyc -= 2; r5 = 0xFu; NZ(r5);
L_803FBE0: cyc -= 2; r0 &= r5; NZ(r0);
L_803FBE2: cyc -= 2; r1 = 0xFFF9u;
L_803FBE4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_803FBE6: cyc -= 2; ADDS(r0, r4, r0);
L_803FBE8: cyc -= 2; r1 = ldr16(r6 + 46);
L_803FBEA: cyc -= 2; ADDS(r0, r0, r1);
L_803FBEC: cyc -= 2; w16(r6 + 46, r0);
L_803FBEE: cyc -= 2; r14 = 0x8000BF2u;
L_803FBF0: cyc -= 2; { u32 t = r14 + 678; r14 = 0x803FBF3u; pc = t & ~1u; goto out; }
L_803FBF2: cyc -= 2; r0 &= r5; NZ(r0);
L_803FBF4: cyc -= 2; ADDS(r4, r4, r0);
L_803FBF6: cyc -= 2; r0 = ldr16(r6 + 50);
L_803FBF8: cyc -= 2; ADDS(r4, r4, r0);
L_803FBFA: cyc -= 2; w16(r6 + 50, r4);
L_803FBFC: cyc -= 2; ADDS(r2, r6, 0x0u);
L_803FBFE: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803FC00: cyc -= 2; r1 = rd8(r2 + 0);
L_803FC02: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803FC04: cyc -= 2; SUBS(r0, 0u, r0);
L_803FC06: cyc -= 2; r0 &= r1; NZ(r0);
L_803FC08: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803FC0A: cyc -= 2; r0 |= r1; NZ(r0);
L_803FC0C: cyc -= 2; w8(r2 + 0, r0);
L_803FC0E: cyc -= 2; r0 = 0x92u; NZ(r0);
L_803FC10: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803FC12: cyc -= 2; r14 = 0x80A1C16u;
L_803FC14: cyc -= 2; { u32 t = r14 + 3690; r14 = 0x803FC17u; pc = t & ~1u; goto out; }
L_803FC16: cyc -= 2; { pc = 0x803FC42u; goto out; }
    pc = 0x803FC18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2264(void)
{
    REGS();
    switch (pc) {
    case 0x803FC1Cu: goto L_803FC1C;
    case 0x803FC1Eu: goto L_803FC1E;
    case 0x803FC20u: goto L_803FC20;
    case 0x803FC22u: goto L_803FC22;
    case 0x803FC24u: goto L_803FC24;
    case 0x803FC26u: goto L_803FC26;
    case 0x803FC28u: goto L_803FC28;
    case 0x803FC2Au: goto L_803FC2A;
    case 0x803FC2Cu: goto L_803FC2C;
    case 0x803FC2Eu: goto L_803FC2E;
    case 0x803FC30u: goto L_803FC30;
    case 0x803FC32u: goto L_803FC32;
    case 0x803FC34u: goto L_803FC34;
    case 0x803FC36u: goto L_803FC36;
    case 0x803FC38u: goto L_803FC38;
    case 0x803FC3Au: goto L_803FC3A;
    case 0x803FC3Cu: goto L_803FC3C;
    case 0x803FC3Eu: goto L_803FC3E;
    case 0x803FC40u: goto L_803FC40;
    case 0x803FC42u: goto L_803FC42;
    case 0x803FC44u: goto L_803FC44;
    case 0x803FC46u: goto L_803FC46;
    case 0x803FC48u: goto L_803FC48;
    case 0x803FC4Au: goto L_803FC4A;
    case 0x803FC4Cu: goto L_803FC4C;
    case 0x803FC4Eu: goto L_803FC4E;
    case 0x803FC50u: goto L_803FC50;
    case 0x803FC52u: goto L_803FC52;
    case 0x803FC54u: goto L_803FC54;
    case 0x803FC56u: goto L_803FC56;
    case 0x803FC58u: goto L_803FC58;
    case 0x803FC5Au: goto L_803FC5A;
    case 0x803FC5Cu: goto L_803FC5C;
    case 0x803FC5Eu: goto L_803FC5E;
    default: goto bad;
    }
L_803FC1C: cyc -= 2; r0 = rd8(r7 + 14);
L_803FC1E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803FC20: cyc -= 2; w8(r7 + 14, r0);
L_803FC22: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FC24: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_803FC26: cyc -= 2; CMP(r1, 0x0u);
L_803FC28: cyc -= 2; if (!fz) goto L_803FC42;
L_803FC2A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803FC2C: cyc -= 2; w8(r7 + 12, r0);
L_803FC2E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FC30: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803FC32: cyc -= 2; w8(r0 + 0, r1);
L_803FC34: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803FC36: cyc -= 2; w8(r0 + 0, r1);
L_803FC38: cyc -= 2; SUBS(r0, r0, 0xBu);
L_803FC3A: cyc -= 2; w8(r0 + 0, r1);
L_803FC3C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FC3E: cyc -= 2; r14 = 0x803FC42u;
L_803FC40: cyc -= 2; { u32 t = r14 + 2350; r14 = 0x803FC43u; pc = t & ~1u; goto out; }
L_803FC42: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FC44: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803FC46: cyc -= 2; r0 = rd8(r0 + 0);
L_803FC48: cyc -= 2; CMP(r0, 0x2u);
L_803FC4A: cyc -= 2; if (!fc || fz) goto L_803FC58;
L_803FC4C: cyc -= 2; r1 = rd8(r7 + 14);
L_803FC4E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803FC50: cyc -= 2; r0 &= r1; NZ(r0);
L_803FC52: cyc -= 2; ADDS(r1, r7, 0x0u);
L_803FC54: cyc -= 2; ADDS(r1, r1, 0x62u);
L_803FC56: cyc -= 2; w8(r1 + 0, r0);
L_803FC58: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803FC5A: cyc -= 2; r14 = 0x8003C5Eu;
L_803FC5C: cyc -= 2; { u32 t = r14 + 1778; r14 = 0x803FC5Fu; pc = t & ~1u; goto out; }
L_803FC5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803FC60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2265(void)
{
    REGS();
    switch (pc) {
    case 0x803FC60u: goto L_803FC60;
    case 0x803FC62u: goto L_803FC62;
    case 0x803FC64u: goto L_803FC64;
    case 0x803FC66u: goto L_803FC66;
    case 0x803FC68u: goto L_803FC68;
    case 0x803FC6Au: goto L_803FC6A;
    case 0x803FC6Cu: goto L_803FC6C;
    case 0x803FC6Eu: goto L_803FC6E;
    case 0x803FC70u: goto L_803FC70;
    case 0x803FC72u: goto L_803FC72;
    case 0x803FC74u: goto L_803FC74;
    case 0x803FC76u: goto L_803FC76;
    case 0x803FC78u: goto L_803FC78;
    case 0x803FC7Au: goto L_803FC7A;
    case 0x803FC7Cu: goto L_803FC7C;
    case 0x803FC7Eu: goto L_803FC7E;
    case 0x803FC80u: goto L_803FC80;
    case 0x803FC82u: goto L_803FC82;
    case 0x803FC84u: goto L_803FC84;
    case 0x803FC86u: goto L_803FC86;
    case 0x803FC88u: goto L_803FC88;
    case 0x803FC8Au: goto L_803FC8A;
    case 0x803FC8Cu: goto L_803FC8C;
    case 0x803FC8Eu: goto L_803FC8E;
    case 0x803FC90u: goto L_803FC90;
    case 0x803FC92u: goto L_803FC92;
    case 0x803FC94u: goto L_803FC94;
    case 0x803FC96u: goto L_803FC96;
    case 0x803FC98u: goto L_803FC98;
    case 0x803FC9Au: goto L_803FC9A;
    case 0x803FC9Cu: goto L_803FC9C;
    case 0x803FC9Eu: goto L_803FC9E;
    case 0x803FCA0u: goto L_803FCA0;
    case 0x803FCA2u: goto L_803FCA2;
    case 0x803FCA4u: goto L_803FCA4;
    case 0x803FCA6u: goto L_803FCA6;
    case 0x803FCA8u: goto L_803FCA8;
    case 0x803FCAAu: goto L_803FCAA;
    case 0x803FCACu: goto L_803FCAC;
    case 0x803FCAEu: goto L_803FCAE;
    case 0x803FCB0u: goto L_803FCB0;
    default: goto bad;
    }
L_803FC60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803FC62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803FC64: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803FC66: cyc -= 2; ADDS(r5, r5, 0x80u);
L_803FC68: cyc -= 2; r0 = rd8(r5 + 0);
L_803FC6A: cyc -= 2; CMP(r0, 0x1u);
L_803FC6C: cyc -= 2; if (fz) { pc = 0x803FCB8u; goto out; }
L_803FC6E: cyc -= 2; CMP(r0, 0x1u);
L_803FC70: cyc -= 2; if (!fz && fn == fv) goto L_803FC78;
L_803FC72: cyc -= 2; CMP(r0, 0x0u);
L_803FC74: cyc -= 2; if (fz) goto L_803FC82;
L_803FC76: cyc -= 2; { pc = 0x803FD96u; goto out; }
L_803FC78: cyc -= 2; CMP(r0, 0x2u);
L_803FC7A: cyc -= 2; if (fz) { pc = 0x803FD1Cu; goto out; }
L_803FC7C: cyc -= 2; CMP(r0, 0x3u);
L_803FC7E: cyc -= 2; if (fz) { pc = 0x803FD72u; goto out; }
L_803FC80: cyc -= 2; { pc = 0x803FD96u; goto out; }
L_803FC82: cyc -= 2; r0 = rd8(r4 + 14);
L_803FC84: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803FC86: cyc -= 2; w8(r4 + 14, r0);
L_803FC88: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FC8A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_803FC8C: cyc -= 2; CMP(r1, 0x0u);
L_803FC8E: cyc -= 2; if (fz) goto L_803FC92;
L_803FC90: cyc -= 2; { pc = 0x803FD96u; goto out; }
L_803FC92: cyc -= 2; r0 = rd8(r5 + 0);
L_803FC94: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803FC96: cyc -= 2; w8(r5 + 0, r0);
L_803FC98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FC9A: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803FC9C: cyc -= 2; w8(r0 + 0, r1);
L_803FC9E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803FCA0: cyc -= 2; w8(r4 + 14, r0);
L_803FCA2: cyc -= 2; w8(r4 + 15, r1);
L_803FCA4: cyc -= 2; r0 = 0x90u; NZ(r0);
L_803FCA6: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_803FCA8: cyc -= 2; w32(r4 + 32, r0);
L_803FCAA: cyc -= 2; r0 = 0x12Bu;
L_803FCAC: cyc -= 2; r14 = 0x80A1CB0u;
L_803FCAE: cyc -= 2; { u32 t = r14 + 3536; r14 = 0x803FCB1u; pc = t & ~1u; goto out; }
L_803FCB0: cyc -= 2; { pc = 0x803FD96u; goto out; }
    pc = 0x803FCB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2266(void)
{
    REGS();
    switch (pc) {
    case 0x803FCB8u: goto L_803FCB8;
    case 0x803FCBAu: goto L_803FCBA;
    case 0x803FCBCu: goto L_803FCBC;
    case 0x803FCBEu: goto L_803FCBE;
    case 0x803FCC0u: goto L_803FCC0;
    case 0x803FCC2u: goto L_803FCC2;
    case 0x803FCC4u: goto L_803FCC4;
    case 0x803FCC6u: goto L_803FCC6;
    case 0x803FCC8u: goto L_803FCC8;
    case 0x803FCCAu: goto L_803FCCA;
    case 0x803FCCCu: goto L_803FCCC;
    case 0x803FCCEu: goto L_803FCCE;
    case 0x803FCD0u: goto L_803FCD0;
    case 0x803FCD2u: goto L_803FCD2;
    case 0x803FCD4u: goto L_803FCD4;
    case 0x803FCD6u: goto L_803FCD6;
    case 0x803FCD8u: goto L_803FCD8;
    case 0x803FCDAu: goto L_803FCDA;
    case 0x803FCDCu: goto L_803FCDC;
    case 0x803FCDEu: goto L_803FCDE;
    case 0x803FCE0u: goto L_803FCE0;
    case 0x803FCE2u: goto L_803FCE2;
    case 0x803FCE4u: goto L_803FCE4;
    case 0x803FCE6u: goto L_803FCE6;
    case 0x803FCE8u: goto L_803FCE8;
    case 0x803FCEAu: goto L_803FCEA;
    case 0x803FCECu: goto L_803FCEC;
    case 0x803FCEEu: goto L_803FCEE;
    case 0x803FCF0u: goto L_803FCF0;
    case 0x803FCF2u: goto L_803FCF2;
    case 0x803FCF4u: goto L_803FCF4;
    case 0x803FCF6u: goto L_803FCF6;
    case 0x803FCF8u: goto L_803FCF8;
    case 0x803FCFAu: goto L_803FCFA;
    case 0x803FCFCu: goto L_803FCFC;
    case 0x803FCFEu: goto L_803FCFE;
    case 0x803FD00u: goto L_803FD00;
    case 0x803FD02u: goto L_803FD02;
    case 0x803FD04u: goto L_803FD04;
    case 0x803FD06u: goto L_803FD06;
    case 0x803FD08u: goto L_803FD08;
    case 0x803FD0Au: goto L_803FD0A;
    case 0x803FD0Cu: goto L_803FD0C;
    case 0x803FD0Eu: goto L_803FD0E;
    case 0x803FD10u: goto L_803FD10;
    case 0x803FD12u: goto L_803FD12;
    case 0x803FD14u: goto L_803FD14;
    case 0x803FD16u: goto L_803FD16;
    case 0x803FD18u: goto L_803FD18;
    case 0x803FD1Au: goto L_803FD1A;
    case 0x803FD1Cu: goto L_803FD1C;
    case 0x803FD1Eu: goto L_803FD1E;
    case 0x803FD20u: goto L_803FD20;
    case 0x803FD22u: goto L_803FD22;
    case 0x803FD24u: goto L_803FD24;
    case 0x803FD26u: goto L_803FD26;
    case 0x803FD28u: goto L_803FD28;
    case 0x803FD2Au: goto L_803FD2A;
    case 0x803FD2Cu: goto L_803FD2C;
    case 0x803FD2Eu: goto L_803FD2E;
    case 0x803FD30u: goto L_803FD30;
    case 0x803FD32u: goto L_803FD32;
    case 0x803FD34u: goto L_803FD34;
    case 0x803FD36u: goto L_803FD36;
    case 0x803FD38u: goto L_803FD38;
    case 0x803FD3Au: goto L_803FD3A;
    case 0x803FD3Cu: goto L_803FD3C;
    case 0x803FD3Eu: goto L_803FD3E;
    default: goto bad;
    }
L_803FCB8: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_803FCBA: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_803FCBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FCBE: cyc -= 2; r14 = 0x8003CC2u;
L_803FCC0: cyc -= 2; { u32 t = r14 + 922; r14 = 0x803FCC3u; pc = t & ~1u; goto out; }
L_803FCC2: cyc -= 2; CMP(r0, 0x0u);
L_803FCC4: cyc -= 2; if (!fz) { pc = 0x803FD96u; goto out; }
L_803FCC6: cyc -= 2; r0 = rd8(r5 + 0);
L_803FCC8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803FCCA: cyc -= 2; w8(r5 + 0, r0);
L_803FCCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FCCE: cyc -= 2; ADDS(r0, r0, 0x84u);
L_803FCD0: cyc -= 2; r0 = rd8(r0 + 0);
L_803FCD2: cyc -= 2; CMP(r0, 0x1u);
L_803FCD4: cyc -= 2; if (fz) goto L_803FCE8;
L_803FCD6: cyc -= 2; CMP(r0, 0x1u);
L_803FCD8: cyc -= 2; if (!fz && fn == fv) goto L_803FCE0;
L_803FCDA: cyc -= 2; CMP(r0, 0x0u);
L_803FCDC: cyc -= 2; if (fz) goto L_803FCEE;
L_803FCDE: cyc -= 2; goto L_803FCF4;
L_803FCE0: cyc -= 2; CMP(r0, 0x2u);
L_803FCE2: cyc -= 2; if (fz) goto L_803FCEE;
L_803FCE4: cyc -= 2; CMP(r0, 0x3u);
L_803FCE6: cyc -= 2; if (!fz) goto L_803FCF4;
L_803FCE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803FCEA: cyc -= 2; w8(r4 + 15, r0);
L_803FCEC: cyc -= 2; goto L_803FD00;
L_803FCEE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803FCF0: cyc -= 2; w8(r4 + 15, r0);
L_803FCF2: cyc -= 2; goto L_803FD00;
L_803FCF4: cyc -= 2; r14 = 0x8000CF8u;
L_803FCF6: cyc -= 2; { u32 t = r14 + 416; r14 = 0x803FCF9u; pc = t & ~1u; goto out; }
L_803FCF8: cyc -= 2; r1 = 0x20u; NZ(r1);
L_803FCFA: cyc -= 2; r1 &= r0; NZ(r1);
L_803FCFC: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
L_803FCFE: cyc -= 2; w8(r4 + 15, r1);
L_803FD00: cyc -= 2; r0 = rd8(r4 + 20);
L_803FD02: cyc -= 2; CMP(r0, 0x1u);
L_803FD04: cyc -= 2; if (!fc || fz) goto L_803FD0A;
L_803FD06: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803FD08: cyc -= 2; w8(r4 + 15, r0);
L_803FD0A: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_803FD0C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803FD0E: cyc -= 2; r14 = 0x80A1D12u;
L_803FD10: cyc -= 2; { u32 t = r14 + 3438; r14 = 0x803FD13u; pc = t & ~1u; goto out; }
L_803FD12: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803FD14: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803FD16: cyc -= 2; r14 = 0x807FD1Au;
L_803FD18: cyc -= 2; { u32 t = r14 + 1578; r14 = 0x803FD1Bu; pc = t & ~1u; goto out; }
L_803FD1A: cyc -= 2; { pc = 0x803FD96u; goto out; }
L_803FD1C: cyc -= 2; r0 = rd8(r4 + 14);
L_803FD1E: cyc -= 2; SUBS(r1, r0, 0x1u);
L_803FD20: cyc -= 2; w8(r4 + 14, r1);
L_803FD22: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FD24: cyc -= 2; CMP(r0, 0x0u);
L_803FD26: cyc -= 2; if (!fz) { pc = 0x803FD44u; goto out; }
L_803FD28: cyc -= 2; r0 = rd8(r5 + 0);
L_803FD2A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803FD2C: cyc -= 2; w8(r5 + 0, r0);
L_803FD2E: cyc -= 2; r2 = 0x80D01EBu;
L_803FD30: cyc -= 2; r0 = rd8(r4 + 20);
L_803FD32: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803FD34: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803FD36: cyc -= 2; r0 |= r1; NZ(r0);
L_803FD38: cyc -= 2; ADDS(r0, r0, r2);
L_803FD3A: cyc -= 2; r0 = rd8(r0 + 0);
L_803FD3C: cyc -= 2; w8(r4 + 14, r0);
L_803FD3E: cyc -= 2; { pc = 0x803FD96u; goto out; }
    pc = 0x803FD40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2267(void)
{
    REGS();
    switch (pc) {
    case 0x803FD44u: goto L_803FD44;
    case 0x803FD46u: goto L_803FD46;
    case 0x803FD48u: goto L_803FD48;
    case 0x803FD4Au: goto L_803FD4A;
    case 0x803FD4Cu: goto L_803FD4C;
    case 0x803FD4Eu: goto L_803FD4E;
    case 0x803FD50u: goto L_803FD50;
    case 0x803FD52u: goto L_803FD52;
    case 0x803FD54u: goto L_803FD54;
    case 0x803FD56u: goto L_803FD56;
    case 0x803FD58u: goto L_803FD58;
    case 0x803FD5Au: goto L_803FD5A;
    case 0x803FD5Cu: goto L_803FD5C;
    case 0x803FD5Eu: goto L_803FD5E;
    case 0x803FD60u: goto L_803FD60;
    case 0x803FD62u: goto L_803FD62;
    case 0x803FD64u: goto L_803FD64;
    case 0x803FD66u: goto L_803FD66;
    case 0x803FD68u: goto L_803FD68;
    case 0x803FD6Au: goto L_803FD6A;
    case 0x803FD6Cu: goto L_803FD6C;
    case 0x803FD6Eu: goto L_803FD6E;
    case 0x803FD70u: goto L_803FD70;
    case 0x803FD72u: goto L_803FD72;
    case 0x803FD74u: goto L_803FD74;
    case 0x803FD76u: goto L_803FD76;
    case 0x803FD78u: goto L_803FD78;
    case 0x803FD7Au: goto L_803FD7A;
    case 0x803FD7Cu: goto L_803FD7C;
    case 0x803FD7Eu: goto L_803FD7E;
    case 0x803FD80u: goto L_803FD80;
    case 0x803FD82u: goto L_803FD82;
    case 0x803FD84u: goto L_803FD84;
    case 0x803FD86u: goto L_803FD86;
    case 0x803FD88u: goto L_803FD88;
    case 0x803FD8Au: goto L_803FD8A;
    case 0x803FD8Cu: goto L_803FD8C;
    case 0x803FD8Eu: goto L_803FD8E;
    case 0x803FD90u: goto L_803FD90;
    case 0x803FD92u: goto L_803FD92;
    case 0x803FD94u: goto L_803FD94;
    case 0x803FD96u: goto L_803FD96;
    case 0x803FD98u: goto L_803FD98;
    case 0x803FD9Au: goto L_803FD9A;
    case 0x803FD9Cu: goto L_803FD9C;
    default: goto bad;
    }
L_803FD44: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803FD46: cyc -= 2; r1 &= r0; NZ(r1);
L_803FD48: cyc -= 2; CMP(r1, 0x0u);
L_803FD4A: cyc -= 2; if (!fz) goto L_803FD56;
L_803FD4C: cyc -= 2; r2 = rd8(r4 + 15);
L_803FD4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FD50: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_803FD52: cyc -= 2; r14 = 0x8049D56u;
L_803FD54: cyc -= 2; { u32 t = r14 + 2386; r14 = 0x803FD57u; pc = t & ~1u; goto out; }
L_803FD56: cyc -= 2; r0 = rd8(r4 + 15);
L_803FD58: cyc -= 2; CMP(r0, 0x0u);
L_803FD5A: cyc -= 2; if (fz) goto L_803FD96;
L_803FD5C: cyc -= 2; r0 = rd8(r4 + 20);
L_803FD5E: cyc -= 2; CMP(r0, 0x1u);
L_803FD60: cyc -= 2; if (!fc || fz) goto L_803FD96;
L_803FD62: cyc -= 2; r0 = rd8(r4 + 14);
L_803FD64: cyc -= 2; CMP(r0, 0x5u);
L_803FD66: cyc -= 2; if (fc && !fz) goto L_803FD96;
L_803FD68: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803FD6A: cyc -= 2; w8(r4 + 14, r0);
L_803FD6C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803FD6E: cyc -= 2; w8(r4 + 15, r0);
L_803FD70: cyc -= 2; goto L_803FD96;
L_803FD72: cyc -= 2; r0 = rd8(r4 + 14);
L_803FD74: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803FD76: cyc -= 2; w8(r4 + 14, r0);
L_803FD78: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FD7A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_803FD7C: cyc -= 2; CMP(r1, 0x0u);
L_803FD7E: cyc -= 2; if (!fz) goto L_803FD90;
L_803FD80: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803FD82: cyc -= 2; w8(r4 + 12, r0);
L_803FD84: cyc -= 2; w8(r5 + 0, r1);
L_803FD86: cyc -= 2; w16(r4 + 54, r1);
L_803FD88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FD8A: cyc -= 2; r14 = 0x803FD8Eu;
L_803FD8C: cyc -= 2; { u32 t = r14 + 2018; r14 = 0x803FD8Fu; pc = t & ~1u; goto out; }
L_803FD8E: cyc -= 2; goto L_803FD96;
L_803FD90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FD92: cyc -= 2; r14 = 0x803FD96u;
L_803FD94: cyc -= 2; { u32 t = r14 + 3134; r14 = 0x803FD97u; pc = t & ~1u; goto out; }
L_803FD96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FD98: cyc -= 2; r14 = 0x8003D9Cu;
L_803FD9A: cyc -= 2; { u32 t = r14 + 1460; r14 = 0x803FD9Du; pc = t & ~1u; goto out; }
L_803FD9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803FD9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2268(void)
{
    REGS();
    switch (pc) {
    case 0x803FDA0u: goto L_803FDA0;
    case 0x803FDA2u: goto L_803FDA2;
    case 0x803FDA4u: goto L_803FDA4;
    case 0x803FDA6u: goto L_803FDA6;
    case 0x803FDA8u: goto L_803FDA8;
    case 0x803FDAAu: goto L_803FDAA;
    case 0x803FDACu: goto L_803FDAC;
    case 0x803FDAEu: goto L_803FDAE;
    case 0x803FDB0u: goto L_803FDB0;
    case 0x803FDB2u: goto L_803FDB2;
    case 0x803FDB4u: goto L_803FDB4;
    case 0x803FDB6u: goto L_803FDB6;
    case 0x803FDB8u: goto L_803FDB8;
    case 0x803FDBAu: goto L_803FDBA;
    case 0x803FDBCu: goto L_803FDBC;
    case 0x803FDBEu: goto L_803FDBE;
    case 0x803FDC0u: goto L_803FDC0;
    case 0x803FDC2u: goto L_803FDC2;
    case 0x803FDC4u: goto L_803FDC4;
    case 0x803FDC6u: goto L_803FDC6;
    case 0x803FDC8u: goto L_803FDC8;
    case 0x803FDCAu: goto L_803FDCA;
    case 0x803FDCCu: goto L_803FDCC;
    case 0x803FDCEu: goto L_803FDCE;
    case 0x803FDD0u: goto L_803FDD0;
    case 0x803FDD2u: goto L_803FDD2;
    case 0x803FDD4u: goto L_803FDD4;
    case 0x803FDD6u: goto L_803FDD6;
    case 0x803FDD8u: goto L_803FDD8;
    case 0x803FDDAu: goto L_803FDDA;
    case 0x803FDDCu: goto L_803FDDC;
    case 0x803FDDEu: goto L_803FDDE;
    case 0x803FDE0u: goto L_803FDE0;
    case 0x803FDE2u: goto L_803FDE2;
    case 0x803FDE4u: goto L_803FDE4;
    case 0x803FDE6u: goto L_803FDE6;
    case 0x803FDE8u: goto L_803FDE8;
    case 0x803FDEAu: goto L_803FDEA;
    case 0x803FDECu: goto L_803FDEC;
    case 0x803FDEEu: goto L_803FDEE;
    case 0x803FDF0u: goto L_803FDF0;
    case 0x803FDF2u: goto L_803FDF2;
    case 0x803FDF4u: goto L_803FDF4;
    case 0x803FDF6u: goto L_803FDF6;
    case 0x803FDF8u: goto L_803FDF8;
    case 0x803FDFAu: goto L_803FDFA;
    case 0x803FDFCu: goto L_803FDFC;
    case 0x803FDFEu: goto L_803FDFE;
    case 0x803FE00u: goto L_803FE00;
    case 0x803FE02u: goto L_803FE02;
    case 0x803FE04u: goto L_803FE04;
    default: goto bad;
    }
L_803FDA0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803FDA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803FDA4: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803FDA6: cyc -= 2; ADDS(r3, r3, 0x80u);
L_803FDA8: cyc -= 2; r2 = rd8(r3 + 0);
L_803FDAA: cyc -= 2; CMP(r2, 0x1u);
L_803FDAC: cyc -= 2; if (fz) goto L_803FDE4;
L_803FDAE: cyc -= 2; CMP(r2, 0x1u);
L_803FDB0: cyc -= 2; if (!fz && fn == fv) goto L_803FDB8;
L_803FDB2: cyc -= 2; CMP(r2, 0x0u);
L_803FDB4: cyc -= 2; if (fz) goto L_803FDBE;
L_803FDB6: cyc -= 2; { pc = 0x803FE84u; goto out; }
L_803FDB8: cyc -= 2; CMP(r2, 0x2u);
L_803FDBA: cyc -= 2; if (fz) { pc = 0x803FE62u; goto out; }
L_803FDBC: cyc -= 2; { pc = 0x803FE84u; goto out; }
L_803FDBE: cyc -= 2; r0 = rd8(r4 + 14);
L_803FDC0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803FDC2: cyc -= 2; w8(r4 + 14, r0);
L_803FDC4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FDC6: cyc -= 2; CMP(r0, 0x0u);
L_803FDC8: cyc -= 2; if (!fz) { pc = 0x803FE84u; goto out; }
L_803FDCA: cyc -= 2; r0 = rd8(r3 + 0);
L_803FDCC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803FDCE: cyc -= 2; w8(r3 + 0, r0);
L_803FDD0: cyc -= 2; r0 = 0x40u; NZ(r0);
L_803FDD2: cyc -= 2; w8(r4 + 14, r0);
L_803FDD4: cyc -= 2; r0 = rd8(r4 + 20);
L_803FDD6: cyc -= 2; CMP(r0, 0x1u);
L_803FDD8: cyc -= 2; if (!fc || fz) { pc = 0x803FE84u; goto out; }
L_803FDDA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803FDDC: cyc -= 2; w8(r4 + 14, r0);
L_803FDDE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803FDE0: cyc -= 2; w8(r4 + 15, r0);
L_803FDE2: cyc -= 2; { pc = 0x803FE84u; goto out; }
L_803FDE4: cyc -= 2; r0 = rd8(r4 + 14);
L_803FDE6: cyc -= 2; SUBS(r1, r0, 0x1u);
L_803FDE8: cyc -= 2; w8(r4 + 14, r1);
L_803FDEA: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FDEC: cyc -= 2; CMP(r0, 0x0u);
L_803FDEE: cyc -= 2; if (!fz) { pc = 0x803FE0Cu; goto out; }
L_803FDF0: cyc -= 2; r0 = rd8(r3 + 0);
L_803FDF2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803FDF4: cyc -= 2; w8(r3 + 0, r0);
L_803FDF6: cyc -= 2; r1 = 0x80D01EBu;
L_803FDF8: cyc -= 2; r0 = rd8(r4 + 20);
L_803FDFA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803FDFC: cyc -= 2; r0 |= r2; NZ(r0);
L_803FDFE: cyc -= 2; ADDS(r0, r0, r1);
L_803FE00: cyc -= 2; r0 = rd8(r0 + 0);
L_803FE02: cyc -= 2; w8(r4 + 14, r0);
L_803FE04: cyc -= 2; { pc = 0x803FE84u; goto out; }
    pc = 0x803FE06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2269(void)
{
    REGS();
    switch (pc) {
    case 0x803FE0Cu: goto L_803FE0C;
    case 0x803FE0Eu: goto L_803FE0E;
    case 0x803FE10u: goto L_803FE10;
    case 0x803FE12u: goto L_803FE12;
    case 0x803FE14u: goto L_803FE14;
    case 0x803FE16u: goto L_803FE16;
    case 0x803FE18u: goto L_803FE18;
    case 0x803FE1Au: goto L_803FE1A;
    case 0x803FE1Cu: goto L_803FE1C;
    case 0x803FE1Eu: goto L_803FE1E;
    case 0x803FE20u: goto L_803FE20;
    case 0x803FE22u: goto L_803FE22;
    case 0x803FE24u: goto L_803FE24;
    case 0x803FE26u: goto L_803FE26;
    case 0x803FE28u: goto L_803FE28;
    case 0x803FE2Au: goto L_803FE2A;
    case 0x803FE2Cu: goto L_803FE2C;
    case 0x803FE2Eu: goto L_803FE2E;
    case 0x803FE30u: goto L_803FE30;
    case 0x803FE32u: goto L_803FE32;
    case 0x803FE34u: goto L_803FE34;
    case 0x803FE36u: goto L_803FE36;
    case 0x803FE38u: goto L_803FE38;
    case 0x803FE3Au: goto L_803FE3A;
    case 0x803FE3Cu: goto L_803FE3C;
    case 0x803FE3Eu: goto L_803FE3E;
    case 0x803FE40u: goto L_803FE40;
    case 0x803FE42u: goto L_803FE42;
    case 0x803FE44u: goto L_803FE44;
    case 0x803FE46u: goto L_803FE46;
    case 0x803FE48u: goto L_803FE48;
    case 0x803FE4Au: goto L_803FE4A;
    case 0x803FE4Cu: goto L_803FE4C;
    case 0x803FE4Eu: goto L_803FE4E;
    case 0x803FE50u: goto L_803FE50;
    case 0x803FE52u: goto L_803FE52;
    case 0x803FE54u: goto L_803FE54;
    case 0x803FE56u: goto L_803FE56;
    case 0x803FE58u: goto L_803FE58;
    case 0x803FE5Au: goto L_803FE5A;
    case 0x803FE5Cu: goto L_803FE5C;
    case 0x803FE5Eu: goto L_803FE5E;
    case 0x803FE60u: goto L_803FE60;
    case 0x803FE62u: goto L_803FE62;
    case 0x803FE64u: goto L_803FE64;
    case 0x803FE66u: goto L_803FE66;
    case 0x803FE68u: goto L_803FE68;
    case 0x803FE6Au: goto L_803FE6A;
    case 0x803FE6Cu: goto L_803FE6C;
    case 0x803FE6Eu: goto L_803FE6E;
    case 0x803FE70u: goto L_803FE70;
    case 0x803FE72u: goto L_803FE72;
    case 0x803FE74u: goto L_803FE74;
    case 0x803FE76u: goto L_803FE76;
    case 0x803FE78u: goto L_803FE78;
    case 0x803FE7Au: goto L_803FE7A;
    case 0x803FE7Cu: goto L_803FE7C;
    case 0x803FE7Eu: goto L_803FE7E;
    case 0x803FE80u: goto L_803FE80;
    case 0x803FE82u: goto L_803FE82;
    case 0x803FE84u: goto L_803FE84;
    case 0x803FE86u: goto L_803FE86;
    case 0x803FE88u: goto L_803FE88;
    case 0x803FE8Au: goto L_803FE8A;
    default: goto bad;
    }
L_803FE0C: cyc -= 2; r0 = rd8(r4 + 15);
L_803FE0E: cyc -= 2; CMP(r0, 0x0u);
L_803FE10: cyc -= 2; if (fz) goto L_803FE34;
L_803FE12: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803FE14: cyc -= 2; r1 &= r0; NZ(r1);
L_803FE16: cyc -= 2; CMP(r1, 0x0u);
L_803FE18: cyc -= 2; if (!fz) goto L_803FE24;
L_803FE1A: cyc -= 2; r2 = rd8(r4 + 15);
L_803FE1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FE1E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_803FE20: cyc -= 2; r14 = 0x8049E24u;
L_803FE22: cyc -= 2; { u32 t = r14 + 2180; r14 = 0x803FE25u; pc = t & ~1u; goto out; }
L_803FE24: cyc -= 2; r0 = rd8(r4 + 14);
L_803FE26: cyc -= 2; CMP(r0, 0x5u);
L_803FE28: cyc -= 2; if (fc && !fz) goto L_803FE84;
L_803FE2A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_803FE2C: cyc -= 2; w8(r4 + 14, r0);
L_803FE2E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803FE30: cyc -= 2; w8(r4 + 15, r0);
L_803FE32: cyc -= 2; goto L_803FE84;
L_803FE34: cyc -= 2; r5 = 0xFu; NZ(r5);
L_803FE36: cyc -= 2; r5 &= r1; NZ(r5);
L_803FE38: cyc -= 2; CMP(r5, 0x0u);
L_803FE3A: cyc -= 2; if (!fz) goto L_803FE84;
L_803FE3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FE3E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_803FE40: cyc -= 2; r2 = 0x2u; NZ(r2);
L_803FE42: cyc -= 2; r14 = 0x8049E46u;
L_803FE44: cyc -= 2; { u32 t = r14 + 2146; r14 = 0x803FE47u; pc = t & ~1u; goto out; }
L_803FE46: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803FE48: cyc -= 2; CMP(r1, 0x0u);
L_803FE4A: cyc -= 2; if (fz) goto L_803FE84;
L_803FE4C: cyc -= 2; w8(r1 + 11, r5);
L_803FE4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FE50: cyc -= 2; ADDS(r0, r0, 0x81u);
L_803FE52: cyc -= 2; r0 = rd8(r0 + 0);
L_803FE54: cyc -= 2; CMP(r0, 0x0u);
L_803FE56: cyc -= 2; if (fz) goto L_803FE84;
L_803FE58: cyc -= 2; r0 = ldr16(r1 + 36);
L_803FE5A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803FE5C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = (u32)((s32)v >> 17); NZ(r0); }
L_803FE5E: cyc -= 2; w16(r1 + 36, r0);
L_803FE60: cyc -= 2; goto L_803FE84;
L_803FE62: cyc -= 2; r0 = rd8(r4 + 14);
L_803FE64: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803FE66: cyc -= 2; w8(r4 + 14, r0);
L_803FE68: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FE6A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_803FE6C: cyc -= 2; CMP(r1, 0x0u);
L_803FE6E: cyc -= 2; if (!fz) goto L_803FE7E;
L_803FE70: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803FE72: cyc -= 2; w8(r4 + 12, r0);
L_803FE74: cyc -= 2; w8(r3 + 0, r1);
L_803FE76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FE78: cyc -= 2; r14 = 0x803FE7Cu;
L_803FE7A: cyc -= 2; { u32 t = r14 + 1780; r14 = 0x803FE7Du; pc = t & ~1u; goto out; }
L_803FE7C: cyc -= 2; goto L_803FE84;
L_803FE7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FE80: cyc -= 2; r14 = 0x803FE84u;
L_803FE82: cyc -= 2; { u32 t = r14 + 2896; r14 = 0x803FE85u; pc = t & ~1u; goto out; }
L_803FE84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FE86: cyc -= 2; r14 = 0x8003E8Au;
L_803FE88: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x803FE8Bu; pc = t & ~1u; goto out; }
L_803FE8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803FE8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2270(void)
{
    REGS();
    switch (pc) {
    case 0x803FE8Cu: goto L_803FE8C;
    case 0x803FE8Eu: goto L_803FE8E;
    case 0x803FE90u: goto L_803FE90;
    case 0x803FE92u: goto L_803FE92;
    case 0x803FE94u: goto L_803FE94;
    case 0x803FE96u: goto L_803FE96;
    case 0x803FE98u: goto L_803FE98;
    case 0x803FE9Au: goto L_803FE9A;
    case 0x803FE9Cu: goto L_803FE9C;
    case 0x803FE9Eu: goto L_803FE9E;
    case 0x803FEA0u: goto L_803FEA0;
    case 0x803FEA2u: goto L_803FEA2;
    case 0x803FEA4u: goto L_803FEA4;
    case 0x803FEA6u: goto L_803FEA6;
    case 0x803FEA8u: goto L_803FEA8;
    case 0x803FEAAu: goto L_803FEAA;
    case 0x803FEACu: goto L_803FEAC;
    case 0x803FEAEu: goto L_803FEAE;
    case 0x803FEB0u: goto L_803FEB0;
    case 0x803FEB2u: goto L_803FEB2;
    case 0x803FEB4u: goto L_803FEB4;
    case 0x803FEB6u: goto L_803FEB6;
    case 0x803FEB8u: goto L_803FEB8;
    case 0x803FEBAu: goto L_803FEBA;
    case 0x803FEBCu: goto L_803FEBC;
    case 0x803FEBEu: goto L_803FEBE;
    case 0x803FEC0u: goto L_803FEC0;
    case 0x803FEC2u: goto L_803FEC2;
    case 0x803FEC4u: goto L_803FEC4;
    case 0x803FEC6u: goto L_803FEC6;
    case 0x803FEC8u: goto L_803FEC8;
    case 0x803FECAu: goto L_803FECA;
    case 0x803FECCu: goto L_803FECC;
    case 0x803FECEu: goto L_803FECE;
    case 0x803FED0u: goto L_803FED0;
    case 0x803FED2u: goto L_803FED2;
    case 0x803FED4u: goto L_803FED4;
    case 0x803FED6u: goto L_803FED6;
    case 0x803FED8u: goto L_803FED8;
    case 0x803FEDAu: goto L_803FEDA;
    case 0x803FEDCu: goto L_803FEDC;
    case 0x803FEDEu: goto L_803FEDE;
    case 0x803FEE0u: goto L_803FEE0;
    case 0x803FEE2u: goto L_803FEE2;
    case 0x803FEE4u: goto L_803FEE4;
    case 0x803FEE6u: goto L_803FEE6;
    case 0x803FEE8u: goto L_803FEE8;
    case 0x803FEEAu: goto L_803FEEA;
    case 0x803FEECu: goto L_803FEEC;
    default: goto bad;
    }
L_803FE8C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803FE8E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803FE90: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803FE92: cyc -= 2; ADDS(r2, r2, 0x80u);
L_803FE94: cyc -= 2; r5 = rd8(r2 + 0);
L_803FE96: cyc -= 2; CMP(r5, 0x1u);
L_803FE98: cyc -= 2; if (fz) goto L_803FECC;
L_803FE9A: cyc -= 2; CMP(r5, 0x1u);
L_803FE9C: cyc -= 2; if (!fz && fn == fv) goto L_803FEA4;
L_803FE9E: cyc -= 2; CMP(r5, 0x0u);
L_803FEA0: cyc -= 2; if (fz) goto L_803FEAA;
L_803FEA2: cyc -= 2; { pc = 0x803FF72u; goto out; }
L_803FEA4: cyc -= 2; CMP(r5, 0x2u);
L_803FEA6: cyc -= 2; if (fz) { pc = 0x803FF50u; goto out; }
L_803FEA8: cyc -= 2; { pc = 0x803FF72u; goto out; }
L_803FEAA: cyc -= 2; r0 = rd8(r4 + 14);
L_803FEAC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803FEAE: cyc -= 2; w8(r4 + 14, r0);
L_803FEB0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FEB2: cyc -= 2; CMP(r0, 0x0u);
L_803FEB4: cyc -= 2; if (!fz) { pc = 0x803FF72u; goto out; }
L_803FEB6: cyc -= 2; r0 = rd8(r2 + 0);
L_803FEB8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803FEBA: cyc -= 2; w8(r2 + 0, r0);
L_803FEBC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803FEBE: cyc -= 2; w8(r4 + 14, r0);
L_803FEC0: cyc -= 2; r0 = rd8(r4 + 20);
L_803FEC2: cyc -= 2; CMP(r0, 0x1u);
L_803FEC4: cyc -= 2; if (!fc || fz) { pc = 0x803FF72u; goto out; }
L_803FEC6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803FEC8: cyc -= 2; w8(r4 + 15, r0);
L_803FECA: cyc -= 2; { pc = 0x803FF72u; goto out; }
L_803FECC: cyc -= 2; r0 = rd8(r4 + 14);
L_803FECE: cyc -= 2; SUBS(r1, r0, 0x1u);
L_803FED0: cyc -= 2; w8(r4 + 14, r1);
L_803FED2: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FED4: cyc -= 2; CMP(r0, 0x0u);
L_803FED6: cyc -= 2; if (!fz) { pc = 0x803FEF4u; goto out; }
L_803FED8: cyc -= 2; r0 = rd8(r2 + 0);
L_803FEDA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803FEDC: cyc -= 2; w8(r2 + 0, r0);
L_803FEDE: cyc -= 2; r1 = 0x80D01EBu;
L_803FEE0: cyc -= 2; r0 = rd8(r4 + 20);
L_803FEE2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803FEE4: cyc -= 2; r0 |= r5; NZ(r0);
L_803FEE6: cyc -= 2; ADDS(r0, r0, r1);
L_803FEE8: cyc -= 2; r0 = rd8(r0 + 0);
L_803FEEA: cyc -= 2; w8(r4 + 14, r0);
L_803FEEC: cyc -= 2; { pc = 0x803FF72u; goto out; }
    pc = 0x803FEEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2271(void)
{
    REGS();
    switch (pc) {
    case 0x803FEF4u: goto L_803FEF4;
    case 0x803FEF6u: goto L_803FEF6;
    case 0x803FEF8u: goto L_803FEF8;
    case 0x803FEFAu: goto L_803FEFA;
    case 0x803FEFCu: goto L_803FEFC;
    case 0x803FEFEu: goto L_803FEFE;
    case 0x803FF00u: goto L_803FF00;
    case 0x803FF02u: goto L_803FF02;
    case 0x803FF04u: goto L_803FF04;
    case 0x803FF06u: goto L_803FF06;
    case 0x803FF08u: goto L_803FF08;
    case 0x803FF0Au: goto L_803FF0A;
    case 0x803FF0Cu: goto L_803FF0C;
    case 0x803FF0Eu: goto L_803FF0E;
    case 0x803FF10u: goto L_803FF10;
    case 0x803FF12u: goto L_803FF12;
    case 0x803FF14u: goto L_803FF14;
    case 0x803FF16u: goto L_803FF16;
    case 0x803FF18u: goto L_803FF18;
    case 0x803FF1Au: goto L_803FF1A;
    case 0x803FF1Cu: goto L_803FF1C;
    case 0x803FF1Eu: goto L_803FF1E;
    case 0x803FF20u: goto L_803FF20;
    case 0x803FF22u: goto L_803FF22;
    case 0x803FF24u: goto L_803FF24;
    case 0x803FF26u: goto L_803FF26;
    case 0x803FF28u: goto L_803FF28;
    case 0x803FF2Au: goto L_803FF2A;
    case 0x803FF2Cu: goto L_803FF2C;
    case 0x803FF2Eu: goto L_803FF2E;
    case 0x803FF30u: goto L_803FF30;
    case 0x803FF32u: goto L_803FF32;
    case 0x803FF34u: goto L_803FF34;
    case 0x803FF36u: goto L_803FF36;
    case 0x803FF38u: goto L_803FF38;
    case 0x803FF3Au: goto L_803FF3A;
    case 0x803FF3Cu: goto L_803FF3C;
    case 0x803FF3Eu: goto L_803FF3E;
    case 0x803FF40u: goto L_803FF40;
    case 0x803FF42u: goto L_803FF42;
    case 0x803FF44u: goto L_803FF44;
    case 0x803FF46u: goto L_803FF46;
    case 0x803FF48u: goto L_803FF48;
    case 0x803FF4Au: goto L_803FF4A;
    case 0x803FF4Cu: goto L_803FF4C;
    case 0x803FF4Eu: goto L_803FF4E;
    case 0x803FF50u: goto L_803FF50;
    case 0x803FF52u: goto L_803FF52;
    case 0x803FF54u: goto L_803FF54;
    case 0x803FF56u: goto L_803FF56;
    case 0x803FF58u: goto L_803FF58;
    case 0x803FF5Au: goto L_803FF5A;
    case 0x803FF5Cu: goto L_803FF5C;
    case 0x803FF5Eu: goto L_803FF5E;
    case 0x803FF60u: goto L_803FF60;
    case 0x803FF62u: goto L_803FF62;
    case 0x803FF64u: goto L_803FF64;
    case 0x803FF66u: goto L_803FF66;
    case 0x803FF68u: goto L_803FF68;
    case 0x803FF6Au: goto L_803FF6A;
    case 0x803FF6Cu: goto L_803FF6C;
    case 0x803FF6Eu: goto L_803FF6E;
    case 0x803FF70u: goto L_803FF70;
    case 0x803FF72u: goto L_803FF72;
    case 0x803FF74u: goto L_803FF74;
    case 0x803FF76u: goto L_803FF76;
    case 0x803FF78u: goto L_803FF78;
    default: goto bad;
    }
L_803FEF4: cyc -= 2; r0 = rd8(r4 + 15);
L_803FEF6: cyc -= 2; CMP(r0, 0x0u);
L_803FEF8: cyc -= 2; if (fz) goto L_803FF1C;
L_803FEFA: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803FEFC: cyc -= 2; r1 &= r0; NZ(r1);
L_803FEFE: cyc -= 2; CMP(r1, 0x0u);
L_803FF00: cyc -= 2; if (!fz) goto L_803FF0C;
L_803FF02: cyc -= 2; r2 = rd8(r4 + 15);
L_803FF04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FF06: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_803FF08: cyc -= 2; r14 = 0x8049F0Cu;
L_803FF0A: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x803FF0Du; pc = t & ~1u; goto out; }
L_803FF0C: cyc -= 2; r0 = rd8(r4 + 14);
L_803FF0E: cyc -= 2; CMP(r0, 0x5u);
L_803FF10: cyc -= 2; if (fc && !fz) goto L_803FF72;
L_803FF12: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803FF14: cyc -= 2; w8(r4 + 14, r0);
L_803FF16: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803FF18: cyc -= 2; w8(r4 + 15, r0);
L_803FF1A: cyc -= 2; goto L_803FF72;
L_803FF1C: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_803FF1E: cyc -= 2; r1 &= r0; NZ(r1);
L_803FF20: cyc -= 2; CMP(r1, 0x0u);
L_803FF22: cyc -= 2; if (!fz) goto L_803FF72;
L_803FF24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FF26: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_803FF28: cyc -= 2; r2 = 0x2u; NZ(r2);
L_803FF2A: cyc -= 2; r14 = 0x8049F2Eu;
L_803FF2C: cyc -= 2; { u32 t = r14 + 1914; r14 = 0x803FF2Fu; pc = t & ~1u; goto out; }
L_803FF2E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803FF30: cyc -= 2; CMP(r1, 0x0u);
L_803FF32: cyc -= 2; if (fz) goto L_803FF72;
L_803FF34: cyc -= 2; w8(r1 + 11, r5);
L_803FF36: cyc -= 2; r0 = ldr16(r1 + 50);
L_803FF38: cyc -= 2; SUBS(r0, r0, 0x20u);
L_803FF3A: cyc -= 2; w16(r1 + 50, r0);
L_803FF3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FF3E: cyc -= 2; ADDS(r0, r0, 0x81u);
L_803FF40: cyc -= 2; r0 = rd8(r0 + 0);
L_803FF42: cyc -= 2; CMP(r0, 0x0u);
L_803FF44: cyc -= 2; if (fz) goto L_803FF72;
L_803FF46: cyc -= 2; r0 = ldr16(r1 + 36);
L_803FF48: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803FF4A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = (u32)((s32)v >> 17); NZ(r0); }
L_803FF4C: cyc -= 2; w16(r1 + 36, r0);
L_803FF4E: cyc -= 2; goto L_803FF72;
L_803FF50: cyc -= 2; r0 = rd8(r4 + 14);
L_803FF52: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803FF54: cyc -= 2; w8(r4 + 14, r0);
L_803FF56: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FF58: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_803FF5A: cyc -= 2; CMP(r1, 0x0u);
L_803FF5C: cyc -= 2; if (!fz) goto L_803FF6C;
L_803FF5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803FF60: cyc -= 2; w8(r4 + 12, r0);
L_803FF62: cyc -= 2; w8(r2 + 0, r1);
L_803FF64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FF66: cyc -= 2; r14 = 0x803FF6Au;
L_803FF68: cyc -= 2; { u32 t = r14 + 1542; r14 = 0x803FF6Bu; pc = t & ~1u; goto out; }
L_803FF6A: cyc -= 2; goto L_803FF72;
L_803FF6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FF6E: cyc -= 2; r14 = 0x803FF72u;
L_803FF70: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x803FF73u; pc = t & ~1u; goto out; }
L_803FF72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FF74: cyc -= 2; r14 = 0x8003F78u;
L_803FF76: cyc -= 2; { u32 t = r14 + 984; r14 = 0x803FF79u; pc = t & ~1u; goto out; }
L_803FF78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803FF7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2272(void)
{
    REGS();
    switch (pc) {
    case 0x803FF7Cu: goto L_803FF7C;
    case 0x803FF7Eu: goto L_803FF7E;
    case 0x803FF80u: goto L_803FF80;
    case 0x803FF82u: goto L_803FF82;
    case 0x803FF84u: goto L_803FF84;
    case 0x803FF86u: goto L_803FF86;
    case 0x803FF88u: goto L_803FF88;
    case 0x803FF8Au: goto L_803FF8A;
    case 0x803FF8Cu: goto L_803FF8C;
    case 0x803FF8Eu: goto L_803FF8E;
    case 0x803FF90u: goto L_803FF90;
    case 0x803FF92u: goto L_803FF92;
    case 0x803FF94u: goto L_803FF94;
    case 0x803FF96u: goto L_803FF96;
    case 0x803FF98u: goto L_803FF98;
    case 0x803FF9Au: goto L_803FF9A;
    case 0x803FF9Cu: goto L_803FF9C;
    case 0x803FF9Eu: goto L_803FF9E;
    case 0x803FFA0u: goto L_803FFA0;
    case 0x803FFA2u: goto L_803FFA2;
    case 0x803FFA4u: goto L_803FFA4;
    case 0x803FFA6u: goto L_803FFA6;
    case 0x803FFA8u: goto L_803FFA8;
    case 0x803FFAAu: goto L_803FFAA;
    case 0x803FFACu: goto L_803FFAC;
    case 0x803FFAEu: goto L_803FFAE;
    case 0x803FFB0u: goto L_803FFB0;
    case 0x803FFB2u: goto L_803FFB2;
    case 0x803FFB4u: goto L_803FFB4;
    case 0x803FFB6u: goto L_803FFB6;
    case 0x803FFB8u: goto L_803FFB8;
    case 0x803FFBAu: goto L_803FFBA;
    case 0x803FFBCu: goto L_803FFBC;
    case 0x803FFBEu: goto L_803FFBE;
    case 0x803FFC0u: goto L_803FFC0;
    case 0x803FFC2u: goto L_803FFC2;
    case 0x803FFC4u: goto L_803FFC4;
    case 0x803FFC6u: goto L_803FFC6;
    case 0x803FFC8u: goto L_803FFC8;
    case 0x803FFCAu: goto L_803FFCA;
    case 0x803FFCCu: goto L_803FFCC;
    case 0x803FFCEu: goto L_803FFCE;
    case 0x803FFD0u: goto L_803FFD0;
    case 0x803FFD2u: goto L_803FFD2;
    case 0x803FFD4u: goto L_803FFD4;
    case 0x803FFD6u: goto L_803FFD6;
    case 0x803FFD8u: goto L_803FFD8;
    case 0x803FFDAu: goto L_803FFDA;
    case 0x803FFDCu: goto L_803FFDC;
    case 0x803FFDEu: goto L_803FFDE;
    case 0x803FFE0u: goto L_803FFE0;
    case 0x803FFE2u: goto L_803FFE2;
    case 0x803FFE4u: goto L_803FFE4;
    case 0x803FFE6u: goto L_803FFE6;
    case 0x803FFE8u: goto L_803FFE8;
    case 0x803FFEAu: goto L_803FFEA;
    case 0x803FFECu: goto L_803FFEC;
    case 0x803FFEEu: goto L_803FFEE;
    case 0x803FFF0u: goto L_803FFF0;
    case 0x803FFF2u: goto L_803FFF2;
    case 0x803FFF4u: goto L_803FFF4;
    case 0x803FFF6u: goto L_803FFF6;
    case 0x803FFF8u: goto L_803FFF8;
    case 0x803FFFAu: goto L_803FFFA;
    case 0x803FFFCu: goto L_803FFFC;
    case 0x803FFFEu: goto L_803FFFE;
    case 0x8040000u: goto L_8040000;
    case 0x8040002u: goto L_8040002;
    case 0x8040004u: goto L_8040004;
    case 0x8040006u: goto L_8040006;
    case 0x8040008u: goto L_8040008;
    case 0x804000Au: goto L_804000A;
    case 0x804000Cu: goto L_804000C;
    case 0x804000Eu: goto L_804000E;
    case 0x8040010u: goto L_8040010;
    case 0x8040012u: goto L_8040012;
    case 0x8040014u: goto L_8040014;
    case 0x8040016u: goto L_8040016;
    case 0x8040018u: goto L_8040018;
    case 0x804001Au: goto L_804001A;
    case 0x804001Cu: goto L_804001C;
    case 0x804001Eu: goto L_804001E;
    case 0x8040020u: goto L_8040020;
    case 0x8040022u: goto L_8040022;
    case 0x8040024u: goto L_8040024;
    default: goto bad;
    }
L_803FF7C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803FF7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803FF80: cyc -= 2; r14 = 0x8077F84u;
L_803FF82: cyc -= 2; { u32 t = r14 + 1520; r14 = 0x803FF85u; pc = t & ~1u; goto out; }
L_803FF84: cyc -= 2; r0 = rd8(r4 + 14);
L_803FF86: cyc -= 2; CMP(r0, 0x0u);
L_803FF88: cyc -= 2; if (fz) goto L_803FFA0;
L_803FF8A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803FF8C: cyc -= 2; w8(r4 + 14, r0);
L_803FF8E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FF90: cyc -= 2; CMP(r0, 0x0u);
L_803FF92: cyc -= 2; if (!fz) goto L_803FFD2;
L_803FF94: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803FF96: cyc -= 2; r14 = 0x807BF9Au;
L_803FF98: cyc -= 2; { u32 t = r14 + 1946; r14 = 0x803FF9Bu; pc = t & ~1u; goto out; }
L_803FF9A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803FF9C: cyc -= 2; w8(r4 + 15, r0);
L_803FF9E: cyc -= 2; goto L_803FFCA;
L_803FFA0: cyc -= 2; r0 = rd8(r4 + 15);
L_803FFA2: cyc -= 2; CMP(r0, 0x0u);
L_803FFA4: cyc -= 2; if (fz) goto L_803FFC4;
L_803FFA6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803FFA8: cyc -= 2; w8(r4 + 15, r0);
L_803FFAA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FFAC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803FFAE: cyc -= 2; CMP(r0, 0x0u);
L_803FFB0: cyc -= 2; if (!fz) goto L_803FFCA;
L_803FFB2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803FFB4: cyc -= 2; ADDS(r1, r1, 0x45u);
L_803FFB6: cyc -= 2; w8(r1 + 0, r0);
L_803FFB8: cyc -= 2; r1 = rd8(r4 + 24);
L_803FFBA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803FFBC: cyc -= 2; SUBS(r0, 0u, r0);
L_803FFBE: cyc -= 2; r0 &= r1; NZ(r0);
L_803FFC0: cyc -= 2; w8(r4 + 24, r0);
L_803FFC2: cyc -= 2; goto L_803FFCA;
L_803FFC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FFC6: cyc -= 2; r14 = 0x8049FCAu;
L_803FFC8: cyc -= 2; { u32 t = r14 + 1318; r14 = 0x803FFCBu; pc = t & ~1u; goto out; }
L_803FFCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FFCC: cyc -= 2; r14 = 0x8003FD0u;
L_803FFCE: cyc -= 2; { u32 t = r14 + 896; r14 = 0x803FFD1u; pc = t & ~1u; goto out; }
L_803FFD0: cyc -= 2; goto L_8040024;
L_803FFD2: cyc -= 2; r0 = rd8(r4 + 15);
L_803FFD4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803FFD6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803FFD8: cyc -= 2; r0 &= r1; NZ(r0);
L_803FFDA: cyc -= 2; w8(r4 + 15, r0);
L_803FFDC: cyc -= 2; CMP(r0, 0x0u);
L_803FFDE: cyc -= 2; if (!fz) goto L_804001E;
L_803FFE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803FFE2: cyc -= 2; r1 = 0x55u; NZ(r1);
L_803FFE4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803FFE6: cyc -= 2; r14 = 0x80A1FEAu;
L_803FFE8: cyc -= 2; { u32 t = r14 + 478; r14 = 0x803FFEBu; pc = t & ~1u; goto out; }
L_803FFEA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803FFEC: cyc -= 2; CMP(r5, 0x0u);
L_803FFEE: cyc -= 2; if (fz) goto L_804001E;
L_803FFF0: cyc -= 2; r14 = 0x7FFFFF4u;
L_803FFF2: cyc -= 2; { u32 t = r14 + 3748; r14 = 0x803FFF5u; pc = t & ~1u; goto out; }
L_803FFF4: cyc -= 2; r1 = 0x3F3Fu;
L_803FFF6: cyc -= 2; r0 &= r1; NZ(r0);
L_803FFF8: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_803FFFA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803FFFC: cyc -= 2; r1 &= r3; NZ(r1);
L_803FFFE: cyc -= 2; r6 = 0xFFE0u;
L_8040000: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8040002: cyc -= 2; ADDS(r1, r2, r1);
L_8040004: cyc -= 2; r6 = ldr16(r5 + 46);
L_8040006: cyc -= 2; ADDS(r1, r1, r6);
L_8040008: cyc -= 2; w16(r5 + 46, r1);
L_804000A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_804000C: cyc -= 2; r0 &= r3; NZ(r0);
L_804000E: cyc -= 2; ADDS(r2, r2, r0);
L_8040010: cyc -= 2; r0 = ldr16(r5 + 50);
L_8040012: cyc -= 2; ADDS(r2, r2, r0);
L_8040014: cyc -= 2; w16(r5 + 50, r2);
L_8040016: cyc -= 2; r0 = 0xB7u; NZ(r0);
L_8040018: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804001A: cyc -= 2; r14 = 0x80A201Eu;
L_804001C: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x804001Fu; pc = t & ~1u; goto out; }
L_804001E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040020: cyc -= 2; r14 = 0x8004024u;
L_8040022: cyc -= 2; { u32 t = r14 + 812; r14 = 0x8040025u; pc = t & ~1u; goto out; }
L_8040024: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040026u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2273(void)
{
    REGS();
    switch (pc) {
    case 0x8040030u: goto L_8040030;
    case 0x8040032u: goto L_8040032;
    case 0x8040034u: goto L_8040034;
    case 0x8040036u: goto L_8040036;
    case 0x8040038u: goto L_8040038;
    case 0x804003Au: goto L_804003A;
    case 0x804003Cu: goto L_804003C;
    case 0x804003Eu: goto L_804003E;
    case 0x8040040u: goto L_8040040;
    case 0x8040042u: goto L_8040042;
    case 0x8040044u: goto L_8040044;
    case 0x8040046u: goto L_8040046;
    case 0x8040048u: goto L_8040048;
    case 0x804004Au: goto L_804004A;
    case 0x804004Cu: goto L_804004C;
    case 0x804004Eu: goto L_804004E;
    case 0x8040050u: goto L_8040050;
    case 0x8040052u: goto L_8040052;
    case 0x8040054u: goto L_8040054;
    case 0x8040056u: goto L_8040056;
    case 0x8040058u: goto L_8040058;
    default: goto bad;
    }
L_8040030: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8040032: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8040034: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8040036: cyc -= 2; w8(r0 + 12, r1);
L_8040038: cyc -= 2; w8(r0 + 14, r2);
L_804003A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_804003C: cyc -= 2; ADDS(r1, r1, 0x80u);
L_804003E: cyc -= 2; w8(r1 + 0, r2);
L_8040040: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8040042: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8040044: cyc -= 2; r2 = rd8(r3 + 0);
L_8040046: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8040048: cyc -= 2; SUBS(r1, 0u, r1);
L_804004A: cyc -= 2; r1 &= r2; NZ(r1);
L_804004C: cyc -= 2; r2 = 0x6u; NZ(r2);
L_804004E: cyc -= 2; r1 |= r2; NZ(r1);
L_8040050: cyc -= 2; w8(r3 + 0, r1);
L_8040052: cyc -= 2; r1 = rd8(r0 + 14);
L_8040054: cyc -= 2; r14 = 0x8004058u;
L_8040056: cyc -= 2; { u32 t = r14 + 748; r14 = 0x8040059u; pc = t & ~1u; goto out; }
L_8040058: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804005Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2274(void)
{
    REGS();
    switch (pc) {
    case 0x804005Cu: goto L_804005C;
    case 0x804005Eu: goto L_804005E;
    case 0x8040060u: goto L_8040060;
    case 0x8040062u: goto L_8040062;
    case 0x8040064u: goto L_8040064;
    case 0x8040066u: goto L_8040066;
    case 0x8040068u: goto L_8040068;
    case 0x804006Au: goto L_804006A;
    case 0x804006Cu: goto L_804006C;
    case 0x804006Eu: goto L_804006E;
    case 0x8040070u: goto L_8040070;
    case 0x8040072u: goto L_8040072;
    case 0x8040074u: goto L_8040074;
    case 0x8040076u: goto L_8040076;
    case 0x8040078u: goto L_8040078;
    case 0x804007Au: goto L_804007A;
    case 0x804007Cu: goto L_804007C;
    case 0x804007Eu: goto L_804007E;
    case 0x8040080u: goto L_8040080;
    case 0x8040082u: goto L_8040082;
    case 0x8040084u: goto L_8040084;
    case 0x8040086u: goto L_8040086;
    case 0x8040088u: goto L_8040088;
    case 0x804008Au: goto L_804008A;
    case 0x804008Cu: goto L_804008C;
    case 0x804008Eu: goto L_804008E;
    case 0x8040090u: goto L_8040090;
    case 0x8040092u: goto L_8040092;
    case 0x8040094u: goto L_8040094;
    case 0x8040096u: goto L_8040096;
    case 0x8040098u: goto L_8040098;
    case 0x804009Au: goto L_804009A;
    case 0x804009Cu: goto L_804009C;
    case 0x804009Eu: goto L_804009E;
    case 0x80400A0u: goto L_80400A0;
    case 0x80400A2u: goto L_80400A2;
    case 0x80400A4u: goto L_80400A4;
    case 0x80400A6u: goto L_80400A6;
    case 0x80400A8u: goto L_80400A8;
    case 0x80400AAu: goto L_80400AA;
    case 0x80400ACu: goto L_80400AC;
    case 0x80400AEu: goto L_80400AE;
    case 0x80400B0u: goto L_80400B0;
    case 0x80400B2u: goto L_80400B2;
    case 0x80400B4u: goto L_80400B4;
    case 0x80400B6u: goto L_80400B6;
    case 0x80400B8u: goto L_80400B8;
    case 0x80400BAu: goto L_80400BA;
    case 0x80400BCu: goto L_80400BC;
    case 0x80400BEu: goto L_80400BE;
    case 0x80400C0u: goto L_80400C0;
    case 0x80400C2u: goto L_80400C2;
    case 0x80400C4u: goto L_80400C4;
    case 0x80400C6u: goto L_80400C6;
    case 0x80400C8u: goto L_80400C8;
    case 0x80400CAu: goto L_80400CA;
    case 0x80400CCu: goto L_80400CC;
    case 0x80400CEu: goto L_80400CE;
    case 0x80400D0u: goto L_80400D0;
    case 0x80400D2u: goto L_80400D2;
    case 0x80400D4u: goto L_80400D4;
    case 0x80400D6u: goto L_80400D6;
    case 0x80400D8u: goto L_80400D8;
    case 0x80400DAu: goto L_80400DA;
    case 0x80400DCu: goto L_80400DC;
    default: goto bad;
    }
L_804005C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804005E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040060: cyc -= 2; r5 = ldr32(r4 + 80);
L_8040062: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8040064: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8040066: cyc -= 2; r0 = rd8(r0 + 0);
L_8040068: cyc -= 2; CMP(r0, 0x0u);
L_804006A: cyc -= 2; if (!fz) goto L_804007C;
L_804006C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_804006E: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_8040070: cyc -= 2; r1 = rd8(r2 + 0);
L_8040072: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8040074: cyc -= 2; r0 |= r1; NZ(r0);
L_8040076: cyc -= 2; w8(r2 + 0, r0);
L_8040078: cyc -= 2; r14 = 0x805E07Cu;
L_804007A: cyc -= 2; { u32 t = r14 + 396; r14 = 0x804007Du; pc = t & ~1u; goto out; }
L_804007C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804007E: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8040080: cyc -= 2; r0 = ldr16(r0 + 0);
L_8040082: cyc -= 2; w16(r4 + 46, r0);
L_8040084: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8040086: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8040088: cyc -= 2; r0 = ldr16(r0 + 0);
L_804008A: cyc -= 2; w16(r4 + 50, r0);
L_804008C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804008E: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8040090: cyc -= 2; r0 = rd8(r0 + 0);
L_8040092: cyc -= 2; CMP(r0, 0x0u);
L_8040094: cyc -= 2; if (!fz) goto L_804009E;
L_8040096: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040098: cyc -= 2; r14 = 0x800409Cu;
L_804009A: cyc -= 2; { u32 t = r14 + 692; r14 = 0x804009Du; pc = t & ~1u; goto out; }
L_804009C: cyc -= 2; goto L_80400A6;
L_804009E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80400A0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80400A2: cyc -= 2; r14 = 0x80040A6u;
L_80400A4: cyc -= 2; { u32 t = r14 + 684; r14 = 0x80400A7u; pc = t & ~1u; goto out; }
L_80400A6: cyc -= 2; r0 = rd8(r5 + 12);
L_80400A8: cyc -= 2; CMP(r0, 0x4u);
L_80400AA: cyc -= 2; if (!fc || fz) goto L_80400C0;
L_80400AC: cyc -= 2; r0 = rd8(r4 + 14);
L_80400AE: cyc -= 2; CMP(r0, 0x0u);
L_80400B0: cyc -= 2; if (!fz) goto L_80400D2;
L_80400B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80400B4: cyc -= 2; w8(r4 + 14, r0);
L_80400B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80400B8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80400BA: cyc -= 2; r14 = 0x80040BEu;
L_80400BC: cyc -= 2; { u32 t = r14 + 646; r14 = 0x80400BFu; pc = t & ~1u; goto out; }
L_80400BE: cyc -= 2; goto L_80400D2;
L_80400C0: cyc -= 2; r0 = rd8(r4 + 14);
L_80400C2: cyc -= 2; CMP(r0, 0x0u);
L_80400C4: cyc -= 2; if (fz) goto L_80400D2;
L_80400C6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80400C8: cyc -= 2; w8(r4 + 14, r0);
L_80400CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80400CC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80400CE: cyc -= 2; r14 = 0x80040D2u;
L_80400D0: cyc -= 2; { u32 t = r14 + 626; r14 = 0x80400D3u; pc = t & ~1u; goto out; }
L_80400D2: cyc -= 2; r0 = rd8(r5 + 12);
L_80400D4: cyc -= 2; CMP(r0, 0x3u);
L_80400D6: cyc -= 2; if (fz) goto L_80400DC;
L_80400D8: cyc -= 2; r0 = ldr16(r5 + 54);
L_80400DA: cyc -= 2; w16(r4 + 54, r0);
L_80400DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80400DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2275(void)
{
    REGS();
    switch (pc) {
    case 0x80400E0u: goto L_80400E0;
    case 0x80400E2u: goto L_80400E2;
    case 0x80400E4u: goto L_80400E4;
    case 0x80400E6u: goto L_80400E6;
    case 0x80400E8u: goto L_80400E8;
    case 0x80400EAu: goto L_80400EA;
    case 0x80400ECu: goto L_80400EC;
    case 0x80400EEu: goto L_80400EE;
    case 0x80400F0u: goto L_80400F0;
    case 0x80400F2u: goto L_80400F2;
    case 0x80400F4u: goto L_80400F4;
    case 0x80400F6u: goto L_80400F6;
    case 0x80400F8u: goto L_80400F8;
    case 0x80400FAu: goto L_80400FA;
    case 0x80400FCu: goto L_80400FC;
    case 0x80400FEu: goto L_80400FE;
    case 0x8040100u: goto L_8040100;
    case 0x8040102u: goto L_8040102;
    case 0x8040104u: goto L_8040104;
    case 0x8040106u: goto L_8040106;
    case 0x8040108u: goto L_8040108;
    case 0x804010Au: goto L_804010A;
    case 0x804010Cu: goto L_804010C;
    case 0x804010Eu: goto L_804010E;
    case 0x8040110u: goto L_8040110;
    case 0x8040112u: goto L_8040112;
    case 0x8040114u: goto L_8040114;
    case 0x8040116u: goto L_8040116;
    case 0x8040118u: goto L_8040118;
    case 0x804011Au: goto L_804011A;
    case 0x804011Cu: goto L_804011C;
    case 0x804011Eu: goto L_804011E;
    case 0x8040120u: goto L_8040120;
    case 0x8040122u: goto L_8040122;
    case 0x8040124u: goto L_8040124;
    case 0x8040126u: goto L_8040126;
    case 0x8040128u: goto L_8040128;
    case 0x804012Au: goto L_804012A;
    case 0x804012Cu: goto L_804012C;
    case 0x804012Eu: goto L_804012E;
    case 0x8040130u: goto L_8040130;
    case 0x8040132u: goto L_8040132;
    case 0x8040134u: goto L_8040134;
    case 0x8040136u: goto L_8040136;
    case 0x8040138u: goto L_8040138;
    case 0x804013Au: goto L_804013A;
    case 0x804013Cu: goto L_804013C;
    case 0x804013Eu: goto L_804013E;
    case 0x8040140u: goto L_8040140;
    case 0x8040142u: goto L_8040142;
    case 0x8040144u: goto L_8040144;
    case 0x8040146u: goto L_8040146;
    case 0x8040148u: goto L_8040148;
    case 0x804014Au: goto L_804014A;
    case 0x804014Cu: goto L_804014C;
    case 0x804014Eu: goto L_804014E;
    case 0x8040150u: goto L_8040150;
    case 0x8040152u: goto L_8040152;
    case 0x8040154u: goto L_8040154;
    case 0x8040156u: goto L_8040156;
    case 0x8040158u: goto L_8040158;
    case 0x804015Au: goto L_804015A;
    case 0x804015Cu: goto L_804015C;
    case 0x804015Eu: goto L_804015E;
    case 0x8040160u: goto L_8040160;
    default: goto bad;
    }
L_80400E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80400E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80400E4: cyc -= 2; r1 = rd8(r4 + 11);
L_80400E6: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80400E8: cyc -= 2; CMP(r5, 0x0u);
L_80400EA: cyc -= 2; if (fz) goto L_8040112;
L_80400EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80400EE: cyc -= 2; w8(r4 + 12, r0);
L_80400F0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80400F2: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80400F4: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80400F6: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80400F8: cyc -= 2; r1 &= r0; NZ(r1);
L_80400FA: cyc -= 2; r2 = rd8(r3 + 0);
L_80400FC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80400FE: cyc -= 2; SUBS(r0, 0u, r0);
L_8040100: cyc -= 2; r0 &= r2; NZ(r0);
L_8040102: cyc -= 2; r0 |= r1; NZ(r0);
L_8040104: cyc -= 2; w8(r3 + 0, r0);
L_8040106: cyc -= 2; r1 = rd8(r4 + 11);
L_8040108: cyc -= 2; ADDS(r1, r1, 0x4u);
L_804010A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804010C: cyc -= 2; r14 = 0x8004110u;
L_804010E: cyc -= 2; { u32 t = r14 + 564; r14 = 0x8040111u; pc = t & ~1u; goto out; }
L_8040110: cyc -= 2; goto L_8040160;
L_8040112: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8040114: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8040116: cyc -= 2; r1 = rd8(r2 + 0);
L_8040118: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804011A: cyc -= 2; SUBS(r0, 0u, r0);
L_804011C: cyc -= 2; r0 &= r1; NZ(r0);
L_804011E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8040120: cyc -= 2; r0 |= r1; NZ(r0);
L_8040122: cyc -= 2; w8(r2 + 0, r0);
L_8040124: cyc -= 2; r0 = 0x3003DBCu;
L_8040126: cyc -= 2; r0 = rd8(r0 + 0);
L_8040128: cyc -= 2; CMP(r0, 0x45u);
L_804012A: cyc -= 2; if (fc && !fz) goto L_8040160;
L_804012C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804012E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8040130: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8040132: cyc -= 2; r14 = 0x8040136u;
L_8040134: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8040137u; pc = t & ~1u; goto out; }
L_8040136: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040138: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804013A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_804013C: cyc -= 2; r14 = 0x8040140u;
L_804013E: cyc -= 2; { u32 t = r14 + 1032; r14 = 0x8040141u; pc = t & ~1u; goto out; }
L_8040140: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8040142: cyc -= 2; w8(r4 + 12, r0);
L_8040144: cyc -= 2; w8(r4 + 14, r5);
L_8040146: cyc -= 2; r14 = 0x800014Au;
L_8040148: cyc -= 2; { u32 t = r14 + 3406; r14 = 0x804014Bu; pc = t & ~1u; goto out; }
L_804014A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_804014C: cyc -= 2; r0 &= r1; NZ(r0);
L_804014E: cyc -= 2; ADDS(r0, r0, 0x17u);
L_8040150: cyc -= 2; w8(r4 + 15, r0);
L_8040152: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040154: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8040156: cyc -= 2; w8(r0 + 0, r5);
L_8040158: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804015A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804015C: cyc -= 2; r14 = 0x8004160u;
L_804015E: cyc -= 2; { u32 t = r14 + 484; r14 = 0x8040161u; pc = t & ~1u; goto out; }
L_8040160: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2276(void)
{
    REGS();
    switch (pc) {
    case 0x8040168u: goto L_8040168;
    case 0x804016Au: goto L_804016A;
    case 0x804016Cu: goto L_804016C;
    case 0x804016Eu: goto L_804016E;
    case 0x8040170u: goto L_8040170;
    case 0x8040172u: goto L_8040172;
    case 0x8040174u: goto L_8040174;
    case 0x8040176u: goto L_8040176;
    case 0x8040178u: goto L_8040178;
    case 0x804017Au: goto L_804017A;
    case 0x804017Cu: goto L_804017C;
    case 0x804017Eu: goto L_804017E;
    case 0x8040180u: goto L_8040180;
    case 0x8040182u: goto L_8040182;
    case 0x8040184u: goto L_8040184;
    case 0x8040186u: goto L_8040186;
    case 0x8040188u: goto L_8040188;
    case 0x804018Au: goto L_804018A;
    case 0x804018Cu: goto L_804018C;
    case 0x804018Eu: goto L_804018E;
    case 0x8040190u: goto L_8040190;
    case 0x8040192u: goto L_8040192;
    case 0x8040194u: goto L_8040194;
    case 0x8040196u: goto L_8040196;
    case 0x8040198u: goto L_8040198;
    case 0x804019Au: goto L_804019A;
    case 0x804019Cu: goto L_804019C;
    case 0x804019Eu: goto L_804019E;
    case 0x80401A0u: goto L_80401A0;
    case 0x80401A2u: goto L_80401A2;
    case 0x80401A4u: goto L_80401A4;
    case 0x80401A6u: goto L_80401A6;
    case 0x80401A8u: goto L_80401A8;
    case 0x80401AAu: goto L_80401AA;
    case 0x80401ACu: goto L_80401AC;
    case 0x80401AEu: goto L_80401AE;
    case 0x80401B0u: goto L_80401B0;
    case 0x80401B2u: goto L_80401B2;
    case 0x80401B4u: goto L_80401B4;
    case 0x80401B6u: goto L_80401B6;
    case 0x80401B8u: goto L_80401B8;
    case 0x80401BAu: goto L_80401BA;
    case 0x80401BCu: goto L_80401BC;
    case 0x80401BEu: goto L_80401BE;
    case 0x80401C0u: goto L_80401C0;
    case 0x80401C2u: goto L_80401C2;
    case 0x80401C4u: goto L_80401C4;
    case 0x80401C6u: goto L_80401C6;
    case 0x80401C8u: goto L_80401C8;
    case 0x80401CAu: goto L_80401CA;
    case 0x80401CCu: goto L_80401CC;
    case 0x80401CEu: goto L_80401CE;
    case 0x80401D0u: goto L_80401D0;
    case 0x80401D2u: goto L_80401D2;
    case 0x80401D4u: goto L_80401D4;
    case 0x80401D6u: goto L_80401D6;
    case 0x80401D8u: goto L_80401D8;
    case 0x80401DAu: goto L_80401DA;
    default: goto bad;
    }
L_8040168: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804016A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804016C: cyc -= 2; r0 = ldr32(r4 + 80);
L_804016E: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8040170: cyc -= 2; r0 = rd8(r0 + 0);
L_8040172: cyc -= 2; CMP(r0, 0x0u);
L_8040174: cyc -= 2; if (!fz) goto L_8040186;
L_8040176: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8040178: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_804017A: cyc -= 2; r1 = rd8(r2 + 0);
L_804017C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804017E: cyc -= 2; r0 |= r1; NZ(r0);
L_8040180: cyc -= 2; w8(r2 + 0, r0);
L_8040182: cyc -= 2; r14 = 0x805E186u;
L_8040184: cyc -= 2; { u32 t = r14 + 130; r14 = 0x8040187u; pc = t & ~1u; goto out; }
L_8040186: cyc -= 2; r0 = ldr32(r4 + 80);
L_8040188: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804018A: cyc -= 2; r14 = 0x806F18Eu;
L_804018C: cyc -= 2; { u32 t = r14 + 726; r14 = 0x804018Fu; pc = t & ~1u; goto out; }
L_804018E: cyc -= 2; r2 = rd8(r4 + 11);
L_8040190: cyc -= 2; CMP(r2, 0x1u);
L_8040192: cyc -= 2; if (fz) goto L_80401C6;
L_8040194: cyc -= 2; CMP(r2, 0x1u);
L_8040196: cyc -= 2; if (!fz && fn == fv) goto L_804019E;
L_8040198: cyc -= 2; CMP(r2, 0x0u);
L_804019A: cyc -= 2; if (fz) { pc = 0x80401E4u; goto out; }
L_804019C: cyc -= 2; { pc = 0x8040282u; goto out; }
L_804019E: cyc -= 2; CMP(r2, 0x2u);
L_80401A0: cyc -= 2; if (!fz) { pc = 0x8040282u; goto out; }
L_80401A2: cyc -= 2; r1 = 0x3001160u;
L_80401A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80401A6: cyc -= 2; r14 = 0x80041AAu;
L_80401A8: cyc -= 2; { u32 t = r14 + 1202; r14 = 0x80401ABu; pc = t & ~1u; goto out; }
L_80401AA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80401AC: cyc -= 2; r1 = 0x80D0244u;
L_80401AE: cyc -= 2; ADDS(r0, r0, r1);
L_80401B0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80401B2: cyc -= 2; r1 = ldrsb(r0 + r1);
L_80401B4: cyc -= 2; r2 = ldr16(r4 + 46);
L_80401B6: cyc -= 2; ADDS(r1, r1, r2);
L_80401B8: cyc -= 2; w16(r4 + 46, r1);
L_80401BA: cyc -= 2; r0 = rd8(r0 + 1);
L_80401BC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80401BE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80401C0: cyc -= 2; r1 = ldr16(r4 + 50);
L_80401C2: cyc -= 2; ADDS(r0, r0, r1);
L_80401C4: cyc -= 2; w16(r4 + 50, r0);
L_80401C6: cyc -= 2; r0 = ldr32(r4 + 80);
L_80401C8: cyc -= 2; r0 = rd8(r0 + 30);
L_80401CA: cyc -= 2; CMP(r0, 0x2u);
L_80401CC: cyc -= 2; if (fz) { pc = 0x8040282u; goto out; }
L_80401CE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80401D0: cyc -= 2; w8(r4 + 12, r0);
L_80401D2: cyc -= 2; r1 = rd8(r4 + 24);
L_80401D4: cyc -= 2; SUBS(r0, r0, 0x6u);
L_80401D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80401D8: cyc -= 2; w8(r4 + 24, r0);
L_80401DA: cyc -= 2; { pc = 0x8040282u; goto out; }
    pc = 0x80401DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2277(void)
{
    REGS();
    switch (pc) {
    case 0x80401E4u: goto L_80401E4;
    case 0x80401E6u: goto L_80401E6;
    case 0x80401E8u: goto L_80401E8;
    case 0x80401EAu: goto L_80401EA;
    case 0x80401ECu: goto L_80401EC;
    case 0x80401EEu: goto L_80401EE;
    case 0x80401F0u: goto L_80401F0;
    case 0x80401F2u: goto L_80401F2;
    case 0x80401F4u: goto L_80401F4;
    case 0x80401F6u: goto L_80401F6;
    case 0x80401F8u: goto L_80401F8;
    case 0x80401FAu: goto L_80401FA;
    case 0x80401FCu: goto L_80401FC;
    case 0x80401FEu: goto L_80401FE;
    case 0x8040200u: goto L_8040200;
    case 0x8040202u: goto L_8040202;
    case 0x8040204u: goto L_8040204;
    case 0x8040206u: goto L_8040206;
    case 0x8040208u: goto L_8040208;
    case 0x804020Au: goto L_804020A;
    case 0x804020Cu: goto L_804020C;
    case 0x804020Eu: goto L_804020E;
    case 0x8040210u: goto L_8040210;
    case 0x8040212u: goto L_8040212;
    case 0x8040214u: goto L_8040214;
    case 0x8040216u: goto L_8040216;
    case 0x8040218u: goto L_8040218;
    case 0x804021Au: goto L_804021A;
    case 0x804021Cu: goto L_804021C;
    case 0x804021Eu: goto L_804021E;
    case 0x8040220u: goto L_8040220;
    case 0x8040222u: goto L_8040222;
    case 0x8040224u: goto L_8040224;
    case 0x8040226u: goto L_8040226;
    case 0x8040228u: goto L_8040228;
    case 0x804022Au: goto L_804022A;
    case 0x804022Cu: goto L_804022C;
    case 0x804022Eu: goto L_804022E;
    case 0x8040230u: goto L_8040230;
    case 0x8040232u: goto L_8040232;
    case 0x8040234u: goto L_8040234;
    case 0x8040236u: goto L_8040236;
    case 0x8040238u: goto L_8040238;
    case 0x804023Au: goto L_804023A;
    case 0x804023Cu: goto L_804023C;
    case 0x804023Eu: goto L_804023E;
    case 0x8040240u: goto L_8040240;
    case 0x8040242u: goto L_8040242;
    case 0x8040244u: goto L_8040244;
    case 0x8040246u: goto L_8040246;
    case 0x8040248u: goto L_8040248;
    case 0x804024Au: goto L_804024A;
    case 0x804024Cu: goto L_804024C;
    case 0x804024Eu: goto L_804024E;
    case 0x8040250u: goto L_8040250;
    case 0x8040252u: goto L_8040252;
    case 0x8040254u: goto L_8040254;
    case 0x8040256u: goto L_8040256;
    case 0x8040258u: goto L_8040258;
    case 0x804025Au: goto L_804025A;
    case 0x804025Cu: goto L_804025C;
    case 0x804025Eu: goto L_804025E;
    case 0x8040260u: goto L_8040260;
    case 0x8040262u: goto L_8040262;
    case 0x8040264u: goto L_8040264;
    case 0x8040266u: goto L_8040266;
    case 0x8040268u: goto L_8040268;
    case 0x804026Au: goto L_804026A;
    case 0x804026Cu: goto L_804026C;
    case 0x804026Eu: goto L_804026E;
    case 0x8040270u: goto L_8040270;
    case 0x8040272u: goto L_8040272;
    case 0x8040274u: goto L_8040274;
    case 0x8040276u: goto L_8040276;
    case 0x8040278u: goto L_8040278;
    case 0x804027Au: goto L_804027A;
    case 0x804027Cu: goto L_804027C;
    case 0x804027Eu: goto L_804027E;
    case 0x8040280u: goto L_8040280;
    case 0x8040282u: goto L_8040282;
    case 0x8040284u: goto L_8040284;
    case 0x8040286u: goto L_8040286;
    case 0x8040288u: goto L_8040288;
    default: goto bad;
    }
L_80401E4: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80401E6: cyc -= 2; ADDS(r5, r5, 0x74u);
L_80401E8: cyc -= 2; r0 = rd8(r5 + 0);
L_80401EA: cyc -= 2; CMP(r0, 0x1u);
L_80401EC: cyc -= 2; if (fz) goto L_804022E;
L_80401EE: cyc -= 2; CMP(r0, 0x1u);
L_80401F0: cyc -= 2; if (!fz && fn == fv) goto L_80401F8;
L_80401F2: cyc -= 2; CMP(r0, 0x0u);
L_80401F4: cyc -= 2; if (fz) goto L_8040202;
L_80401F6: cyc -= 2; goto L_8040282;
L_80401F8: cyc -= 2; CMP(r0, 0x10u);
L_80401FA: cyc -= 2; if (fz) goto L_8040254;
L_80401FC: cyc -= 2; CMP(r0, 0x11u);
L_80401FE: cyc -= 2; if (fz) goto L_8040266;
L_8040200: cyc -= 2; goto L_8040282;
L_8040202: cyc -= 2; r0 = rd8(r4 + 15);
L_8040204: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8040206: cyc -= 2; w8(r4 + 15, r0);
L_8040208: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804020A: cyc -= 2; CMP(r0, 0x0u);
L_804020C: cyc -= 2; if (!fz) goto L_8040282;
L_804020E: cyc -= 2; r14 = 0x8000212u;
L_8040210: cyc -= 2; { u32 t = r14 + 3206; r14 = 0x8040213u; pc = t & ~1u; goto out; }
L_8040212: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8040214: cyc -= 2; r0 &= r1; NZ(r0);
L_8040216: cyc -= 2; ADDS(r0, r0, 0x27u);
L_8040218: cyc -= 2; w8(r4 + 15, r0);
L_804021A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804021C: cyc -= 2; r0 &= r1; NZ(r0);
L_804021E: cyc -= 2; CMP(r0, 0x0u);
L_8040220: cyc -= 2; if (fz) goto L_8040282;
L_8040222: cyc -= 2; w8(r5 + 0, r1);
L_8040224: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040226: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8040228: cyc -= 2; r14 = 0x800422Cu;
L_804022A: cyc -= 2; { u32 t = r14 + 280; r14 = 0x804022Du; pc = t & ~1u; goto out; }
L_804022C: cyc -= 2; goto L_8040282;
L_804022E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040230: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8040232: cyc -= 2; r1 = rd8(r0 + 0);
L_8040234: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8040236: cyc -= 2; r0 &= r1; NZ(r0);
L_8040238: cyc -= 2; CMP(r0, 0x0u);
L_804023A: cyc -= 2; if (fz) goto L_8040282;
L_804023C: cyc -= 2; w8(r5 + 0, r2);
L_804023E: cyc -= 2; r14 = 0x8000242u;
L_8040240: cyc -= 2; { u32 t = r14 + 3158; r14 = 0x8040243u; pc = t & ~1u; goto out; }
L_8040242: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8040244: cyc -= 2; r0 &= r1; NZ(r0);
L_8040246: cyc -= 2; ADDS(r0, r0, 0x17u);
L_8040248: cyc -= 2; w8(r4 + 15, r0);
L_804024A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804024C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804024E: cyc -= 2; r14 = 0x8004252u;
L_8040250: cyc -= 2; { u32 t = r14 + 242; r14 = 0x8040253u; pc = t & ~1u; goto out; }
L_8040252: cyc -= 2; goto L_8040282;
L_8040254: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040256: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8040258: cyc -= 2; r14 = 0x800425Cu;
L_804025A: cyc -= 2; { u32 t = r14 + 232; r14 = 0x804025Du; pc = t & ~1u; goto out; }
L_804025C: cyc -= 2; r0 = 0x11u; NZ(r0);
L_804025E: cyc -= 2; w8(r5 + 0, r0);
L_8040260: cyc -= 2; r0 = 0x50u; NZ(r0);
L_8040262: cyc -= 2; w8(r4 + 15, r0);
L_8040264: cyc -= 2; goto L_8040282;
L_8040266: cyc -= 2; r0 = rd8(r4 + 15);
L_8040268: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804026A: cyc -= 2; w8(r4 + 15, r0);
L_804026C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804026E: cyc -= 2; CMP(r0, 0x0u);
L_8040270: cyc -= 2; if (!fz) goto L_8040282;
L_8040272: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8040274: cyc -= 2; w8(r5 + 0, r0);
L_8040276: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8040278: cyc -= 2; w8(r4 + 15, r0);
L_804027A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804027C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_804027E: cyc -= 2; r14 = 0x8004282u;
L_8040280: cyc -= 2; { u32 t = r14 + 194; r14 = 0x8040283u; pc = t & ~1u; goto out; }
L_8040282: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040284: cyc -= 2; r14 = 0x8004288u;
L_8040286: cyc -= 2; { u32 t = r14 + 200; r14 = 0x8040289u; pc = t & ~1u; goto out; }
L_8040288: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804028Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2278(void)
{
    REGS();
    switch (pc) {
    case 0x804028Cu: goto L_804028C;
    case 0x804028Eu: goto L_804028E;
    case 0x8040290u: goto L_8040290;
    case 0x8040292u: goto L_8040292;
    case 0x8040294u: goto L_8040294;
    case 0x8040296u: goto L_8040296;
    case 0x8040298u: goto L_8040298;
    case 0x804029Au: goto L_804029A;
    case 0x804029Cu: goto L_804029C;
    case 0x804029Eu: goto L_804029E;
    case 0x80402A0u: goto L_80402A0;
    case 0x80402A2u: goto L_80402A2;
    case 0x80402A4u: goto L_80402A4;
    case 0x80402A6u: goto L_80402A6;
    case 0x80402A8u: goto L_80402A8;
    case 0x80402AAu: goto L_80402AA;
    case 0x80402ACu: goto L_80402AC;
    case 0x80402AEu: goto L_80402AE;
    case 0x80402B0u: goto L_80402B0;
    case 0x80402B2u: goto L_80402B2;
    case 0x80402B4u: goto L_80402B4;
    case 0x80402B6u: goto L_80402B6;
    case 0x80402B8u: goto L_80402B8;
    case 0x80402BAu: goto L_80402BA;
    case 0x80402BCu: goto L_80402BC;
    case 0x80402BEu: goto L_80402BE;
    case 0x80402C0u: goto L_80402C0;
    case 0x80402C2u: goto L_80402C2;
    case 0x80402C4u: goto L_80402C4;
    case 0x80402C6u: goto L_80402C6;
    case 0x80402C8u: goto L_80402C8;
    case 0x80402CAu: goto L_80402CA;
    default: goto bad;
    }
L_804028C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804028E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040290: cyc -= 2; r0 = ldr32(r4 + 80);
L_8040292: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8040294: cyc -= 2; r0 = rd8(r0 + 0);
L_8040296: cyc -= 2; CMP(r0, 0x0u);
L_8040298: cyc -= 2; if (!fz) goto L_80402AA;
L_804029A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_804029C: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_804029E: cyc -= 2; r1 = rd8(r2 + 0);
L_80402A0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80402A2: cyc -= 2; r0 |= r1; NZ(r0);
L_80402A4: cyc -= 2; w8(r2 + 0, r0);
L_80402A6: cyc -= 2; r14 = 0x805D2AAu;
L_80402A8: cyc -= 2; { u32 t = r14 + 3934; r14 = 0x80402ABu; pc = t & ~1u; goto out; }
L_80402AA: cyc -= 2; r0 = ldr32(r4 + 80);
L_80402AC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80402AE: cyc -= 2; r14 = 0x806F2B2u;
L_80402B0: cyc -= 2; { u32 t = r14 + 434; r14 = 0x80402B3u; pc = t & ~1u; goto out; }
L_80402B2: cyc -= 2; r0 = ldr32(r4 + 80);
L_80402B4: cyc -= 2; r0 = rd8(r0 + 30);
L_80402B6: cyc -= 2; CMP(r0, 0x2u);
L_80402B8: cyc -= 2; if (!fz) goto L_80402CA;
L_80402BA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80402BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80402BE: cyc -= 2; w8(r4 + 12, r0);
L_80402C0: cyc -= 2; r1 = rd8(r4 + 24);
L_80402C2: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80402C4: cyc -= 2; r0 &= r1; NZ(r0);
L_80402C6: cyc -= 2; r0 |= r2; NZ(r0);
L_80402C8: cyc -= 2; w8(r4 + 24, r0);
L_80402CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80402CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2279(void)
{
    REGS();
    switch (pc) {
    case 0x80402CCu: goto L_80402CC;
    case 0x80402CEu: goto L_80402CE;
    case 0x80402D0u: goto L_80402D0;
    case 0x80402D2u: goto L_80402D2;
    case 0x80402D4u: goto L_80402D4;
    case 0x80402D6u: goto L_80402D6;
    case 0x80402D8u: goto L_80402D8;
    case 0x80402DAu: goto L_80402DA;
    case 0x80402DCu: goto L_80402DC;
    case 0x80402DEu: goto L_80402DE;
    case 0x80402E0u: goto L_80402E0;
    case 0x80402E2u: goto L_80402E2;
    case 0x80402E4u: goto L_80402E4;
    case 0x80402E6u: goto L_80402E6;
    case 0x80402E8u: goto L_80402E8;
    default: goto bad;
    }
L_80402CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80402CE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80402D0: cyc -= 2; w8(r0 + 12, r1);
L_80402D2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80402D4: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80402D6: cyc -= 2; r2 = rd8(r3 + 0);
L_80402D8: cyc -= 2; SUBS(r1, r1, 0x9u);
L_80402DA: cyc -= 2; r1 &= r2; NZ(r1);
L_80402DC: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80402DE: cyc -= 2; r1 |= r2; NZ(r1);
L_80402E0: cyc -= 2; w8(r3 + 0, r1);
L_80402E2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80402E4: cyc -= 2; r14 = 0x80042E8u;
L_80402E6: cyc -= 2; { u32 t = r14 + 92; r14 = 0x80402E9u; pc = t & ~1u; goto out; }
L_80402E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80402EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2280(void)
{
    REGS();
    switch (pc) {
    case 0x80402ECu: goto L_80402EC;
    case 0x80402EEu: goto L_80402EE;
    case 0x80402F0u: goto L_80402F0;
    case 0x80402F2u: goto L_80402F2;
    case 0x80402F4u: goto L_80402F4;
    case 0x80402F6u: goto L_80402F6;
    case 0x80402F8u: goto L_80402F8;
    case 0x80402FAu: goto L_80402FA;
    case 0x80402FCu: goto L_80402FC;
    case 0x80402FEu: goto L_80402FE;
    case 0x8040300u: goto L_8040300;
    case 0x8040302u: goto L_8040302;
    case 0x8040304u: goto L_8040304;
    case 0x8040306u: goto L_8040306;
    case 0x8040308u: goto L_8040308;
    case 0x804030Au: goto L_804030A;
    case 0x804030Cu: goto L_804030C;
    case 0x804030Eu: goto L_804030E;
    case 0x8040310u: goto L_8040310;
    case 0x8040312u: goto L_8040312;
    case 0x8040314u: goto L_8040314;
    case 0x8040316u: goto L_8040316;
    case 0x8040318u: goto L_8040318;
    default: goto bad;
    }
L_80402EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80402EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80402F0: cyc -= 2; r0 = ldr32(r4 + 80);
L_80402F2: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80402F4: cyc -= 2; r0 = rd8(r0 + 0);
L_80402F6: cyc -= 2; CMP(r0, 0x0u);
L_80402F8: cyc -= 2; if (!fz) goto L_804030A;
L_80402FA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80402FC: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_80402FE: cyc -= 2; r1 = rd8(r2 + 0);
L_8040300: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8040302: cyc -= 2; r0 |= r1; NZ(r0);
L_8040304: cyc -= 2; w8(r2 + 0, r0);
L_8040306: cyc -= 2; r14 = 0x805D30Au;
L_8040308: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x804030Bu; pc = t & ~1u; goto out; }
L_804030A: cyc -= 2; r0 = ldr32(r4 + 80);
L_804030C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804030E: cyc -= 2; r14 = 0x806F312u;
L_8040310: cyc -= 2; { u32 t = r14 + 338; r14 = 0x8040313u; pc = t & ~1u; goto out; }
L_8040312: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040314: cyc -= 2; r14 = 0x8004318u;
L_8040316: cyc -= 2; { u32 t = r14 + 56; r14 = 0x8040319u; pc = t & ~1u; goto out; }
L_8040318: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804031Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2281(void)
{
    REGS();
    switch (pc) {
    case 0x804031Cu: goto L_804031C;
    case 0x804031Eu: goto L_804031E;
    case 0x8040320u: goto L_8040320;
    case 0x8040322u: goto L_8040322;
    case 0x8040324u: goto L_8040324;
    case 0x8040326u: goto L_8040326;
    case 0x8040328u: goto L_8040328;
    case 0x804032Au: goto L_804032A;
    case 0x804032Cu: goto L_804032C;
    case 0x804032Eu: goto L_804032E;
    case 0x8040330u: goto L_8040330;
    case 0x8040332u: goto L_8040332;
    case 0x8040334u: goto L_8040334;
    case 0x8040336u: goto L_8040336;
    case 0x8040338u: goto L_8040338;
    case 0x804033Au: goto L_804033A;
    case 0x804033Cu: goto L_804033C;
    case 0x804033Eu: goto L_804033E;
    case 0x8040340u: goto L_8040340;
    case 0x8040342u: goto L_8040342;
    case 0x8040344u: goto L_8040344;
    case 0x8040346u: goto L_8040346;
    case 0x8040348u: goto L_8040348;
    default: goto bad;
    }
L_804031C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804031E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8040320: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8040322: cyc -= 2; w8(r0 + 12, r1);
L_8040324: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8040326: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8040328: cyc -= 2; w8(r1 + 0, r2);
L_804032A: cyc -= 2; r1 = 0xAu; NZ(r1);
L_804032C: cyc -= 2; w8(r0 + 14, r1);
L_804032E: cyc -= 2; r2 = rd8(r0 + 24);
L_8040330: cyc -= 2; SUBS(r1, r1, 0xEu);
L_8040332: cyc -= 2; r1 &= r2; NZ(r1);
L_8040334: cyc -= 2; w8(r0 + 24, r1);
L_8040336: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8040338: cyc -= 2; ADDS(r3, r3, 0x29u);
L_804033A: cyc -= 2; r1 = rd8(r3 + 0);
L_804033C: cyc -= 2; r2 = 0x7u; NZ(r2);
L_804033E: cyc -= 2; r1 |= r2; NZ(r1);
L_8040340: cyc -= 2; w8(r3 + 0, r1);
L_8040342: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8040344: cyc -= 2; r14 = 0x8003348u;
L_8040346: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x8040349u; pc = t & ~1u; goto out; }
L_8040348: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804034Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2282(void)
{
    REGS();
    switch (pc) {
    case 0x804034Cu: goto L_804034C;
    case 0x804034Eu: goto L_804034E;
    case 0x8040350u: goto L_8040350;
    case 0x8040352u: goto L_8040352;
    case 0x8040354u: goto L_8040354;
    case 0x8040356u: goto L_8040356;
    case 0x8040358u: goto L_8040358;
    case 0x804035Au: goto L_804035A;
    case 0x804035Cu: goto L_804035C;
    case 0x804035Eu: goto L_804035E;
    case 0x8040360u: goto L_8040360;
    case 0x8040362u: goto L_8040362;
    case 0x8040364u: goto L_8040364;
    case 0x8040366u: goto L_8040366;
    case 0x8040368u: goto L_8040368;
    case 0x804036Au: goto L_804036A;
    case 0x804036Cu: goto L_804036C;
    case 0x804036Eu: goto L_804036E;
    case 0x8040370u: goto L_8040370;
    case 0x8040372u: goto L_8040372;
    case 0x8040374u: goto L_8040374;
    case 0x8040376u: goto L_8040376;
    case 0x8040378u: goto L_8040378;
    case 0x804037Au: goto L_804037A;
    case 0x804037Cu: goto L_804037C;
    case 0x804037Eu: goto L_804037E;
    case 0x8040380u: goto L_8040380;
    case 0x8040382u: goto L_8040382;
    case 0x8040384u: goto L_8040384;
    case 0x8040386u: goto L_8040386;
    case 0x8040388u: goto L_8040388;
    case 0x804038Au: goto L_804038A;
    case 0x804038Cu: goto L_804038C;
    case 0x804038Eu: goto L_804038E;
    case 0x8040390u: goto L_8040390;
    case 0x8040392u: goto L_8040392;
    case 0x8040394u: goto L_8040394;
    case 0x8040396u: goto L_8040396;
    case 0x8040398u: goto L_8040398;
    case 0x804039Au: goto L_804039A;
    case 0x804039Cu: goto L_804039C;
    case 0x804039Eu: goto L_804039E;
    case 0x80403A0u: goto L_80403A0;
    case 0x80403A2u: goto L_80403A2;
    case 0x80403A4u: goto L_80403A4;
    case 0x80403A6u: goto L_80403A6;
    case 0x80403A8u: goto L_80403A8;
    case 0x80403AAu: goto L_80403AA;
    case 0x80403ACu: goto L_80403AC;
    case 0x80403AEu: goto L_80403AE;
    case 0x80403B0u: goto L_80403B0;
    case 0x80403B2u: goto L_80403B2;
    case 0x80403B4u: goto L_80403B4;
    case 0x80403B6u: goto L_80403B6;
    case 0x80403B8u: goto L_80403B8;
    case 0x80403BAu: goto L_80403BA;
    case 0x80403BCu: goto L_80403BC;
    case 0x80403BEu: goto L_80403BE;
    case 0x80403C0u: goto L_80403C0;
    case 0x80403C2u: goto L_80403C2;
    case 0x80403C4u: goto L_80403C4;
    case 0x80403C6u: goto L_80403C6;
    case 0x80403C8u: goto L_80403C8;
    case 0x80403CAu: goto L_80403CA;
    default: goto bad;
    }
L_804034C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804034E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040350: cyc -= 2; r0 = ldr32(r4 + 80);
L_8040352: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8040354: cyc -= 2; r0 = rd8(r0 + 0);
L_8040356: cyc -= 2; CMP(r0, 0x0u);
L_8040358: cyc -= 2; if (!fz) goto L_804036A;
L_804035A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_804035C: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_804035E: cyc -= 2; r1 = rd8(r2 + 0);
L_8040360: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8040362: cyc -= 2; r0 |= r1; NZ(r0);
L_8040364: cyc -= 2; w8(r2 + 0, r0);
L_8040366: cyc -= 2; r14 = 0x805D36Au;
L_8040368: cyc -= 2; { u32 t = r14 + 3742; r14 = 0x804036Bu; pc = t & ~1u; goto out; }
L_804036A: cyc -= 2; r0 = ldr32(r4 + 80);
L_804036C: cyc -= 2; r0 = rd8(r0 + 12);
L_804036E: cyc -= 2; CMP(r0, 0x5u);
L_8040370: cyc -= 2; if (fz) goto L_804038A;
L_8040372: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040374: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8040376: cyc -= 2; r0 = rd8(r1 + 0);
L_8040378: cyc -= 2; CMP(r0, 0x0u);
L_804037A: cyc -= 2; if (fz) goto L_80403BC;
L_804037C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804037E: cyc -= 2; w8(r1 + 0, r0);
L_8040380: cyc -= 2; r1 = rd8(r4 + 24);
L_8040382: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8040384: cyc -= 2; r0 &= r1; NZ(r0);
L_8040386: cyc -= 2; w8(r4 + 24, r0);
L_8040388: cyc -= 2; goto L_80403BC;
L_804038A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804038C: cyc -= 2; ADDS(r1, r1, 0x80u);
L_804038E: cyc -= 2; r0 = rd8(r1 + 0);
L_8040390: cyc -= 2; CMP(r0, 0x0u);
L_8040392: cyc -= 2; if (!fz) goto L_80403A6;
L_8040394: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8040396: cyc -= 2; w8(r1 + 0, r0);
L_8040398: cyc -= 2; r1 = rd8(r4 + 24);
L_804039A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804039C: cyc -= 2; SUBS(r0, 0u, r0);
L_804039E: cyc -= 2; r0 &= r1; NZ(r0);
L_80403A0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80403A2: cyc -= 2; r0 |= r1; NZ(r0);
L_80403A4: cyc -= 2; w8(r4 + 24, r0);
L_80403A6: cyc -= 2; r0 = rd8(r4 + 14);
L_80403A8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80403AA: cyc -= 2; w8(r4 + 14, r0);
L_80403AC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80403AE: cyc -= 2; CMP(r0, 0x0u);
L_80403B0: cyc -= 2; if (!fz) goto L_80403BC;
L_80403B2: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80403B4: cyc -= 2; w8(r4 + 14, r0);
L_80403B6: cyc -= 2; r0 = 0x149u;
L_80403B8: cyc -= 2; r14 = 0x80A23BCu;
L_80403BA: cyc -= 2; { u32 t = r14 + 1732; r14 = 0x80403BDu; pc = t & ~1u; goto out; }
L_80403BC: cyc -= 2; r0 = ldr32(r4 + 80);
L_80403BE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80403C0: cyc -= 2; r14 = 0x806F3C4u;
L_80403C2: cyc -= 2; { u32 t = r14 + 160; r14 = 0x80403C5u; pc = t & ~1u; goto out; }
L_80403C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80403C6: cyc -= 2; r14 = 0x80033CAu;
L_80403C8: cyc -= 2; { u32 t = r14 + 3906; r14 = 0x80403CBu; pc = t & ~1u; goto out; }
L_80403CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80403CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2283(void)
{
    REGS();
    switch (pc) {
    case 0x80403D0u: goto L_80403D0;
    case 0x80403D2u: goto L_80403D2;
    case 0x80403D4u: goto L_80403D4;
    case 0x80403D6u: goto L_80403D6;
    case 0x80403D8u: goto L_80403D8;
    case 0x80403DAu: goto L_80403DA;
    case 0x80403DCu: goto L_80403DC;
    case 0x80403DEu: goto L_80403DE;
    case 0x80403E0u: goto L_80403E0;
    case 0x80403E2u: goto L_80403E2;
    case 0x80403E4u: goto L_80403E4;
    case 0x80403E6u: goto L_80403E6;
    case 0x80403E8u: goto L_80403E8;
    case 0x80403EAu: goto L_80403EA;
    case 0x80403ECu: goto L_80403EC;
    case 0x80403EEu: goto L_80403EE;
    case 0x80403F0u: goto L_80403F0;
    case 0x80403F2u: goto L_80403F2;
    case 0x80403F4u: goto L_80403F4;
    case 0x80403F6u: goto L_80403F6;
    case 0x80403F8u: goto L_80403F8;
    case 0x80403FAu: goto L_80403FA;
    case 0x80403FCu: goto L_80403FC;
    case 0x80403FEu: goto L_80403FE;
    case 0x8040400u: goto L_8040400;
    case 0x8040402u: goto L_8040402;
    case 0x8040404u: goto L_8040404;
    case 0x8040406u: goto L_8040406;
    case 0x8040408u: goto L_8040408;
    case 0x804040Au: goto L_804040A;
    case 0x804040Cu: goto L_804040C;
    case 0x804040Eu: goto L_804040E;
    case 0x8040410u: goto L_8040410;
    case 0x8040412u: goto L_8040412;
    case 0x8040414u: goto L_8040414;
    case 0x8040416u: goto L_8040416;
    case 0x8040418u: goto L_8040418;
    default: goto bad;
    }
L_80403D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80403D2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80403D4: cyc -= 2; r0 = rd8(r2 + 11);
L_80403D6: cyc -= 2; CMP(r0, 0x0u);
L_80403D8: cyc -= 2; if (fz) goto L_80403FC;
L_80403DA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80403DC: cyc -= 2; w8(r2 + 12, r0);
L_80403DE: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80403E0: cyc -= 2; w8(r2 + 14, r0);
L_80403E2: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80403E4: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80403E6: cyc -= 2; r1 = rd8(r3 + 0);
L_80403E8: cyc -= 2; SUBS(r0, r0, 0x12u);
L_80403EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80403EC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80403EE: cyc -= 2; r0 |= r1; NZ(r0);
L_80403F0: cyc -= 2; w8(r3 + 0, r0);
L_80403F2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80403F4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80403F6: cyc -= 2; r14 = 0x80033FAu;
L_80403F8: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x80403FBu; pc = t & ~1u; goto out; }
L_80403FA: cyc -= 2; goto L_8040418;
L_80403FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80403FE: cyc -= 2; w8(r2 + 12, r0);
L_8040400: cyc -= 2; r1 = rd8(r2 + 24);
L_8040402: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8040404: cyc -= 2; r0 &= r1; NZ(r0);
L_8040406: cyc -= 2; w8(r2 + 24, r0);
L_8040408: cyc -= 2; ADDS(r2, r2, 0x29u);
L_804040A: cyc -= 2; r1 = rd8(r2 + 0);
L_804040C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804040E: cyc -= 2; SUBS(r0, 0u, r0);
L_8040410: cyc -= 2; r0 &= r1; NZ(r0);
L_8040412: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8040414: cyc -= 2; r0 |= r1; NZ(r0);
L_8040416: cyc -= 2; w8(r2 + 0, r0);
L_8040418: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804041Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2284(void)
{
    REGS();
    switch (pc) {
    case 0x804041Cu: goto L_804041C;
    case 0x804041Eu: goto L_804041E;
    case 0x8040420u: goto L_8040420;
    case 0x8040422u: goto L_8040422;
    case 0x8040424u: goto L_8040424;
    case 0x8040426u: goto L_8040426;
    case 0x8040428u: goto L_8040428;
    case 0x804042Au: goto L_804042A;
    case 0x804042Cu: goto L_804042C;
    case 0x804042Eu: goto L_804042E;
    case 0x8040430u: goto L_8040430;
    case 0x8040432u: goto L_8040432;
    case 0x8040434u: goto L_8040434;
    case 0x8040436u: goto L_8040436;
    case 0x8040438u: goto L_8040438;
    case 0x804043Au: goto L_804043A;
    case 0x804043Cu: goto L_804043C;
    case 0x804043Eu: goto L_804043E;
    case 0x8040440u: goto L_8040440;
    case 0x8040442u: goto L_8040442;
    case 0x8040444u: goto L_8040444;
    case 0x8040446u: goto L_8040446;
    case 0x8040448u: goto L_8040448;
    case 0x804044Au: goto L_804044A;
    case 0x804044Cu: goto L_804044C;
    case 0x804044Eu: goto L_804044E;
    case 0x8040450u: goto L_8040450;
    case 0x8040452u: goto L_8040452;
    case 0x8040454u: goto L_8040454;
    case 0x8040456u: goto L_8040456;
    case 0x8040458u: goto L_8040458;
    case 0x804045Au: goto L_804045A;
    case 0x804045Cu: goto L_804045C;
    case 0x804045Eu: goto L_804045E;
    case 0x8040460u: goto L_8040460;
    case 0x8040462u: goto L_8040462;
    case 0x8040464u: goto L_8040464;
    case 0x8040466u: goto L_8040466;
    case 0x8040468u: goto L_8040468;
    case 0x804046Au: goto L_804046A;
    case 0x804046Cu: goto L_804046C;
    case 0x804046Eu: goto L_804046E;
    case 0x8040470u: goto L_8040470;
    case 0x8040472u: goto L_8040472;
    case 0x8040474u: goto L_8040474;
    case 0x8040476u: goto L_8040476;
    case 0x8040478u: goto L_8040478;
    case 0x804047Au: goto L_804047A;
    case 0x804047Cu: goto L_804047C;
    case 0x804047Eu: goto L_804047E;
    case 0x8040480u: goto L_8040480;
    case 0x8040482u: goto L_8040482;
    case 0x8040484u: goto L_8040484;
    case 0x8040486u: goto L_8040486;
    case 0x8040488u: goto L_8040488;
    case 0x804048Au: goto L_804048A;
    case 0x804048Cu: goto L_804048C;
    case 0x804048Eu: goto L_804048E;
    case 0x8040490u: goto L_8040490;
    case 0x8040492u: goto L_8040492;
    case 0x8040494u: goto L_8040494;
    case 0x8040496u: goto L_8040496;
    case 0x8040498u: goto L_8040498;
    case 0x804049Au: goto L_804049A;
    case 0x804049Cu: goto L_804049C;
    case 0x804049Eu: goto L_804049E;
    case 0x80404A0u: goto L_80404A0;
    case 0x80404A2u: goto L_80404A2;
    case 0x80404A4u: goto L_80404A4;
    case 0x80404A6u: goto L_80404A6;
    case 0x80404A8u: goto L_80404A8;
    case 0x80404AAu: goto L_80404AA;
    case 0x80404ACu: goto L_80404AC;
    case 0x80404AEu: goto L_80404AE;
    case 0x80404B0u: goto L_80404B0;
    case 0x80404B2u: goto L_80404B2;
    case 0x80404B4u: goto L_80404B4;
    case 0x80404B6u: goto L_80404B6;
    case 0x80404B8u: goto L_80404B8;
    case 0x80404BAu: goto L_80404BA;
    case 0x80404BCu: goto L_80404BC;
    case 0x80404BEu: goto L_80404BE;
    case 0x80404C0u: goto L_80404C0;
    case 0x80404C2u: goto L_80404C2;
    case 0x80404C4u: goto L_80404C4;
    case 0x80404C6u: goto L_80404C6;
    case 0x80404C8u: goto L_80404C8;
    case 0x80404CAu: goto L_80404CA;
    case 0x80404CCu: goto L_80404CC;
    default: goto bad;
    }
L_804041C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804041E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040420: cyc -= 2; r0 = ldr32(r4 + 80);
L_8040422: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8040424: cyc -= 2; r0 = rd8(r0 + 0);
L_8040426: cyc -= 2; CMP(r0, 0x0u);
L_8040428: cyc -= 2; if (!fz) goto L_804043A;
L_804042A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_804042C: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_804042E: cyc -= 2; r1 = rd8(r2 + 0);
L_8040430: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8040432: cyc -= 2; r0 |= r1; NZ(r0);
L_8040434: cyc -= 2; w8(r2 + 0, r0);
L_8040436: cyc -= 2; r14 = 0x805D43Au;
L_8040438: cyc -= 2; { u32 t = r14 + 3534; r14 = 0x804043Bu; pc = t & ~1u; goto out; }
L_804043A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804043C: cyc -= 2; ADDS(r1, r1, 0x80u);
L_804043E: cyc -= 2; r0 = rd8(r1 + 0);
L_8040440: cyc -= 2; CMP(r0, 0x0u);
L_8040442: cyc -= 2; if (fz) goto L_804044A;
L_8040444: cyc -= 2; CMP(r0, 0x1u);
L_8040446: cyc -= 2; if (fz) goto L_804046C;
L_8040448: cyc -= 2; goto L_80404C4;
L_804044A: cyc -= 2; r0 = ldr32(r4 + 80);
L_804044C: cyc -= 2; r0 = rd8(r0 + 12);
L_804044E: cyc -= 2; CMP(r0, 0x6u);
L_8040450: cyc -= 2; if (!fz) goto L_80404CC;
L_8040452: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8040454: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8040456: cyc -= 2; w8(r1 + 0, r0);
L_8040458: cyc -= 2; r1 = rd8(r4 + 24);
L_804045A: cyc -= 2; SUBS(r0, r0, 0x5u);
L_804045C: cyc -= 2; r0 &= r1; NZ(r0);
L_804045E: cyc -= 2; r0 |= r2; NZ(r0);
L_8040460: cyc -= 2; w8(r4 + 24, r0);
L_8040462: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040464: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8040466: cyc -= 2; r14 = 0x800346Au;
L_8040468: cyc -= 2; { u32 t = r14 + 3726; r14 = 0x804046Bu; pc = t & ~1u; goto out; }
L_804046A: cyc -= 2; goto L_80404C4;
L_804046C: cyc -= 2; r0 = ldr32(r4 + 80);
L_804046E: cyc -= 2; r0 = rd8(r0 + 12);
L_8040470: cyc -= 2; CMP(r0, 0x6u);
L_8040472: cyc -= 2; if (fz) goto L_8040482;
L_8040474: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8040476: cyc -= 2; w8(r1 + 0, r0);
L_8040478: cyc -= 2; r1 = rd8(r4 + 24);
L_804047A: cyc -= 2; SUBS(r0, r0, 0x4u);
L_804047C: cyc -= 2; r0 &= r1; NZ(r0);
L_804047E: cyc -= 2; w8(r4 + 24, r0);
L_8040480: cyc -= 2; goto L_80404C4;
L_8040482: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8040484: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8040486: cyc -= 2; r1 = rd8(r2 + 0);
L_8040488: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804048A: cyc -= 2; r0 &= r1; NZ(r0);
L_804048C: cyc -= 2; CMP(r0, 0x0u);
L_804048E: cyc -= 2; if (fz) goto L_80404A8;
L_8040490: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8040492: cyc -= 2; r0 &= r1; NZ(r0);
L_8040494: cyc -= 2; w8(r2 + 0, r0);
L_8040496: cyc -= 2; r0 = 0x3003DBCu;
L_8040498: cyc -= 2; r0 = rd8(r0 + 0);
L_804049A: cyc -= 2; CMP(r0, 0x46u);
L_804049C: cyc -= 2; if (fc && !fz) goto L_80404A8;
L_804049E: cyc -= 2; r1 = rd8(r4 + 10);
L_80404A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80404A2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80404A4: cyc -= 2; r14 = 0x80404A8u;
L_80404A6: cyc -= 2; { u32 t = r14 + 160; r14 = 0x80404A9u; pc = t & ~1u; goto out; }
L_80404A8: cyc -= 2; r0 = rd8(r4 + 14);
L_80404AA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80404AC: cyc -= 2; w8(r4 + 14, r0);
L_80404AE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80404B0: cyc -= 2; CMP(r0, 0x0u);
L_80404B2: cyc -= 2; if (!fz) goto L_80404BE;
L_80404B4: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80404B6: cyc -= 2; w8(r4 + 14, r0);
L_80404B8: cyc -= 2; r0 = 0x149u;
L_80404BA: cyc -= 2; r14 = 0x80A24BEu;
L_80404BC: cyc -= 2; { u32 t = r14 + 1474; r14 = 0x80404BFu; pc = t & ~1u; goto out; }
L_80404BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80404C0: cyc -= 2; r14 = 0x80034C4u;
L_80404C2: cyc -= 2; { u32 t = r14 + 3656; r14 = 0x80404C5u; pc = t & ~1u; goto out; }
L_80404C4: cyc -= 2; r0 = ldr32(r4 + 80);
L_80404C6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80404C8: cyc -= 2; r14 = 0x806E4CCu;
L_80404CA: cyc -= 2; { u32 t = r14 + 3992; r14 = 0x80404CDu; pc = t & ~1u; goto out; }
L_80404CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80404CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

