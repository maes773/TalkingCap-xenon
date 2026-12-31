#include "rec.h"

void eu_rec_1309(void)
{
    REGS();
    switch (pc) {
    case 0x802DB9Cu: goto L_802DB9C;
    case 0x802DBA6u: goto L_802DBA6;
    case 0x802DBBAu: goto L_802DBBA;
    case 0x802DBBEu: goto L_802DBBE;
    default: goto bad;
    }
L_802DB9C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r14 = 0x8003BA6u;
cyc -= 2; { u32 t = r14 + 2742; r14 = 0x802DBA7u; pc = t & ~1u; goto out; }
L_802DBA6: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; SUBS(r3, r0, r3);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; CMP(r3, 0x10u);
cyc -= 2; if (!fc || fz) { pc = 0x802DBC4u; goto out; }
L_802DBBA: cyc -= 2; CMP(r3, 0x1Du);
cyc -= 2; if (fc && !fz) { pc = 0x802DBD4u; goto out; }
L_802DBBE: cyc -= 2; { pc = 0x802DBC8u; goto out; }
    pc = 0x802DBC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1310(void)
{
    REGS();
    switch (pc) {
    case 0x802DBC4u: goto L_802DBC4;
    case 0x802DBC8u: goto L_802DBC8;
    case 0x802DBD4u: goto L_802DBD4;
    case 0x802DC02u: goto L_802DC02;
    case 0x802DC0Eu: goto L_802DC0E;
    case 0x802DC4Cu: goto L_802DC4C;
    case 0x802DC52u: goto L_802DC52;
    case 0x802DC58u: goto L_802DC58;
    case 0x802DC5Eu: goto L_802DC5E;
    default: goto bad;
    }
L_802DBC4: cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (!fc || fz) goto L_802DBD4;
L_802DBC8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr32(r1 + 80);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; goto L_802DC5E;
L_802DBD4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802DBEA;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; goto L_802DC46;
L_802DBEA: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802DBF4;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_802DBF4: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x802DC02u;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x802DC03u; pc = t & ~1u; goto out; }
L_802DC02: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r1 = ldr16(r1 + 20);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r14 = 0x802DC0Eu;
cyc -= 2; { u32 t = r14 + 3466; r14 = 0x802DC0Fu; pc = t & ~1u; goto out; }
L_802DC0E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802DC46;
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802DC2C;
cyc -= 2; r2 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 20, r0);
cyc -= 2; goto L_802DC3A;
L_802DC2C: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; w16(r0 + 20, r1);
L_802DC3A: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
L_802DC46: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802DC4Cu;
cyc -= 2; { u32 t = r14 + 3300; r14 = 0x802DC4Du; pc = t & ~1u; goto out; }
L_802DC4C: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x802DC52u;
cyc -= 2; { u32 t = r14 + 2710; r14 = 0x802DC53u; pc = t & ~1u; goto out; }
L_802DC52: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802DC58u;
cyc -= 2; { u32 t = r14 + 2112; r14 = 0x802DC59u; pc = t & ~1u; goto out; }
L_802DC58: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802DC5Eu;
cyc -= 2; { u32 t = r14 + 3814; r14 = 0x802DC5Fu; pc = t & ~1u; goto out; }
L_802DC5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DC60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1311(void)
{
    REGS();
    switch (pc) {
    case 0x802DC60u: goto L_802DC60;
    case 0x802DC72u: goto L_802DC72;
    case 0x802DC7Au: goto L_802DC7A;
    case 0x802DC88u: goto L_802DC88;
    default: goto bad;
    }
L_802DC60: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x84u);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fz) { pc = 0x802DCC4u; goto out; }
L_802DC72: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C7Au;
cyc -= 2; { u32 t = r14 + 2530; r14 = 0x802DC7Bu; pc = t & ~1u; goto out; }
L_802DC7A: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r2 = ldr32(r5 + 0);
cyc -= 2; r1 = rd8(r2 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x802DCA0u; goto out; }
L_802DC88: cyc -= 2; r1 = ldr32(r2 + 80);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x802DD50u; goto out; }
    pc = 0x802DC9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1312(void)
{
    REGS();
    switch (pc) {
    case 0x802DCA0u: goto L_802DCA0;
    case 0x802DCBCu: goto L_802DCBC;
    case 0x802DCC2u: goto L_802DCC2;
    case 0x802DCC4u: goto L_802DCC4;
    case 0x802DD04u: goto L_802DD04;
    case 0x802DD50u: goto L_802DD50;
    case 0x802DD56u: goto L_802DD56;
    default: goto bad;
    }
L_802DCA0: cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_802DCB2;
cyc -= 2; r3 = 0x0u; NZ(r3);
L_802DCB2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x802DCBCu;
cyc -= 2; { u32 t = r14 + 3340; r14 = 0x802DCBDu; pc = t & ~1u; goto out; }
L_802DCBC: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r14 = 0x802DCC2u;
cyc -= 2; { u32 t = r14 + 2598; r14 = 0x802DCC3u; pc = t & ~1u; goto out; }
L_802DCC2: cyc -= 2; goto L_802DD50;
L_802DCC4: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) goto L_802DCF4;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802DCEE;
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w8(r0 + 15, r2);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_802DD50;
L_802DCEE: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_802DD50;
L_802DCF4: cyc -= 2; r6 = rd8(r1 + 15);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_802DD50;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049D04u;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x802DD05u; pc = t & ~1u; goto out; }
L_802DD04: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802DD32;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r0 = rd8(r0 + 21);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r0 = ldr32(r0 + 60);
cyc -= 2; w32(r1 + 84, r0);
L_802DD32: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; w8(r0 + 14, r6);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802DD48;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_802DD50;
L_802DD48: cyc -= 2; w8(r4 + 13, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802DD50u;
cyc -= 2; { u32 t = r14 + 3532; r14 = 0x802DD51u; pc = t & ~1u; goto out; }
L_802DD50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802DD56u;
cyc -= 2; { u32 t = r14 + 1858; r14 = 0x802DD57u; pc = t & ~1u; goto out; }
L_802DD56: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DD58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1313(void)
{
    REGS();
    switch (pc) {
    case 0x802DD58u: goto L_802DD58;
    case 0x802DD7Cu: goto L_802DD7C;
    case 0x802DDB8u: goto L_802DDB8;
    case 0x802DDC8u: goto L_802DDC8;
    case 0x802DE16u: goto L_802DE16;
    case 0x802DE8Au: goto L_802DE8A;
    case 0x802DEA0u: goto L_802DEA0;
    case 0x802DEAEu: goto L_802DEAE;
    case 0x802DEB6u: goto L_802DEB6;
    case 0x802DF1Au: goto L_802DF1A;
    case 0x802DF20u: goto L_802DF20;
    default: goto bad;
    }
L_802DD58: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r7 = 0x4u; NZ(r7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802DD86;
cyc -= 2; r7 = 0x6u; NZ(r7);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_802DD86;
cyc -= 2; r14 = 0x8000D7Cu;
cyc -= 2; { u32 t = r14 + 284; r14 = 0x802DD7Du; pc = t & ~1u; goto out; }
L_802DD7C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802DD86;
cyc -= 2; r7 = 0xCu; NZ(r7);
L_802DD86: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802DDAE;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_802DD92;
cyc -= 2; goto L_802DF1A;
L_802DD92: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz || fn != fv) goto L_802DD98;
cyc -= 2; goto L_802DF1A;
L_802DD98: cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x84u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_802DE7E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r9 = r0;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802DDF6;
cyc -= 2; goto L_802DDEC;
L_802DDAE: cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x84u);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r14 = 0x802DDB8u;
cyc -= 2; { u32 t = r14 + 3152; r14 = 0x802DDB9u; pc = t & ~1u; goto out; }
L_802DDB8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802DDBE;
cyc -= 2; goto L_802DF1A;
L_802DDBE: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r5 + 11, r4);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r14 = 0x8000DC8u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x802DDC9u; pc = t & ~1u; goto out; }
L_802DDC8: cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802DDD8;
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; goto L_802DDE0;
L_802DDD8: cyc -= 2; w8(r5 + 21, r4);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; SUBS(r0, r0, r7);
L_802DDE0: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_802DF1A;
L_802DDEC: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; goto L_802DDFE;
L_802DDF6: cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_802DDFE: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802DE44;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x8049E16u;
cyc -= 2; { u32 t = r14 + 2194; r14 = 0x802DE17u; pc = t & ~1u; goto out; }
L_802DE16: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802DE44;
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = rd8(r0 + 21);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r2 = ldr32(r5 + 84);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = ldr32(r0 + 60);
cyc -= 2; w32(r1 + 84, r0);
L_802DE44: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_802DE74;
cyc -= 2; w8(r1 + 0, r4);
cyc -= 2; r1 = ldr32(r6 + 0);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fc || fz) goto L_802DE78;
cyc -= 2; w8(r5 + 15, r2);
cyc -= 2; goto L_802DE78;
L_802DE74: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_802DE78: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802DE8C;
L_802DE7E: cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r3 = rd8(r5 + 21);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x802DE8Au;
cyc -= 2; { u32 t = r14 + 2878; r14 = 0x802DE8Bu; pc = t & ~1u; goto out; }
L_802DE8A: cyc -= 2; goto L_802DEAE;
L_802DE8C: cyc -= 2; r1 = r9;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802DEA2;
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r3 = rd8(r5 + 21);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x802DEA0u;
cyc -= 2; { u32 t = r14 + 2856; r14 = 0x802DEA1u; pc = t & ~1u; goto out; }
L_802DEA0: cyc -= 2; goto L_802DEAE;
L_802DEA2: cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r3 = rd8(r5 + 21);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x802DEAEu;
cyc -= 2; { u32 t = r14 + 2842; r14 = 0x802DEAFu; pc = t & ~1u; goto out; }
L_802DEAE: cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x802DEB6u;
cyc -= 2; { u32 t = r14 + 2098; r14 = 0x802DEB7u; pc = t & ~1u; goto out; }
L_802DEB6: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = rd8(r1 + 21);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_802DF1A;
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802DF0A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz) goto L_802DEEC;
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; w8(r5 + 14, r3);
cyc -= 2; goto L_802DF00;
L_802DEEC: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
L_802DF00: cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; goto L_802DF1A;
L_802DF0A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r1 = ldr32(r6 + 0);
cyc -= 2; r1 = ldr32(r1 + 80);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802DF1Au;
cyc -= 2; { u32 t = r14 + 3074; r14 = 0x802DF1Bu; pc = t & ~1u; goto out; }
L_802DF1A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802DF20u;
cyc -= 2; { u32 t = r14 + 1400; r14 = 0x802DF21u; pc = t & ~1u; goto out; }
L_802DF20: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DF28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1314(void)
{
    REGS();
    switch (pc) {
    case 0x802DF28u: goto L_802DF28;
    case 0x802DF38u: goto L_802DF38;
    default: goto bad;
    }
L_802DF28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CCF54u;
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000F38u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x802DF39u; pc = t & ~1u; goto out; }
L_802DF38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DF3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1315(void)
{
    REGS();
    switch (pc) {
    case 0x802DF40u: goto L_802DF40;
    case 0x802DF70u: goto L_802DF70;
    case 0x802DF76u: goto L_802DF76;
    case 0x802DF7Eu: goto L_802DF7E;
    case 0x802DFA6u: goto L_802DFA6;
    case 0x802DFACu: goto L_802DFAC;
    default: goto bad;
    }
L_802DF40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r2 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802DF78;
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (!fc || fz) goto L_802DF5C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_802DF5E;
L_802DF5C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802DF5E: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r3 = rd8(r5 + 21);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x802DF70u;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x802DF71u; pc = t & ~1u; goto out; }
L_802DF70: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x802DF76u;
cyc -= 2; { u32 t = r14 + 2706; r14 = 0x802DF77u; pc = t & ~1u; goto out; }
L_802DF76: cyc -= 2; goto L_802DFA6;
L_802DF78: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x802DF7Eu;
cyc -= 2; { u32 t = r14 + 2698; r14 = 0x802DF7Fu; pc = t & ~1u; goto out; }
L_802DF7E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802DFA6;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802DFA6;
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A1FA6u;
cyc -= 2; { u32 t = r14 + 2778; r14 = 0x802DFA7u; pc = t & ~1u; goto out; }
L_802DFA6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802DFACu;
cyc -= 2; { u32 t = r14 + 1260; r14 = 0x802DFADu; pc = t & ~1u; goto out; }
L_802DFAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1316(void)
{
    REGS();
    switch (pc) {
    case 0x802DFB4u: goto L_802DFB4;
    case 0x802DFC2u: goto L_802DFC2;
    case 0x802DFDEu: goto L_802DFDE;
    case 0x802DFEAu: goto L_802DFEA;
    case 0x802DFF4u: goto L_802DFF4;
    default: goto bad;
    }
L_802DFB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r5 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802DFCA;
L_802DFC2: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_802DFD8;
L_802DFCA: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = 0x80CCF6Cu;
cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
L_802DFD8: cyc -= 2; r1 = rd8(r5 + 25);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x802DFFCu; goto out; }
L_802DFDE: cyc -= 2; r3 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x802DFEAu;
cyc -= 2; { u32 t = r14 + 2558; r14 = 0x802DFEBu; pc = t & ~1u; goto out; }
L_802DFEA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x802DFF4u;
cyc -= 2; { u32 t = r14 + 2708; r14 = 0x802DFF5u; pc = t & ~1u; goto out; }
L_802DFF4: cyc -= 2; { pc = 0x802E030u; goto out; }
    pc = 0x802DFF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1317(void)
{
    REGS();
    switch (pc) {
    case 0x802DFFCu: goto L_802DFFC;
    case 0x802E002u: goto L_802E002;
    case 0x802E006u: goto L_802E006;
    case 0x802E030u: goto L_802E030;
    case 0x802E036u: goto L_802E036;
    default: goto bad;
    }
L_802DFFC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
L_802E002: cyc -= 2; r14 = 0x802E006u;
cyc -= 2; { u32 t = r14 + 2690; r14 = 0x802E007u; pc = t & ~1u; goto out; }
L_802E006: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802E030;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_802E026;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w8(r0 + 14, r2);
L_802E026: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
L_802E030: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802E036u;
cyc -= 2; { u32 t = r14 + 1122; r14 = 0x802E037u; pc = t & ~1u; goto out; }
L_802E036: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E038u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1318(void)
{
    REGS();
    switch (pc) {
    case 0x802E038u: goto L_802E038;
    case 0x802E048u: goto L_802E048;
    case 0x802E064u: goto L_802E064;
    case 0x802E090u: goto L_802E090;
    case 0x802E094u: goto L_802E094;
    case 0x802E09Eu: goto L_802E09E;
    case 0x802E0A6u: goto L_802E0A6;
    default: goto bad;
    }
L_802E038: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004048u;
cyc -= 2; { u32 t = r14 + 1196; r14 = 0x802E049u; pc = t & ~1u; goto out; }
L_802E048: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_802E074;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F064u;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x802E065u; pc = t & ~1u; goto out; }
L_802E064: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802E074;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = 0xFAu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_802E074: cyc -= 2; r0 = 0x80CCF70u;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x79u);
cyc -= 2; r5 = rd8(r3 + 0);
cyc -= 2; r6 = 0x7Fu; NZ(r6);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x45u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc) { pc = 0x802E0D8u; goto out; }
L_802E090: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fc || fz) { pc = 0x802E0B4u; goto out; }
L_802E094: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x807809Eu;
cyc -= 2; { u32 t = r14 + 1238; r14 = 0x802E09Fu; pc = t & ~1u; goto out; }
L_802E09E: cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A20A6u;
cyc -= 2; { u32 t = r14 + 2522; r14 = 0x802E0A7u; pc = t & ~1u; goto out; }
L_802E0A6: cyc -= 2; { pc = 0x802E14Au; goto out; }
    pc = 0x802E0A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1319(void)
{
    REGS();
    switch (pc) {
    case 0x802E0B4u: goto L_802E0B4;
    case 0x802E0D8u: goto L_802E0D8;
    case 0x802E0ECu: goto L_802E0EC;
    case 0x802E108u: goto L_802E108;
    default: goto bad;
    }
L_802E0B4: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x78u);
cyc -= 2; if (!fc || fz) goto L_802E0D8;
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_802E0D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r2 = 0xFFFF0000u;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fz) { pc = 0x802E110u; goto out; }
L_802E0EC: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Eu; NZ(r1);
cyc -= 2; r14 = 0x8004108u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x802E109u; pc = t & ~1u; goto out; }
L_802E108: cyc -= 2; { pc = 0x802E144u; goto out; }
    pc = 0x802E10Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1320(void)
{
    REGS();
    switch (pc) {
    case 0x802E110u: goto L_802E110;
    case 0x802E132u: goto L_802E132;
    case 0x802E144u: goto L_802E144;
    case 0x802E14Au: goto L_802E14A;
    default: goto bad;
    }
L_802E110: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802E132;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_802E132;
cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A2132u;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x802E133u; pc = t & ~1u; goto out; }
L_802E132: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, 0x77u);
cyc -= 2; if (fc && !fz) goto L_802E144;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_802E144: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802E14Au;
cyc -= 2; { u32 t = r14 + 846; r14 = 0x802E14Bu; pc = t & ~1u; goto out; }
L_802E14A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E14Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1321(void)
{
    REGS();
    switch (pc) {
    case 0x802E150u: goto L_802E150;
    case 0x802E176u: goto L_802E176;
    case 0x802E188u: goto L_802E188;
    case 0x802E1A6u: goto L_802E1A6;
    case 0x802E1BAu: goto L_802E1BA;
    case 0x802E1C2u: goto L_802E1C2;
    case 0x802E1CEu: goto L_802E1CE;
    case 0x802E1DAu: goto L_802E1DA;
    case 0x802E1E2u: goto L_802E1E2;
    case 0x802E1E6u: goto L_802E1E6;
    case 0x802E1F4u: goto L_802E1F4;
    case 0x802E1FEu: goto L_802E1FE;
    default: goto bad;
    }
L_802E150: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802E176;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8004176u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x802E177u; pc = t & ~1u; goto out; }
L_802E176: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_802E198;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F188u;
cyc -= 2; { u32 t = r14 + 1336; r14 = 0x802E189u; pc = t & ~1u; goto out; }
L_802E188: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802E198;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = 0xFAu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_802E198: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802E270u; goto out; }
L_802E1A6: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r2, r2, 0x30u);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x7Cu);
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r9 = r0;
cyc -= 2; r1 = 0x66u; NZ(r1);
cyc -= 2; r1 = r1 + r9;
cyc -= 2; r10 = r1;
L_802E1BA: cyc -= 2; ADDS(r1, r2, r4);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802E26Au; goto out; }
L_802E1C2: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802E270u; goto out; }
L_802E1CE: cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr32(r1 + 60);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11DAu;
cyc -= 2; { u32 t = r14 + 4078; r14 = 0x802E1DBu; pc = t & ~1u; goto out; }
L_802E1DA: cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A21E2u;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x802E1E3u; pc = t & ~1u; goto out; }
L_802E1E2: cyc -= 2; CMP(r4, 0x5u);
cyc -= 2; if (!fz) { pc = 0x802E270u; goto out; }
L_802E1E6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802E20Cu; goto out; }
L_802E1F4: cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80801FEu;
cyc -= 2; { u32 t = r14 + 326; r14 = 0x802E1FFu; pc = t & ~1u; goto out; }
L_802E1FE: cyc -= 2; { pc = 0x802E264u; goto out; }
    pc = 0x802E200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1322(void)
{
    REGS();
    switch (pc) {
    case 0x802E20Cu: goto L_802E20C;
    case 0x802E21Eu: goto L_802E21E;
    case 0x802E22Au: goto L_802E22A;
    case 0x802E238u: goto L_802E238;
    case 0x802E264u: goto L_802E264;
    case 0x802E26Au: goto L_802E26A;
    case 0x802E270u: goto L_802E270;
    case 0x802E276u: goto L_802E276;
    default: goto bad;
    }
L_802E20C: cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; w16(r4 + 0, r6);
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x74u);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x75u);
L_802E21E: cyc -= 2; r3 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x67u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80A122Au;
cyc -= 2; { u32 t = r14 + 3962; r14 = 0x802E22Bu; pc = t & ~1u; goto out; }
L_802E22A: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E21Eu; goto out; } goto L_802E21E; }
L_802E238: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = r10;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8080264u;
cyc -= 2; { u32 t = r14 + 224; r14 = 0x802E265u; pc = t & ~1u; goto out; }
L_802E264: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; goto L_802E270;
L_802E26A: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x5u);
cyc -= 2; if (!fc || fz) { pc = 0x802E1BAu; goto out; }
L_802E270: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802E276u;
cyc -= 2; { u32 t = r14 + 546; r14 = 0x802E277u; pc = t & ~1u; goto out; }
L_802E276: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1323(void)
{
    REGS();
    switch (pc) {
    case 0x802E280u: goto L_802E280;
    case 0x802E2BCu: goto L_802E2BC;
    case 0x802E2D8u: goto L_802E2D8;
    case 0x802E2E4u: goto L_802E2E4;
    case 0x802E2F2u: goto L_802E2F2;
    case 0x802E2FCu: goto L_802E2FC;
    default: goto bad;
    }
L_802E280: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802E29E;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; goto L_802E2DE;
L_802E29E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Cu);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_802E2DE;
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802E2E4;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802E38Cu; goto out; }
L_802E2BC: cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x75u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_802E2D8: cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; w16(r2 + 0, r1);
L_802E2DE: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802E38Cu; goto out; }
L_802E2E4: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x79u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802E324u; goto out; }
L_802E2F2: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x75u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) { pc = 0x802E324u; goto out; }
L_802E2FC: cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; { pc = 0x802E3A8u; goto out; }
    pc = 0x802E320u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1324(void)
{
    REGS();
    switch (pc) {
    case 0x802E324u: goto L_802E324;
    case 0x802E33Au: goto L_802E33A;
    case 0x802E33Eu: goto L_802E33E;
    case 0x802E34Au: goto L_802E34A;
    case 0x802E356u: goto L_802E356;
    case 0x802E368u: goto L_802E368;
    case 0x802E370u: goto L_802E370;
    default: goto bad;
    }
L_802E324: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r5 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800433Au;
cyc -= 2; { u32 t = r14 + 802; r14 = 0x802E33Bu; pc = t & ~1u; goto out; }
L_802E33A: cyc -= 2; r14 = 0x806E33Eu;
cyc -= 2; { u32 t = r14 + 3238; r14 = 0x802E33Fu; pc = t & ~1u; goto out; }
L_802E33E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x80u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; ADDS(r1, r5, 0x0u);
L_802E34A: cyc -= 2; w16(r1 + 24, r3);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x5u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E34Au; goto out; } goto L_802E34A; }
L_802E356: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; w8(r6 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Du; NZ(r1);
cyc -= 2; r14 = 0x8003368u;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x802E369u; pc = t & ~1u; goto out; }
L_802E368: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x804A370u;
cyc -= 2; { u32 t = r14 + 1036; r14 = 0x802E371u; pc = t & ~1u; goto out; }
L_802E370: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802E380;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r5 + 56, r0);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w32(r0 + 0, r5);
L_802E380: cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { pc = 0x802E3A2u; goto out; }
    pc = 0x802E388u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1325(void)
{
    REGS();
    switch (pc) {
    case 0x802E38Cu: goto L_802E38C;
    case 0x802E3A2u: goto L_802E3A2;
    case 0x802E3A8u: goto L_802E3A8;
    default: goto bad;
    }
L_802E38C: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802E3A2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x804A3A2u;
cyc -= 2; { u32 t = r14 + 774; r14 = 0x802E3A3u; pc = t & ~1u; goto out; }
L_802E3A2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802E3A8u;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x802E3A9u; pc = t & ~1u; goto out; }
L_802E3A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E3AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1326(void)
{
    REGS();
    switch (pc) {
    case 0x802E3B0u: goto L_802E3B0;
    case 0x802E3C0u: goto L_802E3C0;
    default: goto bad;
    }
L_802E3B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CCF74u;
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003C0u;
cyc -= 2; { u32 t = r14 + 2940; r14 = 0x802E3C1u; pc = t & ~1u; goto out; }
L_802E3C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E3C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1327(void)
{
    REGS();
    switch (pc) {
    case 0x802E3C8u: goto L_802E3C8;
    case 0x802E3D2u: goto L_802E3D2;
    case 0x802E3E8u: goto L_802E3E8;
    case 0x802E3EEu: goto L_802E3EE;
    case 0x802E410u: goto L_802E410;
    case 0x802E426u: goto L_802E426;
    case 0x802E42Cu: goto L_802E42C;
    case 0x802E436u: goto L_802E436;
    case 0x802E43Cu: goto L_802E43C;
    default: goto bad;
    }
L_802E3C8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r6 = ldr32(r0 + 0);
cyc -= 2; r5 = 0x5u; NZ(r5);
L_802E3D2: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; ADDS(r4, r0, r5);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802E3EE;
cyc -= 2; r0 = ldr32(r6 + 60);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A13E8u;
cyc -= 2; { u32 t = r14 + 3552; r14 = 0x802E3E9u; pc = t & ~1u; goto out; }
L_802E3E8: cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; r14 = 0x80A23EEu;
cyc -= 2; { u32 t = r14 + 1682; r14 = 0x802E3EFu; pc = t & ~1u; goto out; }
L_802E3EE: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz) goto L_802E40A;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) goto L_802E410;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_802E410;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r7 + 11, r0);
cyc -= 2; goto L_802E410;
L_802E40A: cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x802E3D2u; goto out; } goto L_802E3D2; }
L_802E410: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fc && !fz) goto L_802E426;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r14 = 0x802E426u;
cyc -= 2; { u32 t = r14 + 1474; r14 = 0x802E427u; pc = t & ~1u; goto out; }
L_802E426: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x800342Cu;
cyc -= 2; { u32 t = r14 + 3808; r14 = 0x802E42Du; pc = t & ~1u; goto out; }
L_802E42C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x802E436u;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x802E437u; pc = t & ~1u; goto out; }
L_802E436: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x802E43Cu;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x802E43Du; pc = t & ~1u; goto out; }
L_802E43C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E43Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1328(void)
{
    REGS();
    switch (pc) {
    case 0x802E440u: goto L_802E440;
    case 0x802E448u: goto L_802E448;
    case 0x802E488u: goto L_802E488;
    case 0x802E496u: goto L_802E496;
    default: goto bad;
    }
L_802E440: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003448u;
cyc -= 2; { u32 t = r14 + 3780; r14 = 0x802E449u; pc = t & ~1u; goto out; }
L_802E448: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802E490;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_802E48A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802E482;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_802E482: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802E488u;
cyc -= 2; { u32 t = r14 + 1724; r14 = 0x802E489u; pc = t & ~1u; goto out; }
L_802E488: cyc -= 2; goto L_802E490;
L_802E48A: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 11, r0);
L_802E490: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802E496u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x802E497u; pc = t & ~1u; goto out; }
L_802E496: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E498u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1329(void)
{
    REGS();
    switch (pc) {
    case 0x802E498u: goto L_802E498;
    case 0x802E4B4u: goto L_802E4B4;
    case 0x802E4CAu: goto L_802E4CA;
    case 0x802E4E8u: goto L_802E4E8;
    case 0x802E500u: goto L_802E500;
    case 0x802E516u: goto L_802E516;
    case 0x802E532u: goto L_802E532;
    case 0x802E53Cu: goto L_802E53C;
    case 0x802E552u: goto L_802E552;
    case 0x802E55Cu: goto L_802E55C;
    case 0x802E580u: goto L_802E580;
    case 0x802E58Au: goto L_802E58A;
    case 0x802E59Cu: goto L_802E59C;
    case 0x802E5A8u: goto L_802E5A8;
    case 0x802E5BEu: goto L_802E5BE;
    default: goto bad;
    }
L_802E498: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 12;
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = ldr32(r0 + 60);
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; r14 = 0x806E4B4u;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x802E4B5u; pc = t & ~1u; goto out; }
L_802E4B4: cyc -= 2; r0 = r9;
cyc -= 2; r1 = ldr32(r0 + 60);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r1 = r9;
cyc -= 2; r6 = rd8(r1 + 1);
cyc -= 2; CMP(r6, 0x10u);
cyc -= 2; if (!fc || fz) goto L_802E4CC;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r6 ^= r0; NZ(r6);
cyc -= 2; ADDS(r6, r6, 0x1u);
L_802E4CA: cyc -= 2; r6 &= r0; NZ(r6);
L_802E4CC: cyc -= 2; CMP(r6, 0x10u);
cyc -= 2; if (!fz) goto L_802E4D2;
cyc -= 2; r6 = 0xFu; NZ(r6);
L_802E4D2: cyc -= 2; r2 = r9;
cyc -= 2; r1 = ldr32(r2 + 60);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r6 ^= r0; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x12u);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; r0 = ldr32(r2 + 60);
cyc -= 2; r14 = 0x806E4E8u;
cyc -= 2; { u32 t = r14 + 3060; r14 = 0x802E4E9u; pc = t & ~1u; goto out; }
L_802E4E8: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r10 = r0;
cyc -= 2; r1 = r9;
cyc -= 2; ADDS(r1, r1, 0x30u);
cyc -= 2; w32(r13 + 4, r1);
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; w32(r13 + 8, r2);
cyc -= 2; r7 = 0x80u; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_802E500: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r10;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r6, 0x1u);
cyc -= 2; r8_ = r1;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; r2 = r10;
cyc -= 2; ADDS(r5, r2, r4);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r14 = 0x806E516u;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x802E517u; pc = t & ~1u; goto out; }
L_802E516: cyc -= 2; r4 = r4 + r9;
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; ADDS(r6, r1, r6);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; r14 = 0x806E532u;
cyc -= 2; { u32 t = r14 + 3834; r14 = 0x802E533u; pc = t & ~1u; goto out; }
L_802E532: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x806E53Cu;
cyc -= 2; { u32 t = r14 + 3848; r14 = 0x802E53Du; pc = t & ~1u; goto out; }
L_802E53C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r2 = 0x80C8888u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; r14 = 0x806E552u;
cyc -= 2; { u32 t = r14 + 3802; r14 = 0x802E553u; pc = t & ~1u; goto out; }
L_802E552: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x806E55Cu;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x802E55Du; pc = t & ~1u; goto out; }
L_802E55C: cyc -= 2; r2 = ldr32(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r2 + 44);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r2 + 44, r1);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; r14 = 0x806E580u;
cyc -= 2; { u32 t = r14 + 3756; r14 = 0x802E581u; pc = t & ~1u; goto out; }
L_802E580: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x806E58Au;
cyc -= 2; { u32 t = r14 + 3770; r14 = 0x802E58Bu; pc = t & ~1u; goto out; }
L_802E58A: cyc -= 2; r2 = ldr32(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r2 + 48, r1);
cyc -= 2; r6 = r8_;
cyc -= 2; CMP(r6, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E500u; goto out; } goto L_802E500; }
L_802E59C: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x18u);
cyc -= 2; if (!fz) { pc = 0x802E5E2u; goto out; }
L_802E5A8: cyc -= 2; r1 = r9;
cyc -= 2; r0 = rd8(r1 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r7 = v << 2; NZ(r7); }
cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r0, r0, 0x2Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fc || fz) { pc = 0x802E5C8u; goto out; }
L_802E5BE: cyc -= 2; ADDS(r7, r7, 0x3u);
cyc -= 2; { pc = 0x802E5CCu; goto out; }
    pc = 0x802E5C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1330(void)
{
    REGS();
    switch (pc) {
    case 0x802E5C8u: goto L_802E5C8;
    case 0x802E5CCu: goto L_802E5CC;
    case 0x802E5E0u: goto L_802E5E0;
    case 0x802E5E2u: goto L_802E5E2;
    case 0x802E5F6u: goto L_802E5F6;
    case 0x802E660u: goto L_802E660;
    case 0x802E668u: goto L_802E668;
    case 0x802E66Au: goto L_802E66A;
    case 0x802E680u: goto L_802E680;
    case 0x802E69Eu: goto L_802E69E;
    case 0x802E6D6u: goto L_802E6D6;
    case 0x802E6DCu: goto L_802E6DC;
    default: goto bad;
    }
L_802E5C8: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
cyc -= 2; ADDS(r7, r7, r0);
L_802E5CC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_802E668;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80035E0u;
cyc -= 2; { u32 t = r14 + 3428; r14 = 0x802E5E1u; pc = t & ~1u; goto out; }
L_802E5E0: cyc -= 2; goto L_802E668;
L_802E5E2: cyc -= 2; r2 = ldr32(r13 + 8);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802E608;
cyc -= 2; r0 = r9;
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x802E5F6u;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x802E5F7u; pc = t & ~1u; goto out; }
L_802E5F6: cyc -= 2; r0 = r9;
cyc -= 2; r2 = ldr32(r0 + 80);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r7, r1, r0);
cyc -= 2; { u32 v = r7; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r2 = rd8(r2 + 14);
cyc -= 2; ADDS(r7, r0, r2);
cyc -= 2; goto L_802E64A;
L_802E608: cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802E640;
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r1 = r9;
cyc -= 2; r0 = rd8(r1 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_802E63A;
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r7, r3, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802E64A;
L_802E63A: cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x28u);
cyc -= 2; goto L_802E64A;
L_802E640: cyc -= 2; r2 = r9;
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x2Fu);
L_802E64A: cyc -= 2; r0 = r9;
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (fz) goto L_802E662;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8003660u;
cyc -= 2; { u32 t = r14 + 3300; r14 = 0x802E661u; pc = t & ~1u; goto out; }
L_802E660: cyc -= 2; goto L_802E668;
L_802E662: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8003668u;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x802E669u; pc = t & ~1u; goto out; }
L_802E668: cyc -= 2; r6 = 0x0u; NZ(r6);
L_802E66A: cyc -= 2; r1 = ldr32(r13 + 8);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802E6AE;
cyc -= 2; { u32 v = r6; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; r0 = r9;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x802E680u;
cyc -= 2; { u32 t = r14 + 204; r14 = 0x802E681u; pc = t & ~1u; goto out; }
L_802E680: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; r2 = r10;
cyc -= 2; ADDS(r0, r2, r5);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r7, r1, r0);
cyc -= 2; { u32 v = r7; fc = (v >> 1) & 1; r7 = v >> 2; NZ(r7); }
cyc -= 2; ADDS(r4, r6, 0x1u);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r0 = rd8(r0 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x800069Eu;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x802E69Fu; pc = t & ~1u; goto out; }
L_802E69E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r7, r7, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; goto L_802E6BE;
L_802E6AE: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = r9;
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x48u);
cyc -= 2; ADDS(r4, r6, 0x1u);
L_802E6BE: cyc -= 2; r2 = r10;
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (fz) goto L_802E6D6;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x80036D6u;
cyc -= 2; { u32 t = r14 + 3106; r14 = 0x802E6D7u; pc = t & ~1u; goto out; }
L_802E6D6: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; CMP(r6, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E66Au; goto out; } goto L_802E66A; }
L_802E6DC: cyc -= 2; r13 += 12;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E6E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1331(void)
{
    REGS();
    switch (pc) {
    case 0x802E6E8u: goto L_802E6E8;
    case 0x802E6F0u: goto L_802E6F0;
    case 0x802E748u: goto L_802E748;
    default: goto bad;
    }
L_802E6E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r6 = 0x1Fu; NZ(r6);
L_802E6F0: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r4, r3);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_802E710;
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz && fn == fv) goto L_802E718;
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; goto L_802E716;
L_802E710: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_802E718;
cyc -= 2; SUBS(r1, r1, 0x1u);
L_802E716: cyc -= 2; r1 &= r6; NZ(r1);
L_802E718: cyc -= 2; ADDS(r0, r4, r3);
cyc -= 2; w8(r0 + 1, r1);
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r0 = rd8(r0 + 25);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_802E736;
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (!fz && fn == fv) goto L_802E73E;
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; goto L_802E73C;
L_802E736: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz || fn != fv) goto L_802E73E;
cyc -= 2; SUBS(r1, r1, 0x1u);
L_802E73C: cyc -= 2; r1 &= r2; NZ(r1);
L_802E73E: cyc -= 2; ADDS(r0, r4, r3);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E6F0u; goto out; } goto L_802E6F0; }
L_802E748: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E74Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1332(void)
{
    REGS();
    switch (pc) {
    case 0x802E74Cu: goto L_802E74C;
    case 0x802E764u: goto L_802E764;
    case 0x802E798u: goto L_802E798;
    case 0x802E7CCu: goto L_802E7CC;
    case 0x802E7E0u: goto L_802E7E0;
    case 0x802E7E6u: goto L_802E7E6;
    case 0x802E7F2u: goto L_802E7F2;
    case 0x802E810u: goto L_802E810;
    case 0x802E83Eu: goto L_802E83E;
    case 0x802E86Au: goto L_802E86A;
    case 0x802E8B8u: goto L_802E8B8;
    case 0x802E8C4u: goto L_802E8C4;
    case 0x802E8CCu: goto L_802E8CC;
    case 0x802E910u: goto L_802E910;
    default: goto bad;
    }
L_802E74C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v >> 22; NZ(r1); }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r3 = ldr32(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_802E764: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802E850;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r7 = r12;
cyc -= 2; ADDS(r7, r7, 0x3Cu);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r0 = r0 + r12;
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r10 = r1;
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r9 = r2;
L_802E798: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r4, r7, r0);
cyc -= 2; r3 = ldr32(r4 + 0);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r0, r1, r5);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802E7D2;
cyc -= 2; r3 = ldr32(r4 + 0);
cyc -= 2; r2 = rd8(r3 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = r9;
cyc -= 2; r0 &= r2; NZ(r0);
L_802E7CC: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; goto L_802E7E0;
L_802E7D2: cyc -= 2; r2 = ldr32(r4 + 0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = r9;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_802E7E0: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x5u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E798u; goto out; } goto L_802E798; }
L_802E7E6: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r9 = r2;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r8_ = r0;
L_802E7F2: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fc && !fz) goto L_802E83A;
cyc -= 2; ADDS(r0, r7, r1);
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r4 = rd8(r3 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r0 = v << 29; NZ(r0); }
L_802E810: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r6 = v >> 29; NZ(r6); }
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r7, r2);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r0 = r9;
cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_802E83A: cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E7F2u; goto out; } goto L_802E7F2; }
L_802E83E: cyc -= 2; r1 = r12;
cyc -= 2; r0 = ldr32(r1 + 56);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; goto L_802E924;
L_802E850: cyc -= 2; r6 = 0x5u; NZ(r6);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r7 = r12;
cyc -= 2; ADDS(r7, r7, 0x3Cu);
cyc -= 2; r2 = 0x30u; NZ(r2);
cyc -= 2; r2 = r2 + r12;
cyc -= 2; r8_ = r2;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r10 = r0;
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r9 = r1;
L_802E86A: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r4, r7, r0);
cyc -= 2; r3 = ldr32(r4 + 0);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r0, r2, r5);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802E8A4;
cyc -= 2; r3 = ldr32(r4 + 0);
cyc -= 2; r2 = rd8(r3 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = r9;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; goto L_802E8B2;
L_802E8A4: cyc -= 2; r2 = ldr32(r4 + 0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = r9;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_802E8B2: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x5u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E86Au; goto out; } goto L_802E86A; }
L_802E8B8: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r8_ = r1;
L_802E8C4: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; r0 = rd8(r0 + 1);
L_802E8CC: cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fc || fz) goto L_802E90C;
cyc -= 2; ADDS(r0, r7, r1);
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r4 = rd8(r3 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r0 = v << 29; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r6 = v >> 29; NZ(r6); }
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r7, r2);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r0 = r9;
cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_802E90C: cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802E8C4u; goto out; } goto L_802E8C4; }
L_802E910: cyc -= 2; r1 = r12;
cyc -= 2; r2 = ldr32(r1 + 56);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_802E924: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E92Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1333(void)
{
    REGS();
    switch (pc) {
    case 0x802E930u: goto L_802E930;
    case 0x802E944u: goto L_802E944;
    case 0x802E94Au: goto L_802E94A;
    default: goto bad;
    }
L_802E930: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003944u;
cyc -= 2; { u32 t = r14 + 2352; r14 = 0x802E945u; pc = t & ~1u; goto out; }
L_802E944: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; CMP(r2, 0x5Fu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x802E954u; goto out; }
L_802E94A: cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; { pc = 0x802E96Au; goto out; }
    pc = 0x802E94Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1334(void)
{
    REGS();
    switch (pc) {
    case 0x802E954u: goto L_802E954;
    case 0x802E96Au: goto L_802E96A;
    default: goto bad;
    }
L_802E954: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x60u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_802E95E;
cyc -= 2; ADDS(r1, r1, 0x3u);
L_802E95E: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = (u32)((s32)v >> 2); NZ(r1); }
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; SUBS(r2, r0, r1);
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_802E96A;
cyc -= 2; r2 = 0x4u; NZ(r2);
L_802E96A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_802E990;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz || fn != fv) goto L_802E984;
cyc -= 2; r0 = ldr16(r3 + 44);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; goto L_802E988;
L_802E984: cyc -= 2; r0 = ldr16(r3 + 44);
cyc -= 2; SUBS(r0, r0, 0x20u);
L_802E988: cyc -= 2; r2 = 0x1FFFu;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r3 + 44, r0);
L_802E990: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E992u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1335(void)
{
    REGS();
    switch (pc) {
    case 0x802E998u: goto L_802E998;
    case 0x802E9B0u: goto L_802E9B0;
    case 0x802E9BAu: goto L_802E9BA;
    default: goto bad;
    }
L_802E998: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x1FFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fc) { pc = 0x802E9C4u; goto out; }
L_802E9B0: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
cyc -= 2; ADDS(r0, r3, r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x802E9C4u; goto out; }
L_802E9BA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x802E9C6u; goto out; }
    pc = 0x802E9BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1336(void)
{
    REGS();
    switch (pc) {
    case 0x802E9C4u: goto L_802E9C4;
    case 0x802E9C6u: goto L_802E9C6;
    case 0x802E9C8u: goto L_802E9C8;
    case 0x802E9D6u: goto L_802E9D6;
    default: goto bad;
    }
L_802E9C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802E9C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802E9C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz) goto L_802E9D2;
cyc -= 2; SUBS(r2, 0u, r2);
L_802E9D2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r4, r0);
L_802E9D6: cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = 0x1FFFu;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802E9E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1337(void)
{
    REGS();
    switch (pc) {
    case 0x802E9E8u: goto L_802E9E8;
    default: goto bad;
    }
L_802E9E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (!fz) goto L_802E9F2;
cyc -= 2; SUBS(r2, 0u, r2);
L_802E9F2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r1 = ldr16(r0 + 24);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = 0x1FFFu;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w16(r0 + 24, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EA04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1338(void)
{
    REGS();
    switch (pc) {
    case 0x802EA08u: goto L_802EA08;
    case 0x802EA10u: goto L_802EA10;
    case 0x802EA40u: goto L_802EA40;
    case 0x802EA48u: goto L_802EA48;
    case 0x802EA4Cu: goto L_802EA4C;
    case 0x802EA82u: goto L_802EA82;
    default: goto bad;
    }
L_802EA08: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r3 = 0x0u; NZ(r3);
L_802EA10: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r4, r5, r0);
cyc -= 2; ADDS(r2, r3, 0x1u);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r5, r0);
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; r3 = rd8(r1 + 1);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_802EA42;
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_802EA36;
cyc -= 2; r3 = 0x0u; NZ(r3);
L_802EA36: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x802DA40u;
cyc -= 2; { u32 t = r14 + 3976; r14 = 0x802EA41u; pc = t & ~1u; goto out; }
L_802EA40: cyc -= 2; goto L_802EA48;
L_802EA42: cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; CMP(r3, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802EA10u; goto out; } goto L_802EA10; }
L_802EA48: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r4 = 0x1Fu; NZ(r4);
L_802EA4C: cyc -= 2; ADDS(r2, r3, 0x1u);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_802EA6E;
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz && fn == fv) goto L_802EA76;
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; goto L_802EA74;
L_802EA6E: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_802EA76;
cyc -= 2; SUBS(r3, r3, 0x1u);
L_802EA74: cyc -= 2; r3 &= r4; NZ(r3);
L_802EA76: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; w8(r0 + 1, r3);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r3, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802EA4Cu; goto out; } goto L_802EA4C; }
L_802EA82: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1339(void)
{
    REGS();
    switch (pc) {
    case 0x802EA88u: goto L_802EA88;
    case 0x802EA9Au: goto L_802EA9A;
    case 0x802EACCu: goto L_802EACC;
    case 0x802EAD4u: goto L_802EAD4;
    case 0x802EADCu: goto L_802EADC;
    case 0x802EAE6u: goto L_802EAE6;
    case 0x802EB10u: goto L_802EB10;
    case 0x802EB12u: goto L_802EB12;
    default: goto bad;
    }
L_802EA88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r3 = 0x0u; NZ(r3);
L_802EA9A: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r4, r5, r0);
cyc -= 2; ADDS(r2, r3, 0x1u);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r5, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r3 = rd8(r1 + 25);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_802EACE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = rd8(r1 + 25);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_802EAC2;
cyc -= 2; r3 = 0x3u; NZ(r3);
L_802EAC2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x802DACCu;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x802EACDu; pc = t & ~1u; goto out; }
L_802EACC: cyc -= 2; goto L_802EAD4;
L_802EACE: cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; CMP(r3, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802EA9Au; goto out; } goto L_802EA9A; }
L_802EAD4: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r4 = 0x1Fu; NZ(r4);
cyc -= 2; SUBS(r6, 0u, r7);
cyc -= 2; r6 &= r4; NZ(r6);
L_802EADC: cyc -= 2; ADDS(r2, r3, 0x1u);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802EAE6: cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r0 = rd8(r0 + 25);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_802EAFE;
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fz || fn != fv) goto L_802EB06;
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; goto L_802EB04;
L_802EAFE: cyc -= 2; CMP(r7, r0);
cyc -= 2; if (fn == fv) goto L_802EB06;
cyc -= 2; SUBS(r3, r3, 0x1u);
L_802EB04: cyc -= 2; r3 &= r4; NZ(r3);
L_802EB06: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; w8(r0 + 25, r3);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r3, 0x4u);
L_802EB10: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802EADCu; goto out; } goto L_802EADC; }
L_802EB12: cyc -= 2; r0 = r8_;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EB1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1340(void)
{
    REGS();
    switch (pc) {
    case 0x802EB1Cu: goto L_802EB1C;
    case 0x802EB26u: goto L_802EB26;
    default: goto bad;
    }
L_802EB1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x80CCF7Cu;
cyc -= 2; r14 = 0x8001B26u;
cyc -= 2; { u32 t = r14 + 3702; r14 = 0x802EB27u; pc = t & ~1u; goto out; }
L_802EB26: cyc -= 2; r1 = 0x80CCF80u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r4, r4, 0x75u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EB3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1341(void)
{
    REGS();
    switch (pc) {
    case 0x802EB44u: goto L_802EB44;
    case 0x802EB54u: goto L_802EB54;
    case 0x802EB66u: goto L_802EB66;
    case 0x802EB7Eu: goto L_802EB7E;
    case 0x802EB86u: goto L_802EB86;
    default: goto bad;
    }
L_802EB44: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802EBE6u; goto out; }
L_802EB54: cyc -= 2; r1 = 0x80CCF98u;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x79u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8001B66u;
cyc -= 2; { u32 t = r14 + 3638; r14 = 0x802EB67u; pc = t & ~1u; goto out; }
L_802EB66: cyc -= 2; r2 = 0x80CCFA4u;
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x75u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) { pc = 0x802EBE0u; goto out; }
L_802EB7E: cyc -= 2; w8(r2 + 0, r6);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802EBA0u; goto out; }
L_802EB86: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x77u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x802EBD6u; goto out; }
    pc = 0x802EB96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1342(void)
{
    REGS();
    switch (pc) {
    case 0x802EBA0u: goto L_802EBA0;
    case 0x802EBA4u: goto L_802EBA4;
    case 0x802EBD6u: goto L_802EBD6;
    case 0x802EBE0u: goto L_802EBE0;
    case 0x802EBE6u: goto L_802EBE6;
    default: goto bad;
    }
L_802EBA0: cyc -= 2; r14 = 0x8000BA4u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x802EBA5u; pc = t & ~1u; goto out; }
L_802EBA4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x76u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_802EBBE;
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x77u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; goto L_802EBD6;
L_802EBBE: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x77u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) goto L_802EBD4;
cyc -= 2; r1 ^= r5; NZ(r1);
cyc -= 2; w8(r2 + 0, r5);
L_802EBD4: cyc -= 2; w8(r3 + 0, r1);
L_802EBD6: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; goto L_802EBEA;
L_802EBE0: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_802EBEA;
L_802EBE6: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_802EBEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EBECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1343(void)
{
    REGS();
    switch (pc) {
    case 0x802EBECu: goto L_802EBEC;
    case 0x802EBF6u: goto L_802EBF6;
    case 0x802EC02u: goto L_802EC02;
    case 0x802EC0Cu: goto L_802EC0C;
    case 0x802EC10u: goto L_802EC10;
    default: goto bad;
    }
L_802EBEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x80CD560u;
cyc -= 2; r14 = 0x8001BF6u;
cyc -= 2; { u32 t = r14 + 3150; r14 = 0x802EBF7u; pc = t & ~1u; goto out; }
L_802EBF6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C02u;
cyc -= 2; { u32 t = r14 + 826; r14 = 0x802EC03u; pc = t & ~1u; goto out; }
L_802EC02: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
L_802EC0C: cyc -= 2; r14 = 0x8049C10u;
cyc -= 2; { u32 t = r14 + 2744; r14 = 0x802EC11u; pc = t & ~1u; goto out; }
L_802EC10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EC12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1344(void)
{
    REGS();
    switch (pc) {
    case 0x802EC18u: goto L_802EC18;
    case 0x802EC2Cu: goto L_802EC2C;
    case 0x802EC38u: goto L_802EC38;
    default: goto bad;
    }
L_802EC18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CD578u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C2Cu;
cyc -= 2; { u32 t = r14 + 784; r14 = 0x802EC2Du; pc = t & ~1u; goto out; }
L_802EC2C: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_802EC38;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802EC38u;
cyc -= 2; { u32 t = r14 + 728; r14 = 0x802EC39u; pc = t & ~1u; goto out; }
L_802EC38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EC3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1345(void)
{
    REGS();
    switch (pc) {
    case 0x802EC40u: goto L_802EC40;
    case 0x802EC4Au: goto L_802EC4A;
    case 0x802EC76u: goto L_802EC76;
    default: goto bad;
    }
L_802EC40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802ECAAu; goto out; }
L_802EC4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r3 = 0x30010A0u;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802EC6E;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_802EC6E: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802EC88u; goto out; }
L_802EC76: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; { pc = 0x802EC8Eu; goto out; }
    pc = 0x802EC7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1346(void)
{
    REGS();
    switch (pc) {
    case 0x802EC88u: goto L_802EC88;
    case 0x802EC8Eu: goto L_802EC8E;
    case 0x802ECA4u: goto L_802ECA4;
    case 0x802ECAAu: goto L_802ECAA;
    case 0x802ECC4u: goto L_802ECC4;
    case 0x802ECCEu: goto L_802ECCE;
    case 0x802ECD4u: goto L_802ECD4;
    case 0x802ECE4u: goto L_802ECE4;
    case 0x802ECECu: goto L_802ECEC;
    default: goto bad;
    }
L_802EC88: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_802EC8E: cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x79u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_802ECA4;
cyc -= 2; r0 = 0xBDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003CA4u;
cyc -= 2; { u32 t = r14 + 2172; r14 = 0x802ECA5u; pc = t & ~1u; goto out; }
L_802ECA4: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; goto L_802ECD2;
L_802ECAA: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802ECD2;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_802ECBE;
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 0, r0);
L_802ECBE: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x45u);
cyc -= 2; r0 = rd8(r5 + 0);
L_802ECC4: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_802ECCE;
cyc -= 2; r0 = 0xE5u; NZ(r0);
cyc -= 2; r14 = 0x8003CCEu;
cyc -= 2; { u32 t = r14 + 2130; r14 = 0x802ECCFu; pc = t & ~1u; goto out; }
L_802ECCE: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
L_802ECD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ECD4: cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802ECE4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049CE4u;
cyc -= 2; { u32 t = r14 + 2612; r14 = 0x802ECE5u; pc = t & ~1u; goto out; }
L_802ECE4: cyc -= 2; r1 = 0x80CD560u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049CECu;
cyc -= 2; { u32 t = r14 + 2656; r14 = 0x802ECEDu; pc = t & ~1u; goto out; }
L_802ECEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ECEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1347(void)
{
    REGS();
    switch (pc) {
    case 0x802ECF4u: goto L_802ECF4;
    case 0x802ED04u: goto L_802ED04;
    default: goto bad;
    }
L_802ECF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CD588u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D04u;
cyc -= 2; { u32 t = r14 + 568; r14 = 0x802ED05u; pc = t & ~1u; goto out; }
L_802ED04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ED06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1348(void)
{
    REGS();
    switch (pc) {
    case 0x802ED0Cu: goto L_802ED0C;
    case 0x802ED18u: goto L_802ED18;
    case 0x802ED1Cu: goto L_802ED1C;
    case 0x802ED22u: goto L_802ED22;
    case 0x802ED34u: goto L_802ED34;
    case 0x802ED3Cu: goto L_802ED3C;
    case 0x802ED4Au: goto L_802ED4A;
    default: goto bad;
    }
L_802ED0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x46u);
cyc -= 2; if (fc && !fz) { pc = 0x802ED8Au; goto out; }
L_802ED18: cyc -= 2; r14 = 0x805DD1Cu;
cyc -= 2; { u32 t = r14 + 1600; r14 = 0x802ED1Du; pc = t & ~1u; goto out; }
L_802ED1C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x802ED8Au; goto out; }
L_802ED22: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r1 + 8, r0);
cyc -= 2; r0 = 0x34u; NZ(r0);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; w32(r1 + 20, r4);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x805DD34u;
cyc -= 2; { u32 t = r14 + 1920; r14 = 0x802ED35u; pc = t & ~1u; goto out; }
L_802ED34: cyc -= 2; r0 = 0x25u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8049D3Cu;
cyc -= 2; { u32 t = r14 + 2624; r14 = 0x802ED3Du; pc = t & ~1u; goto out; }
L_802ED3C: cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802ED5Cu; goto out; }
L_802ED4A: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; { pc = 0x802ED60u; goto out; }
    pc = 0x802ED50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1349(void)
{
    REGS();
    switch (pc) {
    case 0x802ED5Cu: goto L_802ED5C;
    case 0x802ED60u: goto L_802ED60;
    case 0x802ED70u: goto L_802ED70;
    case 0x802ED7Cu: goto L_802ED7C;
    case 0x802ED84u: goto L_802ED84;
    case 0x802ED8Au: goto L_802ED8A;
    default: goto bad;
    }
L_802ED5C: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_802ED60: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x34u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8000D70u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x802ED71u; pc = t & ~1u; goto out; }
L_802ED70: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802ED7Cu;
cyc -= 2; { u32 t = r14 + 444; r14 = 0x802ED7Du; pc = t & ~1u; goto out; }
L_802ED7C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003D84u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x802ED85u; pc = t & ~1u; goto out; }
L_802ED84: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802ED8Au;
cyc -= 2; { u32 t = r14 + 334; r14 = 0x802ED8Bu; pc = t & ~1u; goto out; }
L_802ED8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ED8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1350(void)
{
    REGS();
    switch (pc) {
    case 0x802ED90u: goto L_802ED90;
    case 0x802ED98u: goto L_802ED98;
    case 0x802ED9Eu: goto L_802ED9E;
    case 0x802EDA0u: goto L_802EDA0;
    case 0x802EDB0u: goto L_802EDB0;
    default: goto bad;
    }
L_802ED90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802ED98u;
cyc -= 2; { u32 t = r14 + 564; r14 = 0x802ED99u; pc = t & ~1u; goto out; }
L_802ED98: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D9Eu;
cyc -= 2; { u32 t = r14 + 1390; r14 = 0x802ED9Fu; pc = t & ~1u; goto out; }
L_802ED9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802EDA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CD590u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000DB0u;
cyc -= 2; { u32 t = r14 + 396; r14 = 0x802EDB1u; pc = t & ~1u; goto out; }
L_802EDB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EDB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1351(void)
{
    REGS();
    switch (pc) {
    case 0x802EDB8u: goto L_802EDB8;
    case 0x802EDCCu: goto L_802EDCC;
    case 0x802EDD6u: goto L_802EDD6;
    case 0x802EDE4u: goto L_802EDE4;
    case 0x802EE00u: goto L_802EE00;
    case 0x802EE02u: goto L_802EE02;
    default: goto bad;
    }
L_802EDB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x46u);
cyc -= 2; if (fc && !fz) goto L_802EE02;
cyc -= 2; r0 = 0x25u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8049DCCu;
cyc -= 2; { u32 t = r14 + 2480; r14 = 0x802EDCDu; pc = t & ~1u; goto out; }
L_802EDCC: cyc -= 2; w32(r0 + 80, r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r14 = 0x8000DD6u;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x802EDD7u; pc = t & ~1u; goto out; }
L_802EDD6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r14 = 0x8000DE4u;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x802EDE5u; pc = t & ~1u; goto out; }
L_802EDE4: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x80CD598u;
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; ADDS(r4, r4, r1);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003E02u;
L_802EE00: cyc -= 2; { u32 t = r14 + 1270; r14 = 0x802EE03u; pc = t & ~1u; goto out; }
L_802EE02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EE04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1352(void)
{
    REGS();
    switch (pc) {
    case 0x802EE0Cu: goto L_802EE0C;
    case 0x802EE0Eu: goto L_802EE0E;
    case 0x802EE2Eu: goto L_802EE2E;
    case 0x802EE34u: goto L_802EE34;
    default: goto bad;
    }
L_802EE0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802EE0E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r2 = ldr32(r0 + 4);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_802EE28;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; goto L_802EE34;
L_802EE28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802EE2Eu;
cyc -= 2; { u32 t = r14 + 414; r14 = 0x802EE2Fu; pc = t & ~1u; goto out; }
L_802EE2E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E34u;
cyc -= 2; { u32 t = r14 + 1240; r14 = 0x802EE35u; pc = t & ~1u; goto out; }
L_802EE34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EE36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1353(void)
{
    REGS();
    switch (pc) {
    case 0x802EE38u: goto L_802EE38;
    case 0x802EE48u: goto L_802EE48;
    case 0x802EE5Eu: goto L_802EE5E;
    case 0x802EE66u: goto L_802EE66;
    default: goto bad;
    }
L_802EE38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802EE48;
cyc -= 2; r14 = 0x805DE48u;
cyc -= 2; { u32 t = r14 + 960; r14 = 0x802EE49u; pc = t & ~1u; goto out; }
L_802EE48: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802EE56;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
L_802EE56: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EE5Eu;
cyc -= 2; { u32 t = r14 + 1614; r14 = 0x802EE5Fu; pc = t & ~1u; goto out; }
L_802EE5E: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E66u;
cyc -= 2; { u32 t = r14 + 2038; r14 = 0x802EE67u; pc = t & ~1u; goto out; }
L_802EE66: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80CD59Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fz) goto L_802EE80;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_802EE80;
cyc -= 2; w8(r4 + 30, r2);
L_802EE80: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EE92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1354(void)
{
    REGS();
    switch (pc) {
    case 0x802EE9Cu: goto L_802EE9C;
    case 0x802EEACu: goto L_802EEAC;
    case 0x802EED2u: goto L_802EED2;
    default: goto bad;
    }
L_802EE9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802EEAC;
cyc -= 2; r14 = 0x805DEACu;
cyc -= 2; { u32 t = r14 + 860; r14 = 0x802EEADu; pc = t & ~1u; goto out; }
L_802EEAC: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802EECA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x19u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_802EECA: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EED2u;
cyc -= 2; { u32 t = r14 + 1498; r14 = 0x802EED3u; pc = t & ~1u; goto out; }
L_802EED2: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EED8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1355(void)
{
    REGS();
    switch (pc) {
    case 0x802EED8u: goto L_802EED8;
    case 0x802EEDAu: goto L_802EEDA;
    case 0x802EEDEu: goto L_802EEDE;
    case 0x802EEE6u: goto L_802EEE6;
    case 0x802EEFEu: goto L_802EEFE;
    case 0x802EF06u: goto L_802EF06;
    case 0x802EF0Cu: goto L_802EF0C;
    default: goto bad;
    }
L_802EED8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802EEDA: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
L_802EEDE: cyc -= 2; r0 = 0x25u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049EE6u;
cyc -= 2; { u32 t = r14 + 2198; r14 = 0x802EEE7u; pc = t & ~1u; goto out; }
L_802EEE6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_802EF06;
cyc -= 2; w8(r4 + 11, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r4 + 80, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015EFEu;
cyc -= 2; { u32 t = r14 + 2890; r14 = 0x802EEFFu; pc = t & ~1u; goto out; }
L_802EEFE: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EF06u;
cyc -= 2; { u32 t = r14 + 1374; r14 = 0x802EF07u; pc = t & ~1u; goto out; }
L_802EF06: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x6u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802EEDEu; goto out; } goto L_802EEDE; }
L_802EF0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EF0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1356(void)
{
    REGS();
    switch (pc) {
    case 0x802EF10u: goto L_802EF10;
    default: goto bad;
    }
L_802EF10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x80CD5BCu;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x78u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r2, r1, 0x1u);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; w16(r0 + 54, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EF32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1357(void)
{
    REGS();
    switch (pc) {
    case 0x802EF38u: goto L_802EF38;
    case 0x802EF40u: goto L_802EF40;
    case 0x802EF5Au: goto L_802EF5A;
    case 0x802EF92u: goto L_802EF92;
    case 0x802EF96u: goto L_802EF96;
    default: goto bad;
    }
L_802EF38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x7FFFF40u;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x802EF41u; pc = t & ~1u; goto out; }
L_802EF40: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; { u32 v = r6; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802EF52;
cyc -= 2; r5 = 0x18u; NZ(r5);
cyc -= 2; r5 &= r6; NZ(r5);
cyc -= 2; goto L_802EF60;
L_802EF52: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8003F5Au;
cyc -= 2; { u32 t = r14 + 1794; r14 = 0x802EF5Bu; pc = t & ~1u; goto out; }
L_802EF5A: cyc -= 2; ADDS(r5, r0, 0x4u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
L_802EF60: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r1 = ldrsh(r4 + r7);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 = 0x80B3BB0u;
cyc -= 2; { u32 v = r5; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFFF92u;
cyc -= 2; { u32 t = r14 + 918; r14 = 0x802EF93u; pc = t & ~1u; goto out; }
L_802EF92: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802EFA8u; goto out; }
L_802EF96: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { pc = 0x802EFC4u; goto out; }
    pc = 0x802EF9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1358(void)
{
    REGS();
    switch (pc) {
    case 0x802EFA8u: goto L_802EFA8;
    case 0x802EFC4u: goto L_802EFC4;
    default: goto bad;
    }
L_802EFA8: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 21, r5);
cyc -= 2; r2 = 0x80CD5C4u;
cyc -= 2; { u32 v = r6; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 36, r0);
L_802EFC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802EFC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1359(void)
{
    REGS();
    switch (pc) {
    case 0x802EFCCu: goto L_802EFCC;
    case 0x802EFDEu: goto L_802EFDE;
    case 0x802EFE8u: goto L_802EFE8;
    case 0x802EFEAu: goto L_802EFEA;
    case 0x802EFF2u: goto L_802EFF2;
    case 0x802EFFCu: goto L_802EFFC;
    case 0x802F002u: goto L_802F002;
    case 0x802F00Cu: goto L_802F00C;
    case 0x802F016u: goto L_802F016;
    case 0x802F022u: goto L_802F022;
    case 0x802F02Cu: goto L_802F02C;
    case 0x802F02Eu: goto L_802F02E;
    case 0x802F038u: goto L_802F038;
    case 0x802F042u: goto L_802F042;
    default: goto bad;
    }
L_802EFCC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r5 = ldrsh(r4 + r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r6 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADFDEu;
cyc -= 2; { u32 t = r14 + 1290; r14 = 0x802EFDFu; pc = t & ~1u; goto out; }
L_802EFDE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802EFEA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802DFE8u;
cyc -= 2; { u32 t = r14 + 3920; r14 = 0x802EFE9u; pc = t & ~1u; goto out; }
L_802EFE8: cyc -= 2; { pc = 0x802F092u; goto out; }
L_802EFEA: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_802F018;
L_802EFF2: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_802EFFC;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F002;
cyc -= 2; { pc = 0x802F05Cu; goto out; }
L_802EFFC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_802F02E;
cyc -= 2; { pc = 0x802F05Cu; goto out; }
L_802F002: cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz || fn != fv) { pc = 0x802F082u; goto out; }
L_802F00C: cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x802F082u; goto out; }
L_802F016: cyc -= 2; goto L_802F042;
L_802F018: cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x802F082u; goto out; }
L_802F022: cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz || fn != fv) { pc = 0x802F082u; goto out; }
L_802F02C: cyc -= 2; { pc = 0x802F070u; goto out; }
L_802F02E: cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x802F082u; goto out; }
L_802F038: cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz || fn != fv) { pc = 0x802F082u; goto out; }
L_802F042: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0xFFF0u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x8u);
cyc -= 2; { pc = 0x802F082u; goto out; }
    pc = 0x802F056u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1360(void)
{
    REGS();
    switch (pc) {
    case 0x802F05Cu: goto L_802F05C;
    case 0x802F070u: goto L_802F070;
    case 0x802F082u: goto L_802F082;
    case 0x802F092u: goto L_802F092;
    default: goto bad;
    }
L_802F05C: cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz || fn != fv) goto L_802F082;
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) goto L_802F082;
L_802F070: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0xFFF0u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x8u);
L_802F082: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F092;
cyc -= 2; w16(r4 + 46, r5);
cyc -= 2; w16(r4 + 50, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802E092u;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x802F093u; pc = t & ~1u; goto out; }
L_802F092: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F094u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1361(void)
{
    REGS();
    switch (pc) {
    case 0x802F098u: goto L_802F098;
    case 0x802F0A2u: goto L_802F0A2;
    case 0x802F0B0u: goto L_802F0B0;
    default: goto bad;
    }
L_802F098: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CD5FCu;
cyc -= 2; r14 = 0x80010A2u;
cyc -= 2; { u32 t = r14 + 580; r14 = 0x802F0A3u; pc = t & ~1u; goto out; }
L_802F0A2: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A0B0u;
cyc -= 2; { u32 t = r14 + 1560; r14 = 0x802F0B1u; pc = t & ~1u; goto out; }
L_802F0B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F0B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1362(void)
{
    REGS();
    switch (pc) {
    case 0x802F0B8u: goto L_802F0B8;
    case 0x802F0C8u: goto L_802F0C8;
    default: goto bad;
    }
L_802F0B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CD614u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80000C8u;
cyc -= 2; { u32 t = r14 + 3700; r14 = 0x802F0C9u; pc = t & ~1u; goto out; }
L_802F0C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F0CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1363(void)
{
    REGS();
    switch (pc) {
    case 0x802F0D0u: goto L_802F0D0;
    case 0x802F0DAu: goto L_802F0DA;
    case 0x802F0E4u: goto L_802F0E4;
    case 0x802F0ECu: goto L_802F0EC;
    case 0x802F0FAu: goto L_802F0FA;
    case 0x802F0FCu: goto L_802F0FC;
    case 0x802F102u: goto L_802F102;
    case 0x802F106u: goto L_802F106;
    case 0x802F10Au: goto L_802F10A;
    default: goto bad;
    }
L_802F0D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
L_802F0DA: cyc -= 2; if (fz) goto L_802F0E4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A0E4u;
cyc -= 2; { u32 t = r14 + 1588; r14 = 0x802F0E5u; pc = t & ~1u; goto out; }
L_802F0E4: cyc -= 2; r1 = 0x80CD5FCu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A0ECu;
cyc -= 2; { u32 t = r14 + 1632; r14 = 0x802F0EDu; pc = t & ~1u; goto out; }
L_802F0EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802F168u; goto out; }
L_802F0FA: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_802F0FC: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (fz) { pc = 0x802F116u; goto out; }
L_802F102: cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x802F110u; goto out; }
L_802F106: cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (fz) { pc = 0x802F160u; goto out; }
L_802F10A: cyc -= 2; { pc = 0x802F168u; goto out; }
    pc = 0x802F10Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1364(void)
{
    REGS();
    switch (pc) {
    case 0x802F110u: goto L_802F110;
    case 0x802F114u: goto L_802F114;
    case 0x802F116u: goto L_802F116;
    case 0x802F12Cu: goto L_802F12C;
    case 0x802F158u: goto L_802F158;
    default: goto bad;
    }
L_802F110: cyc -= 2; CMP(r0, 0x15u);
cyc -= 2; if (fz) { pc = 0x802F160u; goto out; }
L_802F114: cyc -= 2; { pc = 0x802F168u; goto out; }
L_802F116: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F128;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; goto L_802F136;
L_802F128: cyc -= 2; r14 = 0x800012Cu;
cyc -= 2; { u32 t = r14 + 3436; r14 = 0x802F12Du; pc = t & ~1u; goto out; }
L_802F12C: cyc -= 2; r2 = 0x80CD624u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
L_802F136: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F14E;
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_802F14E: cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004158u;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x802F159u; pc = t & ~1u; goto out; }
L_802F158: cyc -= 2; { pc = 0x802F168u; goto out; }
    pc = 0x802F15Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1365(void)
{
    REGS();
    switch (pc) {
    case 0x802F160u: goto L_802F160;
    case 0x802F168u: goto L_802F168;
    default: goto bad;
    }
L_802F160: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_802F168: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F16Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1366(void)
{
    REGS();
    switch (pc) {
    case 0x802F16Cu: goto L_802F16C;
    default: goto bad;
    }
L_802F16C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802F16Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1367(void)
{
    REGS();
    switch (pc) {
    case 0x802F170u: goto L_802F170;
    case 0x802F178u: goto L_802F178;
    case 0x802F18Cu: goto L_802F18C;
    default: goto bad;
    }
L_802F170: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8001178u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x802F179u; pc = t & ~1u; goto out; }
L_802F178: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F18C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800318Cu;
cyc -= 2; { u32 t = r14 + 3792; r14 = 0x802F18Du; pc = t & ~1u; goto out; }
L_802F18C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F18Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1368(void)
{
    REGS();
    switch (pc) {
    case 0x802F190u: goto L_802F190;
    case 0x802F198u: goto L_802F198;
    case 0x802F1A4u: goto L_802F1A4;
    case 0x802F1B4u: goto L_802F1B4;
    case 0x802F1DEu: goto L_802F1DE;
    case 0x802F1FEu: goto L_802F1FE;
    default: goto bad;
    }
L_802F190: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x804A198u;
cyc -= 2; { u32 t = r14 + 676; r14 = 0x802F199u; pc = t & ~1u; goto out; }
L_802F198: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r4);
cyc -= 2; r14 = 0x80001A4u;
cyc -= 2; { u32 t = r14 + 3316; r14 = 0x802F1A5u; pc = t & ~1u; goto out; }
L_802F1A4: cyc -= 2; r2 = 0x80CD624u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r14 = 0x80001B4u;
cyc -= 2; { u32 t = r14 + 3300; r14 = 0x802F1B5u; pc = t & ~1u; goto out; }
L_802F1B4: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 15, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F1D8;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
L_802F1D8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r1);
L_802F1DE: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F1F0;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
L_802F1F0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80041FEu;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x802F1FFu; pc = t & ~1u; goto out; }
L_802F1FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1369(void)
{
    REGS();
    switch (pc) {
    case 0x802F204u: goto L_802F204;
    case 0x802F216u: goto L_802F216;
    case 0x802F21Eu: goto L_802F21E;
    case 0x802F25Au: goto L_802F25A;
    case 0x802F262u: goto L_802F262;
    case 0x802F27Eu: goto L_802F27E;
    default: goto bad;
    }
L_802F204: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x60u);
cyc -= 2; if (!fc || fz) goto L_802F218;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8004216u;
cyc -= 2; { u32 t = r14 + 248; r14 = 0x802F217u; pc = t & ~1u; goto out; }
L_802F216: cyc -= 2; goto L_802F21E;
L_802F218: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800421Eu;
cyc -= 2; { u32 t = r14 + 238; r14 = 0x802F21Fu; pc = t & ~1u; goto out; }
L_802F21E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F22A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_802F27E;
L_802F22A: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F264;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F27E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802F25Au;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x802F25Bu; pc = t & ~1u; goto out; }
L_802F25A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8004262u;
cyc -= 2; { u32 t = r14 + 150; r14 = 0x802F263u; pc = t & ~1u; goto out; }
L_802F262: cyc -= 2; goto L_802F27E;
L_802F264: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F27E;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800427Eu;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x802F27Fu; pc = t & ~1u; goto out; }
L_802F27E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1370(void)
{
    REGS();
    switch (pc) {
    case 0x802F280u: goto L_802F280;
    case 0x802F288u: goto L_802F288;
    case 0x802F28Eu: goto L_802F28E;
    case 0x802F296u: goto L_802F296;
    case 0x802F2A8u: goto L_802F2A8;
    case 0x802F2ACu: goto L_802F2AC;
    case 0x802F2DEu: goto L_802F2DE;
    default: goto bad;
    }
L_802F280: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004288u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x802F289u; pc = t & ~1u; goto out; }
L_802F288: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE28Eu;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x802F28Fu; pc = t & ~1u; goto out; }
L_802F28E: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r6 = ldrsh(r4 + r0);
cyc -= 2; r14 = 0x8000296u;
cyc -= 2; { u32 t = r14 + 3074; r14 = 0x802F297u; pc = t & ~1u; goto out; }
L_802F296: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042A8u;
cyc -= 2; { u32 t = r14 + 732; r14 = 0x802F2A9u; pc = t & ~1u; goto out; }
L_802F2A8: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x802F2E4u; goto out; }
L_802F2AC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F2BC;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_802F2BC: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_802F2C4;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; goto L_802F2D0;
L_802F2C4: cyc -= 2; r0 = 0x80CD624u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r5);
L_802F2D0: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80042DEu;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x802F2DFu; pc = t & ~1u; goto out; }
L_802F2DE: cyc -= 2; { pc = 0x802F370u; goto out; }
    pc = 0x802F2E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1371(void)
{
    REGS();
    switch (pc) {
    case 0x802F2E4u: goto L_802F2E4;
    case 0x802F2E8u: goto L_802F2E8;
    case 0x802F2F2u: goto L_802F2F2;
    case 0x802F2FAu: goto L_802F2FA;
    case 0x802F304u: goto L_802F304;
    case 0x802F32Cu: goto L_802F32C;
    case 0x802F342u: goto L_802F342;
    case 0x802F370u: goto L_802F370;
    default: goto bad;
    }
L_802F2E4: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
L_802F2E8: cyc -= 2; if (fz) goto L_802F2F4;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80032F2u;
cyc -= 2; { u32 t = r14 + 3876; r14 = 0x802F2F3u; pc = t & ~1u; goto out; }
L_802F2F2: cyc -= 2; goto L_802F30C;
L_802F2F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80002FAu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x802F2FBu; pc = t & ~1u; goto out; }
L_802F2FA: cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x50u);
cyc -= 2; if (!fz) goto L_802F30C;
cyc -= 2; r0 = rd8(r4 + 21);
L_802F304: cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_802F30C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F32C;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F32C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802F32Cu;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x802F32Du; pc = t & ~1u; goto out; }
L_802F32C: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F346;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fn == fv) goto L_802F346;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003342u;
cyc -= 2; { u32 t = r14 + 4022; r14 = 0x802F343u; pc = t & ~1u; goto out; }
L_802F342: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
L_802F346: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fn == fv) goto L_802F35A;
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; goto L_802F364;
L_802F35A: cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
L_802F364: cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
L_802F370: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1372(void)
{
    REGS();
    switch (pc) {
    case 0x802F374u: goto L_802F374;
    case 0x802F37Cu: goto L_802F37C;
    case 0x802F3C2u: goto L_802F3C2;
    case 0x802F3CAu: goto L_802F3CA;
    case 0x802F3D8u: goto L_802F3D8;
    case 0x802F3DAu: goto L_802F3DA;
    default: goto bad;
    }
L_802F374: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800337Cu;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x802F37Du; pc = t & ~1u; goto out; }
L_802F37C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F3DA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fc && !fz) goto L_802F3CC;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F3CC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802F3C2u;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x802F3C3u; pc = t & ~1u; goto out; }
L_802F3C2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80033CAu;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x802F3CBu; pc = t & ~1u; goto out; }
L_802F3CA: cyc -= 2; goto L_802F3DA;
L_802F3CC: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033DAu;
L_802F3D8: cyc -= 2; { u32 t = r14 + 3870; r14 = 0x802F3DBu; pc = t & ~1u; goto out; }
L_802F3DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F3DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1373(void)
{
    REGS();
    switch (pc) {
    case 0x802F3DCu: goto L_802F3DC;
    case 0x802F3E2u: goto L_802F3E2;
    case 0x802F3E4u: goto L_802F3E4;
    case 0x802F3EEu: goto L_802F3EE;
    case 0x802F3F2u: goto L_802F3F2;
    case 0x802F3FAu: goto L_802F3FA;
    case 0x802F406u: goto L_802F406;
    case 0x802F40Eu: goto L_802F40E;
    default: goto bad;
    }
L_802F3DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80493E4u;
L_802F3E2: cyc -= 2; { u32 t = r14 + 2264; r14 = 0x802F3E5u; pc = t & ~1u; goto out; }
L_802F3E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F3F2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80493EEu;
cyc -= 2; { u32 t = r14 + 2066; r14 = 0x802F3EFu; pc = t & ~1u; goto out; }
L_802F3EE: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_802F41E;
L_802F3F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80493FAu;
cyc -= 2; { u32 t = r14 + 2302; r14 = 0x802F3FBu; pc = t & ~1u; goto out; }
L_802F3FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F40A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049406u;
cyc -= 2; { u32 t = r14 + 2202; r14 = 0x802F407u; pc = t & ~1u; goto out; }
L_802F406: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_802F41E;
L_802F40A: cyc -= 2; r14 = 0x800040Eu;
cyc -= 2; { u32 t = r14 + 2698; r14 = 0x802F40Fu; pc = t & ~1u; goto out; }
L_802F40E: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 21, r1);
L_802F41E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1374(void)
{
    REGS();
    switch (pc) {
    case 0x802F420u: goto L_802F420;
    case 0x802F42Au: goto L_802F42A;
    case 0x802F436u: goto L_802F436;
    case 0x802F444u: goto L_802F444;
    default: goto bad;
    }
L_802F420: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x80CD67Cu;
cyc -= 2; r14 = 0x800242Au;
cyc -= 2; { u32 t = r14 + 1050; r14 = 0x802F42Bu; pc = t & ~1u; goto out; }
L_802F42A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000436u;
cyc -= 2; { u32 t = r14 + 2822; r14 = 0x802F437u; pc = t & ~1u; goto out; }
L_802F436: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A444u;
cyc -= 2; { u32 t = r14 + 644; r14 = 0x802F445u; pc = t & ~1u; goto out; }
L_802F444: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1375(void)
{
    REGS();
    switch (pc) {
    case 0x802F44Cu: goto L_802F44C;
    case 0x802F45Cu: goto L_802F45C;
    default: goto bad;
    }
L_802F44C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CD694u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800045Cu;
cyc -= 2; { u32 t = r14 + 2784; r14 = 0x802F45Du; pc = t & ~1u; goto out; }
L_802F45C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F45Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1376(void)
{
    REGS();
    switch (pc) {
    case 0x802F464u: goto L_802F464;
    case 0x802F478u: goto L_802F478;
    case 0x802F480u: goto L_802F480;
    case 0x802F494u: goto L_802F494;
    case 0x802F4D6u: goto L_802F4D6;
    default: goto bad;
    }
L_802F464: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F478;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A478u;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x802F479u; pc = t & ~1u; goto out; }
L_802F478: cyc -= 2; r1 = 0x80CD67Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A480u;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x802F481u; pc = t & ~1u; goto out; }
L_802F480: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x87u);
cyc -= 2; if (!fz) goto L_802F4B6;
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1494u;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x802F495u; pc = t & ~1u; goto out; }
L_802F494: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_802F4B6;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r2 + 80, r4);
L_802F4B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F4D6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF4D6u;
cyc -= 2; { u32 t = r14 + 3280; r14 = 0x802F4D7u; pc = t & ~1u; goto out; }
L_802F4D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F4D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1377(void)
{
    REGS();
    switch (pc) {
    case 0x802F4DCu: goto L_802F4DC;
    case 0x802F4E2u: goto L_802F4E2;
    case 0x802F4E4u: goto L_802F4E4;
    case 0x802F4E6u: goto L_802F4E6;
    case 0x802F4ECu: goto L_802F4EC;
    case 0x802F4F0u: goto L_802F4F0;
    case 0x802F4F2u: goto L_802F4F2;
    case 0x802F4F4u: goto L_802F4F4;
    case 0x802F4F8u: goto L_802F4F8;
    case 0x802F500u: goto L_802F500;
    case 0x802F502u: goto L_802F502;
    case 0x802F504u: goto L_802F504;
    case 0x802F50Cu: goto L_802F50C;
    case 0x802F512u: goto L_802F512;
    case 0x802F51Au: goto L_802F51A;
    case 0x802F538u: goto L_802F538;
    case 0x802F542u: goto L_802F542;
    case 0x802F55Au: goto L_802F55A;
    default: goto bad;
    }
L_802F4DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
L_802F4E2: cyc -= 2; CMP(r0, 0x0u);
L_802F4E4: cyc -= 2; if (fz) goto L_802F514;
L_802F4E6: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
L_802F4EC: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
L_802F4F0: cyc -= 2; r1 = rd8(r4 + 16);
L_802F4F2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802F4F4: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_802F4F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 14);
L_802F500: cyc -= 2; r14 = 0x804A504u;
L_802F502: cyc -= 2; { u32 t = r14 + 2368; r14 = 0x802F505u; pc = t & ~1u; goto out; }
L_802F504: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802F50Cu;
cyc -= 2; { u32 t = r14 + 1212; r14 = 0x802F50Du; pc = t & ~1u; goto out; }
L_802F50C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802F512u;
cyc -= 2; { u32 t = r14 + 1270; r14 = 0x802F513u; pc = t & ~1u; goto out; }
L_802F512: cyc -= 2; goto L_802F538;
L_802F514: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804951Au;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x802F51Bu; pc = t & ~1u; goto out; }
L_802F51A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802F538u;
cyc -= 2; { u32 t = r14 + 720; r14 = 0x802F539u; pc = t & ~1u; goto out; }
L_802F538: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x804A542u;
cyc -= 2; { u32 t = r14 + 358; r14 = 0x802F543u; pc = t & ~1u; goto out; }
L_802F542: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802F550;
cyc -= 2; w32(r4 + 80, r1);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r1 + 21, r0);
L_802F550: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800355Au;
cyc -= 2; { u32 t = r14 + 3486; r14 = 0x802F55Bu; pc = t & ~1u; goto out; }
L_802F55A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F55Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1378(void)
{
    REGS();
    switch (pc) {
    case 0x802F55Cu: goto L_802F55C;
    case 0x802F5E0u: goto L_802F5E0;
    case 0x802F5E6u: goto L_802F5E6;
    default: goto bad;
    }
L_802F55C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) goto L_802F5AA;
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_802F574;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_802F58A;
cyc -= 2; goto L_802F5E0;
L_802F574: cyc -= 2; CMP(r3, 0xFFu);
cyc -= 2; if (!fz) goto L_802F5E0;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F5E0;
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_802F5E0;
L_802F58A: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F5E0;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; goto L_802F5E0;
L_802F5AA: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802F5E0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r2 = ldr32(r5 + 80);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r2 + 14, r3);
cyc -= 2; r3 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0x2Cu);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80035E0u;
cyc -= 2; { u32 t = r14 + 3352; r14 = 0x802F5E1u; pc = t & ~1u; goto out; }
L_802F5E0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802F5E6u;
cyc -= 2; { u32 t = r14 + 866; r14 = 0x802F5E7u; pc = t & ~1u; goto out; }
L_802F5E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F5E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1379(void)
{
    REGS();
    switch (pc) {
    case 0x802F5E8u: goto L_802F5E8;
    case 0x802F5ECu: goto L_802F5EC;
    case 0x802F5F2u: goto L_802F5F2;
    case 0x802F5F6u: goto L_802F5F6;
    case 0x802F5FCu: goto L_802F5FC;
    case 0x802F600u: goto L_802F600;
    case 0x802F604u: goto L_802F604;
    case 0x802F608u: goto L_802F608;
    case 0x802F60Au: goto L_802F60A;
    case 0x802F61Eu: goto L_802F61E;
    case 0x802F636u: goto L_802F636;
    case 0x802F642u: goto L_802F642;
    case 0x802F646u: goto L_802F646;
    case 0x802F64Cu: goto L_802F64C;
    case 0x802F650u: goto L_802F650;
    case 0x802F65Au: goto L_802F65A;
    case 0x802F660u: goto L_802F660;
    default: goto bad;
    }
L_802F5E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_802F5EC: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r0 = rd8(r2 + 0);
L_802F5F2: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x802F670u; goto out; }
L_802F5F6: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_802F600;
cyc -= 2; CMP(r0, 0x0u);
L_802F5FC: cyc -= 2; if (fz) goto L_802F60A;
cyc -= 2; { pc = 0x802F722u; goto out; }
L_802F600: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x802F6C2u; goto out; }
L_802F604: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x802F6ECu; goto out; }
L_802F608: cyc -= 2; { pc = 0x802F722u; goto out; }
L_802F60A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802F61E;
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fz) goto L_802F636;
cyc -= 2; { pc = 0x802F722u; goto out; }
L_802F61E: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0x3Cu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; { pc = 0x802F722u; goto out; }
L_802F636: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; r3 = 0xA0u; NZ(r3);
cyc -= 2; r14 = 0x8003642u;
cyc -= 2; { u32 t = r14 + 3062; r14 = 0x802F643u; pc = t & ~1u; goto out; }
L_802F642: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802F722u; goto out; }
L_802F646: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800364Cu;
cyc -= 2; { u32 t = r14 + 2804; r14 = 0x802F64Du; pc = t & ~1u; goto out; }
L_802F64C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802F722u; goto out; }
L_802F650: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A65Au;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x802F65Bu; pc = t & ~1u; goto out; }
L_802F65A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x802F722u; goto out; }
L_802F660: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; { pc = 0x802F722u; goto out; }
    pc = 0x802F66Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1380(void)
{
    REGS();
    switch (pc) {
    case 0x802F670u: goto L_802F670;
    case 0x802F6A0u: goto L_802F6A0;
    case 0x802F6B6u: goto L_802F6B6;
    case 0x802F6C0u: goto L_802F6C0;
    case 0x802F6C2u: goto L_802F6C2;
    case 0x802F6D6u: goto L_802F6D6;
    case 0x802F6D8u: goto L_802F6D8;
    case 0x802F6E6u: goto L_802F6E6;
    case 0x802F6E8u: goto L_802F6E8;
    case 0x802F6ECu: goto L_802F6EC;
    case 0x802F6F0u: goto L_802F6F0;
    case 0x802F6FCu: goto L_802F6FC;
    case 0x802F704u: goto L_802F704;
    case 0x802F712u: goto L_802F712;
    case 0x802F718u: goto L_802F718;
    case 0x802F722u: goto L_802F722;
    case 0x802F728u: goto L_802F728;
    default: goto bad;
    }
L_802F670: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_802F722;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r3);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0xABu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80036A0u;
cyc -= 2; { u32 t = r14 + 3712; r14 = 0x802F6A1u; pc = t & ~1u; goto out; }
L_802F6A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF6B6u;
cyc -= 2; { u32 t = r14 + 2800; r14 = 0x802F6B7u; pc = t & ~1u; goto out; }
L_802F6B6: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036C0u;
cyc -= 2; { u32 t = r14 + 3128; r14 = 0x802F6C1u; pc = t & ~1u; goto out; }
L_802F6C0: cyc -= 2; goto L_802F722;
L_802F6C2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F722;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x80006D8u;
L_802F6D6: cyc -= 2; { u32 t = r14 + 1984; r14 = 0x802F6D9u; pc = t & ~1u; goto out; }
L_802F6D8: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_802F6E6: cyc -= 2; r0 &= r1; NZ(r0);
L_802F6E8: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_802F722;
L_802F6EC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
L_802F6F0: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802F722;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_802F6FC: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
L_802F704: cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xABu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003712u;
cyc -= 2; { u32 t = r14 + 3598; r14 = 0x802F713u; pc = t & ~1u; goto out; }
L_802F712: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802F718u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x802F719u; pc = t & ~1u; goto out; }
L_802F718: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003722u;
cyc -= 2; { u32 t = r14 + 3030; r14 = 0x802F723u; pc = t & ~1u; goto out; }
L_802F722: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802F728u;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x802F729u; pc = t & ~1u; goto out; }
L_802F728: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F72Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1381(void)
{
    REGS();
    switch (pc) {
    case 0x802F72Cu: goto L_802F72C;
    case 0x802F734u: goto L_802F734;
    case 0x802F73Au: goto L_802F73A;
    case 0x802F7AEu: goto L_802F7AE;
    case 0x802F7CAu: goto L_802F7CA;
    case 0x802F7DEu: goto L_802F7DE;
    case 0x802F7E8u: goto L_802F7E8;
    case 0x802F7ECu: goto L_802F7EC;
    case 0x802F7EEu: goto L_802F7EE;
    case 0x802F7FEu: goto L_802F7FE;
    case 0x802F800u: goto L_802F800;
    default: goto bad;
    }
L_802F72C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802F734u;
cyc -= 2; { u32 t = r14 + 724; r14 = 0x802F735u; pc = t & ~1u; goto out; }
L_802F734: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802F73Au;
cyc -= 2; { u32 t = r14 + 526; r14 = 0x802F73Bu; pc = t & ~1u; goto out; }
L_802F73A: cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F7EE;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_802F76A;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_802F75A;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802F760;
cyc -= 2; goto L_802F804;
L_802F75A: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_802F798;
cyc -= 2; goto L_802F804;
L_802F760: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_802F804;
L_802F76A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F804;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x2Cu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; goto L_802F7C4;
L_802F798: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F7CC;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x80007AEu;
cyc -= 2; { u32 t = r14 + 1770; r14 = 0x802F7AFu; pc = t & ~1u; goto out; }
L_802F7AE: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_802F7C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037CAu;
cyc -= 2; { u32 t = r14 + 2862; r14 = 0x802F7CBu; pc = t & ~1u; goto out; }
L_802F7CA: cyc -= 2; goto L_802F804;
L_802F7CC: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_802F804;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80497DEu;
cyc -= 2; { u32 t = r14 + 3786; r14 = 0x802F7DFu; pc = t & ~1u; goto out; }
L_802F7DE: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_802F804;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x18u; NZ(r0);
L_802F7E8: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
L_802F7EC: cyc -= 2; goto L_802F804;
L_802F7EE: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F804;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 24);
L_802F7FE: cyc -= 2; SUBS(r0, r0, 0x4u);
L_802F800: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
L_802F804: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F806u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1382(void)
{
    REGS();
    switch (pc) {
    case 0x802F808u: goto L_802F808;
    case 0x802F812u: goto L_802F812;
    case 0x802F84Cu: goto L_802F84C;
    case 0x802F85Au: goto L_802F85A;
    default: goto bad;
    }
L_802F808: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8049812u;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x802F813u; pc = t & ~1u; goto out; }
L_802F812: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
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
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x84u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFF84Cu;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x802F84Du; pc = t & ~1u; goto out; }
L_802F84C: cyc -= 2; ADDS(r4, r4, 0x86u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x4071u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFF85Au;
cyc -= 2; { u32 t = r14 + 2380; r14 = 0x802F85Bu; pc = t & ~1u; goto out; }
L_802F85A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F85Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1383(void)
{
    REGS();
    switch (pc) {
    case 0x802F864u: goto L_802F864;
    case 0x802F8A0u: goto L_802F8A0;
    case 0x802F8A4u: goto L_802F8A4;
    case 0x802F8B8u: goto L_802F8B8;
    case 0x802F8D4u: goto L_802F8D4;
    case 0x802F8E8u: goto L_802F8E8;
    case 0x802F8EAu: goto L_802F8EA;
    case 0x802F8EEu: goto L_802F8EE;
    case 0x802F8F0u: goto L_802F8F0;
    case 0x802F8F4u: goto L_802F8F4;
    case 0x802F8F6u: goto L_802F8F6;
    case 0x802F8F8u: goto L_802F8F8;
    case 0x802F8FAu: goto L_802F8FA;
    case 0x802F8FCu: goto L_802F8FC;
    case 0x802F8FEu: goto L_802F8FE;
    case 0x802F900u: goto L_802F900;
    case 0x802F90Au: goto L_802F90A;
    case 0x802F91Au: goto L_802F91A;
    case 0x802F928u: goto L_802F928;
    case 0x802F92Eu: goto L_802F92E;
    default: goto bad;
    }
L_802F864: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 20;
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = rd8(r7 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F92E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; w32(r13 + 12, r1);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Eu);
cyc -= 2; w32(r13 + 4, r2);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; w32(r13 + 16, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w32(r13 + 8, r1);
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; ADDS(r2, r2, r7);
cyc -= 2; r8_ = r2;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r10 = r0;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r9 = r1;
L_802F8A0: cyc -= 2; r14 = 0x80008A4u;
cyc -= 2; { u32 t = r14 + 1524; r14 = 0x802F8A5u; pc = t & ~1u; goto out; }
L_802F8A4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr32(r13 + 12);
cyc -= 2; r5 = ldr16(r2 + 0);
cyc -= 2; r1 = 0x7FF0u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = ldr32(r13 + 4);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r14 = 0x80008B8u;
cyc -= 2; { u32 t = r14 + 1656; r14 = 0x802F8B9u; pc = t & ~1u; goto out; }
L_802F8B8: cyc -= 2; ADDS(r6, r5, r0);
cyc -= 2; r0 = r10;
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; r1 = ldr32(r13 + 16);
cyc -= 2; r5 = ldr16(r1 + 0);
cyc -= 2; r2 = 0x7FF0u;
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r0 = ldr32(r13 + 8);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80008D4u;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x802F8D5u; pc = t & ~1u; goto out; }
L_802F8D4: cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; r1 = r10;
cyc -= 2; r5 |= r1; NZ(r5);
cyc -= 2; r2 = r9;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r6, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; r0 = ldr16(r2 + 8);
L_802F8E8: cyc -= 2; SUBS(r0, r5, r0);
L_802F8EA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
L_802F8EE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_802F8F0: cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r0 = r8_;
L_802F8F4: cyc -= 2; r1 = rd8(r0 + 0);
L_802F8F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802F8F8: cyc -= 2; r14 = 0x7FFF8FCu;
L_802F8FA: cyc -= 2; { u32 t = r14 + 2604; r14 = 0x802F8FDu; pc = t & ~1u; goto out; }
L_802F8FC: cyc -= 2; CMP(r0, 0x0u);
L_802F8FE: cyc -= 2; if (!fz) goto L_802F922;
L_802F900: cyc -= 2; r2 = r8_;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF90Au;
cyc -= 2; { u32 t = r14 + 2328; r14 = 0x802F90Bu; pc = t & ~1u; goto out; }
L_802F90A: cyc -= 2; r1 = 0x4071u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_802F922;
cyc -= 2; w16(r7 + 46, r6);
cyc -= 2; w16(r7 + 50, r5);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x804991Au;
cyc -= 2; { u32 t = r14 + 930; r14 = 0x802F91Bu; pc = t & ~1u; goto out; }
L_802F91A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F922;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
L_802F922: cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x802F8A0u; goto out; } goto L_802F8A0; }
L_802F928: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x802E92Eu;
cyc -= 2; { u32 t = r14 + 3802; r14 = 0x802F92Fu; pc = t & ~1u; goto out; }
L_802F92E: cyc -= 2; r13 += 20;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F93Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1384(void)
{
    REGS();
    switch (pc) {
    case 0x802F948u: goto L_802F948;
    case 0x802F990u: goto L_802F990;
    case 0x802F9ACu: goto L_802F9AC;
    case 0x802F9C4u: goto L_802F9C4;
    default: goto bad;
    }
L_802F948: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F9C4;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x81u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F9A0;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F978;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_802F982;
L_802F978: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
L_802F982: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F9BE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E990u;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x802F991u; pc = t & ~1u; goto out; }
L_802F990: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802F9BE;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; goto L_802F9BE;
L_802F9A0: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F9BE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD9ACu;
cyc -= 2; { u32 t = r14 + 2876; r14 = 0x802F9ADu; pc = t & ~1u; goto out; }
L_802F9AC: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802F9BE;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
L_802F9BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039C4u;
cyc -= 2; { u32 t = r14 + 2376; r14 = 0x802F9C5u; pc = t & ~1u; goto out; }
L_802F9C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802F9C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1385(void)
{
    REGS();
    switch (pc) {
    case 0x802F9C8u: goto L_802F9C8;
    case 0x802F9ECu: goto L_802F9EC;
    case 0x802F9F0u: goto L_802F9F0;
    case 0x802F9F2u: goto L_802F9F2;
    case 0x802F9F4u: goto L_802F9F4;
    case 0x802F9F6u: goto L_802F9F6;
    case 0x802F9F8u: goto L_802F9F8;
    case 0x802F9FAu: goto L_802F9FA;
    default: goto bad;
    }
L_802F9C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r4 = ldr32(r0 + 84);
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r3, r4, r0);
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_802F9E6;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
L_802F9E6: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; r1 = ldr16(r2 + 6);
L_802F9EC: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = r12;
L_802F9F0: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802F9F2: cyc -= 2; w16(r1 + 0, r0);
L_802F9F4: cyc -= 2; r0 = ldr16(r3 + 2);
L_802F9F6: cyc -= 2; r2 = ldr16(r2 + 8);
L_802F9F8: cyc -= 2; ADDS(r0, r0, r2);
L_802F9FA: cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FA00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1386(void)
{
    REGS();
    switch (pc) {
    case 0x802FA08u: goto L_802FA08;
    case 0x802FA20u: goto L_802FA20;
    case 0x802FA34u: goto L_802FA34;
    case 0x802FA44u: goto L_802FA44;
    case 0x802FA68u: goto L_802FA68;
    case 0x802FA72u: goto L_802FA72;
    case 0x802FA86u: goto L_802FA86;
    case 0x802FA90u: goto L_802FA90;
    case 0x802FAAAu: goto L_802FAAA;
    default: goto bad;
    }
L_802FA08: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x7Au);
cyc -= 2; r2 = ldr16(r6 + 0);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x806EA20u;
cyc -= 2; { u32 t = r14 + 3288; r14 = 0x802FA21u; pc = t & ~1u; goto out; }
L_802FA20: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802FA76;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802EA34u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x802FA35u; pc = t & ~1u; goto out; }
L_802FA34: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; r3 = ldr16(r6 + 0);
cyc -= 2; r14 = 0x8003A44u;
cyc -= 2; { u32 t = r14 + 3112; r14 = 0x802FA45u; pc = t & ~1u; goto out; }
L_802FA44: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; w8(r4 + 21, r2);
cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802FA6A;
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A68u;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x802FA69u; pc = t & ~1u; goto out; }
L_802FA68: cyc -= 2; goto L_802FA72;
L_802FA6A: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A72u;
cyc -= 2; { u32 t = r14 + 2182; r14 = 0x802FA73u; pc = t & ~1u; goto out; }
L_802FA72: cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; goto L_802FAAA;
L_802FA76: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; r3 = ldr16(r6 + 0);
cyc -= 2; r14 = 0x8003A86u;
cyc -= 2; { u32 t = r14 + 3046; r14 = 0x802FA87u; pc = t & ~1u; goto out; }
L_802FA86: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8003A90u;
cyc -= 2; { u32 t = r14 + 2974; r14 = 0x802FA91u; pc = t & ~1u; goto out; }
L_802FA90: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r2 = (u32)((s32)v >> 2); NZ(r2); }
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_802FAAA;
cyc -= 2; w8(r4 + 20, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AAAu;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x802FAABu; pc = t & ~1u; goto out; }
L_802FAAA: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FAAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1387(void)
{
    REGS();
    switch (pc) {
    case 0x802FAB0u: goto L_802FAB0;
    case 0x802FABAu: goto L_802FABA;
    case 0x802FAC6u: goto L_802FAC6;
    case 0x802FAD4u: goto L_802FAD4;
    default: goto bad;
    }
L_802FAB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x80CD6F0u;
cyc -= 2; r14 = 0x8001ABAu;
cyc -= 2; { u32 t = r14 + 3466; r14 = 0x802FABBu; pc = t & ~1u; goto out; }
L_802FABA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000AC6u;
cyc -= 2; { u32 t = r14 + 1142; r14 = 0x802FAC7u; pc = t & ~1u; goto out; }
L_802FAC6: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049AD4u;
cyc -= 2; { u32 t = r14 + 3060; r14 = 0x802FAD5u; pc = t & ~1u; goto out; }
L_802FAD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FAD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1388(void)
{
    REGS();
    switch (pc) {
    case 0x802FADCu: goto L_802FADC;
    case 0x802FAE6u: goto L_802FAE6;
    case 0x802FAECu: goto L_802FAEC;
    default: goto bad;
    }
L_802FADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CD708u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
L_802FAE6: cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000AECu;
cyc -= 2; { u32 t = r14 + 1104; r14 = 0x802FAEDu; pc = t & ~1u; goto out; }
L_802FAEC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FAEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1389(void)
{
    REGS();
    switch (pc) {
    case 0x802FAF4u: goto L_802FAF4;
    case 0x802FAF6u: goto L_802FAF6;
    case 0x802FAF8u: goto L_802FAF8;
    case 0x802FAFAu: goto L_802FAFA;
    case 0x802FAFCu: goto L_802FAFC;
    case 0x802FB02u: goto L_802FB02;
    case 0x802FB08u: goto L_802FB08;
    case 0x802FB0Cu: goto L_802FB0C;
    case 0x802FB10u: goto L_802FB10;
    case 0x802FB30u: goto L_802FB30;
    default: goto bad;
    }
L_802FAF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802FAF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802FAF8: cyc -= 2; ADDS(r0, r0, 0x43u);
L_802FAFA: cyc -= 2; r0 = rd8(r0 + 0);
L_802FAFC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802FB08;
cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FB02: cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049B08u;
cyc -= 2; { u32 t = r14 + 3088; r14 = 0x802FB09u; pc = t & ~1u; goto out; }
L_802FB08: cyc -= 2; r1 = 0x80CD6F0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FB0C: cyc -= 2; r14 = 0x8049B10u;
cyc -= 2; { u32 t = r14 + 3132; r14 = 0x802FB11u; pc = t & ~1u; goto out; }
L_802FB10: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802FB30;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFB30u;
cyc -= 2; { u32 t = r14 + 1654; r14 = 0x802FB31u; pc = t & ~1u; goto out; }
L_802FB30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FB32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1390(void)
{
    REGS();
    switch (pc) {
    case 0x802FB38u: goto L_802FB38;
    case 0x802FB40u: goto L_802FB40;
    case 0x802FB5Eu: goto L_802FB5E;
    case 0x802FB68u: goto L_802FB68;
    case 0x802FB80u: goto L_802FB80;
    default: goto bad;
    }
L_802FB38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049B40u;
cyc -= 2; { u32 t = r14 + 2300; r14 = 0x802FB41u; pc = t & ~1u; goto out; }
L_802FB40: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802EB5Eu;
cyc -= 2; { u32 t = r14 + 3242; r14 = 0x802FB5Fu; pc = t & ~1u; goto out; }
L_802FB5E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049B68u;
cyc -= 2; { u32 t = r14 + 2880; r14 = 0x802FB69u; pc = t & ~1u; goto out; }
L_802FB68: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802FB76;
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r1 + 21, r0);
L_802FB76: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B80u;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x802FB81u; pc = t & ~1u; goto out; }
L_802FB80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FB82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1391(void)
{
    REGS();
    switch (pc) {
    case 0x802FB84u: goto L_802FB84;
    case 0x802FBC8u: goto L_802FBC8;
    case 0x802FBE0u: goto L_802FBE0;
    case 0x802FBEAu: goto L_802FBEA;
    case 0x802FBF0u: goto L_802FBF0;
    case 0x802FBF2u: goto L_802FBF2;
    case 0x802FBF4u: goto L_802FBF4;
    case 0x802FBF6u: goto L_802FBF6;
    case 0x802FBF8u: goto L_802FBF8;
    case 0x802FBFAu: goto L_802FBFA;
    case 0x802FBFCu: goto L_802FBFC;
    case 0x802FBFEu: goto L_802FBFE;
    case 0x802FC00u: goto L_802FC00;
    case 0x802FC02u: goto L_802FC02;
    case 0x802FC04u: goto L_802FC04;
    case 0x802FC08u: goto L_802FC08;
    case 0x802FC0Au: goto L_802FC0A;
    case 0x802FC0Eu: goto L_802FC0E;
    default: goto bad;
    }
L_802FB84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) goto L_802FBD2;
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_802FB9C;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_802FBB2;
cyc -= 2; goto L_802FC08;
L_802FB9C: cyc -= 2; CMP(r3, 0xFFu);
cyc -= 2; if (!fz) goto L_802FC08;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802FC08;
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_802FC08;
L_802FBB2: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802FC08;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
L_802FBC8: cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; goto L_802FC08;
L_802FBD2: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802FC08;
L_802FBE0: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
L_802FBEA: cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r2 = ldr32(r5 + 84);
L_802FBF0: cyc -= 2; r4 = 0x1u; NZ(r4);
L_802FBF2: cyc -= 2; w8(r2 + 14, r3);
L_802FBF4: cyc -= 2; r3 = rd8(r2 + 24);
L_802FBF6: cyc -= 2; SUBS(r0, r0, 0x24u);
L_802FBF8: cyc -= 2; r0 &= r3; NZ(r0);
L_802FBFA: cyc -= 2; r0 |= r4; NZ(r0);
L_802FBFC: cyc -= 2; w8(r2 + 24, r0);
L_802FBFE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802FC00: cyc -= 2; r1 |= r0; NZ(r1);
L_802FC02: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802FC04: cyc -= 2; r14 = 0x8003C08u;
cyc -= 2; { u32 t = r14 + 1776; r14 = 0x802FC09u; pc = t & ~1u; goto out; }
L_802FC08: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802FC0A: cyc -= 2; r14 = 0x802EC0Eu;
cyc -= 2; { u32 t = r14 + 3386; r14 = 0x802FC0Fu; pc = t & ~1u; goto out; }
L_802FC0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FC10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1392(void)
{
    REGS();
    switch (pc) {
    case 0x802FC10u: goto L_802FC10;
    case 0x802FC1Eu: goto L_802FC1E;
    case 0x802FC28u: goto L_802FC28;
    case 0x802FC2Cu: goto L_802FC2C;
    case 0x802FC30u: goto L_802FC30;
    case 0x802FC32u: goto L_802FC32;
    case 0x802FC46u: goto L_802FC46;
    case 0x802FC5Eu: goto L_802FC5E;
    case 0x802FC6Au: goto L_802FC6A;
    case 0x802FC6Eu: goto L_802FC6E;
    case 0x802FC74u: goto L_802FC74;
    case 0x802FC78u: goto L_802FC78;
    case 0x802FC82u: goto L_802FC82;
    case 0x802FC88u: goto L_802FC88;
    default: goto bad;
    }
L_802FC10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x802FC98u; goto out; }
L_802FC1E: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_802FC28;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802FC32;
cyc -= 2; { pc = 0x802FD4Au; goto out; }
L_802FC28: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x802FCEAu; goto out; }
L_802FC2C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x802FD14u; goto out; }
L_802FC30: cyc -= 2; { pc = 0x802FD4Au; goto out; }
L_802FC32: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802FC46;
cyc -= 2; CMP(r1, 0x6u);
cyc -= 2; if (fz) goto L_802FC5E;
cyc -= 2; { pc = 0x802FD4Au; goto out; }
L_802FC46: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0x3Cu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; { pc = 0x802FD4Au; goto out; }
L_802FC5E: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; r3 = 0xA0u; NZ(r3);
cyc -= 2; r14 = 0x8003C6Au;
cyc -= 2; { u32 t = r14 + 1486; r14 = 0x802FC6Bu; pc = t & ~1u; goto out; }
L_802FC6A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802FD4Au; goto out; }
L_802FC6E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C74u;
cyc -= 2; { u32 t = r14 + 1228; r14 = 0x802FC75u; pc = t & ~1u; goto out; }
L_802FC74: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802FD4Au; goto out; }
L_802FC78: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049C82u;
cyc -= 2; { u32 t = r14 + 2598; r14 = 0x802FC83u; pc = t & ~1u; goto out; }
L_802FC82: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x802FD4Au; goto out; }
L_802FC88: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; { pc = 0x802FD4Au; goto out; }
    pc = 0x802FC92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1393(void)
{
    REGS();
    switch (pc) {
    case 0x802FC98u: goto L_802FC98;
    case 0x802FCD6u: goto L_802FCD6;
    case 0x802FCDEu: goto L_802FCDE;
    case 0x802FCE8u: goto L_802FCE8;
    case 0x802FCEAu: goto L_802FCEA;
    case 0x802FCEEu: goto L_802FCEE;
    case 0x802FCF0u: goto L_802FCF0;
    case 0x802FCF2u: goto L_802FCF2;
    case 0x802FCF4u: goto L_802FCF4;
    case 0x802FCF6u: goto L_802FCF6;
    case 0x802FCF8u: goto L_802FCF8;
    case 0x802FCFAu: goto L_802FCFA;
    case 0x802FCFCu: goto L_802FCFC;
    case 0x802FCFEu: goto L_802FCFE;
    case 0x802FD00u: goto L_802FD00;
    case 0x802FD02u: goto L_802FD02;
    case 0x802FD14u: goto L_802FD14;
    case 0x802FD3Au: goto L_802FD3A;
    case 0x802FD40u: goto L_802FD40;
    case 0x802FD4Au: goto L_802FD4A;
    case 0x802FD50u: goto L_802FD50;
    default: goto bad;
    }
L_802FC98: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_802FD4A;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r3);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFCD6u;
cyc -= 2; { u32 t = r14 + 1232; r14 = 0x802FCD7u; pc = t & ~1u; goto out; }
L_802FCD6: cyc -= 2; r0 = 0xABu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003CDEu;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x802FCDFu; pc = t & ~1u; goto out; }
L_802FCDE: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CE8u;
cyc -= 2; { u32 t = r14 + 1552; r14 = 0x802FCE9u; pc = t & ~1u; goto out; }
L_802FCE8: cyc -= 2; goto L_802FD4A;
L_802FCEA: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
L_802FCEE: cyc -= 2; w8(r4 + 14, r0);
L_802FCF0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FCF2: cyc -= 2; CMP(r0, 0x0u);
L_802FCF4: cyc -= 2; if (!fz) goto L_802FD4A;
L_802FCF6: cyc -= 2; r0 = rd8(r2 + 0);
L_802FCF8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802FCFA: cyc -= 2; w8(r2 + 0, r0);
L_802FCFC: cyc -= 2; r14 = 0x8000D00u;
L_802FCFE: cyc -= 2; { u32 t = r14 + 408; r14 = 0x802FD01u; pc = t & ~1u; goto out; }
L_802FD00: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_802FD02: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1Cu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_802FD4A;
L_802FD14: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802FD4A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xABu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003D3Au;
cyc -= 2; { u32 t = r14 + 2022; r14 = 0x802FD3Bu; pc = t & ~1u; goto out; }
L_802FD3A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802ED40u;
cyc -= 2; { u32 t = r14 + 2852; r14 = 0x802FD41u; pc = t & ~1u; goto out; }
L_802FD40: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D4Au;
cyc -= 2; { u32 t = r14 + 1454; r14 = 0x802FD4Bu; pc = t & ~1u; goto out; }
L_802FD4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802ED50u;
cyc -= 2; { u32 t = r14 + 3064; r14 = 0x802FD51u; pc = t & ~1u; goto out; }
L_802FD50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FD52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1394(void)
{
    REGS();
    switch (pc) {
    case 0x802FD54u: goto L_802FD54;
    case 0x802FD5Eu: goto L_802FD5E;
    case 0x802FD6Au: goto L_802FD6A;
    case 0x802FD78u: goto L_802FD78;
    default: goto bad;
    }
L_802FD54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x80CD7A0u;
cyc -= 2; r14 = 0x8001D5Eu;
cyc -= 2; { u32 t = r14 + 2790; r14 = 0x802FD5Fu; pc = t & ~1u; goto out; }
L_802FD5E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000D6Au;
cyc -= 2; { u32 t = r14 + 466; r14 = 0x802FD6Bu; pc = t & ~1u; goto out; }
L_802FD6A: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049D78u;
cyc -= 2; { u32 t = r14 + 2384; r14 = 0x802FD79u; pc = t & ~1u; goto out; }
L_802FD78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FD7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1395(void)
{
    REGS();
    switch (pc) {
    case 0x802FD80u: goto L_802FD80;
    case 0x802FD90u: goto L_802FD90;
    default: goto bad;
    }
L_802FD80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CD7B8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D90u;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x802FD91u; pc = t & ~1u; goto out; }
L_802FD90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FD92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1396(void)
{
    REGS();
    switch (pc) {
    case 0x802FD98u: goto L_802FD98;
    case 0x802FDACu: goto L_802FDAC;
    case 0x802FDB4u: goto L_802FDB4;
    case 0x802FDC8u: goto L_802FDC8;
    case 0x802FDEAu: goto L_802FDEA;
    case 0x802FDF2u: goto L_802FDF2;
    case 0x802FDF4u: goto L_802FDF4;
    case 0x802FDF6u: goto L_802FDF6;
    case 0x802FDF8u: goto L_802FDF8;
    case 0x802FDFAu: goto L_802FDFA;
    case 0x802FDFCu: goto L_802FDFC;
    case 0x802FDFEu: goto L_802FDFE;
    case 0x802FE00u: goto L_802FE00;
    case 0x802FE02u: goto L_802FE02;
    case 0x802FE04u: goto L_802FE04;
    case 0x802FE0Au: goto L_802FE0A;
    default: goto bad;
    }
L_802FD98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802FDAC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049DACu;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x802FDADu; pc = t & ~1u; goto out; }
L_802FDAC: cyc -= 2; r1 = 0x80CD7A0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049DB4u;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x802FDB5u; pc = t & ~1u; goto out; }
L_802FDB4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x87u);
cyc -= 2; if (!fz) goto L_802FDEA;
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1DC8u;
cyc -= 2; { u32 t = r14 + 948; r14 = 0x802FDC9u; pc = t & ~1u; goto out; }
L_802FDC8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_802FDEA;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r2 + 80, r4);
L_802FDEA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
L_802FDF2: cyc -= 2; if (!fz) goto L_802FE0A;
L_802FDF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802FDF6: cyc -= 2; ADDS(r0, r0, 0x86u);
L_802FDF8: cyc -= 2; r0 = ldr16(r0 + 0);
L_802FDFA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802FDFC: cyc -= 2; ADDS(r1, r1, 0x84u);
L_802FDFE: cyc -= 2; r1 = ldr16(r1 + 0);
L_802FE00: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802FE02: cyc -= 2; ADDS(r2, r2, 0x38u);
L_802FE04: cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFE0Au;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x802FE0Bu; pc = t & ~1u; goto out; }
L_802FE0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FE0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1397(void)
{
    REGS();
    switch (pc) {
    case 0x802FE10u: goto L_802FE10;
    case 0x802FE18u: goto L_802FE18;
    case 0x802FE36u: goto L_802FE36;
    case 0x802FE40u: goto L_802FE40;
    case 0x802FE58u: goto L_802FE58;
    default: goto bad;
    }
L_802FE10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049E18u;
cyc -= 2; { u32 t = r14 + 1572; r14 = 0x802FE19u; pc = t & ~1u; goto out; }
L_802FE18: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802EE36u;
cyc -= 2; { u32 t = r14 + 2514; r14 = 0x802FE37u; pc = t & ~1u; goto out; }
L_802FE36: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049E40u;
cyc -= 2; { u32 t = r14 + 2152; r14 = 0x802FE41u; pc = t & ~1u; goto out; }
L_802FE40: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802FE4E;
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r1 + 21, r0);
L_802FE4E: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E58u;
cyc -= 2; { u32 t = r14 + 1184; r14 = 0x802FE59u; pc = t & ~1u; goto out; }
L_802FE58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FE5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1398(void)
{
    REGS();
    switch (pc) {
    case 0x802FE5Cu: goto L_802FE5C;
    case 0x802FEE0u: goto L_802FEE0;
    case 0x802FEE6u: goto L_802FEE6;
    default: goto bad;
    }
L_802FE5C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) goto L_802FEAA;
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_802FE74;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_802FE8A;
cyc -= 2; goto L_802FEE0;
L_802FE74: cyc -= 2; CMP(r3, 0xFFu);
cyc -= 2; if (!fz) goto L_802FEE0;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802FEE0;
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_802FEE0;
L_802FE8A: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802FEE0;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; goto L_802FEE0;
L_802FEAA: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802FEE0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r2 = ldr32(r5 + 84);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r2 + 14, r3);
cyc -= 2; r3 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0x24u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003EE0u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x802FEE1u; pc = t & ~1u; goto out; }
L_802FEE0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802EEE6u;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x802FEE7u; pc = t & ~1u; goto out; }
L_802FEE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802FEE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1399(void)
{
    REGS();
    switch (pc) {
    case 0x802FEE8u: goto L_802FEE8;
    case 0x802FEF2u: goto L_802FEF2;
    case 0x802FEF6u: goto L_802FEF6;
    case 0x802FEF8u: goto L_802FEF8;
    case 0x802FEFAu: goto L_802FEFA;
    case 0x802FEFCu: goto L_802FEFC;
    case 0x802FEFEu: goto L_802FEFE;
    case 0x802FF00u: goto L_802FF00;
    case 0x802FF02u: goto L_802FF02;
    case 0x802FF04u: goto L_802FF04;
    case 0x802FF06u: goto L_802FF06;
    case 0x802FF08u: goto L_802FF08;
    case 0x802FF0Au: goto L_802FF0A;
    case 0x802FF10u: goto L_802FF10;
    case 0x802FF1Au: goto L_802FF1A;
    case 0x802FF1Eu: goto L_802FF1E;
    case 0x802FF36u: goto L_802FF36;
    case 0x802FF42u: goto L_802FF42;
    case 0x802FF46u: goto L_802FF46;
    case 0x802FF4Cu: goto L_802FF4C;
    case 0x802FF50u: goto L_802FF50;
    case 0x802FF5Au: goto L_802FF5A;
    case 0x802FF60u: goto L_802FF60;
    default: goto bad;
    }
L_802FEE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r0 = rd8(r2 + 0);
L_802FEF2: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x802FF70u; goto out; }
L_802FEF6: cyc -= 2; CMP(r0, 0x1u);
L_802FEF8: cyc -= 2; if (!fz && fn == fv) goto L_802FF00;
L_802FEFA: cyc -= 2; CMP(r0, 0x0u);
L_802FEFC: cyc -= 2; if (fz) goto L_802FF0A;
L_802FEFE: cyc -= 2; { pc = 0x8030022u; goto out; }
L_802FF00: cyc -= 2; CMP(r0, 0x2u);
L_802FF02: cyc -= 2; if (fz) { pc = 0x802FFC2u; goto out; }
L_802FF04: cyc -= 2; CMP(r0, 0x3u);
L_802FF06: cyc -= 2; if (fz) { pc = 0x802FFECu; goto out; }
L_802FF08: cyc -= 2; { pc = 0x8030022u; goto out; }
L_802FF0A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_802FF10: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802FF1E;
cyc -= 2; CMP(r1, 0xAu);
L_802FF1A: cyc -= 2; if (fz) goto L_802FF36;
cyc -= 2; { pc = 0x8030022u; goto out; }
L_802FF1E: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0x3Cu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; { pc = 0x8030022u; goto out; }
L_802FF36: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; r3 = 0xA0u; NZ(r3);
cyc -= 2; r14 = 0x8003F42u;
cyc -= 2; { u32 t = r14 + 758; r14 = 0x802FF43u; pc = t & ~1u; goto out; }
L_802FF42: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8030022u; goto out; }
L_802FF46: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F4Cu;
cyc -= 2; { u32 t = r14 + 500; r14 = 0x802FF4Du; pc = t & ~1u; goto out; }
L_802FF4C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8030022u; goto out; }
L_802FF50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049F5Au;
cyc -= 2; { u32 t = r14 + 1870; r14 = 0x802FF5Bu; pc = t & ~1u; goto out; }
L_802FF5A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8030022u; goto out; }
L_802FF60: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; { pc = 0x8030022u; goto out; }
    pc = 0x802FF6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1400(void)
{
    REGS();
    switch (pc) {
    case 0x802FF70u: goto L_802FF70;
    case 0x802FFAEu: goto L_802FFAE;
    case 0x802FFB6u: goto L_802FFB6;
    case 0x802FFC0u: goto L_802FFC0;
    case 0x802FFC2u: goto L_802FFC2;
    case 0x802FFD8u: goto L_802FFD8;
    case 0x802FFECu: goto L_802FFEC;
    case 0x802FFF4u: goto L_802FFF4;
    case 0x802FFF8u: goto L_802FFF8;
    case 0x802FFFAu: goto L_802FFFA;
    case 0x802FFFCu: goto L_802FFFC;
    case 0x802FFFEu: goto L_802FFFE;
    case 0x8030000u: goto L_8030000;
    case 0x8030002u: goto L_8030002;
    case 0x8030004u: goto L_8030004;
    case 0x8030006u: goto L_8030006;
    case 0x8030008u: goto L_8030008;
    case 0x803000Au: goto L_803000A;
    case 0x803000Cu: goto L_803000C;
    case 0x803000Eu: goto L_803000E;
    case 0x8030010u: goto L_8030010;
    case 0x8030012u: goto L_8030012;
    case 0x8030014u: goto L_8030014;
    case 0x8030018u: goto L_8030018;
    case 0x803001Eu: goto L_803001E;
    case 0x8030020u: goto L_8030020;
    case 0x8030022u: goto L_8030022;
    case 0x8030028u: goto L_8030028;
    default: goto bad;
    }
L_802FF70: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_8030022;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r3);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFFAEu;
cyc -= 2; { u32 t = r14 + 504; r14 = 0x802FFAFu; pc = t & ~1u; goto out; }
L_802FFAE: cyc -= 2; r0 = 0xABu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003FB6u;
cyc -= 2; { u32 t = r14 + 1386; r14 = 0x802FFB7u; pc = t & ~1u; goto out; }
L_802FFB6: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FC0u;
cyc -= 2; { u32 t = r14 + 824; r14 = 0x802FFC1u; pc = t & ~1u; goto out; }
L_802FFC0: cyc -= 2; goto L_8030022;
L_802FFC2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8030022;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x7FFFFD8u;
cyc -= 2; { u32 t = r14 + 3776; r14 = 0x802FFD9u; pc = t & ~1u; goto out; }
L_802FFD8: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_8030022;
L_802FFEC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802FFF4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
L_802FFF8: cyc -= 2; if (!fz) goto L_8030022;
L_802FFFA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802FFFC: cyc -= 2; w8(r4 + 12, r0);
L_802FFFE: cyc -= 2; w8(r2 + 0, r1);
L_8030000: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8030002: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8030004: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8030006: cyc -= 2; w8(r1 + 0, r0);
L_8030008: cyc -= 2; w8(r4 + 14, r0);
L_803000A: cyc -= 2; r0 = 0xABu; NZ(r0);
L_803000C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803000E: cyc -= 2; r14 = 0x8004012u;
L_8030010: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x8030013u; pc = t & ~1u; goto out; }
L_8030012: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030014: cyc -= 2; r14 = 0x802F018u;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x8030019u; pc = t & ~1u; goto out; }
L_8030018: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
L_803001E: cyc -= 2; r14 = 0x8004022u;
L_8030020: cyc -= 2; { u32 t = r14 + 726; r14 = 0x8030023u; pc = t & ~1u; goto out; }
L_8030022: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802F028u;
cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8030029u; pc = t & ~1u; goto out; }
L_8030028: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803002Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1401(void)
{
    REGS();
    switch (pc) {
    case 0x803002Cu: goto L_803002C;
    case 0x803002Eu: goto L_803002E;
    case 0x8030032u: goto L_8030032;
    case 0x8030038u: goto L_8030038;
    case 0x803003Cu: goto L_803003C;
    default: goto bad;
    }
L_803002C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803002E: cyc -= 2; r4 = 0x300110Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030032: cyc -= 2; r1 = 0x44u; NZ(r1);
cyc -= 2; r14 = 0x801D038u;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8030039u; pc = t & ~1u; goto out; }
L_8030038: cyc -= 2; ADDS(r4, r4, 0x42u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803003C: cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030040u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1402(void)
{
    REGS();
    switch (pc) {
    case 0x8030044u: goto L_8030044;
    case 0x8030046u: goto L_8030046;
    case 0x803004Eu: goto L_803004E;
    case 0x8030052u: goto L_8030052;
    case 0x8030054u: goto L_8030054;
    case 0x8030056u: goto L_8030056;
    case 0x803005Au: goto L_803005A;
    case 0x803005Cu: goto L_803005C;
    case 0x8030062u: goto L_8030062;
    default: goto bad;
    }
L_8030044: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8030046: cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAEu);
cyc -= 2; r0 = ldr16(r0 + 0);
L_803004E: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8030062;
L_8030052: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8030054: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8030056: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
L_803005A: cyc -= 2; SUBS(r0, r0, 0x40u);
L_803005C: cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r14 = 0x801D062u;
cyc -= 2; { u32 t = r14 + 1542; r14 = 0x8030063u; pc = t & ~1u; goto out; }
L_8030062: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030064u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1403(void)
{
    REGS();
    switch (pc) {
    case 0x8030068u: goto L_8030068;
    case 0x8030072u: goto L_8030072;
    case 0x8030074u: goto L_8030074;
    case 0x8030078u: goto L_8030078;
    case 0x803007Eu: goto L_803007E;
    case 0x803008Au: goto L_803008A;
    case 0x803008Cu: goto L_803008C;
    default: goto bad;
    }
L_8030068: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, 0xAEu);
cyc -= 2; r0 = ldr16(r3 + 0);
L_8030072: cyc -= 2; CMP(r0, 0xFFu);
L_8030074: cyc -= 2; if (fz) goto L_803008C;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8030078: cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x3001160u;
L_803007E: cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 46, r1);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803008A: cyc -= 2; w16(r3 + 0, r0);
L_803008C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803008Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1404(void)
{
    REGS();
    switch (pc) {
    case 0x8030098u: goto L_8030098;
    case 0x803009Au: goto L_803009A;
    case 0x803009Eu: goto L_803009E;
    case 0x80300AAu: goto L_80300AA;
    case 0x80300ACu: goto L_80300AC;
    case 0x80300AEu: goto L_80300AE;
    case 0x80300B2u: goto L_80300B2;
    case 0x80300B4u: goto L_80300B4;
    case 0x80300B8u: goto L_80300B8;
    default: goto bad;
    }
L_8030098: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803009A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
L_803009E: cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_80300AA: cyc -= 2; if (fz) { pc = 0x80300C0u; goto out; }
L_80300AC: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80300AE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r2, 0x0u);
L_80300B2: cyc -= 2; ADDS(r1, r1, 0x67u);
L_80300B4: cyc -= 2; r14 = 0x807C0B8u;
cyc -= 2; { u32 t = r14 + 1544; r14 = 0x80300B9u; pc = t & ~1u; goto out; }
L_80300B8: cyc -= 2; { pc = 0x80300CCu; goto out; }
    pc = 0x80300BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1405(void)
{
    REGS();
    switch (pc) {
    case 0x80300C0u: goto L_80300C0;
    case 0x80300C2u: goto L_80300C2;
    case 0x80300C8u: goto L_80300C8;
    case 0x80300CAu: goto L_80300CA;
    case 0x80300CCu: goto L_80300CC;
    default: goto bad;
    }
L_80300C0: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80300C2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x67u);
L_80300C8: cyc -= 2; r14 = 0x807C0CCu;
L_80300CA: cyc -= 2; { u32 t = r14 + 1656; r14 = 0x80300CDu; pc = t & ~1u; goto out; }
L_80300CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80300CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1406(void)
{
    REGS();
    switch (pc) {
    case 0x80300D0u: goto L_80300D0;
    case 0x80300D4u: goto L_80300D4;
    case 0x80300E0u: goto L_80300E0;
    case 0x80300E8u: goto L_80300E8;
    case 0x80300ECu: goto L_80300EC;
    case 0x80300EEu: goto L_80300EE;
    case 0x80300F4u: goto L_80300F4;
    case 0x80300F6u: goto L_80300F6;
    case 0x80300F8u: goto L_80300F8;
    case 0x80300FAu: goto L_80300FA;
    case 0x80300FCu: goto L_80300FC;
    case 0x80300FEu: goto L_80300FE;
    case 0x8030100u: goto L_8030100;
    case 0x8030102u: goto L_8030102;
    case 0x8030104u: goto L_8030104;
    case 0x8030106u: goto L_8030106;
    case 0x803010Au: goto L_803010A;
    case 0x803010Cu: goto L_803010C;
    case 0x803010Eu: goto L_803010E;
    case 0x8030110u: goto L_8030110;
    default: goto bad;
    }
L_80300D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
L_80300D4: cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r5, r5, 0xACu);
cyc -= 2; r3 = r12;
cyc -= 2; ADDS(r3, r3, 0x80u);
cyc -= 2; r4 = rd8(r3 + 0);
L_80300E0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = lsl_r(r0, r4 & 255, &fc); NZ(r0);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r1 &= ~r0; NZ(r1);
L_80300E8: cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x84u);
L_80300EC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80300EE: cyc -= 2; r0 = lsl_r(r0, r4 & 255, &fc); NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r5 + 0, r1);
L_80300F4: cyc -= 2; r0 = rd8(r3 + 0);
L_80300F6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80300F8: cyc -= 2; ADDS(r2, r2, 0x6Cu);
L_80300FA: cyc -= 2; ADDS(r0, r0, r2);
L_80300FC: cyc -= 2; r4 = r12;
L_80300FE: cyc -= 2; r1 = ldr16(r4 + 46);
L_8030100: cyc -= 2; w16(r0 + 0, r1);
L_8030102: cyc -= 2; r0 = rd8(r3 + 0);
L_8030104: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8030106: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803010A: cyc -= 2; ADDS(r0, r0, r2);
L_803010C: cyc -= 2; r1 = ldr16(r4 + 50);
L_803010E: cyc -= 2; w16(r0 + 0, r1);
L_8030110: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1407(void)
{
    REGS();
    switch (pc) {
    case 0x8030118u: goto L_8030118;
    case 0x803011Cu: goto L_803011C;
    case 0x8030122u: goto L_8030122;
    case 0x8030130u: goto L_8030130;
    case 0x8030134u: goto L_8030134;
    case 0x8030136u: goto L_8030136;
    default: goto bad;
    }
L_8030118: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_803011C: cyc -= 2; r1 = 0x80CD850u;
cyc -= 2; r14 = 0x8001122u;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x8030123u; pc = t & ~1u; goto out; }
L_8030122: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A130u;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x8030131u; pc = t & ~1u; goto out; }
L_8030130: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802F136u;
L_8030134: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8030137u; pc = t & ~1u; goto out; }
L_8030136: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030138u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1408(void)
{
    REGS();
    switch (pc) {
    case 0x803013Cu: goto L_803013C;
    case 0x803014Cu: goto L_803014C;
    default: goto bad;
    }
L_803013C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CD868u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800014Cu;
cyc -= 2; { u32 t = r14 + 3568; r14 = 0x803014Du; pc = t & ~1u; goto out; }
L_803014C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803014Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1409(void)
{
    REGS();
    switch (pc) {
    case 0x8030154u: goto L_8030154;
    case 0x8030180u: goto L_8030180;
    case 0x8030190u: goto L_8030190;
    case 0x8030196u: goto L_8030196;
    case 0x80301A8u: goto L_80301A8;
    case 0x80301B4u: goto L_80301B4;
    default: goto bad;
    }
L_8030154: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_803016E;
cyc -= 2; r1 = ldr32(r4 + 76);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_803016E;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xE2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_803016E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x81u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8030196;
cyc -= 2; r0 = rd8(r5 + 0);
L_8030180: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8030196;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8030190u;
cyc -= 2; { u32 t = r14 + 1976; r14 = 0x8030191u; pc = t & ~1u; goto out; }
L_8030190: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030196u;
cyc -= 2; { u32 t = r14 + 2002; r14 = 0x8030197u; pc = t & ~1u; goto out; }
L_8030196: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80301A8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A1A8u;
cyc -= 2; { u32 t = r14 + 1392; r14 = 0x80301A9u; pc = t & ~1u; goto out; }
L_80301A8: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r1 = 0x80CD850u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A1B4u;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x80301B5u; pc = t & ~1u; goto out; }
L_80301B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80301B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1410(void)
{
    REGS();
    switch (pc) {
    case 0x80301C0u: goto L_80301C0;
    case 0x80301D4u: goto L_80301D4;
    case 0x80301E0u: goto L_80301E0;
    case 0x80301E6u: goto L_80301E6;
    case 0x80301E8u: goto L_80301E8;
    default: goto bad;
    }
L_80301C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_80301E0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
L_80301D4: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80301E0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041E0u;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x80301E1u; pc = t & ~1u; goto out; }
L_80301E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80011E6u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x80301E7u; pc = t & ~1u; goto out; }
L_80301E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80301E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80301EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1411(void)
{
    REGS();
    switch (pc) {
    case 0x80301ECu: goto L_80301EC;
    case 0x80301F4u: goto L_80301F4;
    case 0x80301F6u: goto L_80301F6;
    case 0x80301F8u: goto L_80301F8;
    case 0x80301FAu: goto L_80301FA;
    case 0x80301FCu: goto L_80301FC;
    case 0x80301FEu: goto L_80301FE;
    case 0x8030200u: goto L_8030200;
    case 0x8030202u: goto L_8030202;
    case 0x8030204u: goto L_8030204;
    case 0x8030206u: goto L_8030206;
    case 0x8030208u: goto L_8030208;
    case 0x803020Au: goto L_803020A;
    case 0x803020Eu: goto L_803020E;
    default: goto bad;
    }
L_80301EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804A1F4u;
cyc -= 2; { u32 t = r14 + 584; r14 = 0x80301F5u; pc = t & ~1u; goto out; }
L_80301F4: cyc -= 2; r0 = rd8(r4 + 14);
L_80301F6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80301F8: cyc -= 2; ADDS(r3, r3, 0x80u);
L_80301FA: cyc -= 2; w8(r3 + 0, r0);
L_80301FC: cyc -= 2; r2 = rd8(r3 + 0);
L_80301FE: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8030200: cyc -= 2; r5 = 0x300110Cu;
L_8030202: cyc -= 2; ADDS(r0, r0, r5);
L_8030204: cyc -= 2; r1 = ldr16(r0 + 0);
L_8030206: cyc -= 2; CMP(r1, 0x0u);
L_8030208: cyc -= 2; if (fz) { pc = 0x803022Cu; goto out; }
L_803020A: cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r0 = ldr16(r0 + 2);
L_803020E: cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r3 = rd8(r3 + 0);
cyc -= 2; r0 = asr_r(r0, r3 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; { pc = 0x803023Au; goto out; }
    pc = 0x8030226u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1412(void)
{
    REGS();
    switch (pc) {
    case 0x803022Cu: goto L_803022C;
    case 0x803023Au: goto L_803023A;
    case 0x8030244u: goto L_8030244;
    case 0x8030258u: goto L_8030258;
    case 0x803025Eu: goto L_803025E;
    case 0x8030282u: goto L_8030282;
    default: goto bad;
    }
L_803022C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = 0x47Du;
cyc -= 2; r1 = asr_r(r1, r2 & 255, &fc); NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
L_803023A: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030246;
cyc -= 2; r14 = 0x804A244u;
cyc -= 2; { u32 t = r14 + 3072; r14 = 0x8030245u; pc = t & ~1u; goto out; }
L_8030244: cyc -= 2; w32(r4 + 124, r0);
L_8030246: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030258u;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x8030259u; pc = t & ~1u; goto out; }
L_8030258: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803025Eu;
cyc -= 2; { u32 t = r14 + 1294; r14 = 0x803025Fu; pc = t & ~1u; goto out; }
L_803025E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8030282;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_8030282;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8030282u;
cyc -= 2; { u32 t = r14 + 1734; r14 = 0x8030283u; pc = t & ~1u; goto out; }
L_8030282: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1413(void)
{
    REGS();
    switch (pc) {
    case 0x803028Cu: goto L_803028C;
    case 0x8030294u: goto L_8030294;
    case 0x80302AAu: goto L_80302AA;
    default: goto bad;
    }
L_803028C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8030294u;
cyc -= 2; { u32 t = r14 + 1368; r14 = 0x8030295u; pc = t & ~1u; goto out; }
L_8030294: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80302B4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80302B4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80302AAu;
cyc -= 2; { u32 t = r14 + 806; r14 = 0x80302ABu; pc = t & ~1u; goto out; }
L_80302AA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80302B4;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r5);
L_80302B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80302B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1414(void)
{
    REGS();
    switch (pc) {
    case 0x80302B8u: goto L_80302B8;
    case 0x80302CAu: goto L_80302CA;
    case 0x80302D4u: goto L_80302D4;
    case 0x80302EEu: goto L_80302EE;
    case 0x80302F2u: goto L_80302F2;
    case 0x80302F4u: goto L_80302F4;
    case 0x80302F6u: goto L_80302F6;
    case 0x80302F8u: goto L_80302F8;
    case 0x80302FAu: goto L_80302FA;
    case 0x80302FCu: goto L_80302FC;
    case 0x80302FEu: goto L_80302FE;
    case 0x8030300u: goto L_8030300;
    case 0x8030302u: goto L_8030302;
    case 0x8030304u: goto L_8030304;
    case 0x8030306u: goto L_8030306;
    case 0x8030308u: goto L_8030308;
    case 0x803030Cu: goto L_803030C;
    case 0x803030Eu: goto L_803030E;
    case 0x8030314u: goto L_8030314;
    default: goto bad;
    }
L_80302B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80302CC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80302CAu;
cyc -= 2; { u32 t = r14 + 1630; r14 = 0x80302CBu; pc = t & ~1u; goto out; }
L_80302CA: cyc -= 2; goto L_80302E8;
L_80302CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80042D4u;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x80302D5u; pc = t & ~1u; goto out; }
L_80302D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80302E8;
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; CMP(r0, 0x25u);
cyc -= 2; if (!fz) goto L_80302E8;
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_80302E8: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r2 = rd8(r3 + 0);
L_80302EE: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; CMP(r1, 0x1u);
L_80302F2: cyc -= 2; if (!fz) { pc = 0x803031Cu; goto out; }
L_80302F4: cyc -= 2; r0 = rd8(r4 + 13);
L_80302F6: cyc -= 2; CMP(r0, 0x0u);
L_80302F8: cyc -= 2; if (!fz) goto L_80302FC;
L_80302FA: cyc -= 2; w8(r4 + 13, r1);
L_80302FC: cyc -= 2; r0 = rd8(r4 + 14);
L_80302FE: cyc -= 2; ADDS(r2, r0, 0x1u);
L_8030300: cyc -= 2; w8(r4 + 14, r2);
L_8030302: cyc -= 2; r1 &= r2; NZ(r1);
L_8030304: cyc -= 2; CMP(r1, 0x0u);
L_8030306: cyc -= 2; if (fz) { pc = 0x80303ACu; goto out; }
L_8030308: cyc -= 2; r1 = 0x80CD88Cu;
cyc -= 2; r0 = 0x6u; NZ(r0);
L_803030C: cyc -= 2; r2 &= r0; NZ(r2);
L_803030E: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
L_8030314: cyc -= 2; { pc = 0x80303A6u; goto out; }
    pc = 0x8030316u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1415(void)
{
    REGS();
    switch (pc) {
    case 0x803031Cu: goto L_803031C;
    case 0x8030320u: goto L_8030320;
    case 0x8030340u: goto L_8030340;
    case 0x8030346u: goto L_8030346;
    case 0x803034Eu: goto L_803034E;
    default: goto bad;
    }
L_803031C: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8030354u; goto out; }
L_8030320: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8030340;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC834u;
cyc -= 2; w32(r4 + 72, r0);
L_8030340: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030346u;
cyc -= 2; { u32 t = r14 + 1134; r14 = 0x8030347u; pc = t & ~1u; goto out; }
L_8030346: cyc -= 2; r0 = 0x95u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x800434Eu;
cyc -= 2; { u32 t = r14 + 466; r14 = 0x803034Fu; pc = t & ~1u; goto out; }
L_803034E: cyc -= 2; { pc = 0x80303ACu; goto out; }
    pc = 0x8030350u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1416(void)
{
    REGS();
    switch (pc) {
    case 0x8030354u: goto L_8030354;
    case 0x803038Au: goto L_803038A;
    case 0x8030390u: goto L_8030390;
    case 0x80303A6u: goto L_80303A6;
    case 0x80303ACu: goto L_80303AC;
    default: goto bad;
    }
L_8030354: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80303A6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8030392;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803038Au;
cyc -= 2; { u32 t = r14 + 698; r14 = 0x803038Bu; pc = t & ~1u; goto out; }
L_803038A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030390u;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8030391u; pc = t & ~1u; goto out; }
L_8030390: cyc -= 2; goto L_80303AC;
L_8030392: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_80303AC;
L_80303A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
L_80303AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80303AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1417(void)
{
    REGS();
    switch (pc) {
    case 0x80303B0u: goto L_80303B0;
    case 0x80303B8u: goto L_80303B8;
    case 0x80303CAu: goto L_80303CA;
    case 0x80303D0u: goto L_80303D0;
    case 0x80303F0u: goto L_80303F0;
    default: goto bad;
    }
L_80303B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80303B8u;
cyc -= 2; { u32 t = r14 + 1484; r14 = 0x80303B9u; pc = t & ~1u; goto out; }
L_80303B8: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_80303CA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033CAu;
cyc -= 2; { u32 t = r14 + 3906; r14 = 0x80303CBu; pc = t & ~1u; goto out; }
L_80303CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80303D0u;
cyc -= 2; { u32 t = r14 + 1368; r14 = 0x80303D1u; pc = t & ~1u; goto out; }
L_80303D0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80303DE;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
L_80303DE: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80303F0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80303F0u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x80303F1u; pc = t & ~1u; goto out; }
L_80303F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80303F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1418(void)
{
    REGS();
    switch (pc) {
    case 0x80303F4u: goto L_80303F4;
    case 0x80303F6u: goto L_80303F6;
    case 0x80303FAu: goto L_80303FA;
    case 0x80303FCu: goto L_80303FC;
    case 0x80303FEu: goto L_80303FE;
    case 0x8030400u: goto L_8030400;
    case 0x8030402u: goto L_8030402;
    case 0x8030404u: goto L_8030404;
    case 0x8030406u: goto L_8030406;
    case 0x8030408u: goto L_8030408;
    case 0x803040Au: goto L_803040A;
    case 0x803040Cu: goto L_803040C;
    case 0x8030410u: goto L_8030410;
    case 0x8030416u: goto L_8030416;
    case 0x8030418u: goto L_8030418;
    case 0x803041Au: goto L_803041A;
    case 0x8030422u: goto L_8030422;
    case 0x803042Cu: goto L_803042C;
    case 0x8030434u: goto L_8030434;
    case 0x803043Au: goto L_803043A;
    default: goto bad;
    }
L_80303F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80303F6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
L_80303FA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80303FC: cyc -= 2; w8(r4 + 14, r0);
L_80303FE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8030400: cyc -= 2; CMP(r0, 0x0u);
L_8030402: cyc -= 2; if (!fz) goto L_803041C;
L_8030404: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8030406: cyc -= 2; w8(r4 + 12, r0);
L_8030408: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803040A: cyc -= 2; w8(r4 + 14, r0);
L_803040C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8030410: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030416: cyc -= 2; r14 = 0x803041Au;
L_8030418: cyc -= 2; { u32 t = r14 + 1358; r14 = 0x803041Bu; pc = t & ~1u; goto out; }
L_803041A: cyc -= 2; goto L_803043A;
L_803041C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030422u;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x8030423u; pc = t & ~1u; goto out; }
L_8030422: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803042E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803042Cu;
cyc -= 2; { u32 t = r14 + 228; r14 = 0x803042Du; pc = t & ~1u; goto out; }
L_803042C: cyc -= 2; goto L_803043A;
L_803042E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030434u;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x8030435u; pc = t & ~1u; goto out; }
L_8030434: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803043Au;
cyc -= 2; { u32 t = r14 + 1262; r14 = 0x803043Bu; pc = t & ~1u; goto out; }
L_803043A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803043Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1419(void)
{
    REGS();
    switch (pc) {
    case 0x803043Cu: goto L_803043C;
    case 0x8030444u: goto L_8030444;
    case 0x8030452u: goto L_8030452;
    case 0x8030458u: goto L_8030458;
    case 0x803045Cu: goto L_803045C;
    case 0x8030470u: goto L_8030470;
    default: goto bad;
    }
L_803043C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8030444u;
cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8030445u; pc = t & ~1u; goto out; }
L_8030444: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_8030452: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_803045E;
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030458: cyc -= 2; r14 = 0x803045Cu;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x803045Du; pc = t & ~1u; goto out; }
L_803045C: cyc -= 2; goto L_8030470;
L_803045E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8030470;
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; r0 = 0x95u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8004470u;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x8030471u; pc = t & ~1u; goto out; }
L_8030470: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1420(void)
{
    REGS();
    switch (pc) {
    case 0x8030474u: goto L_8030474;
    case 0x803047Cu: goto L_803047C;
    case 0x8030480u: goto L_8030480;
    case 0x8030482u: goto L_8030482;
    case 0x8030486u: goto L_8030486;
    case 0x803049Au: goto L_803049A;
    case 0x80304A0u: goto L_80304A0;
    default: goto bad;
    }
L_8030474: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E47Cu;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x803047Du; pc = t & ~1u; goto out; }
L_803047C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030482u;
L_8030480: cyc -= 2; { u32 t = r14 + 1190; r14 = 0x8030483u; pc = t & ~1u; goto out; }
L_8030482: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
L_8030486: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80304A0;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x803049Au;
cyc -= 2; { u32 t = r14 + 1198; r14 = 0x803049Bu; pc = t & ~1u; goto out; }
L_803049A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80304A0u;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x80304A1u; pc = t & ~1u; goto out; }
L_80304A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80304A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1421(void)
{
    REGS();
    switch (pc) {
    case 0x80304A4u: goto L_80304A4;
    case 0x80304BCu: goto L_80304BC;
    case 0x80304D2u: goto L_80304D2;
    default: goto bad;
    }
L_80304A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80304BE;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80304BCu;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x80304BDu; pc = t & ~1u; goto out; }
L_80304BC: cyc -= 2; goto L_80304D2;
L_80304BE: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80304D2;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x95u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80044D2u;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x80304D3u; pc = t & ~1u; goto out; }
L_80304D2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80304D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1422(void)
{
    REGS();
    switch (pc) {
    case 0x80304D4u: goto L_80304D4;
    case 0x80304DCu: goto L_80304DC;
    case 0x80304EEu: goto L_80304EE;
    case 0x80304F4u: goto L_80304F4;
    case 0x80304F6u: goto L_80304F6;
    case 0x80304FAu: goto L_80304FA;
    case 0x80304FCu: goto L_80304FC;
    default: goto bad;
    }
L_80304D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80304DCu;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x80304DDu; pc = t & ~1u; goto out; }
L_80304DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80304FC;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_80304EE: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80304F6u;
L_80304F4: cyc -= 2; { u32 t = r14 + 1106; r14 = 0x80304F7u; pc = t & ~1u; goto out; }
L_80304F6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80304FCu;
L_80304FA: cyc -= 2; { u32 t = r14 + 328; r14 = 0x80304FDu; pc = t & ~1u; goto out; }
L_80304FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80304FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1423(void)
{
    REGS();
    switch (pc) {
    case 0x8030500u: goto L_8030500;
    case 0x8030502u: goto L_8030502;
    case 0x8030504u: goto L_8030504;
    case 0x8030506u: goto L_8030506;
    case 0x8030508u: goto L_8030508;
    case 0x803050Au: goto L_803050A;
    case 0x803050Cu: goto L_803050C;
    default: goto bad;
    }
L_8030500: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8030502: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8030504: cyc -= 2; w8(r0 + 12, r1);
L_8030506: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8030508: cyc -= 2; r14 = 0x803050Cu;
L_803050A: cyc -= 2; { u32 t = r14 + 1084; r14 = 0x803050Du; pc = t & ~1u; goto out; }
L_803050C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803050Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1424(void)
{
    REGS();
    switch (pc) {
    case 0x8030510u: goto L_8030510;
    case 0x8030516u: goto L_8030516;
    case 0x803052Au: goto L_803052A;
    case 0x8030530u: goto L_8030530;
    case 0x8030536u: goto L_8030536;
    default: goto bad;
    }
L_8030510: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x5u; NZ(r0);
L_8030516: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC83Cu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_803052A: cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8030530u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8030531u; pc = t & ~1u; goto out; }
L_8030530: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030536u;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x8030537u; pc = t & ~1u; goto out; }
L_8030536: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030538u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1425(void)
{
    REGS();
    switch (pc) {
    case 0x803053Cu: goto L_803053C;
    case 0x803057Cu: goto L_803057C;
    case 0x80305ACu: goto L_80305AC;
    default: goto bad;
    }
L_803053C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_8030550;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_8030550: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x8u);
cyc -= 2; if (!fz) goto L_803055C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r3 |= r0; NZ(r3);
L_803055C: cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (!fz) goto L_8030564;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80305CC;
L_8030564: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803059E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8030588;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD57Cu;
cyc -= 2; { u32 t = r14 + 3948; r14 = 0x803057Du; pc = t & ~1u; goto out; }
L_803057C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80305CA;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; goto L_80305C8;
L_8030588: cyc -= 2; CMP(r2, 0x8u);
cyc -= 2; if (fz || fn != fv) goto L_8030590;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; goto L_8030592;
L_8030590: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8030592: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80305CA;
L_803059E: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_80305B8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD5ACu;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x80305ADu; pc = t & ~1u; goto out; }
L_80305AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80305CA;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; goto L_80305C8;
L_80305B8: cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz || fn != fv) goto L_80305C6;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; goto L_80305C8;
L_80305C6: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80305C8: cyc -= 2; w8(r4 + 21, r0);
L_80305CA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80305CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80305CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1426(void)
{
    REGS();
    switch (pc) {
    case 0x80305D0u: goto L_80305D0;
    case 0x80305E4u: goto L_80305E4;
    case 0x80305E8u: goto L_80305E8;
    case 0x80305EEu: goto L_80305EE;
    case 0x80305F2u: goto L_80305F2;
    case 0x80305FAu: goto L_80305FA;
    case 0x80305FEu: goto L_80305FE;
    case 0x8030600u: goto L_8030600;
    case 0x8030602u: goto L_8030602;
    case 0x8030604u: goto L_8030604;
    case 0x8030606u: goto L_8030606;
    case 0x803060Au: goto L_803060A;
    case 0x803060Cu: goto L_803060C;
    case 0x8030610u: goto L_8030610;
    case 0x8030612u: goto L_8030612;
    default: goto bad;
    }
L_80305D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80305E8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) { pc = 0x8030636u; goto out; }
L_80305E4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8030638u; goto out; }
L_80305E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
L_80305EE: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8030618u; goto out; }
L_80305F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80495FAu;
cyc -= 2; { u32 t = r14 + 1790; r14 = 0x80305FBu; pc = t & ~1u; goto out; }
L_80305FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8030636u; goto out; }
L_80305FE: cyc -= 2; r0 = 0x20000B0u;
L_8030600: cyc -= 2; r0 = ldr32(r0 + 0);
L_8030602: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8030604: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8030606: cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
L_803060A: cyc -= 2; SUBS(r0, r0, r1);
L_803060C: cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; CMP(r0, 0x20u);
L_8030610: cyc -= 2; if (fc && !fz) { pc = 0x8030636u; goto out; }
L_8030612: cyc -= 2; { if (cyc <= 0) { pc = 0x80305E4u; goto out; } goto L_80305E4; }
    pc = 0x8030614u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1427(void)
{
    REGS();
    switch (pc) {
    case 0x8030618u: goto L_8030618;
    case 0x8030620u: goto L_8030620;
    case 0x8030636u: goto L_8030636;
    case 0x8030638u: goto L_8030638;
    default: goto bad;
    }
L_8030618: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049620u;
cyc -= 2; { u32 t = r14 + 1752; r14 = 0x8030621u; pc = t & ~1u; goto out; }
L_8030620: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030636;
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) { pc = 0x80305E4u; goto out; }
L_8030636: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8030638: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803063Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1428(void)
{
    REGS();
    switch (pc) {
    case 0x8030644u: goto L_8030644;
    case 0x8030652u: goto L_8030652;
    case 0x8030656u: goto L_8030656;
    case 0x8030660u: goto L_8030660;
    case 0x803066Eu: goto L_803066E;
    case 0x8030674u: goto L_8030674;
    case 0x803067Cu: goto L_803067C;
    case 0x80306B4u: goto L_80306B4;
    case 0x80306FEu: goto L_80306FE;
    case 0x8030700u: goto L_8030700;
    case 0x8030702u: goto L_8030702;
    case 0x8030704u: goto L_8030704;
    case 0x8030706u: goto L_8030706;
    case 0x8030708u: goto L_8030708;
    case 0x803070Au: goto L_803070A;
    case 0x803070Cu: goto L_803070C;
    case 0x803070Eu: goto L_803070E;
    case 0x8030710u: goto L_8030710;
    case 0x8030712u: goto L_8030712;
    case 0x8030714u: goto L_8030714;
    case 0x8030718u: goto L_8030718;
    case 0x8030720u: goto L_8030720;
    case 0x8030724u: goto L_8030724;
    default: goto bad;
    }
L_8030644: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049652u;
cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8030653u; pc = t & ~1u; goto out; }
L_8030652: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8030740u; goto out; }
L_8030656: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8030740u; goto out; }
L_8030660: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800066Eu;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x803066Fu; pc = t & ~1u; goto out; }
L_803066E: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0xFFu);
cyc -= 2; if (fz) { pc = 0x803074Cu; goto out; }
L_8030674: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r14 = 0x800067Cu;
cyc -= 2; { u32 t = r14 + 2076; r14 = 0x803067Du; pc = t & ~1u; goto out; }
L_803067C: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803068E;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x82u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80306AA;
L_803068E: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80306AA;
cyc -= 2; ADDS(r0, r5, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r8_ = r1;
L_80306AA: cyc -= 2; r7 = r8_;
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) goto L_80306C6;
cyc -= 2; r14 = 0x80006B4u;
cyc -= 2; { u32 t = r14 + 2020; r14 = 0x80306B5u; pc = t & ~1u; goto out; }
L_80306B4: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r1, r5, r1);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 21, r1);
L_80306C6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x2027EB4u;
cyc -= 2; r12 = r1;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80306D8;
cyc -= 2; r7 = 0x200D654u;
cyc -= 2; r12 = r7;
L_80306D8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r3 = 0x80CD890u;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r2, r0, r3);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r2 = ldrsh(r4 + r7);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = r12;
L_80306FE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8030700: cyc -= 2; r14 = 0x80AD704u;
L_8030702: cyc -= 2; { u32 t = r14 + 808; r14 = 0x8030705u; pc = t & ~1u; goto out; }
L_8030704: cyc -= 2; CMP(r0, 0x0u);
L_8030706: cyc -= 2; if (fz) goto L_803071E;
L_8030708: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803070A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803070C: cyc -= 2; r1 &= r0; NZ(r1);
L_803070E: cyc -= 2; r1 ^= r0; NZ(r1);
L_8030710: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8030712: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8030714: cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; r1 |= r5; NZ(r1);
L_8030718: cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
L_803071E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030720: cyc -= 2; r14 = 0x8030724u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x8030725u; pc = t & ~1u; goto out; }
L_8030724: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; { pc = 0x803074Cu; goto out; }
    pc = 0x8030730u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1429(void)
{
    REGS();
    switch (pc) {
    case 0x8030740u: goto L_8030740;
    case 0x803074Cu: goto L_803074C;
    default: goto bad;
    }
L_8030740: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
L_803074C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1430(void)
{
    REGS();
    switch (pc) {
    case 0x8030754u: goto L_8030754;
    case 0x803076Au: goto L_803076A;
    case 0x803076Cu: goto L_803076C;
    case 0x803079Cu: goto L_803079C;
    case 0x80307AAu: goto L_80307AA;
    default: goto bad;
    }
L_8030754: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_803076A;
cyc -= 2; w8(r2 + 20, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x803076Au;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x803076Bu; pc = t & ~1u; goto out; }
L_803076A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803076C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r4 = ldrsh(r5 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r5 + r3);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF79Cu;
cyc -= 2; { u32 t = r14 + 2694; r14 = 0x803079Du; pc = t & ~1u; goto out; }
L_803079C: cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF7AAu;
cyc -= 2; { u32 t = r14 + 2556; r14 = 0x80307ABu; pc = t & ~1u; goto out; }
L_80307AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80307ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1431(void)
{
    REGS();
    switch (pc) {
    case 0x80307B4u: goto L_80307B4;
    case 0x80307C2u: goto L_80307C2;
    case 0x80307E6u: goto L_80307E6;
    default: goto bad;
    }
L_80307B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r5 = ldr16(r1 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x3000BF0u;
L_80307C2: cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r0 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF7E6u;
cyc -= 2; { u32 t = r14 + 2496; r14 = 0x80307E7u; pc = t & ~1u; goto out; }
L_80307E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80307E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1432(void)
{
    REGS();
    switch (pc) {
    case 0x80307ECu: goto L_80307EC;
    case 0x80307F8u: goto L_80307F8;
    case 0x8030800u: goto L_8030800;
    case 0x8030802u: goto L_8030802;
    case 0x8030804u: goto L_8030804;
    case 0x8030806u: goto L_8030806;
    case 0x8030808u: goto L_8030808;
    case 0x803080Au: goto L_803080A;
    case 0x803080Cu: goto L_803080C;
    case 0x803080Eu: goto L_803080E;
    case 0x8030814u: goto L_8030814;
    case 0x8030816u: goto L_8030816;
    case 0x8030856u: goto L_8030856;
    case 0x803085Eu: goto L_803085E;
    case 0x803086Au: goto L_803086A;
    case 0x803086Eu: goto L_803086E;
    case 0x803087Au: goto L_803087A;
    case 0x803087Eu: goto L_803087E;
    case 0x8030896u: goto L_8030896;
    default: goto bad;
    }
L_80307EC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
L_80307F8: cyc -= 2; r0 = ldr32(r5 + 124);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8030800;
cyc -= 2; { pc = 0x803091Cu; goto out; }
L_8030800: cyc -= 2; r0 = 0x3003F80u;
L_8030802: cyc -= 2; r0 = ldr32(r0 + 48);
L_8030804: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8030806: cyc -= 2; r0 &= r1; NZ(r0);
L_8030808: cyc -= 2; CMP(r0, 0x0u);
L_803080A: cyc -= 2; if (!fz) goto L_803080E;
L_803080C: cyc -= 2; { pc = 0x803090Au; goto out; }
L_803080E: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r9 = r0;
cyc -= 2; r0 = ldr16(r5 + 46);
L_8030814: cyc -= 2; r2 = r9;
L_8030816: cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r7 = v >> 16; NZ(r7); }
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = v >> 16; NZ(r6); }
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r5 + r3);
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r3 = r9;
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF856u;
cyc -= 2; { u32 t = r14 + 2722; r14 = 0x8030857u; pc = t & ~1u; goto out; }
L_8030856: cyc -= 2; r1 = 0x4049u;
cyc -= 2; r10 = r1;
cyc -= 2; CMP(r0, r10);
cyc -= 2; if (!fz) { pc = 0x80308D0u; goto out; }
L_803085E: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x800286Au;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x803086Bu; pc = t & ~1u; goto out; }
L_803086A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80308BCu; goto out; }
L_803086E: cyc -= 2; SUBS(r1, r6, 0x4u);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x800287Au;
cyc -= 2; { u32 t = r14 + 364; r14 = 0x803087Bu; pc = t & ~1u; goto out; }
L_803087A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803090Au; goto out; }
L_803087E: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 124);
cyc -= 2; r14 = 0x807F896u;
cyc -= 2; { u32 t = r14 + 2442; r14 = 0x8030897u; pc = t & ~1u; goto out; }
L_8030896: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0xAEu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x803091Eu; goto out; }
    pc = 0x80308A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1433(void)
{
    REGS();
    switch (pc) {
    case 0x80308BCu: goto L_80308BC;
    case 0x80308C8u: goto L_80308C8;
    default: goto bad;
    }
L_80308BC: cyc -= 2; r0 = 0x4022u;
cyc -= 2; r3 = r8_;
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF8C8u;
cyc -= 2; { u32 t = r14 + 2270; r14 = 0x80308C9u; pc = t & ~1u; goto out; }
L_80308C8: cyc -= 2; { pc = 0x803090Au; goto out; }
    pc = 0x80308CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1434(void)
{
    REGS();
    switch (pc) {
    case 0x80308D0u: goto L_80308D0;
    case 0x80308DCu: goto L_80308DC;
    case 0x80308FCu: goto L_80308FC;
    case 0x80308FEu: goto L_80308FE;
    case 0x8030900u: goto L_8030900;
    case 0x8030902u: goto L_8030902;
    case 0x8030904u: goto L_8030904;
    case 0x8030906u: goto L_8030906;
    case 0x8030908u: goto L_8030908;
    case 0x803090Au: goto L_803090A;
    case 0x8030912u: goto L_8030912;
    case 0x8030914u: goto L_8030914;
    case 0x803091Au: goto L_803091A;
    case 0x803091Cu: goto L_803091C;
    case 0x803091Eu: goto L_803091E;
    case 0x8030920u: goto L_8030920;
    default: goto bad;
    }
L_80308D0: cyc -= 2; ADDS(r1, r6, 0x6u);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0x5u; NZ(r3);
cyc -= 2; r14 = 0x80028DCu;
cyc -= 2; { u32 t = r14 + 266; r14 = 0x80308DDu; pc = t & ~1u; goto out; }
L_80308DC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803090A;
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r1 = ldrsh(r5 + r4);
cyc -= 2; r2 = r9;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r5 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
L_80308FC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80308FE: cyc -= 2; r1 |= r0; NZ(r1);
L_8030900: cyc -= 2; r0 = r8_;
L_8030902: cyc -= 2; r2 = rd8(r0 + 0);
L_8030904: cyc -= 2; r0 = r10;
L_8030906: cyc -= 2; r14 = 0x7FFF90Au;
L_8030908: cyc -= 2; { u32 t = r14 + 2204; r14 = 0x803090Bu; pc = t & ~1u; goto out; }
L_803090A: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
L_8030912: cyc -= 2; SUBS(r0, 0u, r0);
L_8030914: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_803091A: cyc -= 2; w8(r2 + 0, r0);
L_803091C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803091E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8030920: cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030928u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1435(void)
{
    REGS();
    switch (pc) {
    case 0x8030928u: goto L_8030928;
    case 0x8030930u: goto L_8030930;
    default: goto bad;
    }
L_8030928: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003930u;
cyc -= 2; { u32 t = r14 + 2524; r14 = 0x8030931u; pc = t & ~1u; goto out; }
L_8030930: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030944;
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; CMP(r0, 0x25u);
cyc -= 2; if (!fz) goto L_8030944;
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_8030944: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1436(void)
{
    REGS();
    switch (pc) {
    case 0x8030948u: goto L_8030948;
    case 0x8030950u: goto L_8030950;
    default: goto bad;
    }
L_8030948: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003950u;
cyc -= 2; { u32 t = r14 + 2472; r14 = 0x8030951u; pc = t & ~1u; goto out; }
L_8030950: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030964;
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; CMP(r0, 0x25u);
cyc -= 2; if (!fz) goto L_8030964;
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_8030964: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1437(void)
{
    REGS();
    switch (pc) {
    case 0x8030968u: goto L_8030968;
    case 0x8030984u: goto L_8030984;
    case 0x803098Cu: goto L_803098C;
    case 0x80309A4u: goto L_80309A4;
    default: goto bad;
    }
L_8030968: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) goto L_803097A;
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; goto L_8030980;
L_803097A: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) goto L_8030982;
cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8030980: cyc -= 2; w16(r1 + 36, r0);
L_8030982: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8030984: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AD98Cu;
cyc -= 2; { u32 t = r14 + 2908; r14 = 0x803098Du; pc = t & ~1u; goto out; }
L_803098C: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80309A4;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x101u;
cyc -= 2; r14 = 0x80039A4u;
cyc -= 2; { u32 t = r14 + 2940; r14 = 0x80309A5u; pc = t & ~1u; goto out; }
L_80309A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80309A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1438(void)
{
    REGS();
    switch (pc) {
    case 0x80309ACu: goto L_80309AC;
    case 0x80309B4u: goto L_80309B4;
    default: goto bad;
    }
L_80309AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CD9B4u;
cyc -= 2; r14 = 0x80009B4u;
cyc -= 2; { u32 t = r14 + 2354; r14 = 0x80309B5u; pc = t & ~1u; goto out; }
L_80309B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80309B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1439(void)
{
    REGS();
    switch (pc) {
    case 0x80309BCu: goto L_80309BC;
    case 0x80309CCu: goto L_80309CC;
    default: goto bad;
    }
L_80309BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CD9CCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80009CCu;
cyc -= 2; { u32 t = r14 + 1392; r14 = 0x80309CDu; pc = t & ~1u; goto out; }
L_80309CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80309CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1440(void)
{
    REGS();
    switch (pc) {
    case 0x80309D4u: goto L_80309D4;
    case 0x8030A02u: goto L_8030A02;
    case 0x8030A04u: goto L_8030A04;
    case 0x8030A06u: goto L_8030A06;
    case 0x8030A0Au: goto L_8030A0A;
    case 0x8030A0Eu: goto L_8030A0E;
    case 0x8030A10u: goto L_8030A10;
    case 0x8030A12u: goto L_8030A12;
    case 0x8030A16u: goto L_8030A16;
    case 0x8030A5Cu: goto L_8030A5C;
    case 0x8030A64u: goto L_8030A64;
    case 0x8030A6Au: goto L_8030A6A;
    case 0x8030A88u: goto L_8030A88;
    case 0x8030A8Eu: goto L_8030A8E;
    case 0x8030AACu: goto L_8030AAC;
    default: goto bad;
    }
L_80309D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; CMP(r6, 0x95u);
cyc -= 2; if (fz) goto L_80309E8;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x45u);
cyc -= 2; CMP(r6, 0x8Eu);
cyc -= 2; if (!fz) goto L_8030A8E;
L_80309E8: cyc -= 2; r2 = ldr32(r4 + 76);
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x45u);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8030A8E;
L_8030A02: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8030A04: cyc -= 2; r3 &= r0; NZ(r3);
L_8030A06: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8030A40;
L_8030A0A: cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
L_8030A0E: cyc -= 2; r3 = 0x36u; NZ(r3);
L_8030A10: cyc -= 2; r1 = ldrsh(r2 + r3);
L_8030A12: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
L_8030A16: cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x36u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x14u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fc && !fz) goto L_8030A8E;
cyc -= 2; CMP(r6, 0x8Eu);
cyc -= 2; if (!fz) goto L_8030A2E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8030A32;
L_8030A2E: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
L_8030A32: cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; goto L_8030A60;
L_8030A40: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fc && !fz) goto L_8030A8E;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8030A6C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030A5Cu;
cyc -= 2; { u32 t = r14 + 2116; r14 = 0x8030A5Du; pc = t & ~1u; goto out; }
L_8030A5C: cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8030A60: cyc -= 2; r14 = 0x8003A64u;
cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8030A65u; pc = t & ~1u; goto out; }
L_8030A64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030A6Au;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8030A6Bu; pc = t & ~1u; goto out; }
L_8030A6A: cyc -= 2; goto L_8030A8E;
L_8030A6C: cyc -= 2; CMP(r6, 0x8Eu);
cyc -= 2; if (!fz) goto L_8030A74;
cyc -= 2; w8(r5 + 0, r3);
cyc -= 2; goto L_8030A7A;
L_8030A74: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
L_8030A7A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r14 = 0x8003A88u;
cyc -= 2; { u32 t = r14 + 2712; r14 = 0x8030A89u; pc = t & ~1u; goto out; }
L_8030A88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030A8Eu;
cyc -= 2; { u32 t = r14 + 2102; r14 = 0x8030A8Fu; pc = t & ~1u; goto out; }
L_8030A8E: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8030AA4;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8030AA4: cyc -= 2; r1 = 0x80CD9B4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049AACu;
cyc -= 2; { u32 t = r14 + 3232; r14 = 0x8030AADu; pc = t & ~1u; goto out; }
L_8030AAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030AAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1441(void)
{
    REGS();
    switch (pc) {
    case 0x8030AB4u: goto L_8030AB4;
    case 0x8030AD0u: goto L_8030AD0;
    case 0x8030AEAu: goto L_8030AEA;
    case 0x8030AF0u: goto L_8030AF0;
    default: goto bad;
    }
L_8030AB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030AD2;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AD0u;
cyc -= 2; { u32 t = r14 + 1420; r14 = 0x8030AD1u; pc = t & ~1u; goto out; }
L_8030AD0: cyc -= 2; goto L_8030AF0;
L_8030AD2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8030AEA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x51u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1AEAu;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x8030AEBu; pc = t & ~1u; goto out; }
L_8030AEA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049AF0u;
cyc -= 2; { u32 t = r14 + 2560; r14 = 0x8030AF1u; pc = t & ~1u; goto out; }
L_8030AF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030AF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1442(void)
{
    REGS();
    switch (pc) {
    case 0x8030AF4u: goto L_8030AF4;
    default: goto bad;
    }
L_8030AF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8030AF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1443(void)
{
    REGS();
    switch (pc) {
    case 0x8030AF8u: goto L_8030AF8;
    case 0x8030AFAu: goto L_8030AFA;
    case 0x8030AFEu: goto L_8030AFE;
    case 0x8030B00u: goto L_8030B00;
    case 0x8030B02u: goto L_8030B02;
    case 0x8030B04u: goto L_8030B04;
    case 0x8030B06u: goto L_8030B06;
    case 0x8030B08u: goto L_8030B08;
    case 0x8030B10u: goto L_8030B10;
    case 0x8030B12u: goto L_8030B12;
    case 0x8030B14u: goto L_8030B14;
    case 0x8030B18u: goto L_8030B18;
    case 0x8030B1Au: goto L_8030B1A;
    case 0x8030B44u: goto L_8030B44;
    case 0x8030B5Eu: goto L_8030B5E;
    case 0x8030B68u: goto L_8030B68;
    default: goto bad;
    }
L_8030AF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8030AFA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049B00u;
L_8030AFE: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x8030B01u; pc = t & ~1u; goto out; }
L_8030B00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8030B02: cyc -= 2; w8(r4 + 12, r0);
L_8030B04: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8030B06: cyc -= 2; w8(r4 + 20, r0);
L_8030B08: cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
L_8030B10: cyc -= 2; r0 &= r2; NZ(r0);
L_8030B12: cyc -= 2; w16(r4 + 46, r0);
L_8030B14: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; r1 &= r0; NZ(r1);
L_8030B18: cyc -= 2; ADDS(r1, r1, 0xCu);
L_8030B1A: cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Du);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030B44u;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x8030B45u; pc = t & ~1u; goto out; }
L_8030B44: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030B60;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x8003B5Eu;
cyc -= 2; { u32 t = r14 + 1946; r14 = 0x8030B5Fu; pc = t & ~1u; goto out; }
L_8030B5E: cyc -= 2; goto L_8030B68;
L_8030B60: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x8003B68u;
cyc -= 2; { u32 t = r14 + 1936; r14 = 0x8030B69u; pc = t & ~1u; goto out; }
L_8030B68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030B6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1444(void)
{
    REGS();
    switch (pc) {
    case 0x8030B6Cu: goto L_8030B6C;
    case 0x8030B7Eu: goto L_8030B7E;
    case 0x8030B88u: goto L_8030B88;
    default: goto bad;
    }
L_8030B6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030B88;
cyc -= 2; r14 = 0x807BB7Eu;
cyc -= 2; { u32 t = r14 + 2698; r14 = 0x8030B7Fu; pc = t & ~1u; goto out; }
L_8030B7E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030B88;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030B88u;
cyc -= 2; { u32 t = r14 + 1816; r14 = 0x8030B89u; pc = t & ~1u; goto out; }
L_8030B88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030B8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1445(void)
{
    REGS();
    switch (pc) {
    case 0x8030B8Cu: goto L_8030B8C;
    case 0x8030BA4u: goto L_8030BA4;
    case 0x8030BD8u: goto L_8030BD8;
    case 0x8030BE8u: goto L_8030BE8;
    default: goto bad;
    }
L_8030B8C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030B9C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8030BE8;
L_8030B9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049BA4u;
cyc -= 2; { u32 t = r14 + 340; r14 = 0x8030BA5u; pc = t & ~1u; goto out; }
L_8030BA4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030BE8;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; r2 = rd8(r2 + 1);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = 0x20000B0u;
cyc -= 2; r3 = ldr32(r2 + 0);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r2 = ldrsh(r3 + r5);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r3 = ldrsh(r3 + r5);
cyc -= 2; r14 = 0x8003BD8u;
cyc -= 2; { u32 t = r14 + 2708; r14 = 0x8030BD9u; pc = t & ~1u; goto out; }
L_8030BD8: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x8003BE8u;
cyc -= 2; { u32 t = r14 + 1808; r14 = 0x8030BE9u; pc = t & ~1u; goto out; }
L_8030BE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030BEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1446(void)
{
    REGS();
    switch (pc) {
    case 0x8030BF0u: goto L_8030BF0;
    case 0x8030BFAu: goto L_8030BFA;
    case 0x8030C00u: goto L_8030C00;
    default: goto bad;
    }
L_8030BF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8030C18u; goto out; }
L_8030BFA: cyc -= 2; r2 = 0x80CD9E8u;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_8030C00: cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x8030C4Cu; goto out; }
    pc = 0x8030C14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1447(void)
{
    REGS();
    switch (pc) {
    case 0x8030C18u: goto L_8030C18;
    case 0x8030C1Eu: goto L_8030C1E;
    case 0x8030C3Eu: goto L_8030C3E;
    case 0x8030C46u: goto L_8030C46;
    case 0x8030C4Cu: goto L_8030C4C;
    default: goto bad;
    }
L_8030C18: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C1Eu;
cyc -= 2; { u32 t = r14 + 1774; r14 = 0x8030C1Fu; pc = t & ~1u; goto out; }
L_8030C1E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030C4C;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030C3Eu;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x8030C3Fu; pc = t & ~1u; goto out; }
L_8030C3E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003C46u;
cyc -= 2; { u32 t = r14 + 1714; r14 = 0x8030C47u; pc = t & ~1u; goto out; }
L_8030C46: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030C4Cu;
cyc -= 2; { u32 t = r14 + 744; r14 = 0x8030C4Du; pc = t & ~1u; goto out; }
L_8030C4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030C4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1448(void)
{
    REGS();
    switch (pc) {
    case 0x8030C50u: goto L_8030C50;
    case 0x8030C58u: goto L_8030C58;
    case 0x8030C7Cu: goto L_8030C7C;
    case 0x8030C92u: goto L_8030C92;
    case 0x8030C98u: goto L_8030C98;
    case 0x8030CB4u: goto L_8030CB4;
    case 0x8030CC4u: goto L_8030CC4;
    case 0x8030CCEu: goto L_8030CCE;
    case 0x8030CD8u: goto L_8030CD8;
    default: goto bad;
    }
L_8030C50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003C58u;
cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8030C59u; pc = t & ~1u; goto out; }
L_8030C58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8030C8C;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8030C9A;
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030CE6;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C7Cu;
cyc -= 2; { u32 t = r14 + 1660; r14 = 0x8030C7Du; pc = t & ~1u; goto out; }
L_8030C7C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030CE6;
cyc -= 2; goto L_8030CDA;
L_8030C8C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030C92u;
cyc -= 2; { u32 t = r14 + 786; r14 = 0x8030C93u; pc = t & ~1u; goto out; }
L_8030C92: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030C98u;
cyc -= 2; { u32 t = r14 + 292; r14 = 0x8030C99u; pc = t & ~1u; goto out; }
L_8030C98: cyc -= 2; goto L_8030CE6;
L_8030C9A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030CB4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CB4u;
cyc -= 2; { u32 t = r14 + 1604; r14 = 0x8030CB5u; pc = t & ~1u; goto out; }
L_8030CB4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030CC4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030CC4u;
cyc -= 2; { u32 t = r14 + 1292; r14 = 0x8030CC5u; pc = t & ~1u; goto out; }
L_8030CC4: cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CCEu;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x8030CCFu; pc = t & ~1u; goto out; }
L_8030CCE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8030CE6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030CD8u;
cyc -= 2; { u32 t = r14 + 280; r14 = 0x8030CD9u; pc = t & ~1u; goto out; }
L_8030CD8: cyc -= 2; goto L_8030CE6;
L_8030CDA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w8(r1 + 0, r0);
L_8030CE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030CE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1449(void)
{
    REGS();
    switch (pc) {
    case 0x8030CE8u: goto L_8030CE8;
    case 0x8030CF0u: goto L_8030CF0;
    case 0x8030CFEu: goto L_8030CFE;
    case 0x8030D02u: goto L_8030D02;
    case 0x8030D0Eu: goto L_8030D0E;
    case 0x8030D12u: goto L_8030D12;
    case 0x8030D1Au: goto L_8030D1A;
    case 0x8030D1Cu: goto L_8030D1C;
    case 0x8030D42u: goto L_8030D42;
    case 0x8030D5Eu: goto L_8030D5E;
    case 0x8030D68u: goto L_8030D68;
    case 0x8030D72u: goto L_8030D72;
    case 0x8030D7Au: goto L_8030D7A;
    case 0x8030D96u: goto L_8030D96;
    case 0x8030D9Cu: goto L_8030D9C;
    default: goto bad;
    }
L_8030CE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003CF0u;
cyc -= 2; { u32 t = r14 + 1564; r14 = 0x8030CF1u; pc = t & ~1u; goto out; }
L_8030CF0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8030D20;
L_8030CFE: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8030D44;
L_8030D02: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030D9C;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8030D0E: cyc -= 2; r14 = 0x8003D12u;
cyc -= 2; { u32 t = r14 + 1510; r14 = 0x8030D13u; pc = t & ~1u; goto out; }
L_8030D12: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048D1Au;
cyc -= 2; { u32 t = r14 + 4062; r14 = 0x8030D1Bu; pc = t & ~1u; goto out; }
L_8030D1A: cyc -= 2; CMP(r0, 0x0u);
L_8030D1C: cyc -= 2; if (fz) goto L_8030D7C;
cyc -= 2; goto L_8030D74;
L_8030D20: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_8030D3C;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fc || fz) goto L_8030D30;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; goto L_8030D32;
L_8030D30: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8030D32: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; w8(r1 + 0, r0);
L_8030D3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030D42u;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x8030D43u; pc = t & ~1u; goto out; }
L_8030D42: cyc -= 2; goto L_8030D9C;
L_8030D44: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030D5E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D5Eu;
cyc -= 2; { u32 t = r14 + 1434; r14 = 0x8030D5Fu; pc = t & ~1u; goto out; }
L_8030D5E: cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D68u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x8030D69u; pc = t & ~1u; goto out; }
L_8030D68: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8030D9C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030D72u;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x8030D73u; pc = t & ~1u; goto out; }
L_8030D72: cyc -= 2; goto L_8030D9C;
L_8030D74: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030D7Au;
cyc -= 2; { u32 t = r14 + 94; r14 = 0x8030D7Bu; pc = t & ~1u; goto out; }
L_8030D7A: cyc -= 2; goto L_8030D9C;
L_8030D7C: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8030D9C;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x8003D96u;
cyc -= 2; { u32 t = r14 + 1378; r14 = 0x8030D97u; pc = t & ~1u; goto out; }
L_8030D96: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8030D9Cu;
cyc -= 2; { u32 t = r14 + 228; r14 = 0x8030D9Du; pc = t & ~1u; goto out; }
L_8030D9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030D9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1450(void)
{
    REGS();
    switch (pc) {
    case 0x8030DA0u: goto L_8030DA0;
    case 0x8030DA8u: goto L_8030DA8;
    case 0x8030DBCu: goto L_8030DBC;
    case 0x8030DD2u: goto L_8030DD2;
    default: goto bad;
    }
L_8030DA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003DA8u;
cyc -= 2; { u32 t = r14 + 1380; r14 = 0x8030DA9u; pc = t & ~1u; goto out; }
L_8030DA8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8030DBA;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8030DBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8030DBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = 0x8Cu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
cyc -= 2; w32(r0 + 32, r1);
cyc -= 2; r0 = 0x157u;
cyc -= 2; r14 = 0x8003DD2u;
cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8030DD3u; pc = t & ~1u; goto out; }
L_8030DD2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030DD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1451(void)
{
    REGS();
    switch (pc) {
    case 0x8030DD8u: goto L_8030DD8;
    case 0x8030DF0u: goto L_8030DF0;
    case 0x8030DF6u: goto L_8030DF6;
    case 0x8030DFEu: goto L_8030DFE;
    case 0x8030E00u: goto L_8030E00;
    case 0x8030E08u: goto L_8030E08;
    case 0x8030E0Au: goto L_8030E0A;
    case 0x8030E12u: goto L_8030E12;
    case 0x8030E20u: goto L_8030E20;
    case 0x8030E4Au: goto L_8030E4A;
    case 0x8030E58u: goto L_8030E58;
    default: goto bad;
    }
L_8030DD8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r2 + 12, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8030DF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8030DF6u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x8030DF7u; pc = t & ~1u; goto out; }
L_8030DF6: cyc -= 2; r0 = 0xACu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003DFEu;
cyc -= 2; { u32 t = r14 + 1826; r14 = 0x8030DFFu; pc = t & ~1u; goto out; }
L_8030DFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8030E00: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_8030E08: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8030E0A: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1E12u;
cyc -= 2; { u32 t = r14 + 874; r14 = 0x8030E13u; pc = t & ~1u; goto out; }
L_8030E12: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8030E40;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EE20u;
cyc -= 2; { u32 t = r14 + 1604; r14 = 0x8030E21u; pc = t & ~1u; goto out; }
L_8030E20: cyc -= 2; r1 = 0x80CDA20u;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
L_8030E40: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1E4Au;
cyc -= 2; { u32 t = r14 + 818; r14 = 0x8030E4Bu; pc = t & ~1u; goto out; }
L_8030E4A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8030E7A;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EE58u;
cyc -= 2; { u32 t = r14 + 1548; r14 = 0x8030E59u; pc = t & ~1u; goto out; }
L_8030E58: cyc -= 2; r1 = 0x80CDA20u;
cyc -= 2; ADDS(r0, r5, 0x2u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r5, 0x3u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
L_8030E7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030E7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1452(void)
{
    REGS();
    switch (pc) {
    case 0x8030E80u: goto L_8030E80;
    case 0x8030EBCu: goto L_8030EBC;
    case 0x8030ECCu: goto L_8030ECC;
    case 0x8030EE0u: goto L_8030EE0;
    case 0x8030EF2u: goto L_8030EF2;
    case 0x8030F04u: goto L_8030F04;
    case 0x8030F0Cu: goto L_8030F0C;
    case 0x8030F0Eu: goto L_8030F0E;
    case 0x8030F10u: goto L_8030F10;
    case 0x8030F18u: goto L_8030F18;
    case 0x8030F1Eu: goto L_8030F1E;
    case 0x8030F20u: goto L_8030F20;
    case 0x8030F22u: goto L_8030F22;
    default: goto bad;
    }
L_8030E80: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r10;
cyc -= 2; r5 = r9;
cyc -= 2; r4 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r4 = ldrsh(r5 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; SUBS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r5 + r3);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r1, r1, 0x14u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFEBCu;
cyc -= 2; { u32 t = r14 + 870; r14 = 0x8030EBDu; pc = t & ~1u; goto out; }
L_8030EBC: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x1u);
cyc -= 2; r10 = r0;
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFFECCu;
cyc -= 2; { u32 t = r14 + 854; r14 = 0x8030ECDu; pc = t & ~1u; goto out; }
L_8030ECC: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; ADDS(r3, r3, r4);
cyc -= 2; r9 = r3;
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = r9;
cyc -= 2; r14 = 0x7FFFEE0u;
cyc -= 2; { u32 t = r14 + 834; r14 = 0x8030EE1u; pc = t & ~1u; goto out; }
L_8030EE0: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFFEF2u;
cyc -= 2; { u32 t = r14 + 816; r14 = 0x8030EF3u; pc = t & ~1u; goto out; }
L_8030EF2: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r5 = 0x4022u;
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFF04u;
cyc -= 2; { u32 t = r14 + 674; r14 = 0x8030F05u; pc = t & ~1u; goto out; }
L_8030F04: cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = r10;
cyc -= 2; r14 = 0x7FFFF0Eu;
L_8030F0C: cyc -= 2; { u32 t = r14 + 664; r14 = 0x8030F0Fu; pc = t & ~1u; goto out; }
L_8030F0E: cyc -= 2; r2 = rd8(r6 + 0);
L_8030F10: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; r14 = 0x7FFFF18u;
cyc -= 2; { u32 t = r14 + 654; r14 = 0x8030F19u; pc = t & ~1u; goto out; }
L_8030F18: cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = r8_;
L_8030F1E: cyc -= 2; r14 = 0x7FFFF22u;
L_8030F20: cyc -= 2; { u32 t = r14 + 644; r14 = 0x8030F23u; pc = t & ~1u; goto out; }
L_8030F22: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030F2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1453(void)
{
    REGS();
    switch (pc) {
    case 0x8030F34u: goto L_8030F34;
    case 0x8030F6Eu: goto L_8030F6E;
    case 0x8030F7Cu: goto L_8030F7C;
    case 0x8030F80u: goto L_8030F80;
    case 0x8030F8Cu: goto L_8030F8C;
    case 0x8030F9Cu: goto L_8030F9C;
    default: goto bad;
    }
L_8030F34: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r4 = ldrsh(r6 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; SUBS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r6 + r3);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r1, r1, 0x14u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFF6Eu;
cyc -= 2; { u32 t = r14 + 568; r14 = 0x8030F6Fu; pc = t & ~1u; goto out; }
L_8030F6E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x1u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFF7Cu;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x8030F7Du; pc = t & ~1u; goto out; }
L_8030F7C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
L_8030F80: cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFF8Cu;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x8030F8Du; pc = t & ~1u; goto out; }
L_8030F8C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r4, r4, 0x41u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFF9Cu;
cyc -= 2; { u32 t = r14 + 522; r14 = 0x8030F9Du; pc = t & ~1u; goto out; }
L_8030F9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8030F9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1454(void)
{
    REGS();
    switch (pc) {
    case 0x8030FA4u: goto L_8030FA4;
    case 0x8030FB6u: goto L_8030FB6;
    case 0x8030FC6u: goto L_8030FC6;
    case 0x8030FCAu: goto L_8030FCA;
    default: goto bad;
    }
L_8030FA4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048FB6u;
cyc -= 2; { u32 t = r14 + 3394; r14 = 0x8030FB7u; pc = t & ~1u; goto out; }
L_8030FB6: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x79u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8031004u; goto out; }
L_8030FC6: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8030FF4u; goto out; }
L_8030FCA: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r7 + r1);
cyc -= 2; r2 = ldr32(r7 + 72);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r7 + r3);
cyc -= 2; r2 = rd8(r2 + 1);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = 0x20000B0u;
cyc -= 2; r3 = ldr32(r2 + 0);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r2 = ldrsh(r3 + r4);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r3 = ldrsh(r3 + r4);
cyc -= 2; { pc = 0x8031168u; goto out; }
    pc = 0x8030FF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1455(void)
{
    REGS();
    switch (pc) {
    case 0x8030FF4u: goto L_8030FF4;
    case 0x8031000u: goto L_8031000;
    case 0x8031004u: goto L_8031004;
    case 0x803100Au: goto L_803100A;
    case 0x803100Eu: goto L_803100E;
    case 0x8031012u: goto L_8031012;
    case 0x8031014u: goto L_8031014;
    case 0x803101Eu: goto L_803101E;
    case 0x8031028u: goto L_8031028;
    case 0x8031032u: goto L_8031032;
    case 0x8031034u: goto L_8031034;
    case 0x803103Cu: goto L_803103C;
    case 0x803103Eu: goto L_803103E;
    case 0x8031040u: goto L_8031040;
    case 0x8031042u: goto L_8031042;
    case 0x8031054u: goto L_8031054;
    case 0x8031062u: goto L_8031062;
    case 0x8031066u: goto L_8031066;
    case 0x803106Au: goto L_803106A;
    case 0x803108Au: goto L_803108A;
    case 0x8031092u: goto L_8031092;
    case 0x803109Au: goto L_803109A;
    case 0x80310A0u: goto L_80310A0;
    case 0x80310A6u: goto L_80310A6;
    case 0x80310AAu: goto L_80310AA;
    case 0x80310B0u: goto L_80310B0;
    case 0x80310D6u: goto L_80310D6;
    case 0x80310E0u: goto L_80310E0;
    case 0x80310E2u: goto L_80310E2;
    case 0x80310ECu: goto L_80310EC;
    case 0x80310EEu: goto L_80310EE;
    case 0x80310F2u: goto L_80310F2;
    case 0x80310F4u: goto L_80310F4;
    case 0x80310FEu: goto L_80310FE;
    case 0x8031102u: goto L_8031102;
    case 0x8031106u: goto L_8031106;
    case 0x8031114u: goto L_8031114;
    case 0x803111Au: goto L_803111A;
    case 0x8031124u: goto L_8031124;
    case 0x803112Au: goto L_803112A;
    default: goto bad;
    }
L_8030FF4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8031000: cyc -= 2; r0 = ldrsh(r7 + r1);
cyc -= 2; { pc = 0x8031158u; goto out; }
L_8031004: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803100E;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_803100A: cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x803116Eu; goto out; }
L_803100E: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
L_8031012: cyc -= 2; r2 = rd8(r0 + 0);
L_8031014: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r10 = r0;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803101E;
cyc -= 2; { pc = 0x8031154u; goto out; }
L_803101E: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_8031062;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; r3 = r10;
L_8031028: cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r7 + r4);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
L_8031032: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8031034: cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x76u);
L_803103C: cyc -= 2; r3 = ldr16(r3 + 0);
L_803103E: cyc -= 2; r14 = 0x8004042u;
L_8031040: cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8031043u; pc = t & ~1u; goto out; }
L_8031042: cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r3 = rd8(r7 + 21);
cyc -= 2; CMP(r0, r3);
L_8031054: cyc -= 2; if (fc) goto L_803105C;
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; goto L_8031070;
L_803105C: cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; goto L_8031070;
L_8031062: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
L_8031066: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031072;
L_803106A: cyc -= 2; r0 = rd8(r7 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
L_8031070: cyc -= 2; w8(r7 + 21, r0);
L_8031072: cyc -= 2; r4 = r10;
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80310A0;
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; r1 = 0x8Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_803108A: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803116Eu; goto out; }
L_8031092: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r7 + 21, r0);
L_803109A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { pc = 0x803116Eu; goto out; }
L_80310A0: cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r9 = r0;
L_80310A6: cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
L_80310AA: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r7 + r1);
cyc -= 2; r5 = 0x80CD9ECu;
L_80310B0: cyc -= 2; ADDS(r1, r4, r5);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; ADDS(r2, r4, 0x1u);
cyc -= 2; ADDS(r2, r2, r5);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = 0x38u; NZ(r3);
cyc -= 2; ADDS(r3, r3, r7);
cyc -= 2; r8_ = r3;
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r14 = 0x80000D6u;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x80310D7u; pc = t & ~1u; goto out; }
L_80310D6: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r7 + r1);
cyc -= 2; ADDS(r1, r4, 0x2u);
cyc -= 2; ADDS(r1, r1, r5);
L_80310E0: cyc -= 2; r1 = rd8(r1 + 0);
L_80310E2: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
L_80310EC: cyc -= 2; ADDS(r4, r4, 0x3u);
L_80310EE: cyc -= 2; ADDS(r4, r4, r5);
cyc -= 2; r2 = 0x0u; NZ(r2);
L_80310F2: cyc -= 2; r2 = ldrsb(r4 + r2);
L_80310F4: cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = r8_;
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r14 = 0x80000FEu;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x80310FFu; pc = t & ~1u; goto out; }
L_80310FE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x80B35A8u;
L_8031102: cyc -= 2; ADDS(r6, r6, r2);
cyc -= 2; r0 = rd8(r6 + 0);
L_8031106: cyc -= 2; r3 = r9;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031114;
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8031148u; goto out; }
L_8031114: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8031148u; goto out; }
L_803111A: cyc -= 2; r0 = rd8(r7 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; r4 = rd8(r7 + 20);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) { pc = 0x803113Cu; goto out; }
L_8031124: cyc -= 2; r0 = r10;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
L_803112A: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r10;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x803116Eu; goto out; }
    pc = 0x8031132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1456(void)
{
    REGS();
    switch (pc) {
    case 0x803113Cu: goto L_803113C;
    case 0x8031148u: goto L_8031148;
    case 0x8031154u: goto L_8031154;
    case 0x8031158u: goto L_8031158;
    case 0x8031168u: goto L_8031168;
    case 0x803116Cu: goto L_803116C;
    case 0x803116Eu: goto L_803116E;
    default: goto bad;
    }
L_803113C: cyc -= 2; r2 = r10;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_803116E;
L_8031148: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; r3 = r10;
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; goto L_803116E;
L_8031154: cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r7 + r4);
L_8031158: cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x76u);
cyc -= 2; r3 = ldr16(r3 + 0);
L_8031168: cyc -= 2; r14 = 0x800416Cu;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x803116Du; pc = t & ~1u; goto out; }
L_803116C: cyc -= 2; w8(r7 + 21, r0);
L_803116E: cyc -= 2; r0 = rd8(r7 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; r3 = rd8(r7 + 20);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) goto L_803118C;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; goto L_80311B2;
L_803118C: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r7 + 21);
cyc -= 2; r2 = rd8(r7 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fc || fz) goto L_80311A8;
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; goto L_80311AA;
L_80311A8: cyc -= 2; ADDS(r0, r2, 0x1u);
L_80311AA: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_80311B2: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r7 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; w16(r7 + 44, r1);
cyc -= 2; w16(r7 + 48, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80311CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1457(void)
{
    REGS();
    switch (pc) {
    case 0x80311D0u: goto L_80311D0;
    case 0x8031200u: goto L_8031200;
    case 0x8031218u: goto L_8031218;
    case 0x8031226u: goto L_8031226;
    case 0x8031230u: goto L_8031230;
    case 0x803123Eu: goto L_803123E;
    case 0x803124Eu: goto L_803124E;
    case 0x803126Eu: goto L_803126E;
    case 0x8031274u: goto L_8031274;
    case 0x8031278u: goto L_8031278;
    case 0x8031286u: goto L_8031286;
    default: goto bad;
    }
L_80311D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r4 = rd8(r6 + 20);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; r5 = 0x80CD9ECu;
cyc -= 2; ADDS(r0, r4, r5);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r3 = ldrsh(r6 + r1);
cyc -= 2; ADDS(r0, r4, 0x1u);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8008200u;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8031201u; pc = t & ~1u; goto out; }
L_8031200: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; ADDS(r0, r4, 0x2u);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r3 = ldrsh(r6 + r1);
cyc -= 2; ADDS(r4, r4, 0x3u);
cyc -= 2; ADDS(r4, r4, r5);
L_8031218: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8008226u;
cyc -= 2; { u32 t = r14 + 1544; r14 = 0x8031227u; pc = t & ~1u; goto out; }
L_8031226: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x79u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8031296u; goto out; }
L_8031230: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
L_803123E: cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) goto L_8031248;
cyc -= 2; w16(r6 + 46, r1);
cyc -= 2; r3 = 0x80u; NZ(r3);
L_8031248: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; ADDS(r1, r6, 0x0u);
L_803124E: cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) goto L_8031262;
cyc -= 2; w16(r6 + 50, r1);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; w8(r2 + 0, r3);
L_8031262: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803129Cu; goto out; }
L_803126E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80AE274u;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x8031275u; pc = t & ~1u; goto out; }
L_8031274: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803129Cu; goto out; }
L_8031278: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x78u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8031290u; goto out; }
L_8031286: cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x803129Cu; goto out; }
    pc = 0x803128Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1458(void)
{
    REGS();
    switch (pc) {
    case 0x8031290u: goto L_8031290;
    case 0x8031296u: goto L_8031296;
    case 0x803129Cu: goto L_803129C;
    default: goto bad;
    }
L_8031290: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_803129C;
L_8031296: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80AE29Cu;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x803129Du; pc = t & ~1u; goto out; }
L_803129C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803129Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1459(void)
{
    REGS();
    switch (pc) {
    case 0x80312A0u: goto L_80312A0;
    case 0x80312BCu: goto L_80312BC;
    default: goto bad;
    }
L_80312A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = 0x80FC84Cu;
cyc -= 2; w32(r0 + 72, r1);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x80042BCu;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x80312BDu; pc = t & ~1u; goto out; }
L_80312BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80312BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1460(void)
{
    REGS();
    switch (pc) {
    case 0x80312C4u: goto L_80312C4;
    case 0x80312CEu: goto L_80312CE;
    default: goto bad;
    }
L_80312C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 76);
cyc -= 2; r14 = 0x80172CEu;
cyc -= 2; { u32 t = r14 + 2042; r14 = 0x80312CFu; pc = t & ~1u; goto out; }
L_80312CE: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80312EC;
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80CDA30u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
L_80312EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80312EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1461(void)
{
    REGS();
    switch (pc) {
    case 0x80312F4u: goto L_80312F4;
    case 0x80312FEu: goto L_80312FE;
    case 0x803130Cu: goto L_803130C;
    default: goto bad;
    }
L_80312F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CDB74u;
cyc -= 2; r14 = 0x80002FEu;
cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80312FFu; pc = t & ~1u; goto out; }
L_80312FE: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A30Cu;
cyc -= 2; { u32 t = r14 + 956; r14 = 0x803130Du; pc = t & ~1u; goto out; }
L_803130C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803130Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1462(void)
{
    REGS();
    switch (pc) {
    case 0x8031314u: goto L_8031314;
    case 0x803131Au: goto L_803131A;
    case 0x8031324u: goto L_8031324;
    default: goto bad;
    }
L_8031314: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CDB8Cu;
cyc -= 2; r1 = rd8(r0 + 12);
L_803131A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000324u;
cyc -= 2; { u32 t = r14 + 3096; r14 = 0x8031325u; pc = t & ~1u; goto out; }
L_8031324: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031326u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1463(void)
{
    REGS();
    switch (pc) {
    case 0x803132Cu: goto L_803132C;
    case 0x8031348u: goto L_8031348;
    case 0x803135Au: goto L_803135A;
    case 0x8031362u: goto L_8031362;
    default: goto bad;
    }
L_803132C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8031348;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8031348u;
cyc -= 2; { u32 t = r14 + 568; r14 = 0x8031349u; pc = t & ~1u; goto out; }
L_8031348: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803135A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A35Au;
cyc -= 2; { u32 t = r14 + 958; r14 = 0x803135Bu; pc = t & ~1u; goto out; }
L_803135A: cyc -= 2; r1 = 0x80CDB74u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A362u;
cyc -= 2; { u32 t = r14 + 1002; r14 = 0x8031363u; pc = t & ~1u; goto out; }
L_8031362: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031364u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1464(void)
{
    REGS();
    switch (pc) {
    case 0x8031368u: goto L_8031368;
    case 0x8031370u: goto L_8031370;
    case 0x8031384u: goto L_8031384;
    default: goto bad;
    }
L_8031368: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E370u;
cyc -= 2; { u32 t = r14 + 3056; r14 = 0x8031371u; pc = t & ~1u; goto out; }
L_8031370: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031384;
cyc -= 2; r0 = 0x80CDB9Cu;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000384u;
cyc -= 2; { u32 t = r14 + 3000; r14 = 0x8031385u; pc = t & ~1u; goto out; }
L_8031384: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1465(void)
{
    REGS();
    switch (pc) {
    case 0x803138Cu: goto L_803138C;
    default: goto bad;
    }
L_803138C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8031396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1466(void)
{
    REGS();
    switch (pc) {
    case 0x8031398u: goto L_8031398;
    case 0x803139Eu: goto L_803139E;
    case 0x80313A0u: goto L_80313A0;
    case 0x80313A8u: goto L_80313A8;
    case 0x80313B2u: goto L_80313B2;
    case 0x80313B4u: goto L_80313B4;
    case 0x80313BCu: goto L_80313BC;
    case 0x80313D0u: goto L_80313D0;
    case 0x80313DEu: goto L_80313DE;
    default: goto bad;
    }
L_8031398: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E39Eu;
cyc -= 2; { u32 t = r14 + 2954; r14 = 0x803139Fu; pc = t & ~1u; goto out; }
L_803139E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80313A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E3A8u;
cyc -= 2; { u32 t = r14 + 2684; r14 = 0x80313A9u; pc = t & ~1u; goto out; }
L_80313A8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80313B2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A3B2u;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x80313B3u; pc = t & ~1u; goto out; }
L_80313B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80313B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804A3BCu;
cyc -= 2; { u32 t = r14 + 128; r14 = 0x80313BDu; pc = t & ~1u; goto out; }
L_80313BC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 28, r2);
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80313D0: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80313E0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80313DEu;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x80313DFu; pc = t & ~1u; goto out; }
L_80313DE: cyc -= 2; goto L_80313FA;
L_80313E0: cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xFF80u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_80313FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80313FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1467(void)
{
    REGS();
    switch (pc) {
    case 0x8031400u: goto L_8031400;
    case 0x8031402u: goto L_8031402;
    case 0x803140Au: goto L_803140A;
    case 0x8031416u: goto L_8031416;
    case 0x8031418u: goto L_8031418;
    case 0x803141Cu: goto L_803141C;
    case 0x8031422u: goto L_8031422;
    case 0x8031446u: goto L_8031446;
    default: goto bad;
    }
L_8031400: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8031402: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803144Cu; goto out; }
L_803140A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031416;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x803147Au; goto out; }
L_8031416: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8031418: cyc -= 2; r14 = 0x803141Cu;
cyc -= 2; { u32 t = r14 + 356; r14 = 0x803141Du; pc = t & ~1u; goto out; }
L_803141C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r0);
L_8031422: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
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
cyc -= 2; r0 = 0x12Du;
cyc -= 2; r14 = 0x80A2446u;
cyc -= 2; { u32 t = r14 + 1594; r14 = 0x8031447u; pc = t & ~1u; goto out; }
L_8031446: cyc -= 2; { pc = 0x803147Au; goto out; }
    pc = 0x8031448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1468(void)
{
    REGS();
    switch (pc) {
    case 0x803144Cu: goto L_803144C;
    case 0x8031456u: goto L_8031456;
    case 0x8031474u: goto L_8031474;
    case 0x803147Au: goto L_803147A;
    default: goto bad;
    }
L_803144C: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003456u;
cyc -= 2; { u32 t = r14 + 3078; r14 = 0x8031457u; pc = t & ~1u; goto out; }
L_8031456: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803147A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x13u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016474u;
cyc -= 2; { u32 t = r14 + 1492; r14 = 0x8031475u; pc = t & ~1u; goto out; }
L_8031474: cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; r14 = 0x800447Au;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x803147Bu; pc = t & ~1u; goto out; }
L_803147A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803147Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1469(void)
{
    REGS();
    switch (pc) {
    case 0x803147Cu: goto L_803147C;
    case 0x8031484u: goto L_8031484;
    case 0x8031490u: goto L_8031490;
    case 0x80314A4u: goto L_80314A4;
    case 0x80314A8u: goto L_80314A8;
    case 0x80314AEu: goto L_80314AE;
    case 0x80314B6u: goto L_80314B6;
    case 0x80314BAu: goto L_80314BA;
    case 0x80314C6u: goto L_80314C6;
    case 0x80314CCu: goto L_80314CC;
    case 0x80314F2u: goto L_80314F2;
    default: goto bad;
    }
L_803147C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003484u;
cyc -= 2; { u32 t = r14 + 3720; r14 = 0x8031485u; pc = t & ~1u; goto out; }
L_8031484: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031490;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x803153Au; goto out; }
L_8031490: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803149E;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
L_803149E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80494A4u;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x80314A5u; pc = t & ~1u; goto out; }
L_80314A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80314F8u; goto out; }
L_80314A8: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8031522u; goto out; }
L_80314AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80494B6u;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x80314B7u; pc = t & ~1u; goto out; }
L_80314B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8031522u; goto out; }
L_80314BA: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r14 = 0x80494C6u;
cyc -= 2; { u32 t = r14 + 2202; r14 = 0x80314C7u; pc = t & ~1u; goto out; }
L_80314C6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (fz) { pc = 0x8031522u; goto out; }
L_80314CC: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xD0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034F2u;
cyc -= 2; { u32 t = r14 + 3590; r14 = 0x80314F3u; pc = t & ~1u; goto out; }
L_80314F2: cyc -= 2; { pc = 0x803153Au; goto out; }
    pc = 0x80314F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1470(void)
{
    REGS();
    switch (pc) {
    case 0x80314F8u: goto L_80314F8;
    case 0x80314FCu: goto L_80314FC;
    case 0x8031500u: goto L_8031500;
    case 0x803150Au: goto L_803150A;
    case 0x8031522u: goto L_8031522;
    case 0x8031534u: goto L_8031534;
    case 0x803153Au: goto L_803153A;
    default: goto bad;
    }
L_80314F8: cyc -= 2; r14 = 0x80004FCu;
cyc -= 2; { u32 t = r14 + 2460; r14 = 0x80314FDu; pc = t & ~1u; goto out; }
L_80314FC: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
L_8031500: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8031522;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804950Au;
cyc -= 2; { u32 t = r14 + 1782; r14 = 0x803150Bu; pc = t & ~1u; goto out; }
L_803150A: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8031522;
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003522u;
cyc -= 2; { u32 t = r14 + 3542; r14 = 0x8031523u; pc = t & ~1u; goto out; }
L_8031522: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031534;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8031534u;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x8031535u; pc = t & ~1u; goto out; }
L_8031534: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803153Au;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x803153Bu; pc = t & ~1u; goto out; }
L_803153A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803153Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1471(void)
{
    REGS();
    switch (pc) {
    case 0x803153Cu: goto L_803153C;
    case 0x8031552u: goto L_8031552;
    case 0x803155Au: goto L_803155A;
    case 0x8031564u: goto L_8031564;
    case 0x803156Au: goto L_803156A;
    case 0x803157Cu: goto L_803157C;
    default: goto bad;
    }
L_803153C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031554;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003552u;
cyc -= 2; { u32 t = r14 + 3516; r14 = 0x8031553u; pc = t & ~1u; goto out; }
L_8031552: cyc -= 2; goto L_803157C;
L_8031554: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804955Au;
cyc -= 2; { u32 t = r14 + 1890; r14 = 0x803155Bu; pc = t & ~1u; goto out; }
L_803155A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803156E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003564u;
cyc -= 2; { u32 t = r14 + 3496; r14 = 0x8031565u; pc = t & ~1u; goto out; }
L_8031564: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803156Au;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x803156Bu; pc = t & ~1u; goto out; }
L_803156A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803157C;
L_803156E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803157Cu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x803157Du; pc = t & ~1u; goto out; }
L_803157C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803157Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1472(void)
{
    REGS();
    switch (pc) {
    case 0x8031580u: goto L_8031580;
    case 0x803158Cu: goto L_803158C;
    case 0x80315A2u: goto L_80315A2;
    case 0x80315B8u: goto L_80315B8;
    default: goto bad;
    }
L_8031580: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x800058Cu;
cyc -= 2; { u32 t = r14 + 2316; r14 = 0x803158Du; pc = t & ~1u; goto out; }
L_803158C: cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r14 = 0x80005A2u;
cyc -= 2; { u32 t = r14 + 2294; r14 = 0x80315A3u; pc = t & ~1u; goto out; }
L_80315A2: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80315B8;
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035B8u;
cyc -= 2; { u32 t = r14 + 3392; r14 = 0x80315B9u; pc = t & ~1u; goto out; }
L_80315B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80315BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1473(void)
{
    REGS();
    switch (pc) {
    case 0x80315BCu: goto L_80315BC;
    case 0x80315C4u: goto L_80315C4;
    case 0x80315E0u: goto L_80315E0;
    default: goto bad;
    }
L_80315BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x7FFF5C4u;
cyc -= 2; { u32 t = r14 + 3388; r14 = 0x80315C5u; pc = t & ~1u; goto out; }
L_80315C4: cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (!fz) goto L_80315D2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; goto L_80315D8;
L_80315D2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
L_80315D8: cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD5E0u;
cyc -= 2; { u32 t = r14 + 3848; r14 = 0x80315E1u; pc = t & ~1u; goto out; }
L_80315E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80315E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1474(void)
{
    REGS();
    switch (pc) {
    case 0x80315E4u: goto L_80315E4;
    case 0x80315EEu: goto L_80315EE;
    case 0x80315FAu: goto L_80315FA;
    default: goto bad;
    }
L_80315E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CDC5Cu;
cyc -= 2; r14 = 0x80025EEu;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x80315EFu; pc = t & ~1u; goto out; }
L_80315EE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80005FAu;
cyc -= 2; { u32 t = r14 + 2370; r14 = 0x80315FBu; pc = t & ~1u; goto out; }
L_80315FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80315FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1475(void)
{
    REGS();
    switch (pc) {
    case 0x8031600u: goto L_8031600;
    case 0x8031604u: goto L_8031604;
    case 0x8031610u: goto L_8031610;
    default: goto bad;
    }
L_8031600: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CDC74u;
L_8031604: cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000610u;
cyc -= 2; { u32 t = r14 + 2348; r14 = 0x8031611u; pc = t & ~1u; goto out; }
L_8031610: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1476(void)
{
    REGS();
    switch (pc) {
    case 0x8031618u: goto L_8031618;
    default: goto bad;
    }
L_8031618: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803161Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1477(void)
{
    REGS();
    switch (pc) {
    case 0x803161Cu: goto L_803161C;
    case 0x8031624u: goto L_8031624;
    case 0x803162Au: goto L_803162A;
    case 0x8031654u: goto L_8031654;
    default: goto bad;
    }
L_803161C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003624u;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x8031625u; pc = t & ~1u; goto out; }
L_8031624: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E62Au;
cyc -= 2; { u32 t = r14 + 2358; r14 = 0x803162Bu; pc = t & ~1u; goto out; }
L_803162A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031644;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; goto L_8031654;
L_8031644: cyc -= 2; r0 = 0x80CDC80u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000654u;
cyc -= 2; { u32 t = r14 + 2280; r14 = 0x8031655u; pc = t & ~1u; goto out; }
L_8031654: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1478(void)
{
    REGS();
    switch (pc) {
    case 0x803165Cu: goto L_803165C;
    default: goto bad;
    }
L_803165C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8031666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1479(void)
{
    REGS();
    switch (pc) {
    case 0x8031668u: goto L_8031668;
    case 0x803166Eu: goto L_803166E;
    case 0x8031670u: goto L_8031670;
    case 0x8031678u: goto L_8031678;
    case 0x8031682u: goto L_8031682;
    case 0x8031684u: goto L_8031684;
    case 0x803168Cu: goto L_803168C;
    case 0x8031692u: goto L_8031692;
    case 0x8031694u: goto L_8031694;
    case 0x803169Cu: goto L_803169C;
    case 0x80316ACu: goto L_80316AC;
    case 0x80316BAu: goto L_80316BA;
    case 0x80316CEu: goto L_80316CE;
    case 0x80316DAu: goto L_80316DA;
    case 0x80316EEu: goto L_80316EE;
    default: goto bad;
    }
L_8031668: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E66Eu;
cyc -= 2; { u32 t = r14 + 2234; r14 = 0x803166Fu; pc = t & ~1u; goto out; }
L_803166E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8031670: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E678u;
cyc -= 2; { u32 t = r14 + 1964; r14 = 0x8031679u; pc = t & ~1u; goto out; }
L_8031678: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031682;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049682u;
cyc -= 2; { u32 t = r14 + 3694; r14 = 0x8031683u; pc = t & ~1u; goto out; }
L_8031682: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8031684: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804968Cu;
cyc -= 2; { u32 t = r14 + 3504; r14 = 0x803168Du; pc = t & ~1u; goto out; }
L_803168C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8031692u;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x8031693u; pc = t & ~1u; goto out; }
L_8031692: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8031694: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803169Cu;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x803169Du; pc = t & ~1u; goto out; }
L_803169C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80316EE;
cyc -= 2; r14 = 0x80006ACu;
cyc -= 2; { u32 t = r14 + 2028; r14 = 0x80316ADu; pc = t & ~1u; goto out; }
L_80316AC: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80496BAu;
cyc -= 2; { u32 t = r14 + 1538; r14 = 0x80316BBu; pc = t & ~1u; goto out; }
L_80316BA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80316D0;
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80316D0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80496CEu;
cyc -= 2; { u32 t = r14 + 1330; r14 = 0x80316CFu; pc = t & ~1u; goto out; }
L_80316CE: cyc -= 2; goto L_80316E6;
L_80316D0: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r14 = 0x80006DAu;
cyc -= 2; { u32 t = r14 + 1982; r14 = 0x80316DBu; pc = t & ~1u; goto out; }
L_80316DA: cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_80316E6: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80316EEu;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x80316EFu; pc = t & ~1u; goto out; }
L_80316EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80316F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1480(void)
{
    REGS();
    switch (pc) {
    case 0x80316F0u: goto L_80316F0;
    case 0x803170Eu: goto L_803170E;
    case 0x803171Au: goto L_803171A;
    default: goto bad;
    }
L_80316F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031710;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031732;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x803170Eu;
cyc -= 2; { u32 t = r14 + 178; r14 = 0x803170Fu; pc = t & ~1u; goto out; }
L_803170E: cyc -= 2; goto L_8031732;
L_8031710: cyc -= 2; r0 = ldr32(r1 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803172A;
cyc -= 2; r14 = 0x800071Au;
cyc -= 2; { u32 t = r14 + 1918; r14 = 0x803171Bu; pc = t & ~1u; goto out; }
L_803171A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; goto L_8031732;
L_803172A: cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031732;
cyc -= 2; w32(r1 + 84, r0);
L_8031732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1481(void)
{
    REGS();
    switch (pc) {
    case 0x8031734u: goto L_8031734;
    case 0x803173Cu: goto L_803173C;
    case 0x8031758u: goto L_8031758;
    case 0x803175Eu: goto L_803175E;
    case 0x8031760u: goto L_8031760;
    case 0x8031774u: goto L_8031774;
    default: goto bad;
    }
L_8031734: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800073Cu;
cyc -= 2; { u32 t = r14 + 1884; r14 = 0x803173Du; pc = t & ~1u; goto out; }
L_803173C: cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = 0xDu; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8031750;
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
L_8031750: cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E758u;
cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8031759u; pc = t & ~1u; goto out; }
L_8031758: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800375Eu;
cyc -= 2; { u32 t = r14 + 2990; r14 = 0x803175Fu; pc = t & ~1u; goto out; }
L_803175E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8031760: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = 0x1Cu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r14 = 0x8003774u;
cyc -= 2; { u32 t = r14 + 2948; r14 = 0x8031775u; pc = t & ~1u; goto out; }
L_8031774: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1482(void)
{
    REGS();
    switch (pc) {
    case 0x8031778u: goto L_8031778;
    case 0x8031780u: goto L_8031780;
    case 0x80317AEu: goto L_80317AE;
    default: goto bad;
    }
L_8031778: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000780u;
cyc -= 2; { u32 t = r14 + 1816; r14 = 0x8031781u; pc = t & ~1u; goto out; }
L_8031780: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r1 = 0xFFF4u;
cyc -= 2; w16(r4 + 54, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Cu);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; w8(r4 + 28, r5);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x80CDC8Cu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80307AEu;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x80317AFu; pc = t & ~1u; goto out; }
L_80317AE: cyc -= 2; w8(r4 + 14, r6);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80317B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1483(void)
{
    REGS();
    switch (pc) {
    case 0x80317C0u: goto L_80317C0;
    case 0x80317CCu: goto L_80317CC;
    case 0x80317D4u: goto L_80317D4;
    case 0x80317DAu: goto L_80317DA;
    case 0x80317E4u: goto L_80317E4;
    case 0x80317ECu: goto L_80317EC;
    case 0x80317F2u: goto L_80317F2;
    case 0x8031802u: goto L_8031802;
    case 0x8031806u: goto L_8031806;
    case 0x8031814u: goto L_8031814;
    default: goto bad;
    }
L_80317C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; r14 = 0x80497CCu;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x80317CDu; pc = t & ~1u; goto out; }
L_80317CC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80317E2;
cyc -= 2; ADDS(r0, r5, 0x0u);
L_80317D4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E7DAu;
cyc -= 2; { u32 t = r14 + 3210; r14 = 0x80317DBu; pc = t & ~1u; goto out; }
L_80317DA: cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
L_80317E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80317E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80007ECu;
cyc -= 2; { u32 t = r14 + 2872; r14 = 0x80317EDu; pc = t & ~1u; goto out; }
L_80317EC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x803181Cu; goto out; }
L_80317F2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031806;
cyc -= 2; ADDS(r0, r5, 0x0u);
L_8031802: cyc -= 2; r14 = 0x8031806u;
cyc -= 2; { u32 t = r14 + 2738; r14 = 0x8031807u; pc = t & ~1u; goto out; }
L_8031806: cyc -= 2; r0 = 0x8001310u;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000814u;
cyc -= 2; { u32 t = r14 + 1832; r14 = 0x8031815u; pc = t & ~1u; goto out; }
L_8031814: cyc -= 2; { pc = 0x803183Eu; goto out; }
    pc = 0x8031816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1484(void)
{
    REGS();
    switch (pc) {
    case 0x803181Cu: goto L_803181C;
    case 0x8031824u: goto L_8031824;
    case 0x8031830u: goto L_8031830;
    case 0x803183Eu: goto L_803183E;
    default: goto bad;
    }
L_803181C: cyc -= 2; r4 = 0x80CDC98u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8002824u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x8031825u; pc = t & ~1u; goto out; }
L_8031824: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000830u;
cyc -= 2; { u32 t = r14 + 1804; r14 = 0x8031831u; pc = t & ~1u; goto out; }
L_8031830: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804983Eu;
cyc -= 2; { u32 t = r14 + 3722; r14 = 0x803183Fu; pc = t & ~1u; goto out; }
L_803183E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1485(void)
{
    REGS();
    switch (pc) {
    case 0x8031844u: goto L_8031844;
    case 0x8031854u: goto L_8031854;
    default: goto bad;
    }
L_8031844: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CDCB0u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000854u;
cyc -= 2; { u32 t = r14 + 1768; r14 = 0x8031855u; pc = t & ~1u; goto out; }
L_8031854: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1486(void)
{
    REGS();
    switch (pc) {
    case 0x803185Cu: goto L_803185C;
    case 0x80318BAu: goto L_80318BA;
    case 0x80318E0u: goto L_80318E0;
    case 0x803192Cu: goto L_803192C;
    case 0x8031938u: goto L_8031938;
    case 0x803195Eu: goto L_803195E;
    case 0x80319B6u: goto L_80319B6;
    case 0x80319C8u: goto L_80319C8;
    case 0x80319D0u: goto L_80319D0;
    default: goto bad;
    }
L_803185C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_803187A;
cyc -= 2; goto L_80319B6;
L_803187A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x42u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_803195E;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fc && !fz) goto L_803192C;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803192C;
cyc -= 2; r3 = ldr32(r4 + 84);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = 0x3Eu; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r10 = r1;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80318E0;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r3 + 80, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r7 = 0x8u; NZ(r7);
cyc -= 2; r6 = 0xF4u; NZ(r6);
L_80318BA: cyc -= 2; r0 = r12;
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r7; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80318DA;
cyc -= 2; w8(r1 + 0, r6);
L_80318DA: cyc -= 2; r3 = ldr32(r3 + 84);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80318BAu; goto out; } goto L_80318BA; }
L_80318E0: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80318EC;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 84, r0);
cyc -= 2; goto L_80318F4;
L_80318EC: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80318F4;
cyc -= 2; w32(r4 + 80, r4);
L_80318F4: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = r9;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r9;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = r10;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) goto L_803191C;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_8031922;
L_803191C: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_8031922: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x800392Cu;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x803192Du; pc = t & ~1u; goto out; }
L_803192C: cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803195E;
cyc -= 2; r14 = 0x8000938u;
cyc -= 2; { u32 t = r14 + 1376; r14 = 0x8031939u; pc = t & ~1u; goto out; }
L_8031938: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Eu);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803195Eu;
cyc -= 2; { u32 t = r14 + 2394; r14 = 0x803195Fu; pc = t & ~1u; goto out; }
L_803195E: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80319B6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80319B6;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803197C;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; goto L_803197E;
L_803197C: cyc -= 2; r0 = 0x9u; NZ(r0);
L_803197E: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) goto L_8031994;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_803199A;
L_8031994: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_803199A: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x80039B6u;
cyc -= 2; { u32 t = r14 + 2370; r14 = 0x80319B7u; pc = t & ~1u; goto out; }
L_80319B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80319C8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x80499C8u;
cyc -= 2; { u32 t = r14 + 3408; r14 = 0x80319C9u; pc = t & ~1u; goto out; }
L_80319C8: cyc -= 2; r1 = 0x80CDC98u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80499D0u;
cyc -= 2; { u32 t = r14 + 3452; r14 = 0x80319D1u; pc = t & ~1u; goto out; }
L_80319D0: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80319DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1487(void)
{
    REGS();
    switch (pc) {
    case 0x80319E0u: goto L_80319E0;
    case 0x80319FAu: goto L_80319FA;
    case 0x8031A00u: goto L_8031A00;
    default: goto bad;
    }
L_80319E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80319FA;
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039FAu;
cyc -= 2; { u32 t = r14 + 1634; r14 = 0x80319FBu; pc = t & ~1u; goto out; }
L_80319FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000A00u;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x8031A01u; pc = t & ~1u; goto out; }
L_8031A00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031A02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1488(void)
{
    REGS();
    switch (pc) {
    case 0x8031A04u: goto L_8031A04;
    default: goto bad;
    }
L_8031A04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8031A06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1489(void)
{
    REGS();
    switch (pc) {
    case 0x8031A08u: goto L_8031A08;
    case 0x8031A18u: goto L_8031A18;
    default: goto bad;
    }
L_8031A08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CDCB8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A18u;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x8031A19u; pc = t & ~1u; goto out; }
L_8031A18: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031A1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1490(void)
{
    REGS();
    switch (pc) {
    case 0x8031A20u: goto L_8031A20;
    case 0x8031A28u: goto L_8031A28;
    case 0x8031A40u: goto L_8031A40;
    default: goto bad;
    }
L_8031A20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049A28u;
cyc -= 2; { u32 t = r14 + 2580; r14 = 0x8031A29u; pc = t & ~1u; goto out; }
L_8031A28: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r14 = 0x8000A40u;
cyc -= 2; { u32 t = r14 + 1112; r14 = 0x8031A41u; pc = t & ~1u; goto out; }
L_8031A40: cyc -= 2; ADDS(r4, r4, 0x79u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031A46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1491(void)
{
    REGS();
    switch (pc) {
    case 0x8031A48u: goto L_8031A48;
    case 0x8031A60u: goto L_8031A60;
    case 0x8031A68u: goto L_8031A68;
    case 0x8031A78u: goto L_8031A78;
    case 0x8031A90u: goto L_8031A90;
    case 0x8031AA4u: goto L_8031AA4;
    case 0x8031AC4u: goto L_8031AC4;
    default: goto bad;
    }
L_8031A48: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031A58;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; goto L_8031AC4;
L_8031A58: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049A60u;
cyc -= 2; { u32 t = r14 + 664; r14 = 0x8031A61u; pc = t & ~1u; goto out; }
L_8031A60: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031AC4;
cyc -= 2; r14 = 0x8000A68u;
cyc -= 2; { u32 t = r14 + 1072; r14 = 0x8031A69u; pc = t & ~1u; goto out; }
L_8031A68: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r4 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8000A78u;
cyc -= 2; { u32 t = r14 + 1208; r14 = 0x8031A79u; pc = t & ~1u; goto out; }
L_8031A78: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; SUBS(r7, r7, 0x20u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r4 = ldr16(r0 + 0);
cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8000A90u;
cyc -= 2; { u32 t = r14 + 1184; r14 = 0x8031A91u; pc = t & ~1u; goto out; }
L_8031A90: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; SUBS(r4, r4, 0x20u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFAA4u;
cyc -= 2; { u32 t = r14 + 2168; r14 = 0x8031AA5u; pc = t & ~1u; goto out; }
L_8031AA4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031AC4;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r1 = rd8(r6 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; w16(r6 + 46, r7);
cyc -= 2; w16(r6 + 50, r4);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003AC4u;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8031AC5u; pc = t & ~1u; goto out; }
L_8031AC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031AC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1492(void)
{
    REGS();
    switch (pc) {
    case 0x8031AC8u: goto L_8031AC8;
    case 0x8031AD0u: goto L_8031AD0;
    case 0x8031AFCu: goto L_8031AFC;
    case 0x8031B10u: goto L_8031B10;
    default: goto bad;
    }
L_8031AC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003AD0u;
cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8031AD1u; pc = t & ~1u; goto out; }
L_8031AD0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031AEC;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; goto L_8031B10;
L_8031AEC: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031B10;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000AFCu;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x8031AFDu; pc = t & ~1u; goto out; }
L_8031AFC: cyc -= 2; r2 = 0x80CDCDCu;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003B10u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8031B11u; pc = t & ~1u; goto out; }
L_8031B10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031B12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1493(void)
{
    REGS();
    switch (pc) {
    case 0x8031B18u: goto L_8031B18;
    case 0x8031B20u: goto L_8031B20;
    case 0x8031B24u: goto L_8031B24;
    case 0x8031B38u: goto L_8031B38;
    default: goto bad;
    }
L_8031B18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8031B20u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x8031B21u; pc = t & ~1u; goto out; }
L_8031B20: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8031B5Au; goto out; }
L_8031B24: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x8031B48u; goto out; }
L_8031B38: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = 0x8031B4Eu; goto out; }
    pc = 0x8031B42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1494(void)
{
    REGS();
    switch (pc) {
    case 0x8031B48u: goto L_8031B48;
    case 0x8031B4Eu: goto L_8031B4E;
    case 0x8031B58u: goto L_8031B58;
    case 0x8031B5Au: goto L_8031B5A;
    case 0x8031B80u: goto L_8031B80;
    case 0x8031B9Au: goto L_8031B9A;
    default: goto bad;
    }
L_8031B48: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_8031B4E: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003B58u;
cyc -= 2; { u32 t = r14 + 1952; r14 = 0x8031B59u; pc = t & ~1u; goto out; }
L_8031B58: cyc -= 2; goto L_8031B9A;
L_8031B5A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031B7A;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031B7A;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_8031B7A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B80u;
cyc -= 2; { u32 t = r14 + 1932; r14 = 0x8031B81u; pc = t & ~1u; goto out; }
L_8031B80: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031B9A;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003B9Au;
cyc -= 2; { u32 t = r14 + 1886; r14 = 0x8031B9Bu; pc = t & ~1u; goto out; }
L_8031B9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031B9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1495(void)
{
    REGS();
    switch (pc) {
    case 0x8031B9Cu: goto L_8031B9C;
    case 0x8031BA4u: goto L_8031BA4;
    case 0x8031BBAu: goto L_8031BBA;
    default: goto bad;
    }
L_8031B9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003BA4u;
cyc -= 2; { u32 t = r14 + 1896; r14 = 0x8031BA5u; pc = t & ~1u; goto out; }
L_8031BA4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031BD0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000BBAu;
cyc -= 2; { u32 t = r14 + 734; r14 = 0x8031BBBu; pc = t & ~1u; goto out; }
L_8031BBA: cyc -= 2; r2 = 0x80CDCE4u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8031BD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031BD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1496(void)
{
    REGS();
    switch (pc) {
    case 0x8031BD8u: goto L_8031BD8;
    case 0x8031BE6u: goto L_8031BE6;
    case 0x8031BF8u: goto L_8031BF8;
    case 0x8031C00u: goto L_8031C00;
    case 0x8031C04u: goto L_8031C04;
    case 0x8031C14u: goto L_8031C14;
    case 0x8031C30u: goto L_8031C30;
    case 0x8031C38u: goto L_8031C38;
    case 0x8031C50u: goto L_8031C50;
    case 0x8031C58u: goto L_8031C58;
    case 0x8031C70u: goto L_8031C70;
    case 0x8031C78u: goto L_8031C78;
    case 0x8031C90u: goto L_8031C90;
    case 0x8031C98u: goto L_8031C98;
    case 0x8031CB2u: goto L_8031CB2;
    case 0x8031CCEu: goto L_8031CCE;
    default: goto bad;
    }
L_8031BD8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r14 = 0x8003BE6u;
cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8031BE7u; pc = t & ~1u; goto out; }
L_8031BE6: cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8031CD4u; goto out; }
L_8031BF8: cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x42u);
cyc -= 2; if (fc && !fz) { pc = 0x8031CE6u; goto out; }
L_8031C00: cyc -= 2; r14 = 0x8000C04u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x8031C05u; pc = t & ~1u; goto out; }
L_8031C04: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049C14u;
cyc -= 2; { u32 t = r14 + 2920; r14 = 0x8031C15u; pc = t & ~1u; goto out; }
L_8031C14: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = r8_;
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; w32(r4 + 80, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8031C30u;
cyc -= 2; { u32 t = r14 + 408; r14 = 0x8031C31u; pc = t & ~1u; goto out; }
L_8031C30: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049C38u;
cyc -= 2; { u32 t = r14 + 2884; r14 = 0x8031C39u; pc = t & ~1u; goto out; }
L_8031C38: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; w32(r5 + 80, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8031C50u;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x8031C51u; pc = t & ~1u; goto out; }
L_8031C50: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049C58u;
cyc -= 2; { u32 t = r14 + 2852; r14 = 0x8031C59u; pc = t & ~1u; goto out; }
L_8031C58: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8031C70u;
cyc -= 2; { u32 t = r14 + 344; r14 = 0x8031C71u; pc = t & ~1u; goto out; }
L_8031C70: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049C78u;
cyc -= 2; { u32 t = r14 + 2820; r14 = 0x8031C79u; pc = t & ~1u; goto out; }
L_8031C78: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; r0 = r9;
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; w32(r5 + 80, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8031C90u;
cyc -= 2; { u32 t = r14 + 312; r14 = 0x8031C91u; pc = t & ~1u; goto out; }
L_8031C90: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049C98u;
cyc -= 2; { u32 t = r14 + 2788; r14 = 0x8031C99u; pc = t & ~1u; goto out; }
L_8031C98: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 11, r0);
cyc -= 2; w32(r1 + 80, r5);
cyc -= 2; r0 = r8_;
cyc -= 2; w32(r1 + 84, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8031CB2u;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x8031CB3u; pc = t & ~1u; goto out; }
L_8031CB2: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8003CCEu;
cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8031CCFu; pc = t & ~1u; goto out; }
L_8031CCE: cyc -= 2; { pc = 0x8031CE6u; goto out; }
    pc = 0x8031CD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1497(void)
{
    REGS();
    switch (pc) {
    case 0x8031CD4u: goto L_8031CD4;
    case 0x8031CE6u: goto L_8031CE6;
    default: goto bad;
    }
L_8031CD4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031CE6;
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; r1 = rd8(r7 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r7 + 16, r0);
L_8031CE6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031CEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1498(void)
{
    REGS();
    switch (pc) {
    case 0x8031CF0u: goto L_8031CF0;
    case 0x8031CF8u: goto L_8031CF8;
    case 0x8031D00u: goto L_8031D00;
    default: goto bad;
    }
L_8031CF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003CF8u;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8031CF9u; pc = t & ~1u; goto out; }
L_8031CF8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8031D00: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031D1C;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8031D1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031D1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1499(void)
{
    REGS();
    switch (pc) {
    case 0x8031D20u: goto L_8031D20;
    case 0x8031D38u: goto L_8031D38;
    case 0x8031D44u: goto L_8031D44;
    case 0x8031D6Eu: goto L_8031D6E;
    default: goto bad;
    }
L_8031D20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = rd8(r1 + 14);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031D42;
cyc -= 2; CMP(r2, 0x50u);
cyc -= 2; if (!fz) goto L_8031D3A;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x805DD38u;
cyc -= 2; { u32 t = r14 + 1292; r14 = 0x8031D39u; pc = t & ~1u; goto out; }
L_8031D38: cyc -= 2; goto L_8031D42;
L_8031D3A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
L_8031D42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8031D44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031D68;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0xB8u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_8031D80;
L_8031D68: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D6Eu;
cyc -= 2; { u32 t = r14 + 1438; r14 = 0x8031D6Fu; pc = t & ~1u; goto out; }
L_8031D6E: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8031D80;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_8031D80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031D82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1500(void)
{
    REGS();
    switch (pc) {
    case 0x8031D84u: goto L_8031D84;
    case 0x8031D8Eu: goto L_8031D8E;
    case 0x8031D94u: goto L_8031D94;
    case 0x8031DBEu: goto L_8031DBE;
    default: goto bad;
    }
L_8031D84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8048D8Eu;
cyc -= 2; { u32 t = r14 + 3458; r14 = 0x8031D8Fu; pc = t & ~1u; goto out; }
L_8031D8E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8031DC4u; goto out; }
L_8031D94: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; r0 = 0x80CDCECu;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x50u; NZ(r3);
cyc -= 2; r14 = 0x806EDBEu;
cyc -= 2; { u32 t = r14 + 2362; r14 = 0x8031DBFu; pc = t & ~1u; goto out; }
L_8031DBE: cyc -= 2; { pc = 0x8031DC6u; goto out; }
    pc = 0x8031DC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1501(void)
{
    REGS();
    switch (pc) {
    case 0x8031DC4u: goto L_8031DC4;
    case 0x8031DC6u: goto L_8031DC6;
    case 0x8031DC8u: goto L_8031DC8;
    case 0x8031DD2u: goto L_8031DD2;
    case 0x8031E00u: goto L_8031E00;
    default: goto bad;
    }
L_8031DC4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8031DC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8031DC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x806EDD2u;
cyc -= 2; { u32 t = r14 + 1682; r14 = 0x8031DD3u; pc = t & ~1u; goto out; }
L_8031DD2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
L_8031E00: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r4 + 124, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031E0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1502(void)
{
    REGS();
    switch (pc) {
    case 0x8031E10u: goto L_8031E10;
    case 0x8031E20u: goto L_8031E20;
    default: goto bad;
    }
L_8031E10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CDCF4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000E20u;
cyc -= 2; { u32 t = r14 + 284; r14 = 0x8031E21u; pc = t & ~1u; goto out; }
L_8031E20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1503(void)
{
    REGS();
    switch (pc) {
    case 0x8031E28u: goto L_8031E28;
    case 0x8031E58u: goto L_8031E58;
    case 0x8031E66u: goto L_8031E66;
    default: goto bad;
    }
L_8031E28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x3Au);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r14 = 0x8000E58u;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x8031E59u; pc = t & ~1u; goto out; }
L_8031E58: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003E66u;
cyc -= 2; { u32 t = r14 + 1170; r14 = 0x8031E67u; pc = t & ~1u; goto out; }
L_8031E66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031E68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1504(void)
{
    REGS();
    switch (pc) {
    case 0x8031E68u: goto L_8031E68;
    case 0x8031E90u: goto L_8031E90;
    case 0x8031EAEu: goto L_8031EAE;
    case 0x8031EC8u: goto L_8031EC8;
    default: goto bad;
    }
L_8031E68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = ldr32(r4 + 32);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r0 = 0xFFFFE800u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r4 + 32, r1);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_8031E9E;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031E90;
cyc -= 2; r0 = 0x12Bu;
cyc -= 2; r14 = 0x8003E90u;
cyc -= 2; { u32 t = r14 + 1680; r14 = 0x8031E91u; pc = t & ~1u; goto out; }
L_8031E90: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
L_8031E9E: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8031EAE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EAEu;
cyc -= 2; { u32 t = r14 + 1118; r14 = 0x8031EAFu; pc = t & ~1u; goto out; }
L_8031EAE: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_8031EC8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003EC8u;
cyc -= 2; { u32 t = r14 + 1072; r14 = 0x8031EC9u; pc = t & ~1u; goto out; }
L_8031EC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031ECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1505(void)
{
    REGS();
    switch (pc) {
    case 0x8031ED4u: goto L_8031ED4;
    case 0x8031EE8u: goto L_8031EE8;
    case 0x8031F00u: goto L_8031F00;
    case 0x8031F2Au: goto L_8031F2A;
    default: goto bad;
    }
L_8031ED4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CDD1Cu;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EE8u;
cyc -= 2; { u32 t = r14 + 372; r14 = 0x8031EE9u; pc = t & ~1u; goto out; }
L_8031EE8: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz && fn == fv) goto L_8031F2A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
L_8031F00: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031F22;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8031F22: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003F2Au;
cyc -= 2; { u32 t = r14 + 974; r14 = 0x8031F2Bu; pc = t & ~1u; goto out; }
L_8031F2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031F2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1506(void)
{
    REGS();
    switch (pc) {
    case 0x8031F30u: goto L_8031F30;
    case 0x8031F38u: goto L_8031F38;
    case 0x8031F66u: goto L_8031F66;
    case 0x8031F7Cu: goto L_8031F7C;
    case 0x8031F86u: goto L_8031F86;
    default: goto bad;
    }
L_8031F30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8003F38u;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x8031F39u; pc = t & ~1u; goto out; }
L_8031F38: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031F86;
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031F58;
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031F86;
L_8031F58: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048F66u;
cyc -= 2; { u32 t = r14 + 3386; r14 = 0x8031F67u; pc = t & ~1u; goto out; }
L_8031F66: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031F7E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8003F7Cu;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x8031F7Du; pc = t & ~1u; goto out; }
L_8031F7C: cyc -= 2; goto L_8031F86;
L_8031F7E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8003F86u;
cyc -= 2; { u32 t = r14 + 882; r14 = 0x8031F87u; pc = t & ~1u; goto out; }
L_8031F86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8031F88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1507(void)
{
    REGS();
    switch (pc) {
    case 0x8031F88u: goto L_8031F88;
    case 0x8031F90u: goto L_8031F90;
    case 0x8031F98u: goto L_8031F98;
    case 0x8031F9Eu: goto L_8031F9E;
    case 0x8031FA6u: goto L_8031FA6;
    case 0x8031FAAu: goto L_8031FAA;
    case 0x8031FCAu: goto L_8031FCA;
    case 0x8031FD2u: goto L_8031FD2;
    default: goto bad;
    }
L_8031F88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8031F90u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x8031F91u; pc = t & ~1u; goto out; }
L_8031F90: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_8031F98;
cyc -= 2; { pc = 0x80320C4u; goto out; }
L_8031F98: cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8032054u; goto out; }
L_8031F9E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048FA6u;
cyc -= 2; { u32 t = r14 + 3410; r14 = 0x8031FA7u; pc = t & ~1u; goto out; }
L_8031FA6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8031FE0u; goto out; }
L_8031FAA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8031FD2;
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FCAu;
cyc -= 2; { u32 t = r14 + 1682; r14 = 0x8031FCBu; pc = t & ~1u; goto out; }
L_8031FCA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FD2u;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x8031FD3u; pc = t & ~1u; goto out; }
L_8031FD2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; { pc = 0x803202Cu; goto out; }
    pc = 0x8031FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1508(void)
{
    REGS();
    switch (pc) {
    case 0x8031FE0u: goto L_8031FE0;
    case 0x8031FFAu: goto L_8031FFA;
    case 0x8032000u: goto L_8032000;
    case 0x8032006u: goto L_8032006;
    case 0x803200Eu: goto L_803200E;
    case 0x8032010u: goto L_8032010;
    case 0x803201Cu: goto L_803201C;
    case 0x8032020u: goto L_8032020;
    case 0x8032022u: goto L_8032022;
    case 0x803202Cu: goto L_803202C;
    case 0x803202Eu: goto L_803202E;
    case 0x8032052u: goto L_8032052;
    case 0x8032054u: goto L_8032054;
    case 0x803206Eu: goto L_803206E;
    case 0x803207Eu: goto L_803207E;
    case 0x8032086u: goto L_8032086;
    case 0x803208Cu: goto L_803208C;
    case 0x8032096u: goto L_8032096;
    case 0x803209Eu: goto L_803209E;
    case 0x80320A4u: goto L_80320A4;
    case 0x80320A6u: goto L_80320A6;
    case 0x80320C4u: goto L_80320C4;
    default: goto bad;
    }
L_8031FE0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8031FFC;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FFAu;
cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8031FFBu; pc = t & ~1u; goto out; }
L_8031FFA: cyc -= 2; goto L_803202C;
L_8031FFC: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8032000: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049006u;
cyc -= 2; { u32 t = r14 + 3254; r14 = 0x8032007u; pc = t & ~1u; goto out; }
L_8032006: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803201E;
cyc -= 2; r14 = 0x800000Eu;
cyc -= 2; { u32 t = r14 + 3722; r14 = 0x803200Fu; pc = t & ~1u; goto out; }
L_803200E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8032010: cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803201E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804901Cu;
cyc -= 2; { u32 t = r14 + 3044; r14 = 0x803201Du; pc = t & ~1u; goto out; }
L_803201C: cyc -= 2; goto L_8032026;
L_803201E: cyc -= 2; r14 = 0x8000022u;
L_8032020: cyc -= 2; { u32 t = r14 + 3702; r14 = 0x8032023u; pc = t & ~1u; goto out; }
L_8032022: cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_8032026: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w8(r1 + 0, r0);
L_803202C: cyc -= 2; r1 = rd8(r4 + 21);
L_803202E: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803204C;
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_803204C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE052u;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x8032053u; pc = t & ~1u; goto out; }
L_8032052: cyc -= 2; goto L_80320BE;
L_8032054: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x77u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803208E;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x806F06Eu;
cyc -= 2; { u32 t = r14 + 1674; r14 = 0x803206Fu; pc = t & ~1u; goto out; }
L_803206E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80320BE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x800407Eu;
cyc -= 2; { u32 t = r14 + 1502; r14 = 0x803207Fu; pc = t & ~1u; goto out; }
L_803207E: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032086u;
cyc -= 2; { u32 t = r14 + 482; r14 = 0x8032087u; pc = t & ~1u; goto out; }
L_8032086: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F08Cu;
cyc -= 2; { u32 t = r14 + 80; r14 = 0x803208Du; pc = t & ~1u; goto out; }
L_803208C: cyc -= 2; goto L_80320BE;
L_803208E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8004096u;
cyc -= 2; { u32 t = r14 + 1478; r14 = 0x8032097u; pc = t & ~1u; goto out; }
L_8032096: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803209Eu;
cyc -= 2; { u32 t = r14 + 458; r14 = 0x803209Fu; pc = t & ~1u; goto out; }
L_803209E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F0A4u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x80320A5u; pc = t & ~1u; goto out; }
L_80320A4: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80320A6: cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80320BE;
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80320BE;
cyc -= 2; w8(r6 + 0, r7);
L_80320BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040C4u;
cyc -= 2; { u32 t = r14 + 584; r14 = 0x80320C5u; pc = t & ~1u; goto out; }
L_80320C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80320C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1509(void)
{
    REGS();
    switch (pc) {
    case 0x80320C8u: goto L_80320C8;
    case 0x80320D4u: goto L_80320D4;
    case 0x80320D8u: goto L_80320D8;
    case 0x80320DEu: goto L_80320DE;
    case 0x80320E0u: goto L_80320E0;
    case 0x80320EAu: goto L_80320EA;
    case 0x80320F6u: goto L_80320F6;
    case 0x80320FEu: goto L_80320FE;
    case 0x8032100u: goto L_8032100;
    case 0x8032108u: goto L_8032108;
    default: goto bad;
    }
L_80320C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x80030D4u;
cyc -= 2; { u32 t = r14 + 3976; r14 = 0x80320D5u; pc = t & ~1u; goto out; }
L_80320D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80320DE;
L_80320D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80320DEu;
cyc -= 2; { u32 t = r14 + 306; r14 = 0x80320DFu; pc = t & ~1u; goto out; }
L_80320DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80320E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8032142u; goto out; }
L_80320EA: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x80CDD26u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = rd8(r0 + 0);
L_80320F6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, r1);
L_80320FE: cyc -= 2; ADDS(r0, r0, r2);
L_8032100: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fc || fz) { pc = 0x8032114u; goto out; }
L_8032108: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x803211Cu; goto out; }
    pc = 0x8032110u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1510(void)
{
    REGS();
    switch (pc) {
    case 0x8032114u: goto L_8032114;
    case 0x803211Cu: goto L_803211C;
    case 0x803213Cu: goto L_803213C;
    case 0x803213Eu: goto L_803213E;
    case 0x8032140u: goto L_8032140;
    case 0x8032142u: goto L_8032142;
    case 0x8032144u: goto L_8032144;
    case 0x8032148u: goto L_8032148;
    case 0x8032150u: goto L_8032150;
    case 0x8032162u: goto L_8032162;
    default: goto bad;
    }
L_8032114: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_803211C: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_803213C: cyc -= 2; r1 = 0xCu; NZ(r1);
L_803213E: cyc -= 2; r14 = 0x8004142u;
L_8032140: cyc -= 2; { u32 t = r14 + 438; r14 = 0x8032143u; pc = t & ~1u; goto out; }
L_8032142: cyc -= 2; r0 = ldr32(r4 + 84);
L_8032144: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032166;
L_8032148: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8032162;
cyc -= 2; r2 = 0x0u; NZ(r2);
L_8032150: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803215C;
cyc -= 2; w8(r1 + 14, r2);
L_803215C: cyc -= 2; r1 = ldr32(r1 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8032150u; goto out; } goto L_8032150; }
L_8032162: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8032166: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1511(void)
{
    REGS();
    switch (pc) {
    case 0x8032168u: goto L_8032168;
    case 0x8032170u: goto L_8032170;
    case 0x803217Au: goto L_803217A;
    case 0x8032184u: goto L_8032184;
    case 0x803218Cu: goto L_803218C;
    case 0x80321A2u: goto L_80321A2;
    case 0x80321C4u: goto L_80321C4;
    default: goto bad;
    }
L_8032168: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AE170u;
cyc -= 2; { u32 t = r14 + 976; r14 = 0x8032171u; pc = t & ~1u; goto out; }
L_8032170: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800417Au;
cyc -= 2; { u32 t = r14 + 1034; r14 = 0x803217Bu; pc = t & ~1u; goto out; }
L_803217A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032182;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8032182: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032184: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800418Cu;
cyc -= 2; { u32 t = r14 + 384; r14 = 0x803218Du; pc = t & ~1u; goto out; }
L_803218C: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80321B0;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x80001A2u;
cyc -= 2; { u32 t = r14 + 3318; r14 = 0x80321A3u; pc = t & ~1u; goto out; }
L_80321A2: cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_80321C4;
L_80321B0: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80321C4;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x80041C4u;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x80321C5u; pc = t & ~1u; goto out; }
L_80321C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80321C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1512(void)
{
    REGS();
    switch (pc) {
    case 0x80321C8u: goto L_80321C8;
    case 0x80321D4u: goto L_80321D4;
    case 0x80321F4u: goto L_80321F4;
    case 0x80321FCu: goto L_80321FC;
    case 0x8032200u: goto L_8032200;
    case 0x8032204u: goto L_8032204;
    default: goto bad;
    }
L_80321C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x80031D4u;
cyc -= 2; { u32 t = r14 + 3720; r14 = 0x80321D5u; pc = t & ~1u; goto out; }
L_80321D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803220E;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80321F6;
cyc -= 2; r1 = ldr32(r4 + 124);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E1F4u;
cyc -= 2; { u32 t = r14 + 80; r14 = 0x80321F5u; pc = t & ~1u; goto out; }
L_80321F4: cyc -= 2; goto L_803220E;
L_80321F6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041FCu;
cyc -= 2; { u32 t = r14 + 272; r14 = 0x80321FDu; pc = t & ~1u; goto out; }
L_80321FC: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
L_8032200: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
L_8032204: cyc -= 2; if (!fz) goto L_803220E;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_803220E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032210u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1513(void)
{
    REGS();
    switch (pc) {
    case 0x8032210u: goto L_8032210;
    case 0x803221Cu: goto L_803221C;
    case 0x8032220u: goto L_8032220;
    default: goto bad;
    }
L_8032210: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = 0xBu; NZ(r1);
L_803221C: cyc -= 2; r14 = 0x8004220u;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x8032221u; pc = t & ~1u; goto out; }
L_8032220: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032222u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1514(void)
{
    REGS();
    switch (pc) {
    case 0x8032224u: goto L_8032224;
    case 0x8032254u: goto L_8032254;
    case 0x803225Eu: goto L_803225E;
    default: goto bad;
    }
L_8032224: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = ldr32(r2 + 84);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8032262;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r4 = 0x36u; NZ(r4);
cyc -= 2; r1 = ldrsh(r2 + r4);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn != fv) goto L_8032262;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032258;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = ldr16(r3 + 54);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x8004254u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x8032255u; pc = t & ~1u; goto out; }
L_8032254: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8032264;
L_8032258: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x803125Eu;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x803225Fu; pc = t & ~1u; goto out; }
L_803225E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8032264;
L_8032262: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8032264: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032266u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1515(void)
{
    REGS();
    switch (pc) {
    case 0x8032268u: goto L_8032268;
    default: goto bad;
    }
L_8032268: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x78u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032296;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80322B4;
cyc -= 2; r2 = rd8(r3 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; SUBS(r0, r0, 0x42u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; goto L_80322B4;
L_8032296: cyc -= 2; r1 = rd8(r3 + 21);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80322B4;
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; r0 = rd8(r3 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80322B4;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_80322B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80322B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1516(void)
{
    REGS();
    switch (pc) {
    case 0x80322B8u: goto L_80322B8;
    default: goto bad;
    }
L_80322B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = ldr32(r2 + 124);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; ADDS(r0, r0, 0xFu);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x50u);
cyc -= 2; if (fz) goto L_80322D4;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80322D4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80322D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1517(void)
{
    REGS();
    switch (pc) {
    case 0x80322D8u: goto L_80322D8;
    case 0x80322ECu: goto L_80322EC;
    case 0x80322FCu: goto L_80322FC;
    case 0x8032300u: goto L_8032300;
    case 0x803230Eu: goto L_803230E;
    case 0x803232Eu: goto L_803232E;
    case 0x803233Au: goto L_803233A;
    default: goto bad;
    }
L_80322D8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80322FC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x804A2ECu;
cyc -= 2; { u32 t = r14 + 2904; r14 = 0x80322EDu; pc = t & ~1u; goto out; }
L_80322EC: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A22FCu;
cyc -= 2; { u32 t = r14 + 480; r14 = 0x80322FDu; pc = t & ~1u; goto out; }
L_80322FC: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r6 = 0x80u; NZ(r6);
L_8032300: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803230E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E30Eu;
cyc -= 2; { u32 t = r14 + 3534; r14 = 0x803230Fu; pc = t & ~1u; goto out; }
L_803230E: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803233A;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803232E;
cyc -= 2; r0 = 0x74u; NZ(r0);
cyc -= 2; r14 = 0x800432Eu;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x803232Fu; pc = t & ~1u; goto out; }
L_803232E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x80A233Au;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x803233Bu; pc = t & ~1u; goto out; }
L_803233A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803233Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1518(void)
{
    REGS();
    switch (pc) {
    case 0x803233Cu: goto L_803233C;
    case 0x8032346u: goto L_8032346;
    case 0x8032354u: goto L_8032354;
    default: goto bad;
    }
L_803233C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CDEDCu;
cyc -= 2; r14 = 0x8000346u;
cyc -= 2; { u32 t = r14 + 4000; r14 = 0x8032347u; pc = t & ~1u; goto out; }
L_8032346: cyc -= 2; r3 = 0x12u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A354u;
cyc -= 2; { u32 t = r14 + 884; r14 = 0x8032355u; pc = t & ~1u; goto out; }
L_8032354: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032356u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1519(void)
{
    REGS();
    switch (pc) {
    case 0x803235Cu: goto L_803235C;
    case 0x803236Cu: goto L_803236C;
    default: goto bad;
    }
L_803235C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CDEF4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800036Cu;
cyc -= 2; { u32 t = r14 + 3024; r14 = 0x803236Du; pc = t & ~1u; goto out; }
L_803236C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803236Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1520(void)
{
    REGS();
    switch (pc) {
    case 0x8032374u: goto L_8032374;
    case 0x80323A6u: goto L_80323A6;
    case 0x80323C6u: goto L_80323C6;
    case 0x80323D4u: goto L_80323D4;
    case 0x80323DCu: goto L_80323DC;
    default: goto bad;
    }
L_8032374: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_80323AC;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033A6u;
cyc -= 2; { u32 t = r14 + 3998; r14 = 0x80323A7u; pc = t & ~1u; goto out; }
L_80323A6: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x43u);
cyc -= 2; goto L_80323C6;
L_80323AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x43u);
cyc -= 2; CMP(r0, 0xCCu);
cyc -= 2; if (!fz) goto L_80323C6;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80323CC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80323C6u;
cyc -= 2; { u32 t = r14 + 790; r14 = 0x80323C7u; pc = t & ~1u; goto out; }
L_80323C6: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80323D4;
L_80323CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A3D4u;
cyc -= 2; { u32 t = r14 + 836; r14 = 0x80323D5u; pc = t & ~1u; goto out; }
L_80323D4: cyc -= 2; r1 = 0x80CDEDCu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A3DCu;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x80323DDu; pc = t & ~1u; goto out; }
L_80323DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80323DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1521(void)
{
    REGS();
    switch (pc) {
    case 0x80323E4u: goto L_80323E4;
    default: goto bad;
    }
L_80323E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80323E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1522(void)
{
    REGS();
    switch (pc) {
    case 0x80323E8u: goto L_80323E8;
    case 0x80323F0u: goto L_80323F0;
    case 0x80323FCu: goto L_80323FC;
    case 0x8032402u: goto L_8032402;
    case 0x8032408u: goto L_8032408;
    default: goto bad;
    }
L_80323E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804A3F0u;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x80323F1u; pc = t & ~1u; goto out; }
L_80323F0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80033FCu;
cyc -= 2; { u32 t = r14 + 3912; r14 = 0x80323FDu; pc = t & ~1u; goto out; }
L_80323FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032402u;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x8032403u; pc = t & ~1u; goto out; }
L_8032402: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032408u;
cyc -= 2; { u32 t = r14 + 696; r14 = 0x8032409u; pc = t & ~1u; goto out; }
L_8032408: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803240Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1523(void)
{
    REGS();
    switch (pc) {
    case 0x803240Cu: goto L_803240C;
    case 0x8032414u: goto L_8032414;
    case 0x803241Eu: goto L_803241E;
    case 0x8032434u: goto L_8032434;
    case 0x803243Au: goto L_803243A;
    case 0x8032448u: goto L_8032448;
    default: goto bad;
    }
L_803240C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8032414u;
cyc -= 2; { u32 t = r14 + 340; r14 = 0x8032415u; pc = t & ~1u; goto out; }
L_8032414: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032448;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803241Eu;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x803241Fu; pc = t & ~1u; goto out; }
L_803241E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032448;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032434;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032434u;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x8032435u; pc = t & ~1u; goto out; }
L_8032434: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE43Au;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x803243Bu; pc = t & ~1u; goto out; }
L_803243A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032442;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8032442: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003448u;
cyc -= 2; { u32 t = r14 + 3848; r14 = 0x8032449u; pc = t & ~1u; goto out; }
L_8032448: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803244Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1524(void)
{
    REGS();
    switch (pc) {
    case 0x803244Cu: goto L_803244C;
    case 0x8032454u: goto L_8032454;
    case 0x803245Eu: goto L_803245E;
    case 0x8032472u: goto L_8032472;
    case 0x8032478u: goto L_8032478;
    default: goto bad;
    }
L_803244C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8032454u;
cyc -= 2; { u32 t = r14 + 276; r14 = 0x8032455u; pc = t & ~1u; goto out; }
L_8032454: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032478;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800345Eu;
cyc -= 2; { u32 t = r14 + 3826; r14 = 0x803245Fu; pc = t & ~1u; goto out; }
L_803245E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032478;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032472u;
cyc -= 2; { u32 t = r14 + 522; r14 = 0x8032473u; pc = t & ~1u; goto out; }
L_8032472: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032478u;
cyc -= 2; { u32 t = r14 + 584; r14 = 0x8032479u; pc = t & ~1u; goto out; }
L_8032478: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803247Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1525(void)
{
    REGS();
    switch (pc) {
    case 0x803247Cu: goto L_803247C;
    case 0x80324A4u: goto L_80324A4;
    case 0x80324AAu: goto L_80324AA;
    case 0x80324B0u: goto L_80324B0;
    case 0x80324E2u: goto L_80324E2;
    case 0x80324F2u: goto L_80324F2;
    default: goto bad;
    }
L_803247C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80324A4;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80324F2;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034A4u;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x80324A5u; pc = t & ~1u; goto out; }
L_80324A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034AAu;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x80324ABu; pc = t & ~1u; goto out; }
L_80324AA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034B0u;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x80324B1u; pc = t & ~1u; goto out; }
L_80324B0: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_80324E4;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80324E2u;
cyc -= 2; { u32 t = r14 + 614; r14 = 0x80324E3u; pc = t & ~1u; goto out; }
L_80324E2: cyc -= 2; goto L_80324F2;
L_80324E4: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80324F2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80324F2u;
cyc -= 2; { u32 t = r14 + 546; r14 = 0x80324F3u; pc = t & ~1u; goto out; }
L_80324F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80324F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1526(void)
{
    REGS();
    switch (pc) {
    case 0x80324F4u: goto L_80324F4;
    case 0x8032512u: goto L_8032512;
    case 0x8032520u: goto L_8032520;
    case 0x803252Au: goto L_803252A;
    case 0x8032532u: goto L_8032532;
    case 0x8032542u: goto L_8032542;
    default: goto bad;
    }
L_80324F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803250A;
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032524;
L_803250A: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x76u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032512: cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032524;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE520u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x8032521u; pc = t & ~1u; goto out; }
L_8032520: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803252C;
L_8032524: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803252Au;
cyc -= 2; { u32 t = r14 + 434; r14 = 0x803252Bu; pc = t & ~1u; goto out; }
L_803252A: cyc -= 2; goto L_8032542;
L_803252C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003532u;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x8032533u; pc = t & ~1u; goto out; }
L_8032532: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032542;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032542u;
cyc -= 2; { u32 t = r14 + 466; r14 = 0x8032543u; pc = t & ~1u; goto out; }
L_8032542: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032544u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1527(void)
{
    REGS();
    switch (pc) {
    case 0x8032544u: goto L_8032544;
    case 0x803255Au: goto L_803255A;
    case 0x8032564u: goto L_8032564;
    default: goto bad;
    }
L_8032544: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032564;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803255Au;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x803255Bu; pc = t & ~1u; goto out; }
L_803255A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032564;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032564u;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x8032565u; pc = t & ~1u; goto out; }
L_8032564: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032566u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

